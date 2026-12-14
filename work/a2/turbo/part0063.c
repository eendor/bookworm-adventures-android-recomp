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
u32 a2_f514890(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5326992u:goto L514890;
case 5327062u:goto L5148d6;
case 5327115u:goto L51490b;
case 5327124u:goto L514914;
case 5327141u:goto L514925;
case 5327159u:goto L514937;
case 5327183u:goto L51494f;
case 5327194u:goto L51495a;
case 5327204u:goto L514964;
case 5327207u:goto L514967;
case 5327238u:goto L514986;
case 5327248u:goto L514990;
case 5327251u:goto L514993;
case 5327255u:goto L514997;
case 5327277u:goto L5149ad;
case 5327281u:goto L5149b1;
case 5327289u:goto L5149b9;
case 5327298u:goto L5149c2;
case 5327308u:goto L5149cc;
case 5327311u:goto L5149cf;
case 5327318u:goto L5149d6;
case 5327340u:goto L5149ec;
case 5327344u:goto L5149f0;
case 5327352u:goto L5149f8;
case 5327356u:goto L5149fc;
case 5327363u:goto L514a03;
case 5327373u:goto L514a0d;
case 5327376u:goto L514a10;
case 5327383u:goto L514a17;
case 5327391u:goto L514a1f;
case 5327407u:goto L514a2f;
case 5327418u:goto L514a3a;
case 5327428u:goto L514a44;
case 5327449u:goto L514a59;
case 5327457u:goto L514a61;
case 5327472u:goto L514a70;
case 5327491u:goto L514a83;
case 5327510u:goto L514a96;
case 5327520u:goto L514aa0;
case 5327523u:goto L514aa3;
case 5327530u:goto L514aaa;
case 5327539u:goto L514ab3;
case 5327543u:goto L514ab7;
case 5327562u:goto L514aca;
case 5327581u:goto L514add;
case 5327590u:goto L514ae6;
case 5327599u:goto L514aef;
case 5327603u:goto L514af3;
case 5327607u:goto L514af7;
case 5327614u:goto L514afe;
case 5327619u:goto L514b03;
case 5327624u:goto L514b08;
case 5327627u:goto L514b0b;
case 5327629u:goto L514b0d;
case 5327655u:goto L514b27;
default:goto out_flags;}
L514890:steps+=24;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5326992u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5326998u);r4=p;}
{u32 x=7162872u,p=r4-4;ST(u32,4,p,x,5327000u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5327005u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5327011u);r4=p;}
{u32 x=r4,y=(104u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),5327015u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(96u+r4),r0,5327022u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5327026u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5327027u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5327028u);r4=p;}
r0=LD(u32,4,(7721152u),5327029u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5327036u);r4=p;}
r0=(120u+r4);
ST(u32,4,(0u+X->fs),r0,5327041u);
r3=r1;
r6=r2;
r7=r3;
ST(u32,4,(24u+r4),r6,5327053u);
{u32 t=5321888u,p=r4-4;ST(u32,4,p,5327062u,5327057u);r4=p;pc=t;goto out;}
L5148d6:steps+=13;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u8,1,(357u+r3),0u,5327064u);
ST(u32,4,(108u+r4),15u,5327071u);
ST(u32,4,(104u+r4),r7,5327079u);
ST(u8,1,(88u+r4),0u,5327083u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5327088u);r4=p;}
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5327094u);r4=p;}
ST(u32,4,(136u+r4),r7,5327095u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5327102u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u8,1,(32u+r4),46u,5327105u);
{u32 t=4304512u,p=r4-4;ST(u32,4,p,5327115u,5327110u);r4=p;pc=t;goto out;}
L51490b:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L514997;
L514914:steps+=5;
r2=LD(u32,4,(24u+r4),5327124u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5327128u);r4=p;}
r1=r0;
r6=(32u+r4);
{u32 t=4301632u,p=r4-4;ST(u32,4,p,5327141u,5327136u);r4=p;pc=t;goto out;}
L514925:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5327141u);r4=p;}
r6=(60u+r4);
ST(u8,1,(132u+r4),1u,5327146u);
{u32 t=5455312u,p=r4-4;ST(u32,4,p,5327159u,5327154u);r4=p;pc=t;goto out;}
L514937:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5327162u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5327164u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5327165u);r4=p;}
r1=(96u+r4);
ST(u8,1,(140u+r4),2u,5327170u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,5327183u,5327178u);r4=p;pc=t;goto out;}
L51494f:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(80u+r4),5327188u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L514967;
L51495a:steps+=3;
r1=LD(u32,4,(60u+r4),5327194u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5327198u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5327204u,5327199u);r4=p;pc=t;goto out;}
L514964:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L514967:steps+=6;
ST(u8,1,(128u+r4),0u,5327207u);
{u32 x=LD(u32,4,(52u+r4),5327215u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(80u+r4),15u,5327219u);
ST(u32,4,(76u+r4),r7,5327227u);
ST(u8,1,(60u+r4),0u,5327231u);
if(cf)goto L514993;
L514986:steps+=3;
r2=LD(u32,4,(32u+r4),5327238u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5327242u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5327248u,5327243u);r4=p;pc=t;goto out;}
L514990:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L514993:steps+=1;
r6=LD(u32,4,(24u+r4),5327251u);
L514997:steps+=7;
r0=LD(u32,4,(104u+r4),5327255u);
{u32 x=4u,p=r4-4;ST(u32,4,p,x,5327259u);r4=p;}
{u32 x=7314980u,p=r4-4;ST(u32,4,p,x,5327261u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5327266u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5327267u);r4=p;}
r1=(100u+r4);
{u32 t=4213488u,p=r4-4;ST(u32,4,p,5327277u,5327272u);r4=p;pc=t;goto out;}
L5149ad:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5149d6;
L5149b1:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5327281u);r4=p;}
r1=r6;
{u32 t=5322096u,p=r4-4;ST(u32,4,p,5327289u,5327284u);r4=p;pc=t;goto out;}
L5149b9:steps+=3;
{u32 x=LD(u32,4,(108u+r4),5327289u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=(r3&4294967040u)|((((u32)(((r0>>0)&255u)))<<0)&255u);
if(cf)goto L5149cf;
L5149c2:steps+=3;
r1=LD(u32,4,(88u+r4),5327298u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5327302u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5327308u,5327303u);r4=p;pc=t;goto out;}
L5149cc:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5149cf:steps+=2;
r0=(r0&4294967040u)|((((u32)(((r3>>0)&255u)))<<0)&255u);
goto L514b0d;
L5149d6:steps+=7;
r2=LD(u32,4,(104u+r4),5327318u);
{u32 x=4u,p=r4-4;ST(u32,4,p,x,5327322u);r4=p;}
{u32 x=7363128u,p=r4-4;ST(u32,4,p,x,5327324u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5327329u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5327330u);r4=p;}
r1=(100u+r4);
{u32 t=4213488u,p=r4-4;ST(u32,4,p,5327340u,5327335u);r4=p;pc=t;goto out;}
L5149ec:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L514a44;
L5149f0:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5327344u);r4=p;}
r1=r6;
{u32 t=5324864u,p=r4-4;ST(u32,4,p,5327352u,5327347u);r4=p;pc=t;goto out;}
L5149f8:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L514a17;
L5149fc:steps+=2;
{u32 x=LD(u32,4,(108u+r4),5327356u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L514a10;
L514a03:steps+=3;
r0=LD(u32,4,(88u+r4),5327363u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5327367u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5327373u,5327368u);r4=p;pc=t;goto out;}
L514a0d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L514a10:steps+=2;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
goto L514b0d;
L514a17:steps+=2;
{u32 x=LD(u32,4,(280u+r3),5327383u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L514a2f;
L514a1f:steps+=3;
{u32 x=7363136u,p=r4-4;ST(u32,4,p,x,5327391u);r4=p;}
r1=(260u+r3);
{u32 t=4201200u,p=r4-4;ST(u32,4,p,5327407u,5327402u);r4=p;pc=t;goto out;}
L514a2f:steps+=2;
{u32 x=LD(u32,4,(108u+r4),5327407u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L514b0b;
L514a3a:steps+=3;
r1=LD(u32,4,(88u+r4),5327418u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5327422u);r4=p;}
goto L514b03;
L514a44:steps+=7;
r2=LD(u32,4,(104u+r4),5327428u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5327432u);r4=p;}
{u32 x=7301825u,p=r4-4;ST(u32,4,p,x,5327433u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5327438u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5327439u);r4=p;}
r1=(100u+r4);
{u32 t=4213488u,p=r4-4;ST(u32,4,p,5327449u,5327444u);r4=p;pc=t;goto out;}
L514a59:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L514af7;
L514a61:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5327457u);r4=p;}
r7=7314980u;
r6=(32u+r4);
{u32 t=4321872u,p=r4-4;ST(u32,4,p,5327472u,5327467u);r4=p;pc=t;goto out;}
L514a70:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5327475u);r4=p;}
r1=r0;
ST(u8,1,(132u+r4),3u,5327478u);
{u32 t=5322096u,p=r4-4;ST(u32,4,p,5327491u,5327486u);r4=p;pc=t;goto out;}
L514a83:steps+=4;
ST(u8,1,(128u+r4),0u,5327491u);
{u32 x=LD(u32,4,(52u+r4),5327499u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(20u+r4),((r0>>0)&255u),5327504u);
if(cf)goto L514aa3;
L514a96:steps+=3;
r0=LD(u32,4,(32u+r4),5327510u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5327514u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5327520u,5327515u);r4=p;pc=t;goto out;}
L514aa0:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L514aa3:steps+=2;
{u32 x=LD(u8,1,(20u+r4),5327523u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L514ab7;
L514aaa:steps+=2;
r1=(84u+r4);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,5327539u,5327534u);r4=p;pc=t;goto out;}
L514ab3:steps+=2;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
goto L514b0d;
L514ab7:steps+=5;
r1=LD(u32,4,(24u+r4),5327543u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5327547u);r4=p;}
r7=7363128u;
r6=(32u+r4);
{u32 t=4321872u,p=r4-4;ST(u32,4,p,5327562u,5327557u);r4=p;pc=t;goto out;}
L514aca:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5327565u);r4=p;}
r1=r0;
ST(u8,1,(132u+r4),4u,5327568u);
{u32 t=5324864u,p=r4-4;ST(u32,4,p,5327581u,5327576u);r4=p;pc=t;goto out;}
L514add:steps+=3;
r1=r6;
r3=(r3&4294967040u)|((((u32)(((r0>>0)&255u)))<<0)&255u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,5327590u,5327585u);r4=p;pc=t;goto out;}
L514ae6:steps+=2;
r1=(84u+r4);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,5327599u,5327594u);r4=p;pc=t;goto out;}
L514aef:steps+=2;
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L514b0b;
L514af3:steps+=2;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
goto L514b0d;
L514af7:steps+=2;
{u32 x=LD(u32,4,(108u+r4),5327607u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L514b0b;
L514afe:steps+=2;
r2=LD(u32,4,(88u+r4),5327614u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5327618u);r4=p;}
L514b03:steps+=1;
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5327624u,5327619u);r4=p;pc=t;goto out;}
L514b08:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L514b0b:steps+=1;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
L514b0d:steps+=9;
r1=LD(u32,4,(120u+r4),5327629u);
ST(u32,4,(0u+X->fs),r1,5327633u);
{u32 x=LD(u32,4,r4,5327640u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5327641u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5327642u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5327643u);r4+=4;r3=x;}
r1=LD(u32,4,(96u+r4),5327644u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,5327655u,5327650u);r4=p;pc=t;goto out;}
L514b27:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,5327657u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5327658u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f514b30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5327664u:goto L514b30;
case 5327682u:goto L514b42;
case 5327689u:goto L514b49;
case 5327693u:goto L514b4d;
case 5327701u:goto L514b55;
case 5327705u:goto L514b59;
case 5327709u:goto L514b5d;
case 5327721u:goto L514b69;
case 5327726u:goto L514b6e;
case 5327736u:goto L514b78;
case 5327744u:goto L514b80;
case 5327749u:goto L514b85;
default:goto out_flags;}
L514b30:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5327664u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5327665u);r4=p;}
r6=LD(u32,4,(12u+r4),5327666u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5327670u);r4=p;}
r3=r1;
ST(u32,4,(4u+r6),0u,5327673u);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L514b42:steps+=3;
r1=LD(u32,4,(12u+r6),5327682u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L514b4d;
L514b49:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L514b55;
L514b4d:steps+=3;
r0=LD(u32,4,(16u+r6),5327693u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
L514b55:steps+=2;
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L514b85;
L514b59:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L514b69;
L514b5d:steps+=5;
r0=LD(u32,4,(16u+r6),5327709u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L514b6e;
L514b69:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5327726u,5327721u);r4=p;pc=t;goto out;}
L514b6e:steps+=4;
r0=LD(u32,4,(12u+r6),5327726u);
r0=LD(u32,4,(0u+r0+(r7<<2)),5327729u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L514b80;
L514b78:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5327736u);r4=p;}
r1=r3;
{u32 t=5327664u,p=r4-4;ST(u32,4,p,5327744u,5327739u);r4=p;pc=t;goto out;}
L514b80:steps+=2;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{if(steps>=X->end){pc=5327682u;goto out_flags;}goto L514b42;}
L514b85:steps+=4;
{u32 x=LD(u32,4,r4,5327749u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5327750u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5327751u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5327752u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f514b90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5327760u:goto L514b90;
case 5327772u:goto L514b9c;
default:goto out_flags;}
L514b90:steps+=3;
r0=LD(u32,4,(332u+r1),5327760u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5327766u);r4=p;}
{u32 t=5327664u,p=r4-4;ST(u32,4,p,5327772u,5327767u);r4=p;pc=t;goto out;}
L514b9c:steps+=1;
{pc=LD(u32,4,r4,5327772u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f514ba0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5327776u:goto L514ba0;
case 5327797u:goto L514bb5;
case 5327801u:goto L514bb9;
case 5327823u:goto L514bcf;
case 5327827u:goto L514bd3;
case 5327839u:goto L514bdf;
case 5327880u:goto L514c08;
case 5327906u:goto L514c22;
case 5327911u:goto L514c27;
case 5327925u:goto L514c35;
case 5327934u:goto L514c3e;
default:goto out_flags;}
L514ba0:steps+=9;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5327776u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5327777u);r4=p;}
r6=r0;
r3=r1;
r0=LD(u32,4,(336u+r3),5327782u);
r0=LD(u32,4,(0u+r0),5327788u);
r2=LD(u32,4,(4u+r0),5327790u);
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L514bb9;
L514bb5:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L514bcf;
L514bb9:steps+=8;
r1=LD(u32,4,(8u+r0),5327801u);
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=954437177u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5327811u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5327811u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L514bcf:steps+=2;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L514bdf;
L514bd3:steps+=5;
{u32 x=LD(u32,4,r4,5327827u);r4+=4;r6=x;}
ST(u8,1,(356u+r3),0u,5327828u);
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u32,4,r4,5327837u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5327838u);r4+=4;goto out;}
L514bdf:steps+=11;
r1=LD(u32,4,(332u+r3),5327839u);
ST(u8,1,(356u+r3),1u,5327845u);
ST(u32,4,(4u+r1),r6,5327852u);
r0=LD(u32,4,(336u+r3),5327855u);
r6=LD(u32,4,(0u+r0),5327861u);
r0=LD(u32,4,(4u+r6),5327863u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(332u+r3),5327868u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5327874u);r4=p;}
r7=LD(u32,4,(4u+r2),5327875u);
if(zf)goto L514c22;
L514c08:steps+=10;
r1=LD(u32,4,(8u+r6),5327880u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=954437177u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5327890u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5327890u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L514c27;
L514c22:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5327911u,5327906u);r4=p;pc=t;goto out;}
L514c27:steps+=4;
r2=LD(u32,4,(4u+r6),5327911u);
r1=(0u+r7+(r7<<3));
r6=(0u+r2+(r1<<2));
{u32 t=5328064u,p=r4-4;ST(u32,4,p,5327925u,5327920u);r4=p;pc=t;goto out;}
L514c35:steps+=4;
r0=LD(u32,4,(0u+r3),5327925u);
r2=LD(u32,4,(68u+r0),5327927u);
r1=r3;
{u32 t=r2,p=r4-4;ST(u32,4,p,5327934u,5327932u);r4=p;pc=t;goto out;}
L514c3e:steps+=5;
{u32 x=LD(u32,4,r4,5327934u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5327935u);r4+=4;r6=x;}
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,5327938u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5327939u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f514c50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5327952u:goto L514c50;
case 5327975u:goto L514c67;
case 5327982u:goto L514c6e;
case 5327986u:goto L514c72;
case 5328002u:goto L514c82;
default:goto out_flags;}
L514c50:steps+=6;
r0=LD(u32,4,(336u+r6),5327952u);
ST(u8,1,(356u+r6),0u,5327958u);
r1=LD(u32,4,(0u+r0),5327965u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5327967u);r4=p;}
r2=r3;
{u32 t=5311728u,p=r4-4;ST(u32,4,p,5327975u,5327970u);r4=p;pc=t;goto out;}
L514c67:steps+=3;
r7=r0;
{u32 x=r7,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L514c72;
L514c6e:steps+=3;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u32,4,r4,5327984u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,5327985u);r4+=4;goto out;}
L514c72:steps+=5;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5327986u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5327988u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5327990u);r4=p;}
r1=(288u+r6);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,5328002u,5327997u);r4=p;pc=t;goto out;}
L514c82:steps+=4;
r0=r7;
r1=r6;
{u32 x=LD(u32,4,r4,5328006u);r4+=4;r7=x;}
{pc=5327776u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f514c90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5328016u:goto L514c90;
default:goto out_flags;}
L514c90:steps+=11;
r2=LD(u32,4,(0u+r0),5328016u);
ST(u32,4,(340u+r1),r2,5328018u);
r2=LD(u32,4,(4u+r0),5328024u);
ST(u32,4,(344u+r1),r2,5328027u);
r2=LD(u32,4,(8u+r0),5328033u);
ST(u32,4,(348u+r1),r2,5328036u);
r0=LD(u32,4,(12u+r0),5328042u);
r2=LD(u32,4,(0u+r1),5328045u);
ST(u32,4,(352u+r1),r0,5328047u);
r0=LD(u32,4,(68u+r2),5328053u);
{pc=r0;if(steps>=X->end)goto out_flags;goto dispatch;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f514cc0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5328064u:goto L514cc0;
case 5328071u:goto L514cc7;
case 5328088u:goto L514cd8;
case 5328101u:goto L514ce5;
case 5328112u:goto L514cf0;
case 5328119u:goto L514cf7;
case 5328143u:goto L514d0f;
case 5328147u:goto L514d13;
case 5328154u:goto L514d1a;
case 5328182u:goto L514d36;
case 5328187u:goto L514d3b;
case 5328204u:goto L514d4c;
case 5328223u:goto L514d5f;
case 5328233u:goto L514d69;
default:goto out_flags;}
L514cc0:steps+=3;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5328064u);r4=p;}
{u32 x=LD(u8,1,(16u+r6),5328065u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L514ce5;
L514cc7:steps+=4;
r1=LD(u32,4,(140u+r3),5328071u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(356u+r3),0u,5328079u);
if(zf)goto L514ce5;
L514cd8:steps+=5;
r0=LD(u32,4,(0u+r1),5328088u);
r2=LD(u32,4,(136u+r3),5328090u);
r0=LD(u32,4,(0u+r0),5328096u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5328098u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5328101u,5328099u);r4=p;pc=t;goto out;}
L514ce5:steps+=5;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5328101u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5328102u);r4=p;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(8u+r4),r7,5328105u);
r1=(0u+r1);
L514cf0:steps+=3;
r0=LD(u32,4,(24u+r6),5328112u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L514d0f;
L514cf7:steps+=9;
r1=LD(u32,4,(28u+r6),5328119u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5328129u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5328129u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L514d0f:steps+=2;
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L514d69;
L514d13:steps+=3;
r0=LD(u32,4,(24u+r6),5328147u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L514d36;
L514d1a:steps+=11;
r1=LD(u32,4,(28u+r6),5328154u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5328164u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5328164u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L514d3b;
L514d36:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5328187u,5328182u);r4=p;pc=t;goto out;}
L514d3b:steps+=5;
r0=LD(u32,4,(24u+r6),5328187u);
r1=LD(u32,4,(140u+r3),5328190u);
{u32 x=r0,y=(LD(u32,4,(8u+r4),5328196u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L514d5f;
L514d4c:steps+=8;
r2=LD(u32,4,(0u+r1),5328204u);
r2=LD(u32,4,(4u+r2),5328206u);
r5=(28u+r0);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5328212u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5328213u);r4=p;}
r0=LD(u32,4,(136u+r3),5328214u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5328220u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5328223u,5328221u);r4=p;pc=t;goto out;}
L514d5f:steps+=3;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(8u+r4),5328226u),y=(56u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r4),z,5328226u);}
{if(steps>=X->end){pc=5328112u;goto out_flags;}goto L514cf0;}
L514d69:steps+=4;
{u32 x=LD(u32,4,r4,5328233u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5328234u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5328235u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5328236u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f514d70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5328240u:goto L514d70;
case 5328267u:goto L514d8b;
case 5328293u:goto L514da5;
case 5328298u:goto L514daa;
case 5328318u:goto L514dbe;
case 5328322u:goto L514dc2;
case 5328344u:goto L514dd8;
case 5328365u:goto L514ded;
case 5328391u:goto L514e07;
case 5328396u:goto L514e0c;
case 5328414u:goto L514e1e;
case 5328430u:goto L514e2e;
case 5328438u:goto L514e36;
case 5328448u:goto L514e40;
case 5328455u:goto L514e47;
case 5328483u:goto L514e63;
case 5328488u:goto L514e68;
case 5328501u:goto L514e75;
case 5328508u:goto L514e7c;
case 5328512u:goto L514e80;
case 5328519u:goto L514e87;
case 5328531u:goto L514e93;
case 5328536u:goto L514e98;
case 5328556u:goto L514eac;
case 5328565u:goto L514eb5;
case 5328577u:goto L514ec1;
case 5328582u:goto L514ec6;
case 5328598u:goto L514ed6;
case 5328600u:goto L514ed8;
case 5328623u:goto L514eef;
case 5328631u:goto L514ef7;
case 5328640u:goto L514f00;
case 5328647u:goto L514f07;
case 5328651u:goto L514f0b;
case 5328659u:goto L514f13;
case 5328663u:goto L514f17;
case 5328667u:goto L514f1b;
case 5328679u:goto L514f27;
case 5328684u:goto L514f2c;
case 5328698u:goto L514f3a;
default:goto out_flags;}
L514d70:steps+=11;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5328243u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5328244u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5328245u);r4=p;}
r7=LD(u32,4,(24u+r4),5328246u);
r3=LD(u32,4,(24u+r7),5328250u);
r0=LD(u32,4,(4u+r3),5328253u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r7),5328258u);
ST(u32,4,(16u+r4),r1,5328261u);
if(zf)goto L514da5;
L514d8b:steps+=10;
r1=LD(u32,4,(8u+r3),5328267u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=954437177u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5328277u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5328277u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L514daa;
L514da5:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5328298u,5328293u);r4=p;pc=t;goto out;}
L514daa:steps+=8;
r1=LD(u32,4,(4u+r3),5328298u);
r0=(0u+r6+(r6<<3));
r6=LD(u32,4,(24u+r7),5328304u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5328307u);r4=p;}
r5=(0u+r1+(r0<<2));
r0=LD(u32,4,(4u+r6),5328311u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L514dc2;
L514dbe:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L514dd8;
L514dc2:steps+=8;
r1=LD(u32,4,(8u+r6),5328322u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=954437177u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5328332u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5328332u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=r2;
{u32 k=(31u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L514dd8:steps+=9;
r0=LD(u32,4,(4u+r7),5328344u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=5328351u;if(X->exec(X->cpu,21,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5328351u;}LOAD_REGS;LOAD_FLAGS;
r3=r2;
ST(u32,4,(4u+r7),r3,5328355u);
r0=LD(u32,4,(4u+r6),5328358u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L514e07;
L514ded:steps+=10;
r1=LD(u32,4,(8u+r6),5328365u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=954437177u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5328375u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5328375u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L514e0c;
L514e07:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5328396u,5328391u);r4=p;pc=t;goto out;}
L514e0c:steps+=5;
r0=LD(u32,4,(4u+r6),5328396u);
r2=(0u+r3+(r3<<3));
r3=LD(u32,4,(20u+r4),5328402u);
r6=(0u+r0+(r2<<2));
{u32 t=5328064u,p=r4-4;ST(u32,4,p,5328414u,5328409u);r4=p;pc=t;goto out;}
L514e1e:steps+=5;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=r5;
{u32 x=r6,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(28u+r4),r3,5328421u);
{u32 t=5333232u,p=r4-4;ST(u32,4,p,5328430u,5328425u);r4=p;pc=t;goto out;}
L514e2e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L514ef7;
L514e36:steps+=2;
ST(u32,4,(16u+r4),r3,5328438u);
r3=(0u+r3);
L514e40:steps+=3;
r0=LD(u32,4,(4u+r5),5328448u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L514e63;
L514e47:steps+=10;
r1=LD(u32,4,(8u+r5),5328455u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=818089009u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5328465u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5328465u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(28u+r4),5328477u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L514e68;
L514e63:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5328488u,5328483u);r4=p;pc=t;goto out;}
L514e68:steps+=4;
r3=LD(u32,4,(4u+r5),5328488u);
{u32 x=r3,y=(LD(u32,4,(16u+r4),5328491u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r3),5328495u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L514ed8;
L514e75:steps+=3;
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(LD(u32,4,(0u+r3),5328504u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L514eac;
L514e7c:steps+=1;
r4=(0u+r4);
L514e80:steps+=3;
r1=LD(u32,4,(12u+r7),5328512u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L514e93;
L514e87:steps+=5;
r0=LD(u32,4,(16u+r7),5328519u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L514e98;
L514e93:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5328536u,5328531u);r4=p;pc=t;goto out;}
L514e98:steps+=6;
r1=LD(u32,4,(12u+r7),5328536u);
r2=LD(u32,4,(0u+r1+(r6<<2)),5328539u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(4u+r2),0u,5328545u);
{u32 x=r6,y=(LD(u32,4,(0u+r3),5328552u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=5328512u;goto out_flags;}goto L514e80;}
L514eac:steps+=4;
r1=LD(u32,4,(12u+r7),5328556u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(0u+r3),5328561u);
if(zf)goto L514ec1;
L514eb5:steps+=5;
r0=LD(u32,4,(16u+r7),5328565u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L514ec6;
L514ec1:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5328582u,5328577u);r4=p;pc=t;goto out;}
L514ec6:steps+=5;
r0=LD(u32,4,(12u+r7),5328582u);
r1=LD(u32,4,(0u+r0+(r6<<2)),5328585u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5328588u);r4=p;}
r1=LD(u32,4,(24u+r4),5328589u);
{u32 t=5328240u,p=r4-4;ST(u32,4,p,5328598u,5328593u);r4=p;pc=t;goto out;}
L514ed6:steps+=1;
r6=LD(u32,4,(0u+r3),5328598u);
L514ed8:steps+=6;
r3=LD(u32,4,(28u+r4),5328600u);
{u32 x=LD(u32,4,(16u+r4),5328604u),y=(84u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,5328604u);}
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=r5;
ST(u32,4,(28u+r4),r3,5328614u);
{u32 t=5333232u,p=r4-4;ST(u32,4,p,5328623u,5328618u);r4=p;pc=t;goto out;}
L514eef:steps+=2;
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=5328448u;goto out_flags;}goto L514e40;}
L514ef7:steps+=4;
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,r4,5328636u);r4+=4;r5=x;}
r1=(0u+r1);
L514f00:steps+=3;
r1=LD(u32,4,(12u+r7),5328640u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L514f0b;
L514f07:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L514f13;
L514f0b:steps+=3;
r0=LD(u32,4,(16u+r7),5328651u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
L514f13:steps+=2;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L514f3a;
L514f17:steps+=2;
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L514f27;
L514f1b:steps+=5;
r0=LD(u32,4,(16u+r7),5328667u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L514f2c;
L514f27:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5328684u,5328679u);r4=p;pc=t;goto out;}
L514f2c:steps+=5;
r2=LD(u32,4,(12u+r7),5328684u);
r0=LD(u32,4,(0u+r2+(r6<<2)),5328687u);
ST(u32,4,(4u+r0),r3,5328690u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{if(steps>=X->end){pc=5328640u;goto out_flags;}goto L514f00;}
L514f3a:steps+=5;
{u32 x=LD(u32,4,r4,5328698u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5328699u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5328700u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5328704u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f514f50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5328720u:goto L514f50;
case 5328729u:goto L514f59;
case 5328743u:goto L514f67;
case 5328752u:goto L514f70;
default:goto out_flags;}
L514f50:steps+=2;
{u32 x=LD(u8,1,(356u+r6),5328720u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L514f70;
L514f59:steps+=4;
r0=LD(u32,4,(332u+r6),5328729u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5328735u);r4=p;}
r1=r6;
{u32 t=5328240u,p=r4-4;ST(u32,4,p,5328743u,5328738u);r4=p;pc=t;goto out;}
L514f67:steps+=4;
r2=LD(u32,4,(0u+r6),5328743u);
r0=LD(u32,4,(68u+r2),5328745u);
r1=r6;
{pc=r0;if(steps>=X->end)goto out_flags;goto dispatch;}
L514f70:steps+=1;
{pc=LD(u32,4,r4,5328752u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f514f80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5328768u:goto L514f80;
case 5328802u:goto L514fa2;
case 5328828u:goto L514fbc;
case 5328833u:goto L514fc1;
case 5328856u:goto L514fd8;
case 5328860u:goto L514fdc;
case 5328882u:goto L514ff2;
case 5328901u:goto L515005;
case 5328927u:goto L51501f;
case 5328932u:goto L515024;
case 5328952u:goto L515038;
case 5328958u:goto L51503e;
case 5328971u:goto L51504b;
case 5328979u:goto L515053;
case 5328992u:goto L515060;
case 5329004u:goto L51506c;
case 5329011u:goto L515073;
case 5329037u:goto L51508d;
case 5329042u:goto L515092;
case 5329064u:goto L5150a8;
case 5329071u:goto L5150af;
case 5329075u:goto L5150b3;
case 5329082u:goto L5150ba;
case 5329108u:goto L5150d4;
case 5329113u:goto L5150d9;
case 5329129u:goto L5150e9;
case 5329138u:goto L5150f2;
case 5329142u:goto L5150f6;
case 5329144u:goto L5150f8;
case 5329151u:goto L5150ff;
case 5329177u:goto L515119;
case 5329182u:goto L51511e;
case 5329192u:goto L515128;
case 5329205u:goto L515135;
case 5329209u:goto L515139;
case 5329212u:goto L51513c;
case 5329237u:goto L515155;
case 5329246u:goto L51515e;
case 5329250u:goto L515162;
case 5329276u:goto L51517c;
case 5329281u:goto L515181;
case 5329289u:goto L515189;
case 5329318u:goto L5151a6;
case 5329322u:goto L5151aa;
case 5329338u:goto L5151ba;
case 5329477u:goto L515245;
case 5329483u:goto L51524b;
case 5329499u:goto L51525b;
case 5329511u:goto L515267;
case 5329516u:goto L51526c;
case 5329553u:goto L515291;
case 5329558u:goto L515296;
case 5329575u:goto L5152a7;
case 5329604u:goto L5152c4;
case 5329609u:goto L5152c9;
case 5329645u:goto L5152ed;
case 5329668u:goto L515304;
case 5329698u:goto L515322;
case 5329707u:goto L51532b;
case 5329715u:goto L515333;
case 5329734u:goto L515346;
case 5329750u:goto L515356;
case 5329759u:goto L51535f;
case 5329768u:goto L515368;
case 5329803u:goto L51538b;
case 5329818u:goto L51539a;
case 5329833u:goto L5153a9;
case 5329844u:goto L5153b4;
case 5329878u:goto L5153d6;
case 5329885u:goto L5153dd;
case 5329912u:goto L5153f8;
case 5329919u:goto L5153ff;
case 5329954u:goto L515422;
case 5329962u:goto L51542a;
case 5329967u:goto L51542f;
case 5329969u:goto L515431;
case 5329982u:goto L51543e;
case 5329999u:goto L51544f;
case 5330018u:goto L515462;
case 5330020u:goto L515464;
case 5330031u:goto L51546f;
case 5330082u:goto L5154a2;
case 5330162u:goto L5154f2;
case 5330170u:goto L5154fa;
case 5330175u:goto L5154ff;
case 5330184u:goto L515508;
case 5330188u:goto L51550c;
case 5330193u:goto L515511;
case 5330232u:goto L515538;
case 5330245u:goto L515545;
case 5330272u:goto L515560;
case 5330302u:goto L51557e;
case 5330334u:goto L51559e;
case 5330358u:goto L5155b6;
case 5330365u:goto L5155bd;
case 5330386u:goto L5155d2;
case 5330393u:goto L5155d9;
case 5330412u:goto L5155ec;
case 5330430u:goto L5155fe;
case 5330452u:goto L515614;
case 5330490u:goto L51563a;
case 5330503u:goto L515647;
case 5330507u:goto L51564b;
case 5330532u:goto L515664;
case 5330540u:goto L51566c;
case 5330554u:goto L51567a;
case 5330561u:goto L515681;
default:goto out_flags;}
L514f80:steps+=12;
{u32 x=r4,y=(252u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5328774u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5328775u);r4=p;}
r5=LD(u32,4,(268u+r4),5328776u);
r3=LD(u32,4,(24u+r5),5328783u);
r0=LD(u32,4,(4u+r3),5328786u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5328791u);r4=p;}
r6=LD(u32,4,(4u+r5),5328792u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5328795u);r4=p;}
ST(u32,4,(28u+r4),r1,5328796u);
if(zf)goto L514fbc;
L514fa2:steps+=10;
r1=LD(u32,4,(8u+r3),5328802u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=954437177u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5328812u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5328812u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L514fc1;
L514fbc:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5328833u,5328828u);r4=p;pc=t;goto out;}
L514fc1:steps+=8;
r1=LD(u32,4,(4u+r3),5328833u);
r0=(0u+r6+(r6<<3));
r6=LD(u32,4,(24u+r5),5328839u);
r3=(0u+r1+(r0<<2));
r0=LD(u32,4,(4u+r6),5328845u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(64u+r4),r3,5328850u);
if(!zf)goto L514fdc;
L514fd8:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L514ff2;
L514fdc:steps+=8;
r1=LD(u32,4,(8u+r6),5328860u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=954437177u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5328870u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5328870u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=r2;
{u32 k=(31u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L514ff2:steps+=8;
r0=LD(u32,4,(4u+r5),5328882u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5328890u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5328890u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(4u+r6),5328892u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=r2;
if(zf)goto L51501f;
L515005:steps+=10;
r1=LD(u32,4,(8u+r6),5328901u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=954437177u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5328911u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5328911u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L515024;
L51501f:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5328932u,5328927u);r4=p;pc=t;goto out;}
L515024:steps+=6;
{u32 x=LD(u8,1,(16u+r3),5328932u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(4u+r6),5328936u);
r2=(0u+r5+(r5<<3));
r5=(0u+r0+(r2<<2));
ST(u32,4,(32u+r4),r5,5328946u);
if(zf)goto L51503e;
L515038:steps+=2;
ST(u32,4,(32u+r4),r3,5328952u);
r5=r3;
L51503e:steps+=4;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r1=r3;
ST(u32,4,(56u+r4),r6,5328962u);
{u32 t=5333232u,p=r4-4;ST(u32,4,p,5328971u,5328966u);r4=p;pc=t;goto out;}
L51504b:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L51566c;
L515053:steps+=3;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(60u+r4),r7,5328981u);
goto L51506c;
L515060:steps+=3;
r3=LD(u32,4,(64u+r4),5328992u);
r6=LD(u32,4,(56u+r4),5328996u);
r7=LD(u32,4,(60u+r4),5329000u);
L51506c:steps+=3;
r0=LD(u32,4,(4u+r3),5329004u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L51508d;
L515073:steps+=10;
r1=LD(u32,4,(8u+r3),5329011u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=818089009u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5329021u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5329021u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L515092;
L51508d:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5329042u,5329037u);r4=p;pc=t;goto out;}
L515092:steps+=5;
r3=LD(u32,4,(4u+r3),5329042u);
r1=LD(u32,4,(28u+r4),5329045u);
{u32 x=r3,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(358u+r1),5329051u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L515139;
L5150a8:steps+=2;
r1=r5;
{u32 t=5333232u,p=r4-4;ST(u32,4,p,5329071u,5329066u);r4=p;pc=t;goto out;}
L5150af:steps+=2;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5150e9;
L5150b3:steps+=3;
r0=LD(u32,4,(4u+r5),5329075u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5150d4;
L5150ba:steps+=10;
r1=LD(u32,4,(8u+r5),5329082u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=818089009u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5329092u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5329092u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5150d9;
L5150d4:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5329113u,5329108u);r4=p;pc=t;goto out;}
L5150d9:steps+=5;
r6=LD(u32,4,(4u+r5),5329113u);
r2=LD(u32,4,(0u+r6+(r7<<0)),5329116u);
{u32 x=r6,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r2,y=(LD(u32,4,(0u+r3),5329121u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L515189;
L5150e9:steps+=3;
r1=r5;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 t=5333232u,p=r4-4;ST(u32,4,p,5329138u,5329133u);r4=p;pc=t;goto out;}
L5150f2:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L515139;
L5150f6:steps+=1;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L5150f8:steps+=3;
r0=LD(u32,4,(4u+r5),5329144u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L515119;
L5150ff:steps+=10;
r1=LD(u32,4,(8u+r5),5329151u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=818089009u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5329161u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5329161u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L51511e;
L515119:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5329182u,5329177u);r4=p;pc=t;goto out;}
L51511e:steps+=4;
r0=LD(u32,4,(4u+r5),5329182u);
r1=LD(u32,4,(0u+r7+(r0<<0)),5329185u);
{u32 x=r1,y=(LD(u32,4,(0u+r3),5329188u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L51515e;
L515128:steps+=4;
r1=r5;
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(84u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 t=5333232u,p=r4-4;ST(u32,4,p,5329205u,5329200u);r4=p;pc=t;goto out;}
L515135:steps+=2;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=5329144u;goto out_flags;}goto L5150f8;}
L515139:steps+=1;
r6=(12u+r3);
L51513c:steps+=6;
r1=9u;
r7=(156u+r4);
SAVE_REGS;SAVE_FLAGS;*X->eip=5329224u;if(X->exec(X->cpu,43,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 5329224u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(280u+r4),5329226u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5151aa;
L515155:steps+=2;
r0=(156u+r4);
goto L5151ba;
L51515e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L51517c;
L515162:steps+=10;
r1=LD(u32,4,(8u+r5),5329250u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=818089009u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5329260u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5329260u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L515181;
L51517c:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5329281u,5329276u);r4=p;pc=t;goto out;}
L515181:steps+=3;
{i64 p=(i64)(i32)(r6)*(i64)(i32)(84u);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r6,y=(LD(u32,4,(4u+r5),5329284u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(zf){if(steps>=X->end){pc=5329209u;goto out_flags;}goto L515139;}
L515189:steps+=8;
r2=LD(u32,4,(28u+r4),5329289u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5329293u;if(X->exec(X->cpu,3,66597762892012ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5329293u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5329299u);r4=p;}
r1=(12u+r6);
SAVE_REGS;SAVE_FLAGS;*X->eip=5329303u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5329303u;}LOAD_REGS;LOAD_FLAGS;
r2=(12u+r3);
r0=(124u+r4);
{u32 t=5311616u,p=r4-4;ST(u32,4,p,5329318u,5329313u);r4=p;pc=t;goto out;}
L5151a6:steps+=2;
r6=r0;
{if(steps>=X->end){pc=5329212u;goto out_flags;}goto L51513c;}
L5151aa:steps+=3;
r2=(156u+r4);
r0=(120u+r4);
{u32 t=5311504u,p=r4-4;ST(u32,4,p,5329338u,5329333u);r4=p;pc=t;goto out;}
L5151ba:steps+=46;
r6=r0;
r1=9u;
r7=(192u+r4);
SAVE_REGS;SAVE_FLAGS;*X->eip=5329352u;if(X->exec(X->cpu,43,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 5329352u;}LOAD_REGS;LOAD_FLAGS;
r6=LD(u32,4,(284u+r4),5329354u);
r1=LD(u32,4,(80u+r3),5329361u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(12u+r6),5329364u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r0=2155905153u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5329373u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5329373u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(76u+r3),5329377u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(8u+r6),5329380u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(7u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5329394u);r4=p;}
r0=2155905153u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5329400u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5329400u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(7u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=r2;
{u32 k=(31u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5329414u);r4=p;}
r1=LD(u32,4,(72u+r3),5329415u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(4u+r6),5329418u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r0=2155905153u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5329427u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5329427u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(68u+r3),5329431u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(0u+r6),5329434u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(7u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r7=r2;
{u32 k=(31u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=2155905153u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5329452u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5329452u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(7u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=r2;
{u32 k=(31u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=r7;
r0=(112u+r4);
{u32 t=4995968u,p=r4-4;ST(u32,4,p,5329477u,5329472u);r4=p;pc=t;goto out;}
L515245:steps+=2;
{u32 x=LD(u8,1,(4u+r3),5329477u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L515296;
L51524b:steps+=5;
r6=LD(u32,4,(276u+r4),5329483u);
r1=LD(u32,4,(12u+r6),5329490u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=LD(u32,4,(0u+r3),5329495u);
if(zf)goto L515267;
L51525b:steps+=5;
r0=LD(u32,4,(16u+r6),5329499u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L51526c;
L515267:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5329516u,5329511u);r4=p;pc=t;goto out;}
L51526c:steps+=11;
r1=LD(u32,4,(12u+r6),5329516u);
r2=(104u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5329523u);r4=p;}
r2=LD(u32,4,(0u+r1+(r3<<2)),5329524u);
r1=LD(u32,4,(32u+r4),5329527u);
r0=(196u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5329538u);r4=p;}
r0=LD(u32,4,(280u+r4),5329539u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5329546u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5329547u);r4=p;}
{u32 t=5328768u,p=r4-4;ST(u32,4,p,5329553u,5329548u);r4=p;pc=t;goto out;}
L515291:steps+=1;
goto L51564b;
L515296:steps+=5;
r1=LD(u32,4,(28u+r4),5329558u);
r0=LD(u32,4,(320u+r1),5329562u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=LD(u32,4,(8u+r3),5329570u);
if(zf)goto L5152c4;
L5152a7:steps+=10;
r1=LD(u32,4,(324u+r1),5329575u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5329588u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5329588u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5152c9;
L5152c4:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5329609u,5329604u);r4=p;pc=t;goto out;}
L5152c9:steps+=8;
r6=LD(u32,4,(28u+r4),5329609u);
r5=(0u+r5+(r5<<2));
{u32 k=(4u)&31;if(k){u32 x=r5;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}}
{u32 x=r5,y=(LD(u32,4,(320u+r6),5329620u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r0=(68u+r4);
r2=(44u+r5);
r1=(192u+r4);
{u32 t=5311504u,p=r4-4;ST(u32,4,p,5329645u,5329640u);r4=p;pc=t;goto out;}
L5152ed:steps+=7;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u8,1,(48u+r3),5329647u),y=(((r2>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(40u+r4),r2,5329650u);
ST(u32,4,(44u+r4),r2,5329654u);
ST(u32,4,(48u+r4),r2,5329658u);
ST(u32,4,(52u+r4),r2,5329662u);
if(zf)goto L515322;
L515304:steps+=9;
r1=LD(u32,4,(52u+r3),5329668u);
r2=LD(u32,4,(56u+r3),5329671u);
r0=LD(u32,4,(60u+r3),5329674u);
ST(u32,4,(40u+r4),r1,5329677u);
r1=LD(u32,4,(64u+r3),5329681u);
ST(u32,4,(44u+r4),r2,5329684u);
ST(u32,4,(48u+r4),r0,5329688u);
ST(u32,4,(52u+r4),r1,5329692u);
goto L515346;
L515322:steps+=3;
r1=r5;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 t=5223360u,p=r4-4;ST(u32,4,p,5329707u,5329702u);r4=p;pc=t;goto out;}
L51532b:steps+=2;
r3=LD(u32,4,(36u+r0),5329707u);
{u32 t=5223360u,p=r4-4;ST(u32,4,p,5329715u,5329710u);r4=p;pc=t;goto out;}
L515333:steps+=5;
r0=LD(u32,4,(40u+r0),5329715u);
ST(u32,4,(40u+r4),r2,5329718u);
ST(u32,4,(44u+r4),r7,5329722u);
ST(u32,4,(48u+r4),r3,5329726u);
ST(u32,4,(52u+r4),r0,5329730u);
L515346:steps+=4;
r3=LD(u32,4,(272u+r4),5329734u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5329741u);r4=p;}
r1=r3;
{u32 t=5137936u,p=r4-4;ST(u32,4,p,5329750u,5329745u);r4=p;pc=t;goto out;}
L515356:steps+=2;
r0=(104u+r4);
{u32 t=5137856u,p=r4-4;ST(u32,4,p,5329759u,5329754u);r4=p;pc=t;goto out;}
L51535f:steps+=3;
r2=LD(u32,4,(40u+r5),5329759u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5329762u);r4=p;}
{u32 t=5137904u,p=r4-4;ST(u32,4,p,5329768u,5329763u);r4=p;pc=t;goto out;}
L515368:steps+=11;
SAVE_REGS;SAVE_FLAGS;*X->eip=5329768u;if(X->exec(X->cpu,4,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5329768u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5329770u;if(X->exec(X->cpu,3,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5329770u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5329772u;if(X->exec(X->cpu,3,67147518705732ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5329772u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5329776u;if(X->exec(X->cpu,27,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5329776u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5329778u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5329778u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5329780u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5329780u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(68u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
SAVE_REGS;SAVE_FLAGS;*X->eip=5329785u;if(X->exec(X->cpu,3,67147518705748ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5329785u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5329789u;if(X->exec(X->cpu,3,67147518705744ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5329789u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5329793u;if(X->exec(X->cpu,3,67147518705736ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5329793u;}LOAD_REGS;LOAD_FLAGS;
if(pf)goto L51542f;
L51538b:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5329803u;if(X->exec(X->cpu,3,1284195221504ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5329803u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5329805u;if(X->exec(X->cpu,14,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5329805u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5329807u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5329807u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(68u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf)goto L51542f;
L51539a:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5329818u;if(X->exec(X->cpu,3,1284195221504ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5329818u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5329820u;if(X->exec(X->cpu,14,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5329820u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5329822u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5329822u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(68u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf)goto L51542f;
L5153a9:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5329833u;if(X->exec(X->cpu,46,184683593728ull,1284195221504ull,0ull)){X->fault=3;*X->steps=steps;return 5329833u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5329835u;if(X->exec(X->cpu,14,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5329835u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5329837u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5329837u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(68u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf)goto L515431;
L5153b4:steps+=12;
r6=LD(u32,4,(252u+r6),5329844u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5329850u;if(X->exec(X->cpu,5,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5329850u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5329852u;if(X->exec(X->cpu,5,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5329852u;}LOAD_REGS;LOAD_FLAGS;
r0=(40u+r4);
SAVE_REGS;SAVE_FLAGS;*X->eip=5329858u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5329858u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5329860u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5329861u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5329861u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5329863u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5329864u;if(X->exec(X->cpu,3,67147518705760ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5329864u;}LOAD_REGS;LOAD_FLAGS;
r1=r5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5329870u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5329870u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,5329878u,5329873u);r4=p;pc=t;goto out;}
L5153d6:steps+=2;
r1=r0;
{u32 t=5149728u,p=r4-4;ST(u32,4,p,5329885u,5329880u);r4=p;pc=t;goto out;}
L5153dd:steps+=8;
r1=r6;
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(32u+r4),r1,5329889u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5329893u;if(X->exec(X->cpu,7,67147518705696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5329893u;}LOAD_REGS;LOAD_FLAGS;
r1=r5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5329899u;if(X->exec(X->cpu,3,70239902587720ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5329899u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5329905u;if(X->exec(X->cpu,45,459561500672ull,184683593728ull,0ull)){X->fault=3;*X->steps=steps;return 5329905u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,5329912u,5329907u);r4=p;pc=t;goto out;}
L5153f8:steps+=2;
r1=r0;
{u32 t=5149728u,p=r4-4;ST(u32,4,p,5329919u,5329914u);r4=p;pc=t;goto out;}
L5153ff:steps+=11;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(32u+r4),r0,5329921u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5329925u;if(X->exec(X->cpu,42,67147518705696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5329925u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5329929u);r4=p;}
r1=r5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5329932u;if(X->exec(X->cpu,8,67147518705752ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5329932u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5329936u;if(X->exec(X->cpu,18,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5329936u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5329938u;if(X->exec(X->cpu,5,67147518705700ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5329938u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5329942u;if(X->exec(X->cpu,3,67147518705700ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5329942u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5329946u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5329946u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,5329954u,5329949u);r4=p;pc=t;goto out;}
L515422:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5329954u);r4=p;}
r0=r3;
{u32 t=5143744u,p=r4-4;ST(u32,4,p,5329962u,5329957u);r4=p;pc=t;goto out;}
L51542a:steps+=1;
goto L515647;
L51542f:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=5329967u;if(X->exec(X->cpu,5,1284195221504ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5329967u;}LOAD_REGS;LOAD_FLAGS;
L515431:steps+=2;
{u32 x=LD(u32,4,(160u+r6),5329969u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L515508;
L51543e:steps+=6;
SAVE_REGS;SAVE_FLAGS;*X->eip=5329982u;if(X->exec(X->cpu,3,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5329982u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5329984u;if(X->exec(X->cpu,14,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5329984u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5329986u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5329986u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5329988u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5329988u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(68u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf)goto L5154ff;
L51544f:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=5329999u;if(X->exec(X->cpu,3,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5329999u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5330001u;if(X->exec(X->cpu,12,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5330001u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5330003u;if(X->exec(X->cpu,56,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5330003u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5330005u;if(X->exec(X->cpu,19,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5330005u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5330007u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5330007u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(68u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!pf)goto L51550c;
L515462:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=5330018u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5330018u;}LOAD_REGS;LOAD_FLAGS;
L515464:steps+=3;
r0=(120u+r4);
SAVE_REGS;SAVE_FLAGS;*X->eip=5330024u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5330024u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=5397088u,p=r4-4;ST(u32,4,p,5330031u,5330026u);r4=p;pc=t;goto out;}
L51546f:steps+=12;
SAVE_REGS;SAVE_FLAGS;*X->eip=5330031u;if(X->exec(X->cpu,7,67147518705712ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5330031u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5330035u;if(X->exec(X->cpu,3,70239902587720ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5330035u;}LOAD_REGS;LOAD_FLAGS;
r2=r0;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5330043u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5330044u;if(X->exec(X->cpu,45,459561500672ull,184683593728ull,0ull)){X->fault=3;*X->steps=steps;return 5330044u;}LOAD_REGS;LOAD_FLAGS;
r0=(232u+r4);
SAVE_REGS;SAVE_FLAGS;*X->eip=5330053u;if(X->exec(X->cpu,12,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5330053u;}LOAD_REGS;LOAD_FLAGS;
r2=(72u+r4);
SAVE_REGS;SAVE_FLAGS;*X->eip=5330059u;if(X->exec(X->cpu,5,67147518705796ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5330059u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5330066u;if(X->exec(X->cpu,42,67147518705720ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5330066u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5330070u;if(X->exec(X->cpu,5,67147518705808ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5330070u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=5397120u,p=r4-4;ST(u32,4,p,5330082u,5330077u);r4=p;pc=t;goto out;}
L5154a2:steps+=24;
r6=r0;
r0=LD(u32,4,(28u+r4),5330084u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5330088u;if(X->exec(X->cpu,7,66048007078140ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5330088u;}LOAD_REGS;LOAD_FLAGS;
r1=9u;
r7=(68u+r4);
SAVE_REGS;SAVE_FLAGS;*X->eip=5330103u;if(X->exec(X->cpu,43,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 5330103u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5330105u;if(X->exec(X->cpu,22,67147518705740ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5330105u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5330109u;if(X->exec(X->cpu,5,67147518705740ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5330109u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5330113u;if(X->exec(X->cpu,3,67147518705736ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5330113u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5330117u;if(X->exec(X->cpu,56,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5330117u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5330119u;if(X->exec(X->cpu,5,67147518705736ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5330119u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5330123u;if(X->exec(X->cpu,3,67147518705744ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5330123u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5330127u;if(X->exec(X->cpu,56,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5330127u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5330129u;if(X->exec(X->cpu,5,67147518705744ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5330129u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5330133u;if(X->exec(X->cpu,4,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5330133u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=(48u+r4);
r2=(76u+r4);
SAVE_REGS;SAVE_FLAGS;*X->eip=5330146u;if(X->exec(X->cpu,20,67147518705668ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5330146u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5330150u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5330150u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5330153u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5330154u);r4=p;}
r1=r5;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,5330162u,5330157u);r4=p;pc=t;goto out;}
L5154f2:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5330162u);r4=p;}
r0=r3;
{u32 t=5144304u,p=r4-4;ST(u32,4,p,5330170u,5330165u);r4=p;pc=t;goto out;}
L5154fa:steps+=1;
goto L515647;
L5154ff:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=5330175u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5330175u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5330177u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5330177u;}LOAD_REGS;LOAD_FLAGS;
{if(steps>=X->end){pc=5330020u;goto out_flags;}goto L515464;}
L515508:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5330184u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5330184u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5330186u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5330186u;}LOAD_REGS;LOAD_FLAGS;
L51550c:steps+=1;
{u32 t=7032794u,p=r4-4;ST(u32,4,p,5330193u,5330188u);r4=p;pc=t;goto out;}
L515511:steps+=10;
SAVE_REGS;SAVE_FLAGS;*X->eip=5330193u;if(X->exec(X->cpu,5,67147518705688ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5330193u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5330197u;if(X->exec(X->cpu,3,67147518705688ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5330197u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5330201u;if(X->exec(X->cpu,5,67147518705688ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5330201u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5330205u;if(X->exec(X->cpu,3,67147518705688ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5330205u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5330209u;if(X->exec(X->cpu,56,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5330209u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5330211u;if(X->exec(X->cpu,5,67147518705688ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5330211u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5330215u;if(X->exec(X->cpu,3,67147518705688ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5330215u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5330219u;if(X->exec(X->cpu,5,67147518705700ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5330219u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5330223u;if(X->exec(X->cpu,3,67147518705700ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5330223u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7033184u,p=r4-4;ST(u32,4,p,5330232u,5330227u);r4=p;pc=t;goto out;}
L515538:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=5330232u;if(X->exec(X->cpu,5,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5330232u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5330236u;if(X->exec(X->cpu,3,67147518705700ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5330236u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7033488u,p=r4-4;ST(u32,4,p,5330245u,5330240u);r4=p;pc=t;goto out;}
L515545:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=5330245u;if(X->exec(X->cpu,5,67147518705700ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5330245u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5330249u;if(X->exec(X->cpu,3,67147518705688ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5330249u;}LOAD_REGS;LOAD_FLAGS;
r6=LD(u32,4,(252u+r6),5330253u);
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5330264u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5330264u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,5330272u,5330267u);r4=p;pc=t;goto out;}
L515560:steps+=9;
SAVE_REGS;SAVE_FLAGS;*X->eip=5330272u;if(X->exec(X->cpu,7,66048007077924ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5330272u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5330275u;if(X->exec(X->cpu,3,67147518705692ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5330275u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5330279u;if(X->exec(X->cpu,3,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5330279u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5330281u;if(X->exec(X->cpu,51,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5330281u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5330283u;if(X->exec(X->cpu,3,70239902587720ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5330283u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5330289u;if(X->exec(X->cpu,68,734439407616ull,184683593728ull,0ull)){X->fault=3;*X->steps=steps;return 5330289u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5330291u;if(X->exec(X->cpu,3,67147518705760ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5330291u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5330295u;if(X->exec(X->cpu,61,1009317314560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5330295u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,5330302u,5330297u);r4=p;pc=t;goto out;}
L51557e:steps+=11;
SAVE_REGS;SAVE_FLAGS;*X->eip=5330302u;if(X->exec(X->cpu,7,66048007077928ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5330302u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5330305u;if(X->exec(X->cpu,3,67147518705708ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5330305u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5330309u;if(X->exec(X->cpu,3,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5330309u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5330311u;if(X->exec(X->cpu,51,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5330311u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5330313u;if(X->exec(X->cpu,12,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5330313u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5330315u;if(X->exec(X->cpu,17,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5330315u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5330317u;if(X->exec(X->cpu,72,1284195221504ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5330317u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5330319u;if(X->exec(X->cpu,59,184683593728ull,1009317314560ull,0ull)){X->fault=3;*X->steps=steps;return 5330319u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5330321u;if(X->exec(X->cpu,5,67147518705692ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5330321u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5330325u;if(X->exec(X->cpu,3,67147518705692ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5330325u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,5330334u,5330329u);r4=p;pc=t;goto out;}
L51559e:steps+=8;
SAVE_REGS;SAVE_FLAGS;*X->eip=5330334u;if(X->exec(X->cpu,7,66048007077928ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5330334u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5330337u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5330338u;if(X->exec(X->cpu,17,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5330338u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5330340u;if(X->exec(X->cpu,18,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5330340u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5330342u;if(X->exec(X->cpu,5,67147518705696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5330342u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5330346u;if(X->exec(X->cpu,3,67147518705696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5330346u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5330350u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5330350u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,5330358u,5330353u);r4=p;pc=t;goto out;}
L5155b6:steps+=2;
r1=r0;
{u32 t=5149728u,p=r4-4;ST(u32,4,p,5330365u,5330360u);r4=p;pc=t;goto out;}
L5155bd:steps+=7;
r1=r6;
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(32u+r4),r1,5330369u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5330373u;if(X->exec(X->cpu,7,67147518705696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5330373u;}LOAD_REGS;LOAD_FLAGS;
r1=r5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5330379u;if(X->exec(X->cpu,17,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5330379u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,5330386u,5330381u);r4=p;pc=t;goto out;}
L5155d2:steps+=2;
r1=r0;
{u32 t=5149728u,p=r4-4;ST(u32,4,p,5330393u,5330388u);r4=p;pc=t;goto out;}
L5155d9:steps+=6;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(32u+r4),r0,5330395u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5330399u;if(X->exec(X->cpu,7,67147518705696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5330399u;}LOAD_REGS;LOAD_FLAGS;
r1=r5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5330405u;if(X->exec(X->cpu,17,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5330405u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,5330412u,5330407u);r4=p;pc=t;goto out;}
L5155ec:steps+=6;
SAVE_REGS;SAVE_FLAGS;*X->eip=5330412u;if(X->exec(X->cpu,7,66048007077924ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5330412u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5330415u;if(X->exec(X->cpu,74,1559073128448ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5330415u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5330417u;if(X->exec(X->cpu,46,184683593728ull,1284195221504ull,0ull)){X->fault=3;*X->steps=steps;return 5330417u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5330419u;if(X->exec(X->cpu,17,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5330419u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5330421u;if(X->exec(X->cpu,8,67147518705752ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5330421u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,5330430u,5330425u);r4=p;pc=t;goto out;}
L5155fe:steps+=8;
SAVE_REGS;SAVE_FLAGS;*X->eip=5330430u;if(X->exec(X->cpu,7,66048007077928ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5330430u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5330433u;if(X->exec(X->cpu,49,1284195221504ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5330433u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5330435u;if(X->exec(X->cpu,59,184683593728ull,1009317314560ull,0ull)){X->fault=3;*X->steps=steps;return 5330435u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5330437u;if(X->exec(X->cpu,17,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5330437u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5330439u;if(X->exec(X->cpu,67,1009317314560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5330439u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5330441u;if(X->exec(X->cpu,28,184683593728ull,734439407616ull,0ull)){X->fault=3;*X->steps=steps;return 5330441u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5330443u;if(X->exec(X->cpu,5,67147518705696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5330443u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,5330452u,5330447u);r4=p;pc=t;goto out;}
L515614:steps+=12;
SAVE_REGS;SAVE_FLAGS;*X->eip=5330452u;if(X->exec(X->cpu,7,66048007077924ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5330452u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5330455u;if(X->exec(X->cpu,16,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5330455u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5330457u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5330458u;if(X->exec(X->cpu,40,67147518705700ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5330458u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5330462u;if(X->exec(X->cpu,5,67147518705700ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5330462u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5330466u;if(X->exec(X->cpu,3,67147518705700ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5330466u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5330470u;if(X->exec(X->cpu,48,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5330470u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5330472u;if(X->exec(X->cpu,47,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5330472u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5330474u;if(X->exec(X->cpu,5,67147518705700ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5330474u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5330478u;if(X->exec(X->cpu,3,67147518705700ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5330478u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5330482u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5330482u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,5330490u,5330485u);r4=p;pc=t;goto out;}
L51563a:steps+=4;
r1=(56u+r4);
r2=r0;
r6=r3;
{u32 t=5143840u,p=r4-4;ST(u32,4,p,5330503u,5330498u);r4=p;pc=t;goto out;}
L515647:steps+=1;
r5=LD(u32,4,(32u+r4),5330503u);
L51564b:steps+=6;
r6=LD(u32,4,(56u+r4),5330507u);
r1=LD(u32,4,(64u+r4),5330511u);
{u32 x=LD(u32,4,(60u+r4),5330515u),y=(84u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r4),z,5330515u);}
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(56u+r4),r6,5330523u);
{u32 t=5333232u,p=r4-4;ST(u32,4,p,5330532u,5330527u);r4=p;pc=t;goto out;}
L515664:steps+=2;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=5328992u;goto out_flags;}goto L515060;}
L51566c:steps+=3;
r1=LD(u32,4,(272u+r4),5330540u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5330547u);r4=p;}
{u32 t=5137936u,p=r4-4;ST(u32,4,p,5330554u,5330549u);r4=p;pc=t;goto out;}
L51567a:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5330554u);r4=p;}
{u32 t=5137904u,p=r4-4;ST(u32,4,p,5330561u,5330556u);r4=p;pc=t;goto out;}
L515681:steps+=6;
{u32 x=LD(u32,4,r4,5330561u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5330562u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5330563u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5330564u);r4+=4;r3=x;}
{u32 x=r4,y=(252u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5330571u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f515690(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5330576u:goto L515690;
case 5330610u:goto L5156b2;
case 5330636u:goto L5156cc;
case 5330641u:goto L5156d1;
case 5330664u:goto L5156e8;
case 5330668u:goto L5156ec;
case 5330690u:goto L515702;
case 5330709u:goto L515715;
case 5330735u:goto L51572f;
case 5330740u:goto L515734;
case 5330759u:goto L515747;
case 5330765u:goto L51574d;
case 5330778u:goto L51575a;
case 5330786u:goto L515762;
case 5330800u:goto L515770;
case 5330812u:goto L51577c;
case 5330819u:goto L515783;
case 5330845u:goto L51579d;
case 5330850u:goto L5157a2;
case 5330872u:goto L5157b8;
case 5330879u:goto L5157bf;
case 5330883u:goto L5157c3;
case 5330890u:goto L5157ca;
case 5330916u:goto L5157e4;
case 5330921u:goto L5157e9;
case 5330938u:goto L5157fa;
case 5330947u:goto L515803;
case 5330951u:goto L515807;
case 5330960u:goto L515810;
case 5330967u:goto L515817;
case 5330993u:goto L515831;
case 5330998u:goto L515836;
case 5331009u:goto L515841;
case 5331022u:goto L51584e;
case 5331026u:goto L515852;
case 5331029u:goto L515855;
case 5331054u:goto L51586e;
case 5331063u:goto L515877;
case 5331067u:goto L51587b;
case 5331093u:goto L515895;
case 5331098u:goto L51589a;
case 5331106u:goto L5158a2;
case 5331135u:goto L5158bf;
case 5331139u:goto L5158c3;
case 5331155u:goto L5158d3;
case 5331294u:goto L51595e;
case 5331300u:goto L515964;
case 5331317u:goto L515975;
case 5331329u:goto L515981;
case 5331334u:goto L515986;
case 5331371u:goto L5159ab;
case 5331376u:goto L5159b0;
case 5331393u:goto L5159c1;
case 5331422u:goto L5159de;
case 5331427u:goto L5159e3;
case 5331462u:goto L515a06;
case 5331485u:goto L515a1d;
case 5331515u:goto L515a3b;
case 5331524u:goto L515a44;
case 5331532u:goto L515a4c;
case 5331551u:goto L515a5f;
case 5331567u:goto L515a6f;
case 5331576u:goto L515a78;
case 5331585u:goto L515a81;
case 5331616u:goto L515aa0;
case 5331629u:goto L515aad;
case 5331638u:goto L515ab6;
case 5331649u:goto L515ac1;
case 5331687u:goto L515ae7;
case 5331695u:goto L515aef;
case 5331700u:goto L515af4;
case 5331702u:goto L515af6;
case 5331704u:goto L515af8;
case 5331717u:goto L515b05;
case 5331734u:goto L515b16;
case 5331749u:goto L515b25;
case 5331786u:goto L515b4a;
case 5331788u:goto L515b4c;
case 5331799u:goto L515b57;
case 5331850u:goto L515b8a;
case 5331892u:goto L515bb4;
case 5331900u:goto L515bbc;
case 5331905u:goto L515bc1;
case 5331911u:goto L515bc7;
case 5331915u:goto L515bcb;
case 5331920u:goto L515bd0;
case 5331951u:goto L515bef;
case 5331964u:goto L515bfc;
case 5331985u:goto L515c11;
case 5332015u:goto L515c2f;
case 5332047u:goto L515c4f;
case 5332071u:goto L515c67;
case 5332089u:goto L515c79;
case 5332109u:goto L515c8d;
case 5332135u:goto L515ca7;
case 5332148u:goto L515cb4;
case 5332152u:goto L515cb8;
case 5332177u:goto L515cd1;
case 5332185u:goto L515cd9;
case 5332199u:goto L515ce7;
case 5332206u:goto L515cee;
default:goto out_flags;}
L515690:steps+=12;
{u32 x=r4,y=(252u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5330582u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5330583u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5330584u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5330585u);r4=p;}
r7=LD(u32,4,(276u+r4),5330586u);
r3=LD(u32,4,(24u+r7),5330593u);
r0=LD(u32,4,(4u+r3),5330596u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r7),5330601u);
ST(u32,4,(24u+r4),r1,5330604u);
if(zf)goto L5156cc;
L5156b2:steps+=10;
r1=LD(u32,4,(8u+r3),5330610u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=954437177u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5330620u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5330620u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5156d1;
L5156cc:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5330641u,5330636u);r4=p;pc=t;goto out;}
L5156d1:steps+=8;
r1=LD(u32,4,(4u+r3),5330641u);
r0=(0u+r6+(r6<<3));
r6=LD(u32,4,(24u+r7),5330647u);
r5=(0u+r1+(r0<<2));
r0=LD(u32,4,(4u+r6),5330653u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(64u+r4),r5,5330658u);
if(!zf)goto L5156ec;
L5156e8:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L515702;
L5156ec:steps+=8;
r1=LD(u32,4,(8u+r6),5330668u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=954437177u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5330678u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5330678u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=r2;
{u32 k=(31u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L515702:steps+=8;
r0=LD(u32,4,(4u+r7),5330690u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5330698u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5330698u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(4u+r6),5330700u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=r2;
if(zf)goto L51572f;
L515715:steps+=10;
r1=LD(u32,4,(8u+r6),5330709u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=954437177u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5330719u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5330719u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L515734;
L51572f:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5330740u,5330735u);r4=p;pc=t;goto out;}
L515734:steps+=6;
{u32 x=LD(u8,1,(16u+r5),5330740u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(4u+r6),5330744u);
r2=(0u+r3+(r3<<3));
r3=(0u+r0+(r2<<2));
ST(u32,4,(28u+r4),r3,5330753u);
if(zf)goto L51574d;
L515747:steps+=2;
ST(u32,4,(28u+r4),r5,5330759u);
r3=r5;
L51574d:steps+=4;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r1=r5;
ST(u32,4,(60u+r4),r6,5330769u);
{u32 t=5333232u,p=r4-4;ST(u32,4,p,5330778u,5330773u);r4=p;pc=t;goto out;}
L51575a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L515cd9;
L515762:steps+=3;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(56u+r4),r7,5330788u);
goto L51577c;
L515770:steps+=3;
r7=LD(u32,4,(56u+r4),5330800u);
r5=LD(u32,4,(64u+r4),5330804u);
r6=LD(u32,4,(60u+r4),5330808u);
L51577c:steps+=3;
r0=LD(u32,4,(4u+r5),5330812u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L51579d;
L515783:steps+=10;
r1=LD(u32,4,(8u+r5),5330819u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=818089009u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5330829u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5330829u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5157a2;
L51579d:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5330850u,5330845u);r4=p;pc=t;goto out;}
L5157a2:steps+=5;
r5=LD(u32,4,(4u+r5),5330850u);
r1=LD(u32,4,(24u+r4),5330853u);
{u32 x=r5,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=LD(u8,1,(358u+r1),5330859u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L515852;
L5157b8:steps+=2;
r1=r3;
{u32 t=5333232u,p=r4-4;ST(u32,4,p,5330879u,5330874u);r4=p;pc=t;goto out;}
L5157bf:steps+=2;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5157fa;
L5157c3:steps+=3;
r0=LD(u32,4,(4u+r3),5330883u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5157e4;
L5157ca:steps+=10;
r1=LD(u32,4,(8u+r3),5330890u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=818089009u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5330900u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5330900u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5157e9;
L5157e4:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5330921u,5330916u);r4=p;pc=t;goto out;}
L5157e9:steps+=5;
r6=LD(u32,4,(4u+r3),5330921u);
r2=LD(u32,4,(0u+r6+(r7<<0)),5330924u);
{u32 x=r6,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r2,y=(LD(u32,4,(0u+r5),5330929u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5158a2;
L5157fa:steps+=3;
r1=r3;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 t=5333232u,p=r4-4;ST(u32,4,p,5330947u,5330942u);r4=p;pc=t;goto out;}
L515803:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L515852;
L515807:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r4=(0u+r4);
L515810:steps+=3;
r0=LD(u32,4,(4u+r3),5330960u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L515831;
L515817:steps+=10;
r1=LD(u32,4,(8u+r3),5330967u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=818089009u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5330977u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5330977u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L515836;
L515831:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5330998u,5330993u);r4=p;pc=t;goto out;}
L515836:steps+=4;
r0=LD(u32,4,(4u+r3),5330998u);
r1=LD(u32,4,(0u+r7+(r0<<0)),5331001u);
{u32 x=r1,y=(LD(u32,4,(0u+r5),5331004u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L515877;
L515841:steps+=4;
r1=r3;
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(84u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 t=5333232u,p=r4-4;ST(u32,4,p,5331022u,5331017u);r4=p;pc=t;goto out;}
L51584e:steps+=2;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=5330960u;goto out_flags;}goto L515810;}
L515852:steps+=1;
r6=(12u+r5);
L515855:steps+=6;
r1=9u;
r7=(156u+r4);
SAVE_REGS;SAVE_FLAGS;*X->eip=5331041u;if(X->exec(X->cpu,43,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 5331041u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(280u+r4),5331043u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5158c3;
L51586e:steps+=2;
r0=(156u+r4);
goto L5158d3;
L515877:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L515895;
L51587b:steps+=10;
r1=LD(u32,4,(8u+r3),5331067u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=818089009u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5331077u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5331077u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L51589a;
L515895:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5331098u,5331093u);r4=p;pc=t;goto out;}
L51589a:steps+=3;
{i64 p=(i64)(i32)(r6)*(i64)(i32)(84u);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r6,y=(LD(u32,4,(4u+r3),5331101u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(zf){if(steps>=X->end){pc=5331026u;goto out_flags;}goto L515852;}
L5158a2:steps+=8;
r2=LD(u32,4,(24u+r4),5331106u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5331110u;if(X->exec(X->cpu,3,66597762892012ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5331110u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5331116u);r4=p;}
r1=(12u+r6);
SAVE_REGS;SAVE_FLAGS;*X->eip=5331120u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5331120u;}LOAD_REGS;LOAD_FLAGS;
r2=(12u+r5);
r0=(124u+r4);
{u32 t=5311616u,p=r4-4;ST(u32,4,p,5331135u,5331130u);r4=p;pc=t;goto out;}
L5158bf:steps+=2;
r6=r0;
{if(steps>=X->end){pc=5331029u;goto out_flags;}goto L515855;}
L5158c3:steps+=3;
r2=(156u+r4);
r0=(120u+r4);
{u32 t=5311504u,p=r4-4;ST(u32,4,p,5331155u,5331150u);r4=p;pc=t;goto out;}
L5158d3:steps+=46;
r6=r0;
r1=9u;
r7=(192u+r4);
SAVE_REGS;SAVE_FLAGS;*X->eip=5331169u;if(X->exec(X->cpu,43,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 5331169u;}LOAD_REGS;LOAD_FLAGS;
r6=LD(u32,4,(284u+r4),5331171u);
r1=LD(u32,4,(80u+r5),5331178u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(12u+r6),5331181u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r0=2155905153u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5331190u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5331190u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(76u+r5),5331194u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(8u+r6),5331197u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(7u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5331211u);r4=p;}
r0=2155905153u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5331217u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5331217u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(7u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=r2;
{u32 k=(31u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5331231u);r4=p;}
r1=LD(u32,4,(72u+r5),5331232u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(4u+r6),5331235u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r0=2155905153u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5331244u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5331244u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(68u+r5),5331248u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(0u+r6),5331251u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(7u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r7=r2;
{u32 k=(31u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=2155905153u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5331269u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5331269u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(7u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=r2;
{u32 k=(31u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=r7;
r0=(112u+r4);
{u32 t=4995968u,p=r4-4;ST(u32,4,p,5331294u,5331289u);r4=p;pc=t;goto out;}
L51595e:steps+=2;
{u32 x=LD(u8,1,(4u+r5),5331294u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5159b0;
L515964:steps+=5;
r6=LD(u32,4,(276u+r4),5331300u);
r1=LD(u32,4,(12u+r6),5331307u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=LD(u32,4,(0u+r5),5331312u);
if(zf)goto L515981;
L515975:steps+=5;
r0=LD(u32,4,(16u+r6),5331317u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L515986;
L515981:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5331334u,5331329u);r4=p;pc=t;goto out;}
L515986:steps+=11;
r1=LD(u32,4,(12u+r6),5331334u);
r2=(104u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5331341u);r4=p;}
r2=LD(u32,4,(0u+r1+(r5<<2)),5331342u);
r1=LD(u32,4,(28u+r4),5331345u);
r0=(196u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5331356u);r4=p;}
r0=LD(u32,4,(280u+r4),5331357u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5331364u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5331365u);r4=p;}
{u32 t=5330576u,p=r4-4;ST(u32,4,p,5331371u,5331366u);r4=p;pc=t;goto out;}
L5159ab:steps+=1;
goto L515cb8;
L5159b0:steps+=5;
r1=LD(u32,4,(24u+r4),5331376u);
r0=LD(u32,4,(320u+r1),5331380u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=LD(u32,4,(8u+r5),5331388u);
if(zf)goto L5159de;
L5159c1:steps+=10;
r1=LD(u32,4,(324u+r1),5331393u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5331406u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5331406u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5159e3;
L5159de:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5331427u,5331422u);r4=p;pc=t;goto out;}
L5159e3:steps+=8;
r7=LD(u32,4,(24u+r4),5331427u);
r3=(0u+r3+(r3<<2));
{u32 k=(4u)&31;if(k){u32 x=r3;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(LD(u32,4,(320u+r7),5331437u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=(68u+r4);
r2=(44u+r3);
r1=(192u+r4);
{u32 t=5311504u,p=r4-4;ST(u32,4,p,5331462u,5331457u);r4=p;pc=t;goto out;}
L515a06:steps+=7;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u8,1,(48u+r5),5331464u),y=(((r2>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(40u+r4),r2,5331467u);
ST(u32,4,(44u+r4),r2,5331471u);
ST(u32,4,(48u+r4),r2,5331475u);
ST(u32,4,(52u+r4),r2,5331479u);
if(zf)goto L515a3b;
L515a1d:steps+=9;
r1=LD(u32,4,(52u+r5),5331485u);
r2=LD(u32,4,(56u+r5),5331488u);
r0=LD(u32,4,(60u+r5),5331491u);
ST(u32,4,(40u+r4),r1,5331494u);
r1=LD(u32,4,(64u+r5),5331498u);
ST(u32,4,(44u+r4),r2,5331501u);
ST(u32,4,(48u+r4),r0,5331505u);
ST(u32,4,(52u+r4),r1,5331509u);
goto L515a5f;
L515a3b:steps+=3;
r1=r3;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 t=5223360u,p=r4-4;ST(u32,4,p,5331524u,5331519u);r4=p;pc=t;goto out;}
L515a44:steps+=2;
r5=LD(u32,4,(36u+r0),5331524u);
{u32 t=5223360u,p=r4-4;ST(u32,4,p,5331532u,5331527u);r4=p;pc=t;goto out;}
L515a4c:steps+=5;
r0=LD(u32,4,(40u+r0),5331532u);
ST(u32,4,(40u+r4),r2,5331535u);
ST(u32,4,(44u+r4),r6,5331539u);
ST(u32,4,(48u+r4),r5,5331543u);
ST(u32,4,(52u+r4),r0,5331547u);
L515a5f:steps+=4;
r5=LD(u32,4,(272u+r4),5331551u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5331558u);r4=p;}
r1=r5;
{u32 t=5137936u,p=r4-4;ST(u32,4,p,5331567u,5331562u);r4=p;pc=t;goto out;}
L515a6f:steps+=2;
r0=(104u+r4);
{u32 t=5137856u,p=r4-4;ST(u32,4,p,5331576u,5331571u);r4=p;pc=t;goto out;}
L515a78:steps+=3;
r2=LD(u32,4,(40u+r3),5331576u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5331579u);r4=p;}
{u32 t=5137904u,p=r4-4;ST(u32,4,p,5331585u,5331580u);r4=p;pc=t;goto out;}
L515a81:steps+=11;
SAVE_REGS;SAVE_FLAGS;*X->eip=5331585u;if(X->exec(X->cpu,6,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5331585u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5331587u;if(X->exec(X->cpu,3,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5331587u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5331589u;if(X->exec(X->cpu,3,67147518705732ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5331589u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5331593u;if(X->exec(X->cpu,27,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5331593u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5331595u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5331595u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5331597u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5331597u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(68u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
SAVE_REGS;SAVE_FLAGS;*X->eip=5331602u;if(X->exec(X->cpu,3,67147518705748ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5331602u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5331606u;if(X->exec(X->cpu,3,67147518705744ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5331606u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5331610u;if(X->exec(X->cpu,3,67147518705736ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5331610u;}LOAD_REGS;LOAD_FLAGS;
if(pf)goto L515af6;
L515aa0:steps+=6;
SAVE_REGS;SAVE_FLAGS;*X->eip=5331616u;if(X->exec(X->cpu,4,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5331616u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5331618u;if(X->exec(X->cpu,3,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5331618u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5331620u;if(X->exec(X->cpu,14,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5331620u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5331622u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5331622u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(68u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf)goto L515af4;
L515aad:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=5331629u;if(X->exec(X->cpu,14,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5331629u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5331631u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5331631u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(68u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf)goto L515af6;
L515ab6:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5331638u;if(X->exec(X->cpu,46,184683593728ull,1284195221504ull,0ull)){X->fault=3;*X->steps=steps;return 5331638u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5331640u;if(X->exec(X->cpu,14,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5331640u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5331642u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5331642u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(68u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf)goto L515af8;
L515ac1:steps+=13;
SAVE_REGS;SAVE_FLAGS;*X->eip=5331649u;if(X->exec(X->cpu,5,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5331649u;}LOAD_REGS;LOAD_FLAGS;
r0=(40u+r4);
SAVE_REGS;SAVE_FLAGS;*X->eip=5331655u;if(X->exec(X->cpu,5,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5331655u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5331657u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5331658u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5331658u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5331663u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5331663u;}LOAD_REGS;LOAD_FLAGS;
r1=r3;
SAVE_REGS;SAVE_FLAGS;*X->eip=5331667u;if(X->exec(X->cpu,3,67147518705764ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5331667u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5331671u;if(X->exec(X->cpu,5,67147518705668ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5331671u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5331675u;if(X->exec(X->cpu,3,67147518705752ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5331675u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5331679u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5331679u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,5331687u,5331682u);r4=p;pc=t;goto out;}
L515ae7:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5331687u);r4=p;}
r0=r5;
{u32 t=5143744u,p=r4-4;ST(u32,4,p,5331695u,5331690u);r4=p;pc=t;goto out;}
L515aef:steps+=1;
goto L515cb4;
L515af4:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=5331700u;if(X->exec(X->cpu,5,1559073128448ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5331700u;}LOAD_REGS;LOAD_FLAGS;
L515af6:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=5331702u;if(X->exec(X->cpu,5,1284195221504ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5331702u;}LOAD_REGS;LOAD_FLAGS;
L515af8:steps+=2;
{u32 x=LD(u32,4,(160u+r7),5331704u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L515bc7;
L515b05:steps+=6;
SAVE_REGS;SAVE_FLAGS;*X->eip=5331717u;if(X->exec(X->cpu,3,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5331717u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5331719u;if(X->exec(X->cpu,14,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5331719u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5331721u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5331721u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5331723u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5331723u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(68u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf)goto L515bc1;
L515b16:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=5331734u;if(X->exec(X->cpu,3,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5331734u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5331736u;if(X->exec(X->cpu,12,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5331736u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5331738u;if(X->exec(X->cpu,56,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5331738u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5331740u;if(X->exec(X->cpu,19,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5331740u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5331742u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5331742u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(68u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf)goto L515b4a;
L515b25:steps+=12;
SAVE_REGS;SAVE_FLAGS;*X->eip=5331749u;if(X->exec(X->cpu,3,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5331749u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5331751u;if(X->exec(X->cpu,3,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5331751u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5331753u;if(X->exec(X->cpu,3,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5331753u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5331755u;if(X->exec(X->cpu,51,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5331755u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5331757u;if(X->exec(X->cpu,17,184683593728ull,184683593728ull,0ull)){X->fault=3;*X->steps=steps;return 5331757u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5331759u;if(X->exec(X->cpu,29,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5331759u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5331761u;if(X->exec(X->cpu,22,70239902587536ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5331761u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5331767u;if(X->exec(X->cpu,13,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5331767u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5331769u;if(X->exec(X->cpu,14,70239902587992ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5331769u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5331775u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5331775u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(5u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!pf)goto L515bcb;
L515b4a:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=5331786u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5331786u;}LOAD_REGS;LOAD_FLAGS;
L515b4c:steps+=3;
r0=(120u+r4);
SAVE_REGS;SAVE_FLAGS;*X->eip=5331792u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5331792u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=5397088u,p=r4-4;ST(u32,4,p,5331799u,5331794u);r4=p;pc=t;goto out;}
L515b57:steps+=12;
SAVE_REGS;SAVE_FLAGS;*X->eip=5331799u;if(X->exec(X->cpu,7,67147518705712ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5331799u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5331803u;if(X->exec(X->cpu,3,70239902587720ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5331803u;}LOAD_REGS;LOAD_FLAGS;
r1=r0;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5331811u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5331812u;if(X->exec(X->cpu,45,459561500672ull,184683593728ull,0ull)){X->fault=3;*X->steps=steps;return 5331812u;}LOAD_REGS;LOAD_FLAGS;
r0=(232u+r4);
SAVE_REGS;SAVE_FLAGS;*X->eip=5331821u;if(X->exec(X->cpu,12,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5331821u;}LOAD_REGS;LOAD_FLAGS;
r2=(72u+r4);
SAVE_REGS;SAVE_FLAGS;*X->eip=5331827u;if(X->exec(X->cpu,5,67147518705796ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5331827u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5331834u;if(X->exec(X->cpu,42,67147518705720ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5331834u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5331838u;if(X->exec(X->cpu,5,67147518705808ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5331838u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=5397120u,p=r4-4;ST(u32,4,p,5331850u,5331845u);r4=p;pc=t;goto out;}
L515b8a:steps+=14;
SAVE_REGS;SAVE_FLAGS;*X->eip=5331850u;if(X->exec(X->cpu,4,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5331850u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5331855u;if(X->exec(X->cpu,20,67147518705668ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5331855u;}LOAD_REGS;LOAD_FLAGS;
r6=r0;
SAVE_REGS;SAVE_FLAGS;*X->eip=5331861u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5331861u;}LOAD_REGS;LOAD_FLAGS;
r2=(48u+r4);
r1=9u;
r7=(76u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5331877u);r4=p;}
r0=(80u+r4);
SAVE_REGS;SAVE_FLAGS;*X->eip=5331882u;if(X->exec(X->cpu,43,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 5331882u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5331884u);r4=p;}
r1=r3;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,5331892u,5331887u);r4=p;pc=t;goto out;}
L515bb4:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5331892u);r4=p;}
r0=r5;
{u32 t=5144304u,p=r4-4;ST(u32,4,p,5331900u,5331895u);r4=p;pc=t;goto out;}
L515bbc:steps+=1;
goto L515cb4;
L515bc1:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=5331905u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5331905u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5331907u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5331907u;}LOAD_REGS;LOAD_FLAGS;
{if(steps>=X->end){pc=5331788u;goto out_flags;}goto L515b4c;}
L515bc7:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5331911u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5331911u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5331913u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5331913u;}LOAD_REGS;LOAD_FLAGS;
L515bcb:steps+=1;
{u32 t=7032794u,p=r4-4;ST(u32,4,p,5331920u,5331915u);r4=p;pc=t;goto out;}
L515bd0:steps+=8;
SAVE_REGS;SAVE_FLAGS;*X->eip=5331920u;if(X->exec(X->cpu,5,67147518705700ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5331920u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5331924u;if(X->exec(X->cpu,3,67147518705700ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5331924u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5331928u;if(X->exec(X->cpu,5,67147518705700ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5331928u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5331932u;if(X->exec(X->cpu,3,67147518705700ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5331932u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5331936u;if(X->exec(X->cpu,56,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5331936u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5331938u;if(X->exec(X->cpu,5,67147518705696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5331938u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5331942u;if(X->exec(X->cpu,3,67147518705696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5331942u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7033184u,p=r4-4;ST(u32,4,p,5331951u,5331946u);r4=p;pc=t;goto out;}
L515bef:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=5331951u;if(X->exec(X->cpu,5,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5331951u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5331955u;if(X->exec(X->cpu,3,67147518705696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5331955u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7033488u,p=r4-4;ST(u32,4,p,5331964u,5331959u);r4=p;pc=t;goto out;}
L515bfc:steps+=6;
SAVE_REGS;SAVE_FLAGS;*X->eip=5331964u;if(X->exec(X->cpu,5,67147518705696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5331964u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5331968u;if(X->exec(X->cpu,3,67147518705700ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5331968u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r3;
SAVE_REGS;SAVE_FLAGS;*X->eip=5331977u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5331977u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,5331985u,5331980u);r4=p;pc=t;goto out;}
L515c11:steps+=9;
SAVE_REGS;SAVE_FLAGS;*X->eip=5331985u;if(X->exec(X->cpu,7,66048007077924ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5331985u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5331988u;if(X->exec(X->cpu,3,67147518705692ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5331988u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5331992u;if(X->exec(X->cpu,3,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5331992u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5331994u;if(X->exec(X->cpu,51,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5331994u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5331996u;if(X->exec(X->cpu,3,70239902587720ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5331996u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5332002u;if(X->exec(X->cpu,68,734439407616ull,184683593728ull,0ull)){X->fault=3;*X->steps=steps;return 5332002u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5332004u;if(X->exec(X->cpu,3,67147518705760ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5332004u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5332008u;if(X->exec(X->cpu,61,1009317314560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5332008u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,5332015u,5332010u);r4=p;pc=t;goto out;}
L515c2f:steps+=11;
SAVE_REGS;SAVE_FLAGS;*X->eip=5332015u;if(X->exec(X->cpu,7,66048007077928ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5332015u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5332018u;if(X->exec(X->cpu,3,67147518705704ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5332018u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5332022u;if(X->exec(X->cpu,3,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5332022u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5332024u;if(X->exec(X->cpu,51,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5332024u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5332026u;if(X->exec(X->cpu,12,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5332026u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5332028u;if(X->exec(X->cpu,17,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5332028u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5332030u;if(X->exec(X->cpu,72,1284195221504ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5332030u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5332032u;if(X->exec(X->cpu,59,184683593728ull,1009317314560ull,0ull)){X->fault=3;*X->steps=steps;return 5332032u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5332034u;if(X->exec(X->cpu,5,67147518705692ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5332034u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5332038u;if(X->exec(X->cpu,3,67147518705692ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5332038u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,5332047u,5332042u);r4=p;pc=t;goto out;}
L515c4f:steps+=8;
SAVE_REGS;SAVE_FLAGS;*X->eip=5332047u;if(X->exec(X->cpu,7,66048007077928ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5332047u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5332050u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5332051u;if(X->exec(X->cpu,17,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5332051u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5332053u;if(X->exec(X->cpu,18,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5332053u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5332055u;if(X->exec(X->cpu,5,67147518705696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5332055u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5332059u;if(X->exec(X->cpu,3,67147518705696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5332059u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5332063u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5332063u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,5332071u,5332066u);r4=p;pc=t;goto out;}
L515c67:steps+=6;
SAVE_REGS;SAVE_FLAGS;*X->eip=5332071u;if(X->exec(X->cpu,7,66048007077924ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5332071u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5332074u;if(X->exec(X->cpu,65,1009317314560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5332074u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5332076u;if(X->exec(X->cpu,68,734439407616ull,184683593728ull,0ull)){X->fault=3;*X->steps=steps;return 5332076u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5332078u;if(X->exec(X->cpu,3,67147518705752ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5332078u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5332082u;if(X->exec(X->cpu,61,1009317314560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5332082u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,5332089u,5332084u);r4=p;pc=t;goto out;}
L515c79:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=5332089u;if(X->exec(X->cpu,7,66048007077928ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5332089u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5332092u;if(X->exec(X->cpu,51,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5332092u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5332094u;if(X->exec(X->cpu,45,459561500672ull,184683593728ull,0ull)){X->fault=3;*X->steps=steps;return 5332094u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5332096u;if(X->exec(X->cpu,28,184683593728ull,734439407616ull,0ull)){X->fault=3;*X->steps=steps;return 5332096u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5332098u;if(X->exec(X->cpu,47,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5332098u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5332100u;if(X->exec(X->cpu,5,67147518705696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5332100u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,5332109u,5332104u);r4=p;pc=t;goto out;}
L515c8d:steps+=8;
SAVE_REGS;SAVE_FLAGS;*X->eip=5332109u;if(X->exec(X->cpu,7,66048007077924ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5332109u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5332112u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5332113u;if(X->exec(X->cpu,16,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5332113u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5332115u;if(X->exec(X->cpu,40,67147518705700ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5332115u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5332119u;if(X->exec(X->cpu,5,67147518705700ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5332119u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5332123u;if(X->exec(X->cpu,3,67147518705700ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5332123u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5332127u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5332127u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,5332135u,5332130u);r4=p;pc=t;goto out;}
L515ca7:steps+=4;
r1=(56u+r4);
r2=r0;
r6=r5;
{u32 t=5143840u,p=r4-4;ST(u32,4,p,5332148u,5332143u);r4=p;pc=t;goto out;}
L515cb4:steps+=1;
r3=LD(u32,4,(28u+r4),5332148u);
L515cb8:steps+=6;
r6=LD(u32,4,(60u+r4),5332152u);
r1=LD(u32,4,(64u+r4),5332156u);
{u32 x=LD(u32,4,(56u+r4),5332160u),y=(84u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(56u+r4),z,5332160u);}
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(60u+r4),r6,5332168u);
{u32 t=5333232u,p=r4-4;ST(u32,4,p,5332177u,5332172u);r4=p;pc=t;goto out;}
L515cd1:steps+=2;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=5330800u;goto out_flags;}goto L515770;}
L515cd9:steps+=3;
r1=LD(u32,4,(272u+r4),5332185u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5332192u);r4=p;}
{u32 t=5137936u,p=r4-4;ST(u32,4,p,5332199u,5332194u);r4=p;pc=t;goto out;}
L515ce7:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5332199u);r4=p;}
{u32 t=5137904u,p=r4-4;ST(u32,4,p,5332206u,5332201u);r4=p;pc=t;goto out;}
L515cee:steps+=6;
{u32 x=LD(u32,4,r4,5332206u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5332207u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5332208u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5332209u);r4+=4;r3=x;}
{u32 x=r4,y=(252u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5332216u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f515d00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5332224u:goto L515d00;
case 5332239u:goto L515d0f;
case 5332248u:goto L515d18;
case 5332273u:goto L515d31;
case 5332279u:goto L515d37;
case 5332304u:goto L515d50;
default:goto out_flags;}
L515d00:steps+=5;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5332224u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(164u+r1),5332230u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L515d50;
L515d0f:steps+=2;
{u32 x=LD(u8,1,(357u+r1),5332239u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L515d37;
L515d18:steps+=8;
r2=LD(u32,4,(332u+r1),5332248u);
r0=(340u+r1);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5332260u);r4=p;}
r0=LD(u32,4,(8u+r5),5332261u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5332264u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5332266u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5332267u);r4=p;}
{u32 t=5328768u,p=r4-4;ST(u32,4,p,5332273u,5332268u);r4=p;pc=t;goto out;}
L515d31:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,5332275u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5332276u);r4+=8;goto out;}
L515d37:steps+=8;
r0=LD(u32,4,(332u+r1),5332279u);
r2=(340u+r1);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5332291u);r4=p;}
r2=LD(u32,4,(8u+r5),5332292u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5332295u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5332297u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5332298u);r4=p;}
{u32 t=5330576u,p=r4-4;ST(u32,4,p,5332304u,5332299u);r4=p;pc=t;goto out;}
L515d50:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,5332306u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5332307u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f515d60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5332320u:goto L515d60;
case 5332329u:goto L515d69;
case 5332334u:goto L515d6e;
case 5332348u:goto L515d7c;
case 5332361u:goto L515d89;
default:goto out_flags;}
L515d60:steps+=2;
{u32 x=LD(u8,1,(164u+r1),5332320u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L515d89;
L515d69:steps+=1;
{u32 t=5264032u,p=r4-4;ST(u32,4,p,5332334u,5332329u);r4=p;pc=t;goto out;}
L515d6e:steps+=3;
r0=LD(u32,4,(7893224u),5332334u);
{u32 x=LD(u8,1,(1464u+r0),5332339u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L515d89;
L515d7c:steps+=6;
r2=LD(u32,4,(0u+r1),5332348u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5332350u;if(X->exec(X->cpu,6,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5332350u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(96u+r2),5332352u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5332355u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5332356u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5332356u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=r0,p=r4-4;ST(u32,4,p,5332361u,5332359u);r4=p;pc=t;goto out;}
L515d89:steps+=1;
{pc=LD(u32,4,r4,5332361u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f515d90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5332368u:goto L515d90;
case 5332431u:goto L515dcf;
case 5332432u:goto L515dd0;
case 5332437u:goto L515dd5;
case 5332470u:goto L515df6;
default:goto out_flags;}
L515d90:steps+=17;
r0=LD(u32,4,(7893360u),5332368u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5332373u;if(X->exec(X->cpu,7,66048007078996ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5332373u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5332379u);r4=p;}
r6=r1;
SAVE_REGS;SAVE_FLAGS;*X->eip=5332382u;if(X->exec(X->cpu,17,67147518705672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5332382u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5332386u;if(X->exec(X->cpu,7,67697274519792ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5332386u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5332392u;if(X->exec(X->cpu,9,70239902587824ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5332392u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5332398u;if(X->exec(X->cpu,54,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5332398u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5332400u;if(X->exec(X->cpu,8,67697274519788ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5332400u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5332406u;if(X->exec(X->cpu,5,67147518705672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5332406u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5332410u;if(X->exec(X->cpu,3,67147518705672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5332410u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5332414u;if(X->exec(X->cpu,20,67697274519788ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5332414u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5332420u;if(X->exec(X->cpu,6,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5332420u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5332422u;if(X->exec(X->cpu,19,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5332422u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5332424u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5332424u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf)goto L515df6;
L515dcf:steps+=1;

L515dd0:steps+=1;
{u32 t=5328720u,p=r4-4;ST(u32,4,p,5332437u,5332432u);r4=p;pc=t;goto out;}
L515dd5:steps+=8;
SAVE_REGS;SAVE_FLAGS;*X->eip=5332437u;if(X->exec(X->cpu,3,67697274519788ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5332437u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5332443u;if(X->exec(X->cpu,22,70239902587536ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5332443u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5332449u;if(X->exec(X->cpu,5,67697274519788ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5332449u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5332455u;if(X->exec(X->cpu,6,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5332455u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5332457u;if(X->exec(X->cpu,14,67697274519788ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5332457u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5332463u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5332463u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!pf){if(steps>=X->end){pc=5332432u;goto out_flags;}goto L515dd0;}
L515df6:steps+=2;
{u32 x=LD(u32,4,r4,5332470u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5332471u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f515e00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5332480u:goto L515e00;
default:goto out_flags;}
L515e00:steps+=3;
r1=LD(u32,4,(336u+r0),5332480u);
r1=LD(u32,4,(0u+r1),5332486u);
{pc=5311728u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f515e10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5332496u:goto L515e10;
case 5332513u:goto L515e21;
case 5332524u:goto L515e2c;
case 5332540u:goto L515e3c;
case 5332545u:goto L515e41;
case 5332553u:goto L515e49;
case 5332558u:goto L515e4e;
default:goto out_flags;}
L515e10:steps+=8;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5332496u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5332497u);r4=p;}
r7=LD(u32,4,(20u+r4),5332498u);
r1=LD(u32,4,(4u+r7),5332502u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5332505u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5332506u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5332507u);r4=p;}
{u32 t=5630848u,p=r4-4;ST(u32,4,p,5332513u,5332508u);r4=p;pc=t;goto out;}
L515e21:steps+=3;
r1=LD(u32,4,(12u+r4),5332513u);
r6=r0;
{u32 t=5339840u,p=r4-4;ST(u32,4,p,5332524u,5332519u);r4=p;pc=t;goto out;}
L515e2c:steps+=6;
ST(u32,4,(4u+r7),r6,5332524u);
r2=LD(u32,4,(4u+r6),5332527u);
ST(u32,4,(0u+r2),r6,5332530u);
r6=LD(u32,4,(16u+r4),5332532u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L515e41;
L515e3c:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5332545u,5332540u);r4=p;pc=t;goto out;}
L515e41:steps+=3;
r7=LD(u32,4,(4u+r7),5332545u);
{u32 x=r7,y=(LD(u32,4,(4u+r6),5332548u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L515e4e;
L515e49:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5332558u,5332553u);r4=p;pc=t;goto out;}
L515e4e:steps+=6;
ST(u32,4,(4u+r3),r7,5332558u);
{u32 x=LD(u32,4,r4,5332561u);r4+=4;r7=x;}
ST(u32,4,(0u+r3),r6,5332562u);
r0=r3;
{u32 x=LD(u32,4,r4,5332566u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5332567u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f515e60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5332576u:goto L515e60;
case 5332587u:goto L515e6b;
case 5332591u:goto L515e6f;
case 5332599u:goto L515e77;
case 5332603u:goto L515e7b;
case 5332615u:goto L515e87;
case 5332647u:goto L515ea7;
case 5332661u:goto L515eb5;
case 5332668u:goto L515ebc;
case 5332673u:goto L515ec1;
case 5332688u:goto L515ed0;
default:goto out_flags;}
L515e60:steps+=5;
r1=LD(u32,4,(4u+r6),5332576u);
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5332584u);r4=p;}
if(!zf)goto L515e6f;
L515e6b:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
goto L515e77;
L515e6f:steps+=3;
r2=LD(u32,4,(8u+r6),5332591u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
L515e77:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L515eb5;
L515e7b:steps+=5;
r0=LD(u32,4,(12u+r6),5332603u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(3u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L515eb5;
L515e87:steps+=10;
r7=LD(u32,4,(8u+r6),5332615u);
ST(u8,1,(8u+r4),0u,5332618u);
r0=LD(u32,4,(8u+r4),5332623u);
r1=LD(u32,4,(8u+r4),5332627u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5332631u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5332632u);r4=p;}
r2=r3;
r1=1u;
r0=r7;
{u32 t=4766768u,p=r4-4;ST(u32,4,p,5332647u,5332642u);r4=p;pc=t;goto out;}
L515ea7:steps+=6;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(8u+r6),r7,5332653u);
{u32 x=LD(u32,4,r4,5332656u);r4+=4;r7=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5332660u);r4+=4;goto out;}
L515eb5:steps+=3;
r7=LD(u32,4,(8u+r6),5332661u);
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L515ec1;
L515ebc:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5332673u,5332668u);r4=p;pc=t;goto out;}
L515ec1:steps+=7;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5332673u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5332674u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5332675u);r4=p;}
r2=(20u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5332680u);r4=p;}
r0=r6;
{u32 t=5335664u,p=r4-4;ST(u32,4,p,5332688u,5332683u);r4=p;pc=t;goto out;}
L515ed0:steps+=3;
{u32 x=LD(u32,4,r4,5332688u);r4+=4;r7=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5332692u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f515ee0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5332704u:goto L515ee0;
case 5332722u:goto L515ef2;
case 5332726u:goto L515ef6;
case 5332742u:goto L515f06;
case 5332744u:goto L515f08;
case 5332756u:goto L515f14;
case 5332758u:goto L515f16;
case 5332772u:goto L515f24;
case 5332774u:goto L515f26;
default:goto out_flags;}
L515ee0:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5332704u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5332705u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5332706u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5332707u);r4=p;}
r6=r1;
r1=LD(u32,4,(0u+r7),5332710u);
r2=LD(u32,4,(0u+r6),5332712u);
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r1,5332716u);
if((sf^of))goto L515ef6;
L515ef2:steps+=1;
ST(u32,4,(12u+r4),r2,5332722u);
L515ef6:steps+=7;
r3=LD(u32,4,(8u+r6),5332726u);
{u32 x=r2,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r3=LD(u32,4,(8u+r7),5332731u);
{u32 x=r1,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=r1;
if(!((sf^of)|zf))goto L515f08;
L515f06:steps+=1;
r3=r2;
L515f08:steps+=5;
r2=LD(u32,4,(4u+r7),5332744u);
r1=LD(u32,4,(4u+r6),5332747u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=r2;
if((sf^of))goto L515f16;
L515f14:steps+=1;
r5=r1;
L515f16:steps+=6;
r6=LD(u32,4,(12u+r6),5332758u);
{u32 x=r1,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=LD(u32,4,(12u+r7),5332763u);
{u32 x=r2,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L515f26;
L515f24:steps+=1;
r1=r2;
L515f26:steps+=12;
r2=LD(u32,4,(12u+r4),5332774u);
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,r4,5332780u);r4+=4;r6=x;}
{u32 x=r1,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(4u+r0),r5,5332783u);
{u32 x=LD(u32,4,r4,5332786u);r4+=4;r5=x;}
ST(u32,4,(8u+r0),r3,5332787u);
ST(u32,4,(0u+r0),r2,5332790u);
ST(u32,4,(12u+r0),r1,5332792u);
{u32 x=LD(u32,4,r4,5332795u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,5332796u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5332797u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f515f40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5332800u:goto L515f40;
case 5332818u:goto L515f52;
case 5332825u:goto L515f59;
case 5332837u:goto L515f65;
case 5332842u:goto L515f6a;
case 5332851u:goto L515f73;
case 5332858u:goto L515f7a;
case 5332862u:goto L515f7e;
case 5332870u:goto L515f86;
case 5332874u:goto L515f8a;
case 5332881u:goto L515f91;
case 5332888u:goto L515f98;
case 5332908u:goto L515fac;
case 5332934u:goto L515fc6;
case 5332940u:goto L515fcc;
case 5332944u:goto L515fd0;
case 5332952u:goto L515fd8;
case 5332956u:goto L515fdc;
case 5332960u:goto L515fe0;
case 5332964u:goto L515fe4;
case 5332972u:goto L515fec;
case 5332986u:goto L515ffa;
case 5332999u:goto L516007;
case 5333011u:goto L516013;
case 5333015u:goto L516017;
case 5333021u:goto L51601d;
case 5333024u:goto L516020;
case 5333031u:goto L516027;
case 5333035u:goto L51602b;
case 5333043u:goto L516033;
case 5333056u:goto L516040;
case 5333061u:goto L516045;
case 5333065u:goto L516049;
case 5333081u:goto L516059;
case 5333084u:goto L51605c;
case 5333086u:goto L51605e;
default:goto out_flags;}
L515f40:steps+=8;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5332800u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5332801u);r4=p;}
r5=LD(u32,4,(12u+r4),5332802u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5332806u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5332807u);r4=p;}
r7=r0;
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L51605e;
L515f52:steps+=3;
r3=LD(u32,4,(4u+r5),5332818u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L515f65;
L515f59:steps+=5;
r6=LD(u32,4,(8u+r5),5332825u);
r1=r6;
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(4u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
if(!zf)goto L515f73;
L515f65:steps+=1;
{u32 t=5333168u,p=r4-4;ST(u32,4,p,5332842u,5332837u);r4=p;pc=t;goto out;}
L515f6a:steps+=6;
r0=r7;
{u32 x=LD(u32,4,r4,5332844u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5332845u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5332846u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5332847u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5332848u);r4+=8;goto out;}
L515f73:steps+=3;
r2=LD(u32,4,(4u+r7),5332851u);
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L515f7e;
L515f7a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L515f86;
L515f7e:steps+=3;
r0=LD(u32,4,(8u+r7),5332862u);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(4u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
L515f86:steps+=2;
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L515fc6;
L515f8a:steps+=2;
r1=r3;
{u32 t=5350864u,p=r4-4;ST(u32,4,p,5332881u,5332876u);r4=p;pc=t;goto out;}
L515f91:steps+=3;
r1=LD(u32,4,(4u+r5),5332881u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L515fac;
L515f98:steps+=10;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(4u+r7),5332893u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r7),r0,5332896u);
r0=r7;
{u32 x=LD(u32,4,r4,5332901u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5332902u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5332903u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5332904u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5332905u);r4+=8;goto out;}
L515fac:steps+=12;
r0=LD(u32,4,(8u+r5),5332908u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(4u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(4u+r7),5332919u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r7),r0,5332922u);
r0=r7;
{u32 x=LD(u32,4,r4,5332927u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5332928u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5332929u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5332930u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5332931u);r4+=8;goto out;}
L515fc6:steps+=3;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L515fd0;
L515fcc:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L515fd8;
L515fd0:steps+=3;
r0=LD(u32,4,(12u+r7),5332944u);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(4u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
L515fd8:steps+=2;
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L516013;
L515fdc:steps+=2;
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L515fe4;
L515fe0:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L515fec;
L515fe4:steps+=3;
r0=LD(u32,4,(8u+r7),5332964u);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(4u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
L515fec:steps+=5;
r1=r3;
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=r0;
{u32 t=5350864u,p=r4-4;ST(u32,4,p,5332986u,5332981u);r4=p;pc=t;goto out;}
L515ffa:steps+=5;
r0=LD(u32,4,(8u+r7),5332986u);
r2=LD(u32,4,(8u+r5),5332989u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5332992u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5332993u);r4=p;}
{u32 t=4927136u,p=r4-4;ST(u32,4,p,5332999u,5332994u);r4=p;pc=t;goto out;}
L516007:steps+=7;
ST(u32,4,(8u+r7),r0,5332999u);
r0=r7;
{u32 x=LD(u32,4,r4,5333004u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5333005u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5333006u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5333007u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5333008u);r4+=8;goto out;}
L516013:steps+=2;
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L516020;
L516017:steps+=2;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5333015u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5333021u,5333016u);r4=p;pc=t;goto out;}
L51601d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L516020:steps+=3;
r1=LD(u32,4,(4u+r5),5333024u);
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L51602b;
L516027:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L516033;
L51602b:steps+=3;
r0=LD(u32,4,(8u+r5),5333035u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(4u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
L516033:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4u+r7),r6,5333045u);
ST(u32,4,(8u+r7),r6,5333048u);
ST(u32,4,(12u+r7),r6,5333051u);
if(zf)goto L51605c;
L516040:steps+=1;
{u32 t=5336096u,p=r4-4;ST(u32,4,p,5333061u,5333056u);r4=p;pc=t;goto out;}
L516045:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L51605c;
L516049:steps+=6;
r1=LD(u32,4,(4u+r7),5333065u);
r2=LD(u32,4,(4u+r5),5333068u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5333071u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5333072u);r4=p;}
r2=LD(u32,4,(8u+r5),5333073u);
{u32 t=4927136u,p=r4-4;ST(u32,4,p,5333081u,5333076u);r4=p;pc=t;goto out;}
L516059:steps+=1;
ST(u32,4,(8u+r7),r0,5333081u);
L51605c:steps+=1;
r0=r7;
L51605e:steps+=5;
{u32 x=LD(u32,4,r4,5333086u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5333087u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5333088u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5333089u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5333090u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f516070(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5333104u:goto L516070;
case 5333121u:goto L516081;
case 5333159u:goto L5160a7;
default:goto out_flags;}
L516070:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5333104u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=(0u+r4);
{u32 t=4995840u,p=r4-4;ST(u32,4,p,5333121u,5333116u);r4=p;pc=t;goto out;}
L516081:steps+=13;
r2=LD(u32,4,(0u+r0),5333121u);
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(0u+r1),r2,5333128u);
r2=LD(u32,4,(4u+r0),5333130u);
ST(u32,4,(4u+r1),r2,5333133u);
r2=LD(u32,4,(8u+r0),5333136u);
r0=LD(u32,4,(12u+r0),5333139u);
ST(u32,4,(8u+r1),r2,5333142u);
ST(u32,4,(12u+r1),r0,5333145u);
r0=LD(u32,4,(12u+r5),5333148u);
r1=LD(u32,4,(8u+r5),5333151u);
{u32 t=5335840u,p=r4-4;ST(u32,4,p,5333159u,5333154u);r4=p;pc=t;goto out;}
L5160a7:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,5333161u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5333162u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5160b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5333168u:goto L5160b0;
case 5333184u:goto L5160c0;
case 5333189u:goto L5160c5;
case 5333197u:goto L5160cd;
case 5333202u:goto L5160d2;
case 5333206u:goto L5160d6;
case 5333218u:goto L5160e2;
case 5333221u:goto L5160e5;
default:goto out_flags;}
L5160b0:steps+=8;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5333168u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5333174u);r4=p;}
r3=LD(u32,4,(8u+r7),5333175u);
{u32 x=LD(u32,4,(4u+r7),5333178u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5333181u);r4=p;}
if((cf|zf))goto L5160c5;
L5160c0:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5333189u,5333184u);r4=p;pc=t;goto out;}
L5160c5:steps+=3;
r6=LD(u32,4,(4u+r7),5333189u);
{u32 x=r6,y=(LD(u32,4,(8u+r7),5333192u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5160d2;
L5160cd:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5333202u,5333197u);r4=p;pc=t;goto out;}
L5160d2:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5160e5;
L5160d6:steps+=4;
r2=r6;
r6=LD(u32,4,(8u+r7),5333208u);
r1=r3;
{u32 t=5350864u,p=r4-4;ST(u32,4,p,5333218u,5333213u);r4=p;pc=t;goto out;}
L5160e2:steps+=1;
ST(u32,4,(8u+r7),r0,5333218u);
L5160e5:steps+=5;
{u32 x=LD(u32,4,r4,5333221u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5333222u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5333225u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5333226u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5160f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5333232u:goto L5160f0;
case 5333239u:goto L5160f7;
case 5333240u:goto L5160f8;
default:goto out_flags;}
L5160f0:steps+=3;
r0=LD(u32,4,(4u+r1),5333232u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5160f8;
L5160f7:steps+=1;
{pc=LD(u32,4,r4,5333239u);r4+=4;goto out;}
L5160f8:steps+=9;
r1=LD(u32,4,(8u+r1),5333240u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=818089009u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5333250u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5333250u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5333262u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f516110(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5333264u:goto L516110;
case 5333348u:goto L516164;
case 5333376u:goto L516180;
case 5333382u:goto L516186;
default:goto out_flags;}
L516110:steps+=24;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5333264u);r4=p;}
{u32 x=7133576u,p=r4-4;ST(u32,4,p,x,5333266u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5333271u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5333277u);r4=p;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),5333281u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5333288u);r4=p;}
r0=(12u+r4);
ST(u32,4,(0u+X->fs),r0,5333293u);
{u32 x=r4,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r4;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(44u+r4),r4,5333306u);
ST(u32,4,(4u+r0),r1,5333310u);
ST(u32,4,(8u+r0),r1,5333313u);
ST(u32,4,(12u+r0),r1,5333316u);
ST(u32,4,(24u+r0),r1,5333319u);
ST(u32,4,(28u+r0),r1,5333322u);
ST(u32,4,(32u+r0),r1,5333325u);
ST(u8,1,(16u+r0),((r1>>0)&255u),5333328u);
r1=LD(u32,4,(64u+r4),5333331u);
ST(u32,4,(56u+r4),4294967295u,5333335u);
{u32 t=5336928u,p=r4-4;ST(u32,4,p,5333348u,5333343u);r4=p;pc=t;goto out;}
L516164:steps+=5;
r1=LD(u32,4,(12u+r4),5333348u);
ST(u32,4,(0u+X->fs),r1,5333352u);
{u32 x=LD(u32,4,r4,5333359u);r4+=4;r1=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5333363u);r4+=8;goto out;}
L516180:steps+=2;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5333376u);r4=p;}
{u32 t=5338336u,p=r4-4;ST(u32,4,p,5333382u,5333377u);r4=p;pc=t;goto out;}
L516186:steps+=2;
{u32 x=LD(u32,4,r4,5333382u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5333383u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f516190(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5333392u:goto L516190;
case 5333399u:goto L516197;
case 5333400u:goto L516198;
default:goto out_flags;}
L516190:steps+=3;
r0=LD(u32,4,(4u+r1),5333392u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L516198;
L516197:steps+=1;
{pc=LD(u32,4,r4,5333399u);r4+=4;goto out;}
L516198:steps+=9;
r1=LD(u32,4,(8u+r1),5333400u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=780903145u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5333410u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5333410u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5333422u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5161b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5333424u:goto L5161b0;
case 5333431u:goto L5161b7;
case 5333457u:goto L5161d1;
case 5333462u:goto L5161d6;
default:goto out_flags;}
L5161b0:steps+=3;
r0=LD(u32,4,(4u+r6),5333424u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5161d1;
L5161b7:steps+=10;
r1=LD(u32,4,(8u+r6),5333431u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=780903145u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5333441u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5333441u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5161d6;
L5161d1:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5333462u,5333457u);r4=p;pc=t;goto out;}
L5161d6:steps+=4;
r0=r7;
{i64 p=(i64)(i32)(r0)*(i64)(i32)(44u);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(LD(u32,4,(4u+r6),5333467u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5333470u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5161e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5333472u:goto L5161e0;
case 5333485u:goto L5161ed;
case 5333490u:goto L5161f2;
case 5333498u:goto L5161fa;
case 5333503u:goto L5161ff;
case 5333518u:goto L51620e;
case 5333536u:goto L516220;
case 5333542u:goto L516226;
case 5333551u:goto L51622f;
default:goto out_flags;}
L5161e0:steps+=6;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5333475u);r4=p;}
r3=LD(u32,4,(8u+r6),5333476u);
{u32 x=LD(u32,4,(4u+r6),5333479u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5333482u);r4=p;}
if((cf|zf))goto L5161f2;
L5161ed:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5333490u,5333485u);r4=p;pc=t;goto out;}
L5161f2:steps+=3;
r7=LD(u32,4,(4u+r6),5333490u);
{u32 x=r7,y=(LD(u32,4,(8u+r6),5333493u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5161ff;
L5161fa:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5333503u,5333498u);r4=p;pc=t;goto out;}
L5161ff:steps+=8;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5333503u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5333504u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5333505u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5333506u);r4=p;}
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5333511u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5333512u);r4=p;}
{u32 t=5338224u,p=r4-4;ST(u32,4,p,5333518u,5333513u);r4=p;pc=t;goto out;}
L51620e:steps+=4;
{u32 x=LD(u32,4,r4,5333518u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5333519u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5333523u);r4+=4;goto out;}
L516220:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5333536u);r4=p;}
{u32 t=5333568u,p=r4-4;ST(u32,4,p,5333542u,5333537u);r4=p;pc=t;goto out;}
L516226:steps+=3;
r0=LD(u32,4,(4u+r6),5333542u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5333545u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5333551u,5333546u);r4=p;pc=t;goto out;}
L51622f:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(4u+r6),0u,5333554u);
{pc=LD(u32,4,r4,5333561u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f516240(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5333568u:goto L516240;
case 5333598u:goto L51625e;
case 5333600u:goto L516260;
case 5333608u:goto L516268;
case 5333617u:goto L516271;
case 5333620u:goto L516274;
case 5333639u:goto L516287;
case 5333648u:goto L516290;
case 5333651u:goto L516293;
case 5333670u:goto L5162a6;
case 5333680u:goto L5162b0;
case 5333681u:goto L5162b1;
case 5333696u:goto L5162c0;
case 5333704u:goto L5162c8;
case 5333717u:goto L5162d5;
case 5333726u:goto L5162de;
case 5333729u:goto L5162e1;
default:goto out_flags;}
L516240:steps+=13;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5333568u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5333569u);r4=p;}
r5=LD(u32,4,(12u+r4),5333570u);
r0=LD(u32,4,(4u+r5),5333574u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5333577u);r4=p;}
r6=LD(u32,4,(0u+r0),5333578u);
ST(u32,4,(0u+r0),r0,5333580u);
r0=LD(u32,4,(4u+r5),5333582u);
ST(u32,4,(4u+r0),r0,5333585u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(LD(u32,4,(4u+r5),5333590u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8u+r5),r3,5333593u);
if(zf)goto L5162b1;
L51625e:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5333598u);r4=p;}

L516260:steps+=3;
{u32 x=LD(u32,4,(60u+r6),5333600u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(0u+r6),5333604u);
if(cf)goto L516274;
L516268:steps+=3;
r0=LD(u32,4,(40u+r6),5333608u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5333611u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5333617u,5333612u);r4=p;pc=t;goto out;}
L516271:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L516274:steps+=5;
ST(u32,4,(60u+r6),15u,5333620u);
ST(u32,4,(56u+r6),r3,5333627u);
ST(u8,1,(40u+r6),((r3>>0)&255u),5333630u);
{u32 x=LD(u32,4,(32u+r6),5333633u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L516293;
L516287:steps+=3;
r1=LD(u32,4,(12u+r6),5333639u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5333642u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5333648u,5333643u);r4=p;pc=t;goto out;}
L516290:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L516293:steps+=5;
ST(u32,4,(32u+r6),15u,5333651u);
ST(u32,4,(28u+r6),r3,5333658u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5333661u);r4=p;}
ST(u8,1,(12u+r6),((r3>>0)&255u),5333662u);
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5333670u,5333665u);r4=p;pc=t;goto out;}
L5162a6:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(LD(u32,4,(4u+r5),5333673u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r7;
if(!zf){if(steps>=X->end){pc=5333600u;goto out_flags;}goto L516260;}
L5162b0:steps+=1;
{u32 x=LD(u32,4,r4,5333680u);r4+=4;r7=x;}
L5162b1:steps+=4;
{u32 x=LD(u32,4,r4,5333681u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5333682u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5333683u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5333684u);r4+=8;goto out;}
L5162c0:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5333696u);r4=p;}
r0=LD(u32,4,(4u+r6),5333697u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5162e1;
L5162c8:steps+=5;
r1=LD(u32,4,(0u+r4),5333704u);
r2=LD(u32,4,(8u+r6),5333707u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5333710u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5333711u);r4=p;}
{u32 t=5351952u,p=r4-4;ST(u32,4,p,5333717u,5333712u);r4=p;pc=t;goto out;}
L5162d5:steps+=3;
r0=LD(u32,4,(4u+r6),5333717u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5333720u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5333726u,5333721u);r4=p;pc=t;goto out;}
L5162de:steps+=1;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5162e1:steps+=5;
ST(u32,4,(4u+r6),0u,5333729u);
ST(u32,4,(8u+r6),0u,5333736u);
ST(u32,4,(12u+r6),0u,5333743u);
{u32 x=LD(u32,4,r4,5333750u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5333751u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f516300(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5333760u:goto L516300;
case 5333781u:goto L516315;
case 5333788u:goto L51631c;
case 5333814u:goto L516336;
case 5333821u:goto L51633d;
case 5333831u:goto L516347;
case 5333838u:goto L51634e;
case 5333842u:goto L516352;
case 5333864u:goto L516368;
case 5333868u:goto L51636c;
case 5333875u:goto L516373;
case 5333889u:goto L516381;
case 5333903u:goto L51638f;
case 5333925u:goto L5163a5;
case 5333969u:goto L5163d1;
case 5333973u:goto L5163d5;
case 5333977u:goto L5163d9;
case 5333999u:goto L5163ef;
case 5334003u:goto L5163f3;
case 5334010u:goto L5163fa;
case 5334025u:goto L516409;
case 5334042u:goto L51641a;
case 5334055u:goto L516427;
case 5334059u:goto L51642b;
case 5334068u:goto L516434;
case 5334077u:goto L51643d;
case 5334080u:goto L516440;
case 5334089u:goto L516449;
case 5334104u:goto L516458;
case 5334113u:goto L516461;
case 5334117u:goto L516465;
case 5334137u:goto L516479;
case 5334140u:goto L51647c;
default:goto out_flags;}
L516300:steps+=9;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5333760u);r4=p;}
r0=LD(u32,4,(12u+r4),5333761u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5333765u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5333766u);r4=p;}
r5=LD(u32,4,(16u+r4),5333767u);
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5333773u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5333774u);r4=p;}
if(zf)goto L51647c;
L516315:steps+=3;
r3=LD(u32,4,(4u+r0),5333781u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L516336;
L51631c:steps+=10;
r6=LD(u32,4,(8u+r0),5333788u);
r1=r6;
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5333800u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5333800u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=r2;
{u32 k=(31u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(!zf)goto L516347;
L516336:steps+=2;
r6=r5;
{u32 t=5334256u,p=r4-4;ST(u32,4,p,5333821u,5333816u);r4=p;pc=t;goto out;}
L51633d:steps+=7;
r0=r5;
{u32 x=LD(u32,4,r4,5333823u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5333824u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5333825u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5333826u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,5333827u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5333828u);r4+=12;goto out;}
L516347:steps+=3;
r7=LD(u32,4,(4u+r5),5333831u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L516352;
L51634e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L516368;
L516352:steps+=8;
r2=LD(u32,4,(8u+r5),5333842u);
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5333852u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5333852u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L516368:steps+=2;
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L5163d1;
L51636c:steps+=2;
r0=r6;
{u32 t=5350928u,p=r4-4;ST(u32,4,p,5333875u,5333870u);r4=p;pc=t;goto out;}
L516373:steps+=5;
r1=LD(u32,4,(28u+r4),5333875u);
r2=LD(u32,4,(8u+r5),5333879u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5333882u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5333883u);r4=p;}
{u32 t=5351952u,p=r4-4;ST(u32,4,p,5333889u,5333884u);r4=p;pc=t;goto out;}
L516381:steps+=5;
r1=LD(u32,4,(36u+r4),5333889u);
r0=LD(u32,4,(4u+r1),5333893u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5163a5;
L51638f:steps+=11;
r0=(0u+r0+(r0<<2));
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(4u+r5),5333909u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r5),r0,5333912u);
r0=r5;
{u32 x=LD(u32,4,r4,5333917u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5333918u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5333919u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5333920u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,5333921u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5333922u);r4+=12;goto out;}
L5163a5:steps+=19;
r1=LD(u32,4,(8u+r1),5333925u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5333935u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5333935u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r0=(0u+r0+(r0<<2));
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(4u+r5),5333953u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r5),r0,5333956u);
r0=r5;
{u32 x=LD(u32,4,r4,5333961u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5333962u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5333963u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5333964u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,5333965u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5333966u);r4+=12;goto out;}
L5163d1:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5163d9;
L5163d5:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L5163ef;
L5163d9:steps+=8;
r2=LD(u32,4,(12u+r5),5333977u);
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5333987u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5333987u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L5163ef:steps+=2;
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L516427;
L5163f3:steps+=2;
r1=r5;
{u32 t=5334224u,p=r4-4;ST(u32,4,p,5334010u,5334005u);r4=p;pc=t;goto out;}
L5163fa:steps+=5;
r6=(0u+r0+(r0<<2));
{u32 k=(4u)&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=r6;
{u32 t=5350928u,p=r4-4;ST(u32,4,p,5334025u,5334020u);r4=p;pc=t;goto out;}
L516409:steps+=6;
r1=LD(u32,4,(28u+r4),5334025u);
r2=LD(u32,4,(8u+r1),5334029u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5334032u);r4=p;}
r2=LD(u32,4,(8u+r5),5334033u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5334036u);r4=p;}
{u32 t=5351824u,p=r4-4;ST(u32,4,p,5334042u,5334037u);r4=p;pc=t;goto out;}
L51641a:steps+=8;
ST(u32,4,(8u+r5),r0,5334042u);
r0=r5;
{u32 x=LD(u32,4,r4,5334047u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5334048u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5334049u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5334050u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,5334051u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5334052u);r4+=12;goto out;}
L516427:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L516440;
L51642b:steps+=3;
r1=LD(u32,4,(8u+r5),5334059u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5334062u);r4=p;}
{u32 t=5339056u,p=r4-4;ST(u32,4,p,5334068u,5334063u);r4=p;pc=t;goto out;}
L516434:steps+=3;
r0=LD(u32,4,(4u+r5),5334068u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5334071u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5334077u,5334072u);r4=p;pc=t;goto out;}
L51643d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L516440:steps+=2;
r1=LD(u32,4,(28u+r4),5334080u);
{u32 t=5334224u,p=r4-4;ST(u32,4,p,5334089u,5334084u);r4=p;pc=t;goto out;}
L516449:steps+=6;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4u+r5),r1,5334093u);
ST(u32,4,(8u+r5),r1,5334096u);
ST(u32,4,(12u+r5),r1,5334099u);
if(zf)goto L51647c;
L516458:steps+=3;
r6=r0;
r7=r5;
{u32 t=5338976u,p=r4-4;ST(u32,4,p,5334113u,5334108u);r4=p;pc=t;goto out;}
L516461:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L51647c;
L516465:steps+=7;
r0=LD(u32,4,(28u+r4),5334117u);
r1=LD(u32,4,(8u+r0),5334121u);
r2=LD(u32,4,(4u+r0),5334124u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5334127u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5334128u);r4=p;}
r2=LD(u32,4,(4u+r5),5334129u);
{u32 t=5351824u,p=r4-4;ST(u32,4,p,5334137u,5334132u);r4=p;pc=t;goto out;}
L516479:steps+=1;
ST(u32,4,(8u+r5),r0,5334137u);
L51647c:steps+=7;
{u32 x=LD(u32,4,r4,5334140u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5334141u);r4+=4;r6=x;}
r0=r5;
{u32 x=LD(u32,4,r4,5334144u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5334145u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,5334146u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5334147u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f516490(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5334160u:goto L516490;
case 5334175u:goto L51649f;
case 5334198u:goto L5164b6;
case 5334212u:goto L5164c4;
default:goto out_flags;}
L516490:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5334160u);r4=p;}
{u32 x=r4,y=(80u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r4;
ST(u32,4,(80u+r4),r4,5334166u);
{u32 t=5223152u,p=r4-4;ST(u32,4,p,5334175u,5334170u);r4=p;pc=t;goto out;}
L51649f:steps+=6;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(36u+r0),15u,5334177u);
ST(u32,4,(32u+r0),r1,5334184u);
ST(u8,1,(16u+r0),((r1>>0)&255u),5334187u);
{u32 x=r0,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 t=5397360u,p=r4-4;ST(u32,4,p,5334198u,5334193u);r4=p;pc=t;goto out;}
L5164b6:steps+=4;
r0=LD(u32,4,(92u+r4),5334198u);
r1=LD(u32,4,(88u+r4),5334202u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5334206u);r4=p;}
{u32 t=5338528u,p=r4-4;ST(u32,4,p,5334212u,5334207u);r4=p;pc=t;goto out;}
L5164c4:steps+=2;
{u32 x=LD(u32,4,r4,5334212u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5334213u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5164d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5334224u:goto L5164d0;
case 5334231u:goto L5164d7;
case 5334232u:goto L5164d8;
default:goto out_flags;}
L5164d0:steps+=3;
r0=LD(u32,4,(4u+r1),5334224u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5164d8;
L5164d7:steps+=1;
{pc=LD(u32,4,r4,5334231u);r4+=4;goto out;}
L5164d8:steps+=9;
r1=LD(u32,4,(8u+r1),5334232u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5334242u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5334242u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5334254u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5164f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5334256u:goto L5164f0;
case 5334269u:goto L5164fd;
case 5334274u:goto L516502;
case 5334282u:goto L51650a;
case 5334287u:goto L51650f;
case 5334302u:goto L51651e;
default:goto out_flags;}
L5164f0:steps+=6;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5334259u);r4=p;}
r3=LD(u32,4,(8u+r6),5334260u);
{u32 x=LD(u32,4,(4u+r6),5334263u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5334266u);r4=p;}
if((cf|zf))goto L516502;
L5164fd:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5334274u,5334269u);r4=p;pc=t;goto out;}
L516502:steps+=3;
r7=LD(u32,4,(4u+r6),5334274u);
{u32 x=r7,y=(LD(u32,4,(8u+r6),5334277u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L51650f;
L51650a:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5334287u,5334282u);r4=p;pc=t;goto out;}
L51650f:steps+=8;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5334287u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5334288u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5334289u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5334290u);r4=p;}
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5334295u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5334296u);r4=p;}
{u32 t=5338880u,p=r4-4;ST(u32,4,p,5334302u,5334297u);r4=p;pc=t;goto out;}
L51651e:steps+=4;
{u32 x=LD(u32,4,r4,5334302u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5334303u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5334307u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f516530(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5334320u:goto L516530;
case 5334347u:goto L51654b;
case 5334352u:goto L516550;
case 5334368u:goto L516560;
case 5334372u:goto L516564;
case 5334375u:goto L516567;
case 5334381u:goto L51656d;
case 5334395u:goto L51657b;
case 5334402u:goto L516582;
case 5334418u:goto L516592;
case 5334442u:goto L5165aa;
case 5334451u:goto L5165b3;
case 5334459u:goto L5165bb;
case 5334466u:goto L5165c2;
case 5334485u:goto L5165d5;
case 5334509u:goto L5165ed;
default:goto out_flags;}
L516530:steps+=10;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5334323u);r4=p;}
r5=LD(u32,4,(4u+r3),5334324u);
r0=LD(u32,4,(4u+r5),5334327u);
{u32 x=LD(u8,1,(101u+r0),5334330u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5334336u);r4=p;}
r6=LD(u32,4,(28u+r4),5334337u);
ST(u8,1,(12u+r4),((r1>>0)&255u),5334341u);
if(!zf)goto L51656d;
L51654b:steps+=2;
r2=LD(u32,4,(0u+r6),5334347u);
r1=(0u+r1);
L516550:steps+=6;
{u32 x=r2,y=(LD(u32,4,(12u+r0),5334352u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=r0;
r1=(r1&4294967040u)|((((u32)((sf^of)))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(12u+r4),((r1>>0)&255u),5334362u);
if(zf)goto L516564;
L516560:steps+=2;
r0=LD(u32,4,(0u+r0),5334368u);
goto L516567;
L516564:steps+=1;
r0=LD(u32,4,(8u+r0),5334372u);
L516567:steps+=2;
{u32 x=LD(u8,1,(101u+r0),5334375u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5334352u;goto out_flags;}goto L516550;}
L51656d:steps+=5;
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=r5;
ST(u32,4,(20u+r4),r0,5334385u);
ST(u32,4,(16u+r4),r3,5334389u);
if(zf)goto L5165bb;
L51657b:steps+=3;
r0=LD(u32,4,(4u+r3),5334395u);
{u32 x=r5,y=(LD(u32,4,(0u+r0),5334398u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5165aa;
L516582:steps+=7;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5334402u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5334403u);r4=p;}
r1=(24u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5334409u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5334410u);r4=p;}
r1=r5;
{u32 t=5339088u,p=r4-4;ST(u32,4,p,5334418u,5334413u);r4=p;pc=t;goto out;}
L516592:steps+=10;
r2=LD(u32,4,(0u+r0),5334418u);
r0=LD(u32,4,(4u+r0),5334420u);
ST(u32,4,(4u+r7),r0,5334423u);
ST(u32,4,(0u+r7),r2,5334426u);
ST(u8,1,(8u+r7),1u,5334428u);
r0=r7;
{u32 x=LD(u32,4,r4,5334434u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5334435u);r4+=4;r5=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5334439u);r4+=8;goto out;}
L5165aa:steps+=2;
r6=(16u+r4);
{u32 t=5350368u,p=r4-4;ST(u32,4,p,5334451u,5334446u);r4=p;pc=t;goto out;}
L5165b3:steps+=2;
r0=LD(u32,4,(20u+r4),5334451u);
r6=LD(u32,4,(28u+r4),5334455u);
L5165bb:steps+=3;
r1=LD(u32,4,(12u+r0),5334459u);
{u32 x=r1,y=(LD(u32,4,(0u+r6),5334462u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L5165ed;
L5165c2:steps+=8;
r2=LD(u32,4,(12u+r4),5334466u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5334470u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5334471u);r4=p;}
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5334476u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5334477u);r4=p;}
r1=r5;
{u32 t=5339088u,p=r4-4;ST(u32,4,p,5334485u,5334480u);r4=p;pc=t;goto out;}
L5165d5:steps+=10;
r1=LD(u32,4,(0u+r0),5334485u);
r2=LD(u32,4,(4u+r0),5334487u);
ST(u32,4,(0u+r7),r1,5334490u);
ST(u32,4,(4u+r7),r2,5334492u);
ST(u8,1,(8u+r7),1u,5334495u);
r0=r7;
{u32 x=LD(u32,4,r4,5334501u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5334502u);r4+=4;r5=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5334506u);r4+=8;goto out;}
L5165ed:steps+=9;
r1=LD(u32,4,(16u+r4),5334509u);
{u32 x=LD(u32,4,r4,5334513u);r4+=4;r6=x;}
ST(u32,4,(4u+r7),r0,5334514u);
ST(u32,4,(0u+r7),r1,5334517u);
ST(u8,1,(8u+r7),0u,5334519u);
r0=r7;
{u32 x=LD(u32,4,r4,5334525u);r4+=4;r5=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5334529u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f516610(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5334544u:goto L516610;
case 5334597u:goto L516645;
case 5334632u:goto L516668;
case 5334650u:goto L51667a;
case 5334673u:goto L516691;
case 5334688u:goto L5166a0;
case 5334696u:goto L5166a8;
case 5334701u:goto L5166ad;
case 5334710u:goto L5166b6;
case 5334714u:goto L5166ba;
case 5334725u:goto L5166c5;
case 5334734u:goto L5166ce;
case 5334737u:goto L5166d1;
case 5334745u:goto L5166d9;
case 5334750u:goto L5166de;
case 5334754u:goto L5166e2;
case 5334758u:goto L5166e6;
case 5334761u:goto L5166e9;
case 5334768u:goto L5166f0;
case 5334774u:goto L5166f6;
case 5334778u:goto L5166fa;
case 5334788u:goto L516704;
case 5334798u:goto L51670e;
case 5334800u:goto L516710;
case 5334812u:goto L51671c;
case 5334818u:goto L516722;
case 5334825u:goto L516729;
case 5334832u:goto L516730;
case 5334837u:goto L516735;
case 5334849u:goto L516741;
case 5334853u:goto L516745;
case 5334862u:goto L51674e;
case 5334865u:goto L516751;
case 5334879u:goto L51675f;
case 5334887u:goto L516767;
case 5334892u:goto L51676c;
case 5334899u:goto L516773;
case 5334903u:goto L516777;
case 5334906u:goto L51677a;
case 5334924u:goto L51678c;
case 5334939u:goto L51679b;
case 5334951u:goto L5167a7;
case 5334960u:goto L5167b0;
case 5334966u:goto L5167b6;
case 5334975u:goto L5167bf;
case 5334990u:goto L5167ce;
case 5334993u:goto L5167d1;
case 5334999u:goto L5167d7;
case 5335006u:goto L5167de;
case 5335014u:goto L5167e6;
case 5335022u:goto L5167ee;
case 5335037u:goto L5167fd;
case 5335040u:goto L516800;
case 5335063u:goto L516817;
case 5335065u:goto L516819;
case 5335071u:goto L51681f;
case 5335086u:goto L51682e;
case 5335088u:goto L516830;
case 5335094u:goto L516836;
case 5335102u:goto L51683e;
case 5335109u:goto L516845;
case 5335113u:goto L516849;
case 5335130u:goto L51685a;
case 5335132u:goto L51685c;
case 5335139u:goto L516863;
case 5335155u:goto L516873;
case 5335157u:goto L516875;
case 5335179u:goto L51688b;
case 5335182u:goto L51688e;
case 5335192u:goto L516898;
case 5335202u:goto L5168a2;
case 5335208u:goto L5168a8;
default:goto out_flags;}
L516610:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5334544u);r4=p;}
{u32 x=7095224u,p=r4-4;ST(u32,4,p,x,5334546u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5334551u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5334557u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5334561u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5334562u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5334563u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5334564u);r4=p;}
r0=LD(u32,4,(7721152u),5334565u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5334572u);r4=p;}
r0=(88u+r4);
ST(u32,4,(0u+X->fs),r0,5334577u);
r5=LD(u32,4,(104u+r4),5334583u);
r0=LD(u32,4,(116u+r4),5334587u);
{u32 x=LD(u8,1,(101u+r0),5334591u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L516691;
L516645:steps+=8;
{u32 x=27u,p=r4-4;ST(u32,4,p,x,5334597u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=7302780u,p=r4-4;ST(u32,4,p,x,5334601u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,5334610u);
ST(u32,4,(48u+r4),r6,5334618u);
ST(u8,1,(32u+r4),0u,5334622u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5334632u,5334627u);r4=p;pc=t;goto out;}
L516668:steps+=5;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5334636u);r4=p;}
r1=(52u+r4);
ST(u32,4,(100u+r4),r6,5334641u);
{u32 t=4202800u,p=r4-4;ST(u32,4,p,5334650u,5334645u);r4=p;pc=t;goto out;}
L51667a:steps+=5;
{u32 x=7556348u,p=r4-4;ST(u32,4,p,x,5334650u);r4=p;}
r1=(52u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5334659u);r4=p;}
ST(u32,4,(56u+r4),7231144u,5334660u);
{u32 t=6938923u,p=r4-4;ST(u32,4,p,5334673u,5334668u);r4=p;pc=t;goto out;}
L516691:steps+=4;
r3=r0;
r6=(112u+r4);
ST(u32,4,(104u+r4),r3,5334679u);
{u32 t=5348352u,p=r4-4;ST(u32,4,p,5334688u,5334683u);r4=p;pc=t;goto out;}
L5166a0:steps+=3;
r0=LD(u32,4,(0u+r3),5334688u);
{u32 x=LD(u8,1,(101u+r0),5334690u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5166ad;
L5166a8:steps+=2;
r7=LD(u32,4,(8u+r3),5334696u);
goto L5166c5;
L5166ad:steps+=3;
r2=LD(u32,4,(8u+r3),5334701u);
{u32 x=LD(u8,1,(101u+r2),5334704u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5166ba;
L5166b6:steps+=2;
r7=r0;
goto L5166c5;
L5166ba:steps+=4;
r1=LD(u32,4,(116u+r4),5334714u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(8u+r1),5334720u);
if(!zf)goto L516735;
L5166c5:steps+=3;
{u32 x=LD(u8,1,(101u+r7),5334725u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r3),5334729u);
if(!zf)goto L5166d1;
L5166ce:steps+=1;
ST(u32,4,(4u+r7),r6,5334734u);
L5166d1:steps+=3;
r0=LD(u32,4,(4u+r5),5334737u);
{u32 x=LD(u32,4,(4u+r0),5334740u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5166de;
L5166d9:steps+=2;
ST(u32,4,(4u+r0),r7,5334745u);
goto L5166e9;
L5166de:steps+=2;
{u32 x=LD(u32,4,(0u+r6),5334750u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5166e6;
L5166e2:steps+=2;
ST(u32,4,(0u+r6),r7,5334754u);
goto L5166e9;
L5166e6:steps+=1;
ST(u32,4,(8u+r6),r7,5334758u);
L5166e9:steps+=3;
r2=LD(u32,4,(4u+r5),5334761u);
{u32 x=LD(u32,4,(0u+r2),5334764u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L516710;
L5166f0:steps+=2;
{u32 x=LD(u8,1,(101u+r7),5334768u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5166fa;
L5166f6:steps+=2;
r1=r6;
goto L51670e;
L5166fa:steps+=4;
r0=LD(u32,4,(0u+r7),5334778u);
{u32 x=LD(u8,1,(101u+r0),5334780u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r1=r7;
if(!zf)goto L51670e;
L516704:steps+=4;
r1=r0;
r0=LD(u32,4,(0u+r1),5334790u);
{u32 x=LD(u8,1,(101u+r0),5334792u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5334788u;goto out_flags;}goto L516704;}
L51670e:steps+=1;
ST(u32,4,(0u+r2),r1,5334798u);
L516710:steps+=4;
r3=LD(u32,4,(4u+r5),5334800u);
r0=LD(u32,4,(104u+r4),5334803u);
{u32 x=LD(u32,4,(8u+r3),5334807u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L51678c;
L51671c:steps+=2;
{u32 x=LD(u8,1,(101u+r7),5334812u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L516729;
L516722:steps+=3;
r0=r6;
ST(u32,4,(8u+r3),r0,5334820u);
goto L51678c;
L516729:steps+=2;
r0=r7;
{u32 t=5339664u,p=r4-4;ST(u32,4,p,5334832u,5334827u);r4=p;pc=t;goto out;}
L516730:steps+=2;
ST(u32,4,(8u+r3),r0,5334832u);
goto L51678c;
L516735:steps+=5;
ST(u32,4,(4u+r0),r1,5334837u);
r2=LD(u32,4,(0u+r3),5334840u);
ST(u32,4,(0u+r1),r2,5334842u);
{u32 x=r1,y=(LD(u32,4,(8u+r3),5334844u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L516745;
L516741:steps+=2;
r6=r1;
goto L51675f;
L516745:steps+=3;
{u32 x=LD(u8,1,(101u+r7),5334853u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r1),5334857u);
if(!zf)goto L516751;
L51674e:steps+=1;
ST(u32,4,(4u+r7),r6,5334862u);
L516751:steps+=5;
ST(u32,4,(0u+r6),r7,5334865u);
r0=LD(u32,4,(8u+r3),5334867u);
ST(u32,4,(8u+r1),r0,5334870u);
r2=LD(u32,4,(8u+r3),5334873u);
ST(u32,4,(4u+r2),r1,5334876u);
L51675f:steps+=3;
r0=LD(u32,4,(4u+r5),5334879u);
{u32 x=LD(u32,4,(4u+r0),5334882u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L51676c;
L516767:steps+=2;
ST(u32,4,(4u+r0),r1,5334887u);
goto L51677a;
L51676c:steps+=3;
r0=LD(u32,4,(4u+r3),5334892u);
{u32 x=LD(u32,4,(0u+r0),5334895u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L516777;
L516773:steps+=2;
ST(u32,4,(0u+r0),r1,5334899u);
goto L51677a;
L516777:steps+=1;
ST(u32,4,(8u+r0),r1,5334903u);
L51677a:steps+=6;
r0=LD(u32,4,(4u+r3),5334906u);
ST(u32,4,(4u+r1),r0,5334909u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(100u+r3),5334912u)))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(100u+r1),5334915u)))<<0)&255u);
ST(u8,1,(100u+r1),((r2>>0)&255u),5334918u);
ST(u8,1,(100u+r3),((r0>>0)&255u),5334921u);
L51678c:steps+=4;
r0=LD(u32,4,(104u+r4),5334924u);
r3=(r3&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u8,1,(100u+r0),5334930u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L51688e;
L51679b:steps+=3;
r1=LD(u32,4,(4u+r5),5334939u);
{u32 x=r7,y=(LD(u32,4,(4u+r1),5334942u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L51688b;
L5167a7:steps+=2;
{u32 x=LD(u8,1,(100u+r7),5334951u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L51688b;
L5167b0:steps+=3;
r1=LD(u32,4,(0u+r6),5334960u);
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L516819;
L5167b6:steps+=3;
r1=LD(u32,4,(8u+r6),5334966u);
{u32 x=LD(u8,1,(100u+r1),5334969u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5167d1;
L5167bf:steps+=5;
ST(u8,1,(100u+r1),((r3>>0)&255u),5334975u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5334978u);r4=p;}
r1=r6;
ST(u8,1,(100u+r6),0u,5334981u);
{u32 t=5339584u,p=r4-4;ST(u32,4,p,5334990u,5334985u);r4=p;pc=t;goto out;}
L5167ce:steps+=1;
r1=LD(u32,4,(8u+r6),5334990u);
L5167d1:steps+=2;
{u32 x=LD(u8,1,(101u+r1),5334993u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L516849;
L5167d7:steps+=3;
r2=LD(u32,4,(0u+r1),5334999u);
{u32 x=LD(u8,1,(100u+r2),5335001u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5167e6;
L5167de:steps+=3;
r0=LD(u32,4,(8u+r1),5335006u);
{u32 x=LD(u8,1,(100u+r0),5335009u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L516845;
L5167e6:steps+=3;
r2=LD(u32,4,(8u+r1),5335014u);
{u32 x=LD(u8,1,(100u+r2),5335017u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L516800;
L5167ee:steps+=5;
r0=LD(u32,4,(0u+r1),5335022u);
ST(u8,1,(100u+r0),((r3>>0)&255u),5335024u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5335027u);r4=p;}
ST(u8,1,(100u+r1),0u,5335028u);
{u32 t=5339696u,p=r4-4;ST(u32,4,p,5335037u,5335032u);r4=p;pc=t;goto out;}
L5167fd:steps+=1;
r1=LD(u32,4,(8u+r6),5335037u);
L516800:steps+=8;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(100u+r6),5335040u)))<<0)&255u);
ST(u8,1,(100u+r1),((r2>>0)&255u),5335043u);
ST(u8,1,(100u+r6),((r3>>0)&255u),5335046u);
r0=LD(u32,4,(8u+r1),5335049u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5335052u);r4=p;}
r1=r6;
ST(u8,1,(100u+r0),((r3>>0)&255u),5335055u);
{u32 t=5339584u,p=r4-4;ST(u32,4,p,5335063u,5335058u);r4=p;pc=t;goto out;}
L516817:steps+=1;
goto L51688b;
L516819:steps+=2;
{u32 x=LD(u8,1,(100u+r1),5335065u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L516830;
L51681f:steps+=5;
ST(u8,1,(100u+r1),((r3>>0)&255u),5335071u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5335074u);r4=p;}
r1=r6;
ST(u8,1,(100u+r6),0u,5335077u);
{u32 t=5339696u,p=r4-4;ST(u32,4,p,5335086u,5335081u);r4=p;pc=t;goto out;}
L51682e:steps+=1;
r1=LD(u32,4,(0u+r6),5335086u);
L516830:steps+=2;
{u32 x=LD(u8,1,(101u+r1),5335088u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L516849;
L516836:steps+=3;
r2=LD(u32,4,(8u+r1),5335094u);
{u32 x=LD(u8,1,(100u+r2),5335097u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L51685c;
L51683e:steps+=3;
r0=LD(u32,4,(0u+r1),5335102u);
{u32 x=LD(u8,1,(100u+r0),5335104u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L51685c;
L516845:steps+=1;
ST(u8,1,(100u+r1),0u,5335109u);
L516849:steps+=5;
r1=LD(u32,4,(4u+r5),5335113u);
r7=r6;
{u32 x=r7,y=(LD(u32,4,(4u+r1),5335118u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r6),5335121u);
if(!zf){if(steps>=X->end){pc=5334951u;goto out_flags;}goto L5167a7;}
L51685a:steps+=1;
goto L51688b;
L51685c:steps+=3;
r2=LD(u32,4,(0u+r1),5335132u);
{u32 x=LD(u8,1,(100u+r2),5335134u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L516875;
L516863:steps+=5;
r0=LD(u32,4,(8u+r1),5335139u);
ST(u8,1,(100u+r0),((r3>>0)&255u),5335142u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5335145u);r4=p;}
ST(u8,1,(100u+r1),0u,5335146u);
{u32 t=5339584u,p=r4-4;ST(u32,4,p,5335155u,5335150u);r4=p;pc=t;goto out;}
L516873:steps+=1;
r1=LD(u32,4,(0u+r6),5335155u);
L516875:steps+=8;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(100u+r6),5335157u)))<<0)&255u);
ST(u8,1,(100u+r1),((r2>>0)&255u),5335160u);
ST(u8,1,(100u+r6),((r3>>0)&255u),5335163u);
r0=LD(u32,4,(0u+r1),5335166u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5335168u);r4=p;}
r1=r6;
ST(u8,1,(100u+r0),((r3>>0)&255u),5335171u);
{u32 t=5339696u,p=r4-4;ST(u32,4,p,5335179u,5335174u);r4=p;pc=t;goto out;}
L51688b:steps+=1;
ST(u8,1,(100u+r7),((r3>>0)&255u),5335179u);
L51688e:steps+=3;
r1=LD(u32,4,(104u+r4),5335182u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5335186u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5335192u,5335187u);r4=p;pc=t;goto out;}
L516898:steps+=4;
r0=LD(u32,4,(8u+r5),5335192u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5168a8;
L5168a2:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r5),r0,5335205u);
L5168a8:steps+=14;
r0=LD(u32,4,(108u+r4),5335208u);
r2=LD(u32,4,(112u+r4),5335212u);
r1=LD(u32,4,(116u+r4),5335216u);
ST(u32,4,(0u+r0),r2,5335220u);
ST(u32,4,(4u+r0),r1,5335222u);
r1=LD(u32,4,(88u+r4),5335225u);
ST(u32,4,(0u+X->fs),r1,5335229u);
{u32 x=LD(u32,4,r4,5335236u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5335237u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5335238u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5335239u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5335240u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5335244u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5168d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5335248u:goto L5168d0;
case 5335264u:goto L5168e0;
case 5335266u:goto L5168e2;
case 5335271u:goto L5168e7;
case 5335276u:goto L5168ec;
case 5335280u:goto L5168f0;
case 5335286u:goto L5168f6;
case 5335301u:goto L516905;
case 5335308u:goto L51690c;
case 5335327u:goto L51691f;
default:goto out_flags;}
L5168d0:steps+=6;
r2=LD(u32,4,(4u+r6),5335248u);
r1=LD(u32,4,(4u+r2),5335251u);
{u32 x=r4,y=(24u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(101u+r1),5335257u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5335261u);r4=p;}
if(!zf)goto L5168f6;
L5168e0:steps+=1;
r7=LD(u32,4,(0u+r3),5335264u);
L5168e2:steps+=2;
{u32 x=LD(u32,4,(12u+r1),5335266u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L5168ec;
L5168e7:steps+=2;
r1=LD(u32,4,(8u+r1),5335271u);
goto L5168f0;
L5168ec:steps+=2;
r2=r1;
r1=LD(u32,4,(0u+r1),5335278u);
L5168f0:steps+=2;
{u32 x=LD(u8,1,(101u+r1),5335280u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5335266u;goto out_flags;}goto L5168e2;}
L5168f6:steps+=5;
r1=LD(u32,4,(4u+r6),5335286u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r2,5335291u);
ST(u32,4,(8u+r4),r6,5335295u);
if(zf)goto L51691f;
L516905:steps+=3;
r7=LD(u32,4,(0u+r3),5335301u);
{u32 x=r7,y=(LD(u32,4,(12u+r2),5335303u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L51691f;
L51690c:steps+=8;
r1=(8u+r4);
r2=LD(u32,4,(0u+r1),5335312u);
r1=LD(u32,4,(4u+r1),5335314u);
ST(u32,4,(0u+r0),r2,5335317u);
ST(u32,4,(4u+r0),r1,5335319u);
{u32 x=LD(u32,4,r4,5335322u);r4+=4;r7=x;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5335326u);r4+=4;goto out;}
L51691f:steps+=10;
ST(u32,4,(20u+r4),r1,5335327u);
r1=(16u+r4);
ST(u32,4,(16u+r4),r6,5335335u);
r2=LD(u32,4,(0u+r1),5335339u);
r1=LD(u32,4,(4u+r1),5335341u);
ST(u32,4,(0u+r0),r2,5335344u);
ST(u32,4,(4u+r0),r1,5335346u);
{u32 x=LD(u32,4,r4,5335349u);r4+=4;r7=x;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5335353u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f516940(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5335360u:goto L516940;
case 5335371u:goto L51694b;
case 5335385u:goto L516959;
case 5335394u:goto L516962;
case 5335397u:goto L516965;
case 5335413u:goto L516975;
case 5335419u:goto L51697b;
case 5335422u:goto L51697e;
default:goto out_flags;}
L516940:steps+=6;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5335360u);r4=p;}
r0=LD(u32,4,(24u+r6),5335361u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5335364u);r4=p;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L516965;
L51694b:steps+=5;
r1=LD(u32,4,(4u+r4),5335371u);
r2=LD(u32,4,(28u+r6),5335375u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5335378u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5335379u);r4=p;}
{u32 t=4512848u,p=r4-4;ST(u32,4,p,5335385u,5335380u);r4=p;pc=t;goto out;}
L516959:steps+=3;
r0=LD(u32,4,(24u+r6),5335385u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5335388u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5335394u,5335389u);r4=p;pc=t;goto out;}
L516962:steps+=1;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L516965:steps+=6;
ST(u32,4,(24u+r6),r7,5335397u);
ST(u32,4,(28u+r6),r7,5335400u);
ST(u32,4,(32u+r6),r7,5335403u);
r0=LD(u32,4,(4u+r6),5335406u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L51697e;
L516975:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5335413u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5335419u,5335414u);r4=p;pc=t;goto out;}
L51697b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L51697e:steps+=6;
ST(u32,4,(4u+r6),r7,5335422u);
ST(u32,4,(8u+r6),r7,5335425u);
ST(u32,4,(12u+r6),r7,5335428u);
{u32 x=LD(u32,4,r4,5335431u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5335432u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5335433u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f516990(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5335440u:goto L516990;
default:goto out_flags;}
L516990:steps+=34;
r1=LD(u32,4,(0u+r2),5335440u);
ST(u32,4,(0u+r0),r1,5335442u);
r1=LD(u8,1,(4u+r2),5335444u);
ST(u8,1,(4u+r0),((r1>>0)&255u),5335448u);
r1=LD(u32,4,(8u+r2),5335451u);
ST(u32,4,(8u+r0),r1,5335454u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5335457u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5335458u);r4=p;}
r6=(12u+r2);
r7=(12u+r0);
r1=9u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5335470u;if(X->exec(X->cpu,43,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 5335470u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u8,1,(48u+r2),5335472u);
ST(u8,1,(48u+r0),((r1>>0)&255u),5335476u);
r1=LD(u32,4,(52u+r2),5335479u);
ST(u32,4,(52u+r0),r1,5335482u);
r1=LD(u32,4,(56u+r2),5335485u);
ST(u32,4,(56u+r0),r1,5335488u);
r1=LD(u32,4,(60u+r2),5335491u);
ST(u32,4,(60u+r0),r1,5335494u);
r1=LD(u32,4,(64u+r2),5335497u);
ST(u32,4,(64u+r0),r1,5335500u);
r1=(68u+r2);
r2=LD(u32,4,(0u+r1),5335506u);
ST(u32,4,(68u+r0),r2,5335508u);
r2=LD(u32,4,(4u+r1),5335511u);
ST(u32,4,(72u+r0),r2,5335514u);
r2=LD(u32,4,(8u+r1),5335517u);
ST(u32,4,(76u+r0),r2,5335520u);
r1=LD(u32,4,(12u+r1),5335523u);
{u32 x=LD(u32,4,r4,5335526u);r4+=4;r7=x;}
ST(u32,4,(80u+r0),r1,5335527u);
{u32 x=LD(u32,4,r4,5335530u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5335531u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5169f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5335536u:goto L5169f0;
case 5335546u:goto L5169fa;
case 5335550u:goto L5169fe;
case 5335552u:goto L516a00;
case 5335559u:goto L516a07;
case 5335561u:goto L516a09;
default:goto out_flags;}
L5169f0:steps+=2;
r1=1u;
{u32 t=5249568u,p=r4-4;ST(u32,4,p,5335546u,5335541u);r4=p;pc=t;goto out;}
L5169fa:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L516a00;
L5169fe:steps+=1;
ST(u32,4,(0u+r0),r0,5335550u);
L516a00:steps+=3;
r1=(4u+r0);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L516a09;
L516a07:steps+=1;
ST(u32,4,(0u+r1),r0,5335559u);
L516a09:steps+=1;
{pc=LD(u32,4,r4,5335561u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f516a10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5335568u:goto L516a10;
case 5335583u:goto L516a1f;
case 5335595u:goto L516a2b;
case 5335599u:goto L516a2f;
case 5335604u:goto L516a34;
case 5335612u:goto L516a3c;
case 5335617u:goto L516a41;
case 5335626u:goto L516a4a;
case 5335631u:goto L516a4f;
case 5335636u:goto L516a54;
case 5335650u:goto L516a62;
default:goto out_flags;}
L516a10:steps+=8;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5335571u);r4=p;}
r3=r0;
r0=LD(u32,4,(4u+r3),5335574u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5335579u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5335580u);r4=p;}
if(zf)goto L516a62;
L516a1f:steps+=5;
r7=LD(u32,4,(8u+r3),5335583u);
r1=r7;
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(3u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
if(zf)goto L516a62;
L516a2b:steps+=2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L516a34;
L516a2f:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5335604u,5335599u);r4=p;pc=t;goto out;}
L516a34:steps+=3;
r6=LD(u32,4,(4u+r3),5335604u);
{u32 x=r6,y=(LD(u32,4,(8u+r3),5335607u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L516a41;
L516a3c:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5335617u,5335612u);r4=p;pc=t;goto out;}
L516a41:steps+=3;
{u32 x=r6,y=(LD(u32,4,(8u+r3),5335617u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r6,5335620u);
if(!(cf|zf))goto L516a4f;
L516a4a:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r3),5335626u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L516a54;
L516a4f:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5335636u,5335631u);r4=p;pc=t;goto out;}
L516a54:steps+=7;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5335636u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5335637u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5335638u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5335639u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5335644u);r4=p;}
{u32 t=4399600u,p=r4-4;ST(u32,4,p,5335650u,5335645u);r4=p;pc=t;goto out;}
L516a62:steps+=5;
{u32 x=LD(u32,4,r4,5335650u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5335651u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5335652u);r4+=4;r3=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5335656u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f516a70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5335664u:goto L516a70;
case 5335682u:goto L516a82;
case 5335694u:goto L516a8e;
case 5335698u:goto L516a92;
case 5335702u:goto L516a96;
case 5335707u:goto L516a9b;
case 5335711u:goto L516a9f;
case 5335715u:goto L516aa3;
case 5335720u:goto L516aa8;
case 5335729u:goto L516ab1;
case 5335749u:goto L516ac5;
case 5335757u:goto L516acd;
case 5335762u:goto L516ad2;
case 5335774u:goto L516ade;
case 5335779u:goto L516ae3;
case 5335784u:goto L516ae8;
default:goto out_flags;}
L516a70:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5335664u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5335665u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5335666u);r4=p;}
r5=LD(u32,4,(24u+r4),5335667u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5335671u);r4=p;}
r6=r0;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5335674u);r4=p;}
r7=LD(u32,4,(4u+r6),5335675u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L516a8e;
L516a82:steps+=5;
r0=LD(u32,4,(8u+r6),5335682u);
r1=r0;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(3u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
if(!zf)goto L516a92;
L516a8e:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
goto L516ab1;
L516a92:steps+=2;
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L516a9b;
L516a96:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5335707u,5335702u);r4=p;pc=t;goto out;}
L516a9b:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L516aa3;
L516a9f:steps+=2;
{u32 x=r5,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L516aa8;
L516aa3:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5335720u,5335715u);r4=p;pc=t;goto out;}
L516aa8:steps+=3;
r3=LD(u32,4,(36u+r4),5335720u);
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(3u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
L516ab1:steps+=8;
r2=LD(u32,4,(36u+r4),5335729u);
r0=LD(u32,4,(28u+r4),5335733u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5335737u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5335738u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5335739u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5335740u);r4=p;}
r1=r6;
{u32 t=5340000u,p=r4-4;ST(u32,4,p,5335749u,5335744u);r4=p;pc=t;goto out;}
L516ac5:steps+=3;
r7=LD(u32,4,(4u+r6),5335749u);
{u32 x=r7,y=(LD(u32,4,(8u+r6),5335752u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L516ad2;
L516acd:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5335762u,5335757u);r4=p;pc=t;goto out;}
L516ad2:steps+=4;
ST(u32,4,(36u+r4),r7,5335762u);
r7=(0u+r7+(r3<<3));
{u32 x=r7,y=(LD(u32,4,(8u+r6),5335769u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L516ae3;
L516ade:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),5335774u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L516ae8;
L516ae3:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5335784u,5335779u);r4=p;pc=t;goto out;}
L516ae8:steps+=9;
r0=LD(u32,4,(24u+r4),5335784u);
ST(u32,4,(4u+r0),r7,5335788u);
{u32 x=LD(u32,4,r4,5335791u);r4+=4;r7=x;}
ST(u32,4,(0u+r0),r6,5335792u);
{u32 x=LD(u32,4,r4,5335794u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5335795u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5335796u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,5335797u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5335798u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f516b00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5335808u:goto L516b00;
case 5335818u:goto L516b0a;
case 5335822u:goto L516b0e;
case 5335824u:goto L516b10;
case 5335831u:goto L516b17;
case 5335833u:goto L516b19;
default:goto out_flags;}
L516b00:steps+=2;
r1=1u;
{u32 t=6693568u,p=r4-4;ST(u32,4,p,5335818u,5335813u);r4=p;pc=t;goto out;}
L516b0a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L516b10;
L516b0e:steps+=1;
ST(u32,4,(0u+r0),r0,5335822u);
L516b10:steps+=3;
r1=(4u+r0);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L516b19;
L516b17:steps+=1;
ST(u32,4,(0u+r1),r0,5335831u);
L516b19:steps+=1;
{pc=LD(u32,4,r4,5335833u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f516b20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5335840u:goto L516b20;
case 5335856u:goto L516b30;
case 5335860u:goto L516b34;
case 5335868u:goto L516b3c;
case 5335872u:goto L516b40;
case 5335879u:goto L516b47;
case 5335884u:goto L516b4c;
case 5335891u:goto L516b53;
case 5335895u:goto L516b57;
case 5335903u:goto L516b5f;
case 5335921u:goto L516b71;
case 5335929u:goto L516b79;
case 5335933u:goto L516b7d;
case 5335947u:goto L516b8b;
case 5335951u:goto L516b8f;
case 5335956u:goto L516b94;
case 5335964u:goto L516b9c;
case 5335969u:goto L516ba1;
case 5335983u:goto L516baf;
case 5335988u:goto L516bb4;
case 5335993u:goto L516bb9;
case 5336007u:goto L516bc7;
default:goto out_flags;}
L516b20:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5335840u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5335841u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5335842u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5335843u);r4=p;}
r6=r1;
r1=LD(u32,4,(4u+r6),5335846u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5335851u);r4=p;}
r7=r0;
if(!zf)goto L516b34;
L516b30:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L516b3c;
L516b34:steps+=3;
r0=LD(u32,4,(8u+r6),5335860u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(4u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
L516b3c:steps+=2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L516b79;
L516b40:steps+=3;
r3=LD(u32,4,(8u+r6),5335872u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L516b4c;
L516b47:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5335884u,5335879u);r4=p;pc=t;goto out;}
L516b4c:steps+=3;
r1=LD(u32,4,(4u+r6),5335884u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L516b57;
L516b53:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L516b5f;
L516b57:steps+=3;
r0=LD(u32,4,(8u+r6),5335895u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(4u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
L516b5f:steps+=8;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5335903u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5335904u);r4=p;}
r1=(32u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5335909u);r4=p;}
r1=r7;
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=r6;
{u32 t=4969632u,p=r4-4;ST(u32,4,p,5335921u,5335916u);r4=p;pc=t;goto out;}
L516b71:steps+=6;
{u32 x=LD(u32,4,r4,5335921u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5335922u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5335923u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5335924u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,5335925u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5335926u);r4+=20;goto out;}
L516b79:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L516bc7;
L516b7d:steps+=6;
r5=LD(u32,4,(8u+r6),5335933u);
r0=r5;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(4u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L516bc7;
L516b8b:steps+=2;
{u32 x=r1,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L516b94;
L516b8f:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5335956u,5335951u);r4=p;pc=t;goto out;}
L516b94:steps+=3;
r3=LD(u32,4,(4u+r6),5335956u);
{u32 x=r3,y=(LD(u32,4,(8u+r6),5335959u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L516ba1;
L516b9c:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5335969u,5335964u);r4=p;pc=t;goto out;}
L516ba1:steps+=5;
{u32 k=(4u)&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(LD(u32,4,(8u+r6),5335974u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),r3,5335977u);
if(!(cf|zf))goto L516bb4;
L516baf:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),5335983u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L516bb9;
L516bb4:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5335993u,5335988u);r4=p;pc=t;goto out;}
L516bb9:steps+=7;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5335993u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5335994u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5335995u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5335996u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5335997u);r4=p;}
r3=(44u+r4);
{u32 t=5336016u,p=r4-4;ST(u32,4,p,5336007u,5336002u);r4=p;pc=t;goto out;}
L516bc7:steps+=6;
{u32 x=LD(u32,4,r4,5336007u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5336008u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5336009u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5336010u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,5336011u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5336012u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f516bd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5336016u:goto L516bd0;
case 5336031u:goto L516bdf;
case 5336037u:goto L516be5;
case 5336042u:goto L516bea;
case 5336054u:goto L516bf6;
case 5336064u:goto L516c00;
case 5336071u:goto L516c07;
default:goto out_flags;}
L516bd0:steps+=7;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5336016u);r4=p;}
r5=LD(u32,4,(8u+r4),5336017u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5336021u);r4=p;}
r6=LD(u32,4,(16u+r4),5336022u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5336028u);r4=p;}
if(zf)goto L516be5;
L516bdf:steps+=2;
{u32 x=r6,y=(LD(u32,4,(28u+r4),5336031u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L516bea;
L516be5:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5336042u,5336037u);r4=p;pc=t;goto out;}
L516bea:steps+=4;
r7=LD(u32,4,(24u+r4),5336042u);
r1=LD(u32,4,(32u+r4),5336046u);
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L516c07;
L516bf6:steps+=3;
r6=LD(u32,4,(8u+r5),5336054u);
r2=r7;
{u32 t=5350864u,p=r4-4;ST(u32,4,p,5336064u,5336059u);r4=p;pc=t;goto out;}
L516c00:steps+=2;
r6=LD(u32,4,(20u+r4),5336064u);
ST(u32,4,(8u+r5),r0,5336068u);
L516c07:steps+=7;
ST(u32,4,(4u+r3),r7,5336071u);
{u32 x=LD(u32,4,r4,5336074u);r4+=4;r7=x;}
ST(u32,4,(0u+r3),r6,5336075u);
{u32 x=LD(u32,4,r4,5336077u);r4+=4;r6=x;}
r0=r3;
{u32 x=LD(u32,4,r4,5336080u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5336081u);r4+=24;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f516c20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5336096u:goto L516c20;
case 5336107u:goto L516c2b;
case 5336112u:goto L516c30;
case 5336116u:goto L516c34;
case 5336123u:goto L516c3b;
case 5336144u:goto L516c50;
case 5336151u:goto L516c57;
default:goto out_flags;}
L516c20:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5336096u);r4=p;}
r6=r0;
{u32 x=r6,y=(268435455u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L516c30;
L516c2b:steps+=1;
{pc=4970224u;goto out_flags;}
L516c30:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L516c50;
L516c34:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5336116u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,5336123u,5336118u);r4=p;pc=t;goto out;}
L516c3b:steps+=9;
{u32 k=(4u)&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(4u+r7),r0,5336131u);
ST(u32,4,(8u+r7),r0,5336134u);
ST(u32,4,(12u+r7),r6,5336137u);
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,5336142u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5336143u);r4+=4;goto out;}
L516c50:steps+=2;
r1=r6;
{u32 t=4970352u,p=r4-4;ST(u32,4,p,5336151u,5336146u);r4=p;pc=t;goto out;}
L516c57:steps+=8;
{u32 k=(4u)&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(4u+r7),r0,5336156u);
ST(u32,4,(8u+r7),r0,5336159u);
ST(u32,4,(12u+r7),r6,5336162u);
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,5336167u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5336168u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f516c70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5336176u:goto L516c70;
case 5336191u:goto L516c7f;
case 5336195u:goto L516c83;
case 5336217u:goto L516c99;
case 5336221u:goto L516c9d;
case 5336228u:goto L516ca4;
case 5336233u:goto L516ca9;
case 5336240u:goto L516cb0;
case 5336256u:goto L516cc0;
case 5336263u:goto L516cc7;
case 5336301u:goto L516ced;
case 5336308u:goto L516cf4;
case 5336312u:goto L516cf8;
case 5336340u:goto L516d14;
case 5336344u:goto L516d18;
case 5336349u:goto L516d1d;
case 5336357u:goto L516d25;
case 5336362u:goto L516d2a;
case 5336376u:goto L516d38;
case 5336381u:goto L516d3d;
case 5336386u:goto L516d42;
case 5336400u:goto L516d50;
default:goto out_flags;}
L516c70:steps+=9;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5336176u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5336177u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5336178u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5336179u);r4=p;}
r7=r1;
r6=LD(u32,4,(4u+r7),5336182u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=r0;
if(!zf)goto L516c83;
L516c7f:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L516c99;
L516c83:steps+=8;
r1=LD(u32,4,(8u+r7),5336195u);
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=818089009u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5336205u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5336205u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L516c99:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L516cf4;
L516c9d:steps+=3;
r5=LD(u32,4,(8u+r7),5336221u);
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L516ca9;
L516ca4:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5336233u,5336228u);r4=p;pc=t;goto out;}
L516ca9:steps+=3;
r0=LD(u32,4,(4u+r7),5336233u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L516cc7;
L516cb0:steps+=7;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5336240u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5336241u);r4=p;}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5336244u);r4=p;}
r2=(32u+r4);
r1=r7;
{u32 t=5341360u,p=r4-4;ST(u32,4,p,5336256u,5336251u);r4=p;pc=t;goto out;}
L516cc0:steps+=5;
{u32 x=LD(u32,4,r4,5336256u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5336257u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5336258u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5336259u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5336260u);r4+=88;goto out;}
L516cc7:steps+=15;
r1=LD(u32,4,(8u+r7),5336263u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=818089009u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5336273u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5336273u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5336285u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5336286u);r4=p;}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5336289u);r4=p;}
r2=(32u+r4);
r1=r7;
{u32 t=5341360u,p=r4-4;ST(u32,4,p,5336301u,5336296u);r4=p;pc=t;goto out;}
L516ced:steps+=5;
{u32 x=LD(u32,4,r4,5336301u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5336302u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5336303u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5336304u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5336305u);r4+=88;goto out;}
L516cf4:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L516d50;
L516cf8:steps+=11;
r5=LD(u32,4,(8u+r7),5336312u);
r1=r5;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=818089009u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5336324u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5336324u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L516d50;
L516d14:steps+=2;
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L516d1d;
L516d18:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5336349u,5336344u);r4=p;pc=t;goto out;}
L516d1d:steps+=3;
r6=LD(u32,4,(4u+r7),5336349u);
{u32 x=r6,y=(LD(u32,4,(8u+r7),5336352u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L516d2a;
L516d25:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5336362u,5336357u);r4=p;pc=t;goto out;}
L516d2a:steps+=5;
{i64 p=(i64)(i32)(r3)*(i64)(i32)(84u);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
ST(u32,4,(24u+r4),r6,5336365u);
{u32 x=r6,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(LD(u32,4,(8u+r7),5336371u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L516d3d;
L516d38:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r7),5336376u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L516d42;
L516d3d:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5336386u,5336381u);r4=p;pc=t;goto out;}
L516d42:steps+=7;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5336386u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5336387u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5336388u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5336389u);r4=p;}
r0=(36u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5336394u);r4=p;}
{u32 t=5341264u,p=r4-4;ST(u32,4,p,5336400u,5336395u);r4=p;pc=t;goto out;}
L516d50:steps+=5;
{u32 x=LD(u32,4,r4,5336400u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5336401u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5336402u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5336403u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5336404u);r4+=88;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f516d60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5336416u:goto L516d60;
case 5336427u:goto L516d6b;
case 5336432u:goto L516d70;
case 5336436u:goto L516d74;
case 5336443u:goto L516d7b;
case 5336464u:goto L516d90;
case 5336471u:goto L516d97;
default:goto out_flags;}
L516d60:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5336416u);r4=p;}
r6=r0;
{u32 x=r6,y=(51130563u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L516d70;
L516d6b:steps+=1;
{pc=5342112u;goto out_flags;}
L516d70:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L516d90;
L516d74:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5336436u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,5336443u,5336438u);r4=p;pc=t;goto out;}
L516d7b:steps+=9;
{i64 p=(i64)(i32)(r6)*(i64)(i32)(84u);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(4u+r7),r0,5336451u);
ST(u32,4,(8u+r7),r0,5336454u);
ST(u32,4,(12u+r7),r6,5336457u);
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,5336462u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5336463u);r4+=4;goto out;}
L516d90:steps+=2;
r1=r6;
{u32 t=5249648u,p=r4-4;ST(u32,4,p,5336471u,5336466u);r4=p;pc=t;goto out;}
L516d97:steps+=8;
{i64 p=(i64)(i32)(r6)*(i64)(i32)(84u);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(4u+r7),r0,5336476u);
ST(u32,4,(8u+r7),r0,5336479u);
ST(u32,4,(12u+r7),r6,5336482u);
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,5336487u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5336488u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f516db0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5336496u:goto L516db0;
case 5336554u:goto L516dea;
case 5336558u:goto L516dee;
case 5336582u:goto L516e06;
case 5336586u:goto L516e0a;
case 5336593u:goto L516e11;
case 5336598u:goto L516e16;
case 5336605u:goto L516e1d;
case 5336621u:goto L516e2d;
case 5336626u:goto L516e32;
case 5336666u:goto L516e5a;
case 5336668u:goto L516e5c;
case 5336672u:goto L516e60;
case 5336702u:goto L516e7e;
case 5336706u:goto L516e82;
case 5336711u:goto L516e87;
case 5336719u:goto L516e8f;
case 5336724u:goto L516e94;
case 5336746u:goto L516eaa;
case 5336767u:goto L516ebf;
case 5336778u:goto L516eca;
case 5336788u:goto L516ed4;
case 5336791u:goto L516ed7;
case 5336818u:goto L516ef2;
case 5336828u:goto L516efc;
case 5336831u:goto L516eff;
default:goto out_flags;}
L516db0:steps+=20;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5336496u);r4=p;}
{u32 x=7095176u,p=r4-4;ST(u32,4,p,x,5336498u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5336503u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5336509u);r4=p;}
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5336513u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5336514u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5336515u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5336516u);r4=p;}
r0=LD(u32,4,(7721152u),5336517u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5336524u);r4=p;}
r0=(40u+r4);
ST(u32,4,(0u+X->fs),r0,5336529u);
r3=r1;
r6=r2;
ST(u32,4,(48u+r4),0u,5336539u);
r7=LD(u32,4,(4u+r6),5336547u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L516dee;
L516dea:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L516e06;
L516dee:steps+=9;
r1=LD(u32,4,(8u+r6),5336558u);
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5336568u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5336568u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L516e06:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L516e5c;
L516e0a:steps+=3;
r5=LD(u32,4,(8u+r6),5336586u);
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L516e16;
L516e11:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5336598u,5336593u);r4=p;pc=t;goto out;}
L516e16:steps+=3;
r0=LD(u32,4,(4u+r6),5336598u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L516e32;
L516e1d:steps+=7;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5336605u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5336606u);r4=p;}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5336609u);r4=p;}
r2=(68u+r4);
r1=r6;
{u32 t=5342336u,p=r4-4;ST(u32,4,p,5336621u,5336616u);r4=p;pc=t;goto out;}
L516e2d:steps+=1;
goto L516ebf;
L516e32:steps+=16;
r1=LD(u32,4,(8u+r6),5336626u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5336636u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5336636u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5336650u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5336651u);r4=p;}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5336654u);r4=p;}
r2=(68u+r4);
r1=r6;
{u32 t=5342336u,p=r4-4;ST(u32,4,p,5336666u,5336661u);r4=p;pc=t;goto out;}
L516e5a:steps+=1;
goto L516ebf;
L516e5c:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L516ebf;
L516e60:steps+=12;
r5=LD(u32,4,(8u+r6),5336672u);
r1=r5;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5336684u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5336684u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L516ebf;
L516e7e:steps+=2;
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L516e87;
L516e82:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5336711u,5336706u);r4=p;pc=t;goto out;}
L516e87:steps+=3;
r7=LD(u32,4,(4u+r6),5336711u);
{u32 x=r7,y=(LD(u32,4,(8u+r6),5336714u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L516e94;
L516e8f:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5336724u,5336719u);r4=p;pc=t;goto out;}
L516e94:steps+=6;
r0=(32u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5336728u);r4=p;}
r0=(28u+r4);
ST(u32,4,(28u+r4),r6,5336733u);
ST(u32,4,(32u+r4),r7,5336737u);
{u32 t=5348464u,p=r4-4;ST(u32,4,p,5336746u,5336741u);r4=p;pc=t;goto out;}
L516eaa:steps+=10;
r1=LD(u32,4,(4u+r0),5336746u);
r2=LD(u32,4,(0u+r0),5336749u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5336751u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5336752u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5336753u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5336754u);r4=p;}
r0=(40u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5336759u);r4=p;}
r3=r6;
{u32 t=5342240u,p=r4-4;ST(u32,4,p,5336767u,5336762u);r4=p;pc=t;goto out;}
L516ebf:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(108u+r4),5336772u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L516ed7;
L516eca:steps+=3;
r1=LD(u32,4,(88u+r4),5336778u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5336782u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5336788u,5336783u);r4=p;pc=t;goto out;}
L516ed4:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L516ed7:steps+=5;
{u32 x=LD(u32,4,(80u+r4),5336791u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(108u+r4),15u,5336795u);
ST(u32,4,(104u+r4),0u,5336803u);
ST(u8,1,(88u+r4),0u,5336811u);
if(cf)goto L516eff;
L516ef2:steps+=3;
r2=LD(u32,4,(60u+r4),5336818u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5336822u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5336828u,5336823u);r4=p;pc=t;goto out;}
L516efc:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L516eff:steps+=9;
r1=LD(u32,4,(40u+r4),5336831u);
ST(u32,4,(0u+X->fs),r1,5336835u);
{u32 x=LD(u32,4,r4,5336842u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5336843u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5336844u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5336845u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5336846u);r4+=4;r3=x;}
{u32 x=r4,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5336850u);r4+=60;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f516f20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5336864u:goto L516f20;
case 5336873u:goto L516f29;
case 5336878u:goto L516f2e;
case 5336882u:goto L516f32;
case 5336889u:goto L516f39;
case 5336894u:goto L516f3e;
case 5336901u:goto L516f45;
default:goto out_flags;}
L516f20:steps+=3;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5336864u);r4=p;}
{u32 x=r6,y=(76695844u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L516f2e;
L516f29:steps+=1;
{pc=5343248u;goto out_flags;}
L516f2e:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L516f3e;
L516f32:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5336882u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,5336889u,5336884u);r4=p;pc=t;goto out;}
L516f39:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L516f45;
L516f3e:steps+=2;
r1=r6;
{u32 t=5351376u,p=r4-4;ST(u32,4,p,5336901u,5336896u);r4=p;pc=t;goto out;}
L516f45:steps+=9;
r1=(0u+(r6<<3));
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=(0u+r0+(r1<<3));
ST(u32,4,(4u+r7),r0,5336913u);
ST(u32,4,(8u+r7),r0,5336916u);
ST(u32,4,(12u+r7),r2,5336919u);
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,5336924u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5336925u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f516f60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5336928u:goto L516f60;
case 5336986u:goto L516f9a;
case 5336990u:goto L516f9e;
case 5337012u:goto L516fb4;
case 5337016u:goto L516fb8;
case 5337023u:goto L516fbf;
case 5337028u:goto L516fc4;
case 5337035u:goto L516fcb;
case 5337050u:goto L516fda;
case 5337055u:goto L516fdf;
case 5337092u:goto L517004;
case 5337094u:goto L517006;
case 5337098u:goto L51700a;
case 5337126u:goto L517026;
case 5337130u:goto L51702a;
case 5337135u:goto L51702f;
case 5337143u:goto L517037;
case 5337148u:goto L51703c;
case 5337163u:goto L51704b;
case 5337168u:goto L517050;
case 5337173u:goto L517055;
case 5337188u:goto L517064;
case 5337198u:goto L51706e;
case 5337213u:goto L51707d;
case 5337223u:goto L517087;
case 5337226u:goto L51708a;
case 5337246u:goto L51709e;
case 5337252u:goto L5170a4;
case 5337255u:goto L5170a7;
default:goto out_flags;}
L516f60:steps+=20;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5336928u);r4=p;}
{u32 x=7133528u,p=r4-4;ST(u32,4,p,x,5336930u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5336935u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5336941u);r4=p;}
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5336945u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5336946u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5336947u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5336948u);r4=p;}
r0=LD(u32,4,(7721152u),5336949u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5336956u);r4=p;}
r0=(36u+r4);
ST(u32,4,(0u+X->fs),r0,5336961u);
r3=r1;
r6=r2;
ST(u32,4,(44u+r4),0u,5336971u);
r7=LD(u32,4,(4u+r6),5336979u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L516f9e;
L516f9a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L516fb4;
L516f9e:steps+=8;
r1=LD(u32,4,(8u+r6),5336990u);
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=954437177u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5337000u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5337000u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L516fb4:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L517006;
L516fb8:steps+=3;
r5=LD(u32,4,(8u+r6),5337016u);
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L516fc4;
L516fbf:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5337028u,5337023u);r4=p;pc=t;goto out;}
L516fc4:steps+=3;
r0=LD(u32,4,(4u+r6),5337028u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L516fdf;
L516fcb:steps+=7;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5337035u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5337036u);r4=p;}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5337039u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5337040u);r4=p;}
r1=(68u+r4);
{u32 t=5343504u,p=r4-4;ST(u32,4,p,5337050u,5337045u);r4=p;pc=t;goto out;}
L516fda:steps+=1;
goto L517064;
L516fdf:steps+=15;
r1=LD(u32,4,(8u+r6),5337055u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=954437177u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5337065u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5337065u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5337075u);r4=p;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5337078u);r4=p;}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5337081u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5337082u);r4=p;}
r1=(68u+r4);
{u32 t=5343504u,p=r4-4;ST(u32,4,p,5337092u,5337087u);r4=p;pc=t;goto out;}
L517004:steps+=1;
goto L517064;
L517006:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L517064;
L51700a:steps+=11;
r5=LD(u32,4,(8u+r6),5337098u);
r1=r5;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=954437177u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5337110u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5337110u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L517064;
L517026:steps+=2;
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L51702f;
L51702a:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5337135u,5337130u);r4=p;pc=t;goto out;}
L51702f:steps+=3;
r7=LD(u32,4,(4u+r6),5337135u);
{u32 x=r7,y=(LD(u32,4,(8u+r6),5337138u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L51703c;
L517037:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5337148u,5337143u);r4=p;pc=t;goto out;}
L51703c:steps+=5;
r0=(0u+r3+(r3<<3));
ST(u32,4,(28u+r4),r7,5337151u);
r7=(0u+r7+(r0<<2));
{u32 x=r7,y=(LD(u32,4,(8u+r6),5337158u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L517050;
L51704b:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),5337163u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L517055;
L517050:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5337173u,5337168u);r4=p;pc=t;goto out;}
L517055:steps+=8;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5337173u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5337174u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5337175u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5337176u);r4=p;}
r1=(40u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5337181u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5337182u);r4=p;}
{u32 t=5343376u,p=r4-4;ST(u32,4,p,5337188u,5337183u);r4=p;pc=t;goto out;}
L517064:steps+=4;
r0=LD(u32,4,(76u+r4),5337188u);
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L51708a;
L51706e:steps+=5;
r2=LD(u32,4,(52u+r4),5337198u);
r1=LD(u32,4,(80u+r4),5337202u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5337206u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5337207u);r4=p;}
{u32 t=4512848u,p=r4-4;ST(u32,4,p,5337213u,5337208u);r4=p;pc=t;goto out;}
L51707d:steps+=3;
r2=LD(u32,4,(84u+r4),5337213u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5337217u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5337223u,5337218u);r4=p;pc=t;goto out;}
L517087:steps+=1;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L51708a:steps+=6;
r0=LD(u32,4,(56u+r4),5337226u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(76u+r4),r6,5337232u);
ST(u32,4,(80u+r4),r6,5337236u);
ST(u32,4,(84u+r4),r6,5337240u);
if(zf)goto L5170a7;
L51709e:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5337246u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5337252u,5337247u);r4=p;pc=t;goto out;}
L5170a4:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5170a7:steps+=9;
r1=LD(u32,4,(36u+r4),5337255u);
ST(u32,4,(0u+X->fs),r1,5337259u);
{u32 x=LD(u32,4,r4,5337266u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5337267u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5337268u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5337269u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5337270u);r4+=4;r3=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5337274u);r4+=40;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5170c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5337280u:goto L5170c0;
case 5337289u:goto L5170c9;
case 5337294u:goto L5170ce;
case 5337298u:goto L5170d2;
case 5337305u:goto L5170d9;
case 5337327u:goto L5170ef;
case 5337334u:goto L5170f6;
default:goto out_flags;}
L5170c0:steps+=3;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5337280u);r4=p;}
{u32 x=r6,y=(119304647u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5170ce;
L5170c9:steps+=1;
{pc=5344256u;goto out_flags;}
L5170ce:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L5170ef;
L5170d2:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5337298u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,5337305u,5337300u);r4=p;pc=t;goto out;}
L5170d9:steps+=9;
r1=(0u+r6+(r6<<3));
r2=(0u+r0+(r1<<2));
ST(u32,4,(4u+r7),r0,5337311u);
ST(u32,4,(8u+r7),r0,5337314u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(12u+r7),r2,5337320u);
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,5337325u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5337326u);r4+=4;goto out;}
L5170ef:steps+=2;
r1=r6;
{u32 t=4223680u,p=r4-4;ST(u32,4,p,5337334u,5337329u);r4=p;pc=t;goto out;}
L5170f6:steps+=8;
r1=(0u+r6+(r6<<3));
r2=(0u+r0+(r1<<2));
ST(u32,4,(4u+r7),r0,5337340u);
ST(u32,4,(8u+r7),r0,5337343u);
ST(u32,4,(12u+r7),r2,5337346u);
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,5337351u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5337352u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f517110(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5337360u:goto L517110;
case 5337368u:goto L517118;
case 5337381u:goto L517125;
case 5337390u:goto L51712e;
case 5337393u:goto L517131;
default:goto out_flags;}
L517110:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5337360u);r4=p;}
r0=LD(u32,4,(4u+r6),5337361u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L517131;
L517118:steps+=5;
r1=LD(u32,4,(0u+r4),5337368u);
r2=LD(u32,4,(8u+r6),5337371u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5337374u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5337375u);r4=p;}
{u32 t=5352176u,p=r4-4;ST(u32,4,p,5337381u,5337376u);r4=p;pc=t;goto out;}
L517125:steps+=3;
r0=LD(u32,4,(4u+r6),5337381u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5337384u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5337390u,5337385u);r4=p;pc=t;goto out;}
L51712e:steps+=1;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L517131:steps+=5;
ST(u32,4,(4u+r6),0u,5337393u);
ST(u32,4,(8u+r6),0u,5337400u);
ST(u32,4,(12u+r6),0u,5337407u);
{u32 x=LD(u32,4,r4,5337414u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5337415u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f517150(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5337424u:goto L517150;
case 5337450u:goto L51716a;
case 5337454u:goto L51716e;
case 5337462u:goto L517176;
case 5337466u:goto L51717a;
case 5337473u:goto L517181;
case 5337478u:goto L517186;
case 5337485u:goto L51718d;
case 5337503u:goto L51719f;
case 5337511u:goto L5171a7;
case 5337535u:goto L5171bf;
case 5337543u:goto L5171c7;
case 5337547u:goto L5171cb;
case 5337561u:goto L5171d9;
case 5337565u:goto L5171dd;
case 5337570u:goto L5171e2;
case 5337578u:goto L5171ea;
case 5337583u:goto L5171ef;
case 5337595u:goto L5171fb;
case 5337600u:goto L517200;
case 5337605u:goto L517205;
case 5337619u:goto L517213;
default:goto out_flags;}
L517150:steps+=11;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5337427u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5337428u);r4=p;}
r3=r1;
r1=LD(u32,4,(4u+r3),5337431u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5337436u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5337437u);r4=p;}
r7=r0;
ST(u32,4,(16u+r4),0u,5337440u);
if(!zf)goto L51716e;
L51716a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L517176;
L51716e:steps+=3;
r0=LD(u32,4,(8u+r3),5337454u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
L517176:steps+=2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5171c7;
L51717a:steps+=3;
r6=LD(u32,4,(8u+r3),5337466u);
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L517186;
L517181:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5337478u,5337473u);r4=p;pc=t;goto out;}
L517186:steps+=3;
r1=LD(u32,4,(4u+r3),5337478u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5171a7;
L51718d:steps+=8;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5337487u);r4=p;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5337490u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5337491u);r4=p;}
r0=(28u+r4);
r1=r3;
{u32 t=5344480u,p=r4-4;ST(u32,4,p,5337503u,5337498u);r4=p;pc=t;goto out;}
L51719f:steps+=6;
{u32 x=LD(u32,4,r4,5337503u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5337504u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5337505u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5337506u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5337510u);r4+=4;goto out;}
L5171a7:steps+=10;
r0=LD(u32,4,(8u+r3),5337511u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5337519u);r4=p;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5337522u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5337523u);r4=p;}
r0=(28u+r4);
r1=r3;
{u32 t=5344480u,p=r4-4;ST(u32,4,p,5337535u,5337530u);r4=p;pc=t;goto out;}
L5171bf:steps+=6;
{u32 x=LD(u32,4,r4,5337535u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5337536u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5337537u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5337538u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5337542u);r4+=4;goto out;}
L5171c7:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L517213;
L5171cb:steps+=6;
r5=LD(u32,4,(8u+r3),5337547u);
r0=r5;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L517213;
L5171d9:steps+=2;
{u32 x=r1,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5171e2;
L5171dd:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5337570u,5337565u);r4=p;pc=t;goto out;}
L5171e2:steps+=3;
r6=LD(u32,4,(4u+r3),5337570u);
{u32 x=r6,y=(LD(u32,4,(8u+r3),5337573u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5171ef;
L5171ea:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5337583u,5337578u);r4=p;pc=t;goto out;}
L5171ef:steps+=4;
ST(u32,4,(20u+r4),r6,5337583u);
r6=(0u+r6+(r7<<2));
{u32 x=r6,y=(LD(u32,4,(8u+r3),5337590u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L517200;
L5171fb:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r3),5337595u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L517205;
L517200:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5337605u,5337600u);r4=p;pc=t;goto out;}
L517205:steps+=7;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5337605u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5337606u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5337607u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5337608u);r4=p;}
r0=(32u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5337613u);r4=p;}
{u32 t=5344384u,p=r4-4;ST(u32,4,p,5337619u,5337614u);r4=p;pc=t;goto out;}
L517213:steps+=6;
{u32 x=LD(u32,4,r4,5337619u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5337620u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5337621u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5337622u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5337626u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f517220(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5337632u:goto L517220;
case 5337641u:goto L517229;
case 5337646u:goto L51722e;
case 5337650u:goto L517232;
case 5337657u:goto L517239;
case 5337676u:goto L51724c;
case 5337683u:goto L517253;
default:goto out_flags;}
L517220:steps+=3;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5337632u);r4=p;}
{u32 x=r6,y=(1073741823u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L51722e;
L517229:steps+=1;
{pc=5345040u;goto out_flags;}
L51722e:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L51724c;
L517232:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5337650u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,5337657u,5337652u);r4=p;pc=t;goto out;}
L517239:steps+=8;
ST(u32,4,(4u+r7),r0,5337657u);
ST(u32,4,(8u+r7),r0,5337660u);
r0=(0u+r0+(r6<<2));
ST(u32,4,(12u+r7),r0,5337666u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,5337674u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5337675u);r4+=4;goto out;}
L51724c:steps+=2;
r1=r6;
{u32 t=4374576u,p=r4-4;ST(u32,4,p,5337683u,5337678u);r4=p;pc=t;goto out;}
L517253:steps+=7;
ST(u32,4,(4u+r7),r0,5337683u);
ST(u32,4,(8u+r7),r0,5337686u);
r0=(0u+r0+(r6<<2));
ST(u32,4,(12u+r7),r0,5337692u);
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,5337697u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5337698u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f517270(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5337712u:goto L517270;
case 5337738u:goto L51728a;
case 5337742u:goto L51728e;
case 5337750u:goto L517296;
case 5337754u:goto L51729a;
case 5337761u:goto L5172a1;
case 5337766u:goto L5172a6;
case 5337773u:goto L5172ad;
case 5337791u:goto L5172bf;
case 5337799u:goto L5172c7;
case 5337823u:goto L5172df;
case 5337831u:goto L5172e7;
case 5337835u:goto L5172eb;
case 5337849u:goto L5172f9;
case 5337853u:goto L5172fd;
case 5337858u:goto L517302;
case 5337866u:goto L51730a;
case 5337871u:goto L51730f;
case 5337883u:goto L51731b;
case 5337888u:goto L517320;
case 5337893u:goto L517325;
case 5337907u:goto L517333;
default:goto out_flags;}
L517270:steps+=11;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5337715u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5337716u);r4=p;}
r3=r1;
r1=LD(u32,4,(4u+r3),5337719u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5337724u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5337725u);r4=p;}
r7=r0;
ST(u32,4,(16u+r4),0u,5337728u);
if(!zf)goto L51728e;
L51728a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L517296;
L51728e:steps+=3;
r0=LD(u32,4,(8u+r3),5337742u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
L517296:steps+=2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5172e7;
L51729a:steps+=3;
r6=LD(u32,4,(8u+r3),5337754u);
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5172a6;
L5172a1:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5337766u,5337761u);r4=p;pc=t;goto out;}
L5172a6:steps+=3;
r1=LD(u32,4,(4u+r3),5337766u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5172c7;
L5172ad:steps+=8;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5337775u);r4=p;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5337778u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5337779u);r4=p;}
r0=(28u+r4);
r1=r3;
{u32 t=5345168u,p=r4-4;ST(u32,4,p,5337791u,5337786u);r4=p;pc=t;goto out;}
L5172bf:steps+=6;
{u32 x=LD(u32,4,r4,5337791u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5337792u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5337793u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5337794u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5337798u);r4+=4;goto out;}
L5172c7:steps+=10;
r0=LD(u32,4,(8u+r3),5337799u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5337807u);r4=p;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5337810u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5337811u);r4=p;}
r0=(28u+r4);
r1=r3;
{u32 t=5345168u,p=r4-4;ST(u32,4,p,5337823u,5337818u);r4=p;pc=t;goto out;}
L5172df:steps+=6;
{u32 x=LD(u32,4,r4,5337823u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5337824u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5337825u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5337826u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5337830u);r4+=4;goto out;}
L5172e7:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L517333;
L5172eb:steps+=6;
r5=LD(u32,4,(8u+r3),5337835u);
r0=r5;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L517333;
L5172f9:steps+=2;
{u32 x=r1,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L517302;
L5172fd:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5337858u,5337853u);r4=p;pc=t;goto out;}
L517302:steps+=3;
r6=LD(u32,4,(4u+r3),5337858u);
{u32 x=r6,y=(LD(u32,4,(8u+r3),5337861u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L51730f;
L51730a:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5337871u,5337866u);r4=p;pc=t;goto out;}
L51730f:steps+=4;
ST(u32,4,(20u+r4),r6,5337871u);
r6=(0u+r6+(r7<<2));
{u32 x=r6,y=(LD(u32,4,(8u+r3),5337878u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L517320;
L51731b:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r3),5337883u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L517325;
L517320:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5337893u,5337888u);r4=p;pc=t;goto out;}
L517325:steps+=7;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5337893u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5337894u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5337895u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5337896u);r4=p;}
r0=(32u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5337901u);r4=p;}
{u32 t=5344384u,p=r4-4;ST(u32,4,p,5337907u,5337902u);r4=p;pc=t;goto out;}
L517333:steps+=6;
{u32 x=LD(u32,4,r4,5337907u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5337908u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5337909u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5337910u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5337914u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f517340(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5337920u:goto L517340;
case 5337978u:goto L51737a;
case 5337982u:goto L51737e;
case 5338004u:goto L517394;
case 5338008u:goto L517398;
case 5338015u:goto L51739f;
case 5338020u:goto L5173a4;
case 5338027u:goto L5173ab;
case 5338042u:goto L5173ba;
case 5338047u:goto L5173bf;
case 5338084u:goto L5173e4;
case 5338086u:goto L5173e6;
case 5338090u:goto L5173ea;
case 5338118u:goto L517406;
case 5338122u:goto L51740a;
case 5338127u:goto L51740f;
case 5338135u:goto L517417;
case 5338140u:goto L51741c;
case 5338154u:goto L51742a;
case 5338159u:goto L51742f;
case 5338164u:goto L517434;
case 5338179u:goto L517443;
case 5338197u:goto L517455;
default:goto out_flags;}
L517340:steps+=20;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5337920u);r4=p;}
{u32 x=7148634u,p=r4-4;ST(u32,4,p,x,5337922u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5337927u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5337933u);r4=p;}
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5337937u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5337938u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5337939u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5337940u);r4=p;}
r0=LD(u32,4,(7721152u),5337941u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5337948u);r4=p;}
r0=(36u+r4);
ST(u32,4,(0u+X->fs),r0,5337953u);
r3=r1;
r6=r2;
ST(u32,4,(44u+r4),0u,5337963u);
r7=LD(u32,4,(4u+r6),5337971u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L51737e;
L51737a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L517394;
L51737e:steps+=8;
r1=LD(u32,4,(8u+r6),5337982u);
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=780903145u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5337992u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5337992u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L517394:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5173e6;
L517398:steps+=3;
r5=LD(u32,4,(8u+r6),5338008u);
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5173a4;
L51739f:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5338020u,5338015u);r4=p;pc=t;goto out;}
L5173a4:steps+=3;
r0=LD(u32,4,(4u+r6),5338020u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5173bf;
L5173ab:steps+=7;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5338027u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5338028u);r4=p;}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5338031u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5338032u);r4=p;}
r1=(68u+r4);
{u32 t=5345888u,p=r4-4;ST(u32,4,p,5338042u,5338037u);r4=p;pc=t;goto out;}
L5173ba:steps+=1;
goto L517443;
L5173bf:steps+=15;
r1=LD(u32,4,(8u+r6),5338047u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=780903145u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5338057u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5338057u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5338067u);r4=p;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5338070u);r4=p;}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5338073u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5338074u);r4=p;}
r1=(68u+r4);
{u32 t=5345888u,p=r4-4;ST(u32,4,p,5338084u,5338079u);r4=p;pc=t;goto out;}
L5173e4:steps+=1;
goto L517443;
L5173e6:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L517443;
L5173ea:steps+=11;
r5=LD(u32,4,(8u+r6),5338090u);
r1=r5;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=780903145u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5338102u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5338102u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L517443;
L517406:steps+=2;
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L51740f;
L51740a:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5338127u,5338122u);r4=p;pc=t;goto out;}
L51740f:steps+=3;
r7=LD(u32,4,(4u+r6),5338127u);
{u32 x=r7,y=(LD(u32,4,(8u+r6),5338130u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L51741c;
L517417:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5338140u,5338135u);r4=p;pc=t;goto out;}
L51741c:steps+=5;
{i64 p=(i64)(i32)(r3)*(i64)(i32)(44u);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
ST(u32,4,(28u+r4),r7,5338143u);
{u32 x=r7,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(LD(u32,4,(8u+r6),5338149u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L51742f;
L51742a:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),5338154u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L517434;
L51742f:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5338164u,5338159u);r4=p;pc=t;goto out;}
L517434:steps+=8;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5338164u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5338165u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5338166u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5338167u);r4=p;}
r0=(40u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5338172u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5338173u);r4=p;}
{u32 t=5338224u,p=r4-4;ST(u32,4,p,5338179u,5338174u);r4=p;pc=t;goto out;}
L517443:steps+=4;
r1=(52u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5338183u);r4=p;}
ST(u32,4,(48u+r4),4294967295u,5338184u);
{u32 t=5308656u,p=r4-4;ST(u32,4,p,5338197u,5338192u);r4=p;pc=t;goto out;}
L517455:steps+=9;
r1=LD(u32,4,(36u+r4),5338197u);
ST(u32,4,(0u+X->fs),r1,5338201u);
{u32 x=LD(u32,4,r4,5338208u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5338209u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5338210u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5338211u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5338212u);r4+=4;r3=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5338216u);r4+=48;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f517470(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5338224u:goto L517470;
case 5338241u:goto L517481;
case 5338247u:goto L517487;
case 5338252u:goto L51748c;
case 5338264u:goto L517498;
case 5338272u:goto L5174a0;
case 5338283u:goto L5174ab;
case 5338288u:goto L5174b0;
case 5338294u:goto L5174b6;
case 5338301u:goto L5174bd;
case 5338312u:goto L5174c8;
default:goto out_flags;}
L517470:steps+=9;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5338224u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5338225u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5338226u);r4=p;}
r5=LD(u32,4,(16u+r4),5338227u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5338231u);r4=p;}
r6=LD(u32,4,(28u+r4),5338232u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5338238u);r4=p;}
if(zf)goto L517487;
L517481:steps+=2;
{u32 x=r6,y=(LD(u32,4,(40u+r4),5338241u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L51748c;
L517487:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5338252u,5338247u);r4=p;pc=t;goto out;}
L51748c:steps+=4;
r3=LD(u32,4,(44u+r4),5338252u);
r7=LD(u32,4,(36u+r4),5338256u);
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5174c8;
L517498:steps+=2;
r0=LD(u32,4,(8u+r5),5338264u);
{u32 t=5351008u,p=r4-4;ST(u32,4,p,5338272u,5338267u);r4=p;pc=t;goto out;}
L5174a0:steps+=5;
r3=LD(u32,4,(8u+r5),5338272u);
r7=r0;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r7;
if(zf)goto L5174bd;
L5174ab:steps+=1;
goto L5174b0;
L5174b0:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5338288u);r4=p;}
{u32 t=5308656u,p=r4-4;ST(u32,4,p,5338294u,5338289u);r4=p;pc=t;goto out;}
L5174b6:steps+=3;
{u32 x=r6,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5338288u;goto out_flags;}goto L5174b0;}
L5174bd:steps+=3;
r6=LD(u32,4,(32u+r4),5338301u);
ST(u32,4,(8u+r5),r7,5338305u);
r7=LD(u32,4,(36u+r4),5338308u);
L5174c8:steps+=9;
r0=LD(u32,4,(28u+r4),5338312u);
ST(u32,4,(4u+r0),r7,5338316u);
{u32 x=LD(u32,4,r4,5338319u);r4+=4;r7=x;}
ST(u32,4,(0u+r0),r6,5338320u);
{u32 x=LD(u32,4,r4,5338322u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5338323u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5338324u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,5338325u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5338326u);r4+=28;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5174e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5338336u:goto L5174e0;
case 5338346u:goto L5174ea;
case 5338353u:goto L5174f1;
case 5338359u:goto L5174f7;
case 5338366u:goto L5174fe;
case 5338375u:goto L517507;
case 5338378u:goto L51750a;
default:goto out_flags;}
L5174e0:steps+=6;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5338336u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5338337u);r4=p;}
r6=LD(u32,4,(4u+r3),5338338u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5338343u);r4=p;}
if(zf)goto L51750a;
L5174ea:steps+=3;
r7=LD(u32,4,(8u+r3),5338346u);
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5174fe;
L5174f1:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5338353u);r4=p;}
{u32 t=5308656u,p=r4-4;ST(u32,4,p,5338359u,5338354u);r4=p;pc=t;goto out;}
L5174f7:steps+=3;
{u32 x=r6,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5338353u;goto out_flags;}goto L5174f1;}
L5174fe:steps+=3;
r0=LD(u32,4,(4u+r3),5338366u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5338369u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5338375u,5338370u);r4=p;pc=t;goto out;}
L517507:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L51750a:steps+=7;
{u32 x=LD(u32,4,r4,5338378u);r4+=4;r7=x;}
ST(u32,4,(4u+r3),0u,5338379u);
ST(u32,4,(8u+r3),0u,5338386u);
ST(u32,4,(12u+r3),0u,5338393u);
{u32 x=LD(u32,4,r4,5338400u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5338401u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5338402u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f517530(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5338416u:goto L517530;
case 5338426u:goto L51753a;
case 5338430u:goto L51753e;
case 5338432u:goto L517540;
case 5338439u:goto L517547;
case 5338441u:goto L517549;
default:goto out_flags;}
L517530:steps+=2;
r1=1u;
{u32 t=4586016u,p=r4-4;ST(u32,4,p,5338426u,5338421u);r4=p;pc=t;goto out;}
L51753a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L517540;
L51753e:steps+=1;
ST(u32,4,(0u+r0),r0,5338430u);
L517540:steps+=3;
r1=(4u+r0);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L517549;
L517547:steps+=1;
ST(u32,4,(0u+r1),r0,5338439u);
L517549:steps+=1;
{pc=LD(u32,4,r4,5338441u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f517550(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5338448u:goto L517550;
case 5338454u:goto L517556;
case 5338463u:goto L51755f;
case 5338466u:goto L517562;
case 5338488u:goto L517578;
case 5338497u:goto L517581;
case 5338500u:goto L517584;
default:goto out_flags;}
L517550:steps+=2;
{u32 x=LD(u32,4,(60u+r6),5338448u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L517562;
L517556:steps+=3;
r0=LD(u32,4,(40u+r6),5338454u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5338457u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5338463u,5338458u);r4=p;pc=t;goto out;}
L51755f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L517562:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5338466u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(60u+r6),15u,5338469u);
ST(u32,4,(56u+r6),r3,5338476u);
ST(u8,1,(40u+r6),((r3>>0)&255u),5338479u);
{u32 x=LD(u32,4,(32u+r6),5338482u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L517584;
L517578:steps+=3;
r1=LD(u32,4,(12u+r6),5338488u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5338491u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5338497u,5338492u);r4=p;pc=t;goto out;}
L517581:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L517584:steps+=5;
ST(u32,4,(28u+r6),r3,5338500u);
ST(u32,4,(32u+r6),15u,5338503u);
ST(u8,1,(12u+r6),((r3>>0)&255u),5338510u);
{u32 x=LD(u32,4,r4,5338513u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5338514u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5175a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5338528u:goto L5175a0;
case 5338588u:goto L5175dc;
case 5338592u:goto L5175e0;
case 5338614u:goto L5175f6;
case 5338618u:goto L5175fa;
case 5338625u:goto L517601;
case 5338630u:goto L517606;
case 5338637u:goto L51760d;
case 5338653u:goto L51761d;
case 5338658u:goto L517622;
case 5338696u:goto L517648;
case 5338698u:goto L51764a;
case 5338702u:goto L51764e;
case 5338730u:goto L51766a;
case 5338734u:goto L51766e;
case 5338739u:goto L517673;
case 5338747u:goto L51767b;
case 5338752u:goto L517680;
case 5338770u:goto L517692;
case 5338775u:goto L517697;
case 5338780u:goto L51769c;
case 5338795u:goto L5176ab;
case 5338810u:goto L5176ba;
case 5338820u:goto L5176c4;
case 5338823u:goto L5176c7;
case 5338853u:goto L5176e5;
default:goto out_flags;}
L5175a0:steps+=20;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5338528u);r4=p;}
{u32 x=7114424u,p=r4-4;ST(u32,4,p,x,5338530u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5338535u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5338541u);r4=p;}
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5338545u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5338546u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5338547u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5338548u);r4=p;}
r0=LD(u32,4,(7721152u),5338549u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5338556u);r4=p;}
r0=(36u+r4);
ST(u32,4,(0u+X->fs),r0,5338561u);
r5=LD(u32,4,(52u+r4),5338567u);
r6=r1;
ST(u32,4,(44u+r4),0u,5338573u);
r7=LD(u32,4,(4u+r6),5338581u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5175e0;
L5175dc:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L5175f6;
L5175e0:steps+=8;
r1=LD(u32,4,(8u+r6),5338592u);
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5338602u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5338602u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L5175f6:steps+=2;
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L51764a;
L5175fa:steps+=3;
r3=LD(u32,4,(8u+r6),5338618u);
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L517606;
L517601:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5338630u,5338625u);r4=p;pc=t;goto out;}
L517606:steps+=3;
r0=LD(u32,4,(4u+r6),5338630u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L517622;
L51760d:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5338637u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5338638u);r4=p;}
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5338641u);r4=p;}
r1=(68u+r4);
r2=r6;
{u32 t=5347104u,p=r4-4;ST(u32,4,p,5338653u,5338648u);r4=p;pc=t;goto out;}
L51761d:steps+=1;
goto L5176ab;
L517622:steps+=15;
r1=LD(u32,4,(8u+r6),5338658u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5338668u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5338668u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5338680u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5338681u);r4=p;}
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5338684u);r4=p;}
r1=(68u+r4);
r2=r6;
{u32 t=5347104u,p=r4-4;ST(u32,4,p,5338696u,5338691u);r4=p;pc=t;goto out;}
L517648:steps+=1;
goto L5176ab;
L51764a:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5176ab;
L51764e:steps+=11;
r3=LD(u32,4,(8u+r6),5338702u);
r1=r3;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5338714u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5338714u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5176ab;
L51766a:steps+=2;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L517673;
L51766e:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5338739u,5338734u);r4=p;pc=t;goto out;}
L517673:steps+=3;
r7=LD(u32,4,(4u+r6),5338739u);
{u32 x=r7,y=(LD(u32,4,(8u+r6),5338742u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L517680;
L51767b:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5338752u,5338747u);r4=p;pc=t;goto out;}
L517680:steps+=6;
r0=(0u+r5+(r5<<2));
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u32,4,(28u+r4),r7,5338759u);
{u32 x=r7,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(LD(u32,4,(8u+r6),5338765u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L517697;
L517692:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),5338770u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L51769c;
L517697:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5338780u,5338775u);r4=p;pc=t;goto out;}
L51769c:steps+=8;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5338780u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5338781u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5338782u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5338783u);r4=p;}
r1=(40u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5338788u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5338789u);r4=p;}
{u32 t=5338880u,p=r4-4;ST(u32,4,p,5338795u,5338790u);r4=p;pc=t;goto out;}
L5176ab:steps+=3;
ST(u32,4,(44u+r4),4294967295u,5338795u);
{u32 x=LD(u32,4,(92u+r4),5338803u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5176c7;
L5176ba:steps+=3;
r2=LD(u32,4,(72u+r4),5338810u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5338814u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5338820u,5338815u);r4=p;pc=t;goto out;}
L5176c4:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5176c7:steps+=5;
r6=(56u+r4);
ST(u32,4,(92u+r4),15u,5338827u);
ST(u32,4,(88u+r4),0u,5338835u);
ST(u8,1,(72u+r4),0u,5338843u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,5338853u,5338848u);r4=p;pc=t;goto out;}
L5176e5:steps+=9;
r1=LD(u32,4,(36u+r4),5338853u);
ST(u32,4,(0u+X->fs),r1,5338857u);
{u32 x=LD(u32,4,r4,5338864u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5338865u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5338866u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5338867u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5338868u);r4+=4;r3=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5338872u);r4+=88;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f517700(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5338880u:goto L517700;
case 5338896u:goto L517710;
case 5338902u:goto L517716;
case 5338907u:goto L51771b;
case 5338919u:goto L517727;
case 5338927u:goto L51772f;
case 5338945u:goto L517741;
case 5338955u:goto L51774b;
default:goto out_flags;}
L517700:steps+=8;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5338880u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5338881u);r4=p;}
r5=LD(u32,4,(12u+r4),5338882u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5338886u);r4=p;}
r6=LD(u32,4,(24u+r4),5338887u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5338893u);r4=p;}
if(zf)goto L517716;
L517710:steps+=2;
{u32 x=r6,y=(LD(u32,4,(36u+r4),5338896u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L51771b;
L517716:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5338907u,5338902u);r4=p;pc=t;goto out;}
L51771b:steps+=4;
r7=LD(u32,4,(32u+r4),5338907u);
r3=LD(u32,4,(40u+r4),5338911u);
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L51774b;
L517727:steps+=2;
r0=LD(u32,4,(8u+r5),5338919u);
{u32 t=5350928u,p=r4-4;ST(u32,4,p,5338927u,5338922u);r4=p;pc=t;goto out;}
L51772f:steps+=7;
r1=LD(u32,4,(8u+r5),5338927u);
r6=r0;
r0=LD(u32,4,(20u+r4),5338932u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5338936u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5338937u);r4=p;}
r0=r6;
{u32 t=5351952u,p=r4-4;ST(u32,4,p,5338945u,5338940u);r4=p;pc=t;goto out;}
L517741:steps+=3;
ST(u32,4,(8u+r5),r6,5338945u);
r6=LD(u32,4,(36u+r4),5338948u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L51774b:steps+=8;
r0=LD(u32,4,(24u+r4),5338955u);
ST(u32,4,(4u+r0),r7,5338959u);
{u32 x=LD(u32,4,r4,5338962u);r4+=4;r7=x;}
ST(u32,4,(0u+r0),r6,5338963u);
{u32 x=LD(u32,4,r4,5338965u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5338966u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5338967u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5338968u);r4+=28;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f517760(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5338976u:goto L517760;
case 5338984u:goto L517768;
case 5338989u:goto L51776d;
case 5338993u:goto L517771;
case 5339000u:goto L517778;
case 5339023u:goto L51778f;
case 5339030u:goto L517796;
default:goto out_flags;}
L517760:steps+=2;
{u32 x=r6,y=(53687091u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L51776d;
L517768:steps+=1;
{pc=5347936u;goto out_flags;}
L51776d:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L51778f;
L517771:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5338993u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,5339000u,5338995u);r4=p;pc=t;goto out;}
L517778:steps+=9;
r1=(0u+r6+(r6<<2));
{u32 k=(4u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(4u+r7),r0,5339011u);
ST(u32,4,(8u+r7),r0,5339014u);
ST(u32,4,(12u+r7),r1,5339017u);
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{pc=LD(u32,4,r4,5339022u);r4+=4;goto out;}
L51778f:steps+=2;
r1=r6;
{u32 t=5649776u,p=r4-4;ST(u32,4,p,5339030u,5339025u);r4=p;pc=t;goto out;}
L517796:steps+=8;
r1=(0u+r6+(r6<<2));
{u32 k=(4u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(4u+r7),r0,5339038u);
ST(u32,4,(8u+r7),r0,5339041u);
ST(u32,4,(12u+r7),r1,5339044u);
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{pc=LD(u32,4,r4,5339049u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5177b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5339056u:goto L5177b0;
case 5339071u:goto L5177bf;
default:goto out_flags;}
L5177b0:steps+=5;
r0=LD(u32,4,(4u+r4),5339056u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5339060u);r4=p;}
r0=LD(u32,4,(8u+r4),5339061u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5339065u);r4=p;}
{u32 t=5351952u,p=r4-4;ST(u32,4,p,5339071u,5339066u);r4=p;pc=t;goto out;}
L5177bf:steps+=2;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5339074u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5177d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5339088u:goto L5177d0;
case 5339142u:goto L517806;
case 5339177u:goto L517829;
case 5339195u:goto L51783b;
case 5339218u:goto L517852;
case 5339233u:goto L517861;
case 5339250u:goto L517872;
case 5339263u:goto L51787f;
case 5339270u:goto L517886;
case 5339279u:goto L51788f;
case 5339283u:goto L517893;
case 5339294u:goto L51789e;
case 5339297u:goto L5178a1;
case 5339315u:goto L5178b3;
case 5339324u:goto L5178bc;
case 5339333u:goto L5178c5;
case 5339358u:goto L5178de;
case 5339363u:goto L5178e3;
case 5339371u:goto L5178eb;
case 5339399u:goto L517907;
case 5339401u:goto L517909;
case 5339409u:goto L517911;
case 5339431u:goto L517927;
case 5339435u:goto L51792b;
case 5339443u:goto L517933;
case 5339481u:goto L517959;
case 5339484u:goto L51795c;
case 5339498u:goto L51796a;
case 5339503u:goto L51796f;
case 5339510u:goto L517976;
case 5339514u:goto L51797a;
case 5339517u:goto L51797d;
case 5339522u:goto L517982;
case 5339538u:goto L517992;
default:goto out_flags;}
L5177d0:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5339088u);r4=p;}
{u32 x=7095128u,p=r4-4;ST(u32,4,p,x,5339090u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5339095u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5339101u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5339105u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5339106u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5339107u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5339108u);r4=p;}
r0=LD(u32,4,(7721152u),5339109u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5339116u);r4=p;}
r0=(88u+r4);
ST(u32,4,(0u+X->fs),r0,5339121u);
r6=r1;
r5=LD(u32,4,(104u+r4),5339129u);
{u32 x=LD(u32,4,(8u+r5),5339133u),y=(48806445u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L517852;
L517806:steps+=8;
{u32 x=19u,p=r4-4;ST(u32,4,p,x,5339142u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=7302760u,p=r4-4;ST(u32,4,p,x,5339146u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,5339155u);
ST(u32,4,(48u+r4),r6,5339163u);
ST(u8,1,(32u+r4),0u,5339167u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5339177u,5339172u);r4=p;pc=t;goto out;}
L517829:steps+=5;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5339181u);r4=p;}
r1=(52u+r4);
ST(u32,4,(100u+r4),r6,5339186u);
{u32 t=4202800u,p=r4-4;ST(u32,4,p,5339195u,5339190u);r4=p;pc=t;goto out;}
L51783b:steps+=5;
{u32 x=7556408u,p=r4-4;ST(u32,4,p,x,5339195u);r4=p;}
r1=(52u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5339204u);r4=p;}
ST(u32,4,(56u+r4),7231132u,5339205u);
{u32 t=6938923u,p=r4-4;ST(u32,4,p,5339218u,5339213u);r4=p;pc=t;goto out;}
L517852:steps+=6;
r0=LD(u32,4,(4u+r5),5339218u);
r7=LD(u32,4,(116u+r4),5339221u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5339225u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5339226u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5339227u);r4=p;}
{u32 t=5348272u,p=r4-4;ST(u32,4,p,5339233u,5339228u);r4=p;pc=t;goto out;}
L517861:steps+=6;
r7=r0;
r0=LD(u32,4,(4u+r5),5339235u);
r3=1u;
{u32 x=LD(u32,4,(8u+r5),5339243u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r5),z,5339243u);}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L51787f;
L517872:steps+=5;
ST(u32,4,(4u+r0),r7,5339250u);
r2=LD(u32,4,(4u+r5),5339253u);
ST(u32,4,(0u+r2),r7,5339256u);
r0=LD(u32,4,(4u+r5),5339258u);
goto L51789e;
L51787f:steps+=2;
{u32 x=LD(u8,1,(112u+r4),5339263u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L517893;
L517886:steps+=4;
ST(u32,4,(0u+r6),r7,5339270u);
r0=LD(u32,4,(4u+r5),5339272u);
{u32 x=r6,y=(LD(u32,4,(0u+r0),5339275u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5178a1;
L51788f:steps+=2;
ST(u32,4,(0u+r0),r7,5339279u);
goto L5178a1;
L517893:steps+=4;
ST(u32,4,(8u+r6),r7,5339283u);
r0=LD(u32,4,(4u+r5),5339286u);
{u32 x=r6,y=(LD(u32,4,(8u+r0),5339289u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5178a1;
L51789e:steps+=1;
ST(u32,4,(8u+r0),r7,5339294u);
L5178a1:steps+=5;
r1=LD(u32,4,(4u+r7),5339297u);
{u32 x=LD(u8,1,(100u+r1),5339300u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(4u+r7);
r6=r7;
if(!zf)goto L517992;
L5178b3:steps+=4;
r1=LD(u32,4,(0u+r0),5339315u);
r2=LD(u32,4,(4u+r1),5339317u);
{u32 x=r1,y=(LD(u32,4,(0u+r2),5339320u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L517909;
L5178bc:steps+=3;
r2=LD(u32,4,(8u+r2),5339324u);
{u32 x=LD(u8,1,(100u+r2),5339327u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5178de;
L5178c5:steps+=8;
ST(u8,1,(100u+r1),((r3>>0)&255u),5339333u);
ST(u8,1,(100u+r2),((r3>>0)&255u),5339336u);
r2=LD(u32,4,(0u+r0),5339339u);
r1=LD(u32,4,(4u+r2),5339341u);
ST(u8,1,(100u+r1),0u,5339344u);
r2=LD(u32,4,(0u+r0),5339348u);
r6=LD(u32,4,(4u+r2),5339350u);
goto L517982;
L5178de:steps+=2;
{u32 x=r6,y=(LD(u32,4,(8u+r1),5339358u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5178eb;
L5178e3:steps+=3;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5339363u);r4=p;}
r6=r1;
{u32 t=5339584u,p=r4-4;ST(u32,4,p,5339371u,5339366u);r4=p;pc=t;goto out;}
L5178eb:steps+=9;
r0=LD(u32,4,(4u+r6),5339371u);
ST(u8,1,(100u+r0),((r3>>0)&255u),5339374u);
r1=LD(u32,4,(4u+r6),5339377u);
r2=LD(u32,4,(4u+r1),5339380u);
ST(u8,1,(100u+r2),0u,5339383u);
r0=LD(u32,4,(4u+r6),5339387u);
r1=LD(u32,4,(4u+r0),5339390u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5339393u);r4=p;}
{u32 t=5339696u,p=r4-4;ST(u32,4,p,5339399u,5339394u);r4=p;pc=t;goto out;}
L517907:steps+=1;
goto L517982;
L517909:steps+=3;
r2=LD(u32,4,(0u+r2),5339401u);
{u32 x=LD(u8,1,(100u+r2),5339403u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L517927;
L517911:steps+=8;
ST(u8,1,(100u+r1),((r3>>0)&255u),5339409u);
ST(u8,1,(100u+r2),((r3>>0)&255u),5339412u);
r2=LD(u32,4,(0u+r0),5339415u);
r1=LD(u32,4,(4u+r2),5339417u);
ST(u8,1,(100u+r1),0u,5339420u);
r2=LD(u32,4,(0u+r0),5339424u);
r6=LD(u32,4,(4u+r2),5339426u);
goto L517982;
L517927:steps+=2;
{u32 x=r6,y=(LD(u32,4,(0u+r1),5339431u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L517933;
L51792b:steps+=3;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5339435u);r4=p;}
r6=r1;
{u32 t=5339696u,p=r4-4;ST(u32,4,p,5339443u,5339438u);r4=p;pc=t;goto out;}
L517933:steps+=13;
r0=LD(u32,4,(4u+r6),5339443u);
ST(u8,1,(100u+r0),((r3>>0)&255u),5339446u);
r1=LD(u32,4,(4u+r6),5339449u);
r2=LD(u32,4,(4u+r1),5339452u);
ST(u8,1,(100u+r2),0u,5339455u);
r0=LD(u32,4,(4u+r6),5339459u);
r0=LD(u32,4,(4u+r0),5339462u);
r1=LD(u32,4,(8u+r0),5339465u);
r2=LD(u32,4,(0u+r1),5339468u);
ST(u32,4,(8u+r0),r2,5339470u);
r2=LD(u32,4,(0u+r1),5339473u);
{u32 x=LD(u8,1,(101u+r2),5339475u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L51795c;
L517959:steps+=1;
ST(u32,4,(4u+r2),r0,5339481u);
L51795c:steps+=5;
r2=LD(u32,4,(4u+r0),5339484u);
ST(u32,4,(4u+r1),r2,5339487u);
r2=LD(u32,4,(4u+r5),5339490u);
{u32 x=r0,y=(LD(u32,4,(4u+r2),5339493u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L51796f;
L51796a:steps+=2;
ST(u32,4,(4u+r2),r1,5339498u);
goto L51797d;
L51796f:steps+=3;
r2=LD(u32,4,(4u+r0),5339503u);
{u32 x=r0,y=(LD(u32,4,(0u+r2),5339506u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L51797a;
L517976:steps+=2;
ST(u32,4,(0u+r2),r1,5339510u);
goto L51797d;
L51797a:steps+=1;
ST(u32,4,(8u+r2),r1,5339514u);
L51797d:steps+=2;
ST(u32,4,(0u+r1),r0,5339517u);
ST(u32,4,(4u+r0),r1,5339519u);
L517982:steps+=4;
r1=LD(u32,4,(4u+r6),5339522u);
{u32 x=LD(u8,1,(100u+r1),5339525u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(4u+r6);
if(zf){if(steps>=X->end){pc=5339315u;goto out_flags;}goto L5178b3;}
L517992:steps+=15;
r2=LD(u32,4,(4u+r5),5339538u);
r0=LD(u32,4,(4u+r2),5339541u);
ST(u8,1,(100u+r0),((r3>>0)&255u),5339544u);
r0=LD(u32,4,(108u+r4),5339547u);
ST(u32,4,(4u+r0),r7,5339551u);
ST(u32,4,(0u+r0),r5,5339554u);
r1=LD(u32,4,(88u+r4),5339556u);
ST(u32,4,(0u+X->fs),r1,5339560u);
{u32 x=LD(u32,4,r4,5339567u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5339568u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5339569u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5339570u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5339571u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5339575u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5179c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5339584u:goto L5179c0;
case 5339600u:goto L5179d0;
case 5339603u:goto L5179d3;
case 5339621u:goto L5179e5;
case 5339632u:goto L5179f0;
case 5339639u:goto L5179f7;
case 5339649u:goto L517a01;
default:goto out_flags;}
L5179c0:steps+=6;
r0=LD(u32,4,(8u+r1),5339584u);
r2=LD(u32,4,(0u+r0),5339587u);
ST(u32,4,(8u+r1),r2,5339589u);
r2=LD(u32,4,(0u+r0),5339592u);
{u32 x=LD(u8,1,(101u+r2),5339594u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5179d3;
L5179d0:steps+=1;
ST(u32,4,(4u+r2),r1,5339600u);
L5179d3:steps+=6;
r2=LD(u32,4,(4u+r1),5339603u);
ST(u32,4,(4u+r0),r2,5339606u);
r2=LD(u32,4,(4u+r4),5339609u);
r2=LD(u32,4,(4u+r2),5339613u);
{u32 x=r1,y=(LD(u32,4,(4u+r2),5339616u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5179f0;
L5179e5:steps+=4;
ST(u32,4,(4u+r2),r0,5339621u);
ST(u32,4,(0u+r0),r1,5339624u);
ST(u32,4,(4u+r1),r0,5339626u);
{pc=LD(u32,4,r4,5339629u);r4+=8;goto out;}
L5179f0:steps+=3;
r2=LD(u32,4,(4u+r1),5339632u);
{u32 x=r1,y=(LD(u32,4,(0u+r2),5339635u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L517a01;
L5179f7:steps+=4;
ST(u32,4,(0u+r2),r0,5339639u);
ST(u32,4,(0u+r0),r1,5339641u);
ST(u32,4,(4u+r1),r0,5339643u);
{pc=LD(u32,4,r4,5339646u);r4+=8;goto out;}
L517a01:steps+=4;
ST(u32,4,(8u+r2),r0,5339649u);
ST(u32,4,(0u+r0),r1,5339652u);
ST(u32,4,(4u+r1),r0,5339654u);
{pc=LD(u32,4,r4,5339657u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f517a10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5339664u:goto L517a10;
case 5339673u:goto L517a19;
case 5339680u:goto L517a20;
case 5339691u:goto L517a2b;
default:goto out_flags;}
L517a10:steps+=3;
r1=LD(u32,4,(8u+r0),5339664u);
{u32 x=LD(u8,1,(101u+r1),5339667u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L517a2b;
L517a19:steps+=1;
r4=(0u+r4);
L517a20:steps+=4;
r0=r1;
r1=LD(u32,4,(8u+r0),5339682u);
{u32 x=LD(u8,1,(101u+r1),5339685u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5339680u;goto out_flags;}goto L517a20;}
L517a2b:steps+=1;
{pc=LD(u32,4,r4,5339691u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f517a30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5339696u:goto L517a30;
case 5339712u:goto L517a40;
case 5339715u:goto L517a43;
case 5339733u:goto L517a55;
case 5339745u:goto L517a61;
case 5339753u:goto L517a69;
case 5339765u:goto L517a75;
default:goto out_flags;}
L517a30:steps+=6;
r0=LD(u32,4,(0u+r1),5339696u);
r2=LD(u32,4,(8u+r0),5339698u);
ST(u32,4,(0u+r1),r2,5339701u);
r2=LD(u32,4,(8u+r0),5339703u);
{u32 x=LD(u8,1,(101u+r2),5339706u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L517a43;
L517a40:steps+=1;
ST(u32,4,(4u+r2),r1,5339712u);
L517a43:steps+=6;
r2=LD(u32,4,(4u+r1),5339715u);
ST(u32,4,(4u+r0),r2,5339718u);
r2=LD(u32,4,(4u+r4),5339721u);
r2=LD(u32,4,(4u+r2),5339725u);
{u32 x=r1,y=(LD(u32,4,(4u+r2),5339728u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L517a61;
L517a55:steps+=4;
ST(u32,4,(4u+r2),r0,5339733u);
ST(u32,4,(8u+r0),r1,5339736u);
ST(u32,4,(4u+r1),r0,5339739u);
{pc=LD(u32,4,r4,5339742u);r4+=8;goto out;}
L517a61:steps+=3;
r2=LD(u32,4,(4u+r1),5339745u);
{u32 x=r1,y=(LD(u32,4,(8u+r2),5339748u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L517a75;
L517a69:steps+=4;
ST(u32,4,(8u+r2),r0,5339753u);
ST(u32,4,(8u+r0),r1,5339756u);
ST(u32,4,(4u+r1),r0,5339759u);
{pc=LD(u32,4,r4,5339762u);r4+=8;goto out;}
L517a75:steps+=4;
ST(u32,4,(0u+r2),r0,5339765u);
ST(u32,4,(8u+r0),r1,5339767u);
ST(u32,4,(4u+r1),r0,5339770u);
{pc=LD(u32,4,r4,5339773u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f517a80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5339776u:goto L517a80;
case 5339801u:goto L517a99;
case 5339808u:goto L517aa0;
case 5339816u:goto L517aa8;
case 5339826u:goto L517ab2;
case 5339827u:goto L517ab3;
default:goto out_flags;}
L517a80:steps+=8;
r1=LD(u32,4,(4u+r6),5339776u);
r0=LD(u32,4,(0u+r1),5339779u);
ST(u32,4,(0u+r1),r1,5339781u);
r1=LD(u32,4,(4u+r6),5339783u);
ST(u32,4,(4u+r1),r1,5339786u);
{u32 x=r0,y=(LD(u32,4,(4u+r6),5339789u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8u+r6),0u,5339792u);
if(zf)goto L517ab3;
L517a99:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5339801u);r4=p;}
r3=(0u+r3);
L517aa0:steps+=3;
r7=LD(u32,4,(0u+r0),5339808u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5339810u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5339816u,5339811u);r4=p;pc=t;goto out;}
L517aa8:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(LD(u32,4,(4u+r6),5339819u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r7;
if(!zf){if(steps>=X->end){pc=5339808u;goto out_flags;}goto L517aa0;}
L517ab2:steps+=1;
{u32 x=LD(u32,4,r4,5339826u);r4+=4;r7=x;}
L517ab3:steps+=1;
{pc=LD(u32,4,r4,5339827u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f517ac0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5339840u:goto L517ac0;
case 5339890u:goto L517af2;
case 5339927u:goto L517b17;
case 5339949u:goto L517b2d;
case 5339972u:goto L517b44;
default:goto out_flags;}
L517ac0:steps+=15;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5339840u);r4=p;}
{u32 x=7095080u,p=r4-4;ST(u32,4,p,x,5339842u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5339847u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5339853u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),5339857u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5339864u);r4=p;}
r0=(72u+r4);
ST(u32,4,(0u+X->fs),r0,5339869u);
r0=LD(u32,4,(8u+r1),5339875u);
r2=1073741823u;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L517b44;
L517af2:steps+=7;
{u32 x=16u,p=r4-4;ST(u32,4,p,x,5339890u);r4=p;}
{u32 x=7308960u,p=r4-4;ST(u32,4,p,x,5339892u);r4=p;}
r1=(12u+r4);
ST(u32,4,(36u+r4),15u,5339901u);
ST(u32,4,(32u+r4),0u,5339909u);
ST(u8,1,(16u+r4),0u,5339917u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5339927u,5339922u);r4=p;pc=t;goto out;}
L517b17:steps+=5;
r0=(4u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5339931u);r4=p;}
r1=(36u+r4);
ST(u32,4,(84u+r4),0u,5339936u);
{u32 t=4202800u,p=r4-4;ST(u32,4,p,5339949u,5339944u);r4=p;pc=t;goto out;}
L517b2d:steps+=5;
{u32 x=7556408u,p=r4-4;ST(u32,4,p,x,5339949u);r4=p;}
r1=(36u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5339958u);r4=p;}
ST(u32,4,(40u+r4),7231132u,5339959u);
{u32 t=6938923u,p=r4-4;ST(u32,4,p,5339972u,5339967u);r4=p;pc=t;goto out;}
L517b44:steps+=7;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r1),r0,5339975u);
r1=LD(u32,4,(72u+r4),5339978u);
ST(u32,4,(0u+X->fs),r1,5339982u);
{u32 x=LD(u32,4,r4,5339989u);r4+=4;r1=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5339993u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f517b60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5340000u:goto L517b60;
case 5340066u:goto L517ba2;
case 5340070u:goto L517ba6;
case 5340078u:goto L517bae;
case 5340089u:goto L517bb9;
case 5340093u:goto L517bbd;
case 5340097u:goto L517bc1;
case 5340105u:goto L517bc9;
case 5340116u:goto L517bd4;
case 5340121u:goto L517bd9;
case 5340125u:goto L517bdd;
case 5340129u:goto L517be1;
case 5340137u:goto L517be9;
case 5340147u:goto L517bf3;
case 5340162u:goto L517c02;
case 5340166u:goto L517c06;
case 5340168u:goto L517c08;
case 5340172u:goto L517c0c;
case 5340176u:goto L517c10;
case 5340184u:goto L517c18;
case 5340190u:goto L517c1e;
case 5340194u:goto L517c22;
case 5340198u:goto L517c26;
case 5340206u:goto L517c2e;
case 5340209u:goto L517c31;
case 5340213u:goto L517c35;
case 5340220u:goto L517c3c;
case 5340225u:goto L517c41;
case 5340232u:goto L517c48;
case 5340268u:goto L517c6c;
case 5340298u:goto L517c8a;
case 5340330u:goto L517caa;
case 5340340u:goto L517cb4;
case 5340344u:goto L517cb8;
case 5340352u:goto L517cc0;
case 5340354u:goto L517cc2;
case 5340361u:goto L517cc9;
case 5340367u:goto L517ccf;
case 5340370u:goto L517cd2;
case 5340408u:goto L517cf8;
case 5340417u:goto L517d01;
case 5340420u:goto L517d04;
case 5340429u:goto L517d0d;
case 5340450u:goto L517d22;
case 5340471u:goto L517d37;
case 5340513u:goto L517d61;
case 5340533u:goto L517d75;
case 5340551u:goto L517d87;
case 5340571u:goto L517d9b;
case 5340597u:goto L517db5;
case 5340610u:goto L517dc2;
case 5340622u:goto L517dce;
case 5340624u:goto L517dd0;
case 5340642u:goto L517de2;
default:goto out_flags;}
L517b60:steps+=25;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5340000u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5340003u);r4=p;}
{u32 x=7095040u,p=r4-4;ST(u32,4,p,x,5340005u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5340010u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5340016u);r4=p;}
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5340020u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5340021u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5340022u);r4=p;}
r0=LD(u32,4,(7721152u),5340023u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5340030u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,5340034u);
ST(u32,4,(4294967280u+r5),r4,5340040u);
r0=LD(u32,4,(12u+r5),5340043u);
r7=r1;
r1=LD(u32,4,(0u+r0),5340048u);
r2=LD(u32,4,(4u+r0),5340050u);
r0=LD(u32,4,(4u+r7),5340053u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967268u+r5),r1,5340058u);
ST(u32,4,(4294967272u+r5),r2,5340061u);
if(!zf)goto L517ba6;
L517ba2:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
goto L517bae;
L517ba6:steps+=3;
r3=LD(u32,4,(12u+r7),5340070u);
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(3u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
L517bae:steps+=3;
r2=LD(u32,4,(8u+r5),5340078u);
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L517de2;
L517bb9:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L517bc1;
L517bbd:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L517bc9;
L517bc1:steps+=3;
r1=LD(u32,4,(8u+r7),5340097u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(3u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
L517bc9:steps+=4;
r6=536870911u;
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L517bd9;
L517bd4:steps+=1;
{u32 t=5340672u,p=r4-4;ST(u32,4,p,5340121u,5340116u);r4=p;pc=t;goto out;}
L517bd9:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L517be1;
L517bdd:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L517be9;
L517be1:steps+=3;
r1=LD(u32,4,(8u+r7),5340129u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(3u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
L517be9:steps+=3;
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L517d0d;
L517bf3:steps+=6;
r1=r3;
{u32 k=(1u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r6=536870911u;
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L517c06;
L517c02:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
goto L517c08;
L517c06:steps+=1;
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L517c08:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L517c10;
L517c0c:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L517c18;
L517c10:steps+=3;
r1=LD(u32,4,(8u+r7),5340176u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(3u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
L517c18:steps+=3;
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L517c31;
L517c1e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L517c26;
L517c22:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L517c2e;
L517c26:steps+=3;
r1=LD(u32,4,(8u+r7),5340198u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(3u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
L517c2e:steps+=1;
r3=(0u+r1+(r2<<0));
L517c31:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L517c41;
L517c35:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5340213u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,5340220u,5340215u);r4=p;pc=t;goto out;}
L517c3c:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L517c48;
L517c41:steps+=2;
r1=r3;
{u32 t=4846080u,p=r4-4;ST(u32,4,p,5340232u,5340227u);r4=p;pc=t;goto out;}
L517c48:steps+=11;
ST(u32,4,(4294967292u+r5),0u,5340232u);
r2=LD(u32,4,(8u+r5),5340239u);
r1=LD(u32,4,(4u+r7),5340242u);
ST(u32,4,(12u+r5),r0,5340245u);
ST(u8,1,(4294967276u+r5),0u,5340248u);
r0=LD(u32,4,(4294967276u+r5),5340252u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5340255u);r4=p;}
r0=LD(u32,4,(12u+r5),5340256u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5340259u);r4=p;}
r2=LD(u32,4,(20u+r5),5340260u);
{u32 t=4846544u,p=r4-4;ST(u32,4,p,5340268u,5340263u);r4=p;pc=t;goto out;}
L517c6c:steps+=11;
r1=LD(u32,4,(8u+r5),5340268u);
r6=r0;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(4294967276u+r5),0u,5340276u);
r0=LD(u32,4,(4294967276u+r5),5340280u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5340283u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5340284u);r4=p;}
r1=LD(u32,4,(8u+r5),5340285u);
r2=(4294967268u+r5);
r0=r6;
{u32 t=4766768u,p=r4-4;ST(u32,4,p,5340298u,5340293u);r4=p;pc=t;goto out;}
L517c8a:steps+=11;
r2=LD(u32,4,(8u+r5),5340298u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(4294967276u+r5),0u,5340304u);
r1=LD(u32,4,(4294967276u+r5),5340308u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5340311u);r4=p;}
r1=LD(u32,4,(8u+r5),5340312u);
r0=(0u+r6+(r2<<3));
r2=LD(u32,4,(8u+r7),5340318u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5340321u);r4=p;}
r1=LD(u32,4,(20u+r5),5340322u);
{u32 t=4846544u,p=r4-4;ST(u32,4,p,5340330u,5340325u);r4=p;pc=t;goto out;}
L517caa:steps+=4;
r1=LD(u32,4,(4u+r7),5340330u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L517cb8;
L517cb4:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L517cc0;
L517cb8:steps+=3;
r0=LD(u32,4,(8u+r7),5340344u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(3u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
L517cc0:steps+=4;
r6=LD(u32,4,(8u+r5),5340352u);
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L517cd2;
goto L517cc9;
L517cc2:steps+=1;
{u32 x=LD(u8,1,(0u+r3),5340354u),y=(((r0>>0)&255u))&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r3),z,5340354u);}
{pc=5340356u;goto out_flags;}
L517cc9:steps+=2;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5340361u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5340367u,5340362u);r4=p;pc=t;goto out;}
L517ccf:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L517cd2:steps+=15;
r0=LD(u32,4,(12u+r5),5340370u);
r2=(0u+r0+(r3<<3));
r1=(0u+r0+(r6<<3));
ST(u32,4,(12u+r7),r2,5340379u);
ST(u32,4,(8u+r7),r1,5340382u);
ST(u32,4,(4u+r7),r0,5340385u);
r1=LD(u32,4,(4294967284u+r5),5340388u);
ST(u32,4,(0u+X->fs),r1,5340391u);
{u32 x=LD(u32,4,r4,5340398u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5340399u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5340400u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5340401u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5340404u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5340405u);r4+=20;goto out;}
L517cf8:steps+=3;
r2=LD(u32,4,(12u+r5),5340408u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5340411u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5340417u,5340412u);r4=p;pc=t;goto out;}
L517d01:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L517d04:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5340420u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5340422u);r4=p;}
{u32 t=6938923u,p=r4-4;ST(u32,4,p,5340429u,5340424u);r4=p;pc=t;goto out;}
L517d0d:steps+=7;
r3=LD(u32,4,(8u+r7),5340429u);
r6=LD(u32,4,(20u+r5),5340432u);
r0=r3;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(3u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L517d9b;
L517d22:steps+=7;
r0=(0u+(r2<<3));
ST(u32,4,(12u+r5),r0,5340457u);
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5340462u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5340463u);r4=p;}
r2=r3;
{u32 t=5351088u,p=r4-4;ST(u32,4,p,5340471u,5340466u);r4=p;pc=t;goto out;}
L517d37:steps+=14;
ST(u32,4,(4294967292u+r5),2u,5340471u);
r0=LD(u32,4,(8u+r7),5340478u);
r1=LD(u32,4,(8u+r5),5340481u);
r2=r0;
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u8,1,(8u+r5),0u,5340493u);
r2=LD(u32,4,(8u+r5),5340497u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5340500u);r4=p;}
r2=LD(u32,4,(8u+r5),5340501u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5340504u);r4=p;}
r2=(4294967268u+r5);
{u32 t=4766768u,p=r4-4;ST(u32,4,p,5340513u,5340508u);r4=p;pc=t;goto out;}
L517d61:steps+=8;
r0=LD(u32,4,(12u+r5),5340513u);
{u32 x=LD(u32,4,(8u+r7),5340516u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r7),z,5340516u);}
r7=LD(u32,4,(8u+r7),5340519u);
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r6;
if(zf)goto L517de2;
L517d75:steps+=7;
r1=LD(u32,4,(4294967268u+r5),5340533u);
r2=LD(u32,4,(4294967272u+r5),5340536u);
ST(u32,4,(0u+r0),r1,5340539u);
ST(u32,4,(4u+r0),r2,5340541u);
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5340533u;goto out_flags;}goto L517d75;}
L517d87:steps+=9;
r1=LD(u32,4,(4294967284u+r5),5340551u);
ST(u32,4,(0u+X->fs),r1,5340554u);
{u32 x=LD(u32,4,r4,5340561u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5340562u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5340563u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5340564u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5340567u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5340568u);r4+=20;goto out;}
L517d9b:steps+=9;
r1=(0u+(r2<<3));
r0=r3;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5340582u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5340583u);r4=p;}
r2=r3;
ST(u32,4,(12u+r5),r1,5340586u);
ST(u32,4,(8u+r5),r0,5340589u);
{u32 t=5351088u,p=r4-4;ST(u32,4,p,5340597u,5340592u);r4=p;pc=t;goto out;}
L517db5:steps+=4;
r1=LD(u32,4,(8u+r5),5340597u);
r2=r3;
ST(u32,4,(8u+r7),r0,5340602u);
{u32 t=4407632u,p=r4-4;ST(u32,4,p,5340610u,5340605u);r4=p;pc=t;goto out;}
L517dc2:steps+=5;
r0=LD(u32,4,(12u+r5),5340610u);
r1=(0u+r0+(r6<<0));
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r6;
if(zf)goto L517de2;
L517dce:steps+=1;
r7=r7;
L517dd0:steps+=7;
r2=LD(u32,4,(4294967268u+r5),5340624u);
ST(u32,4,(0u+r0),r2,5340627u);
r2=LD(u32,4,(4294967272u+r5),5340629u);
ST(u32,4,(4u+r0),r2,5340632u);
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5340624u;goto out_flags;}goto L517dd0;}
L517de2:steps+=9;
r1=LD(u32,4,(4294967284u+r5),5340642u);
ST(u32,4,(0u+X->fs),r1,5340645u);
{u32 x=LD(u32,4,r4,5340652u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5340653u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5340654u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5340655u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5340658u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5340659u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f517e00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5340672u:goto L517e00;
case 5340750u:goto L517e4e;
case 5340772u:goto L517e64;
case 5340795u:goto L517e7b;
default:goto out_flags;}
L517e00:steps+=20;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5340672u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5340678u);r4=p;}
{u32 x=7095000u,p=r4-4;ST(u32,4,p,x,5340680u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5340685u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5340691u);r4=p;}
{u32 x=r4,y=(76u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),5340695u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5340702u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,5340707u);
{u32 x=18u,p=r4-4;ST(u32,4,p,x,5340713u);r4=p;}
{u32 x=7302740u,p=r4-4;ST(u32,4,p,x,5340715u);r4=p;}
r1=(16u+r4);
ST(u32,4,(40u+r4),15u,5340724u);
ST(u32,4,(36u+r4),0u,5340732u);
ST(u8,1,(20u+r4),0u,5340740u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5340750u,5340745u);r4=p;pc=t;goto out;}
L517e4e:steps+=5;
r0=(8u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5340754u);r4=p;}
r1=(40u+r4);
ST(u32,4,(92u+r4),0u,5340759u);
{u32 t=4202800u,p=r4-4;ST(u32,4,p,5340772u,5340767u);r4=p;pc=t;goto out;}
L517e64:steps+=5;
{u32 x=7556408u,p=r4-4;ST(u32,4,p,x,5340772u);r4=p;}
r1=(40u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5340781u);r4=p;}
ST(u32,4,(44u+r4),7231132u,5340782u);
{u32 t=6938923u,p=r4-4;ST(u32,4,p,5340795u,5340790u);r4=p;pc=t;goto out;}
L517e7b:steps+=1;
X->fpc=5340795u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f517e80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5340800u:goto L517e80;
case 5340810u:goto L517e8a;
case 5340814u:goto L517e8e;
case 5340820u:goto L517e94;
case 5340827u:goto L517e9b;
case 5340833u:goto L517ea1;
case 5340840u:goto L517ea8;
case 5340868u:goto L517ec4;
default:goto out_flags;}
L517e80:steps+=2;
r1=1u;
{u32 t=6693568u,p=r4-4;ST(u32,4,p,5340810u,5340805u);r4=p;pc=t;goto out;}
L517e8a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L517e94;
L517e8e:steps+=2;
r1=LD(u32,4,(4u+r4),5340814u);
ST(u32,4,(0u+r0),r1,5340818u);
L517e94:steps+=3;
r1=(4u+r0);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L517ea1;
L517e9b:steps+=2;
r2=LD(u32,4,(8u+r4),5340827u);
ST(u32,4,(0u+r1),r2,5340831u);
L517ea1:steps+=3;
r1=(8u+r0);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L517ec4;
L517ea8:steps+=10;
r2=LD(u32,4,(0u+r6),5340840u);
ST(u32,4,(0u+r1),r2,5340842u);
r2=LD(u32,4,(4u+r6),5340844u);
ST(u32,4,(4u+r1),r2,5340847u);
r2=LD(u32,4,(8u+r6),5340850u);
ST(u32,4,(8u+r1),r2,5340853u);
r2=LD(u32,4,(12u+r6),5340856u);
ST(u32,4,(12u+r1),r2,5340859u);
r2=LD(u32,4,(16u+r6),5340862u);
ST(u32,4,(16u+r1),r2,5340865u);
L517ec4:steps+=1;
{pc=LD(u32,4,r4,5340868u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f517ed0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5340880u:goto L517ed0;
case 5340930u:goto L517f02;
case 5340967u:goto L517f27;
case 5340989u:goto L517f3d;
case 5341012u:goto L517f54;
default:goto out_flags;}
L517ed0:steps+=15;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5340880u);r4=p;}
{u32 x=7094952u,p=r4-4;ST(u32,4,p,x,5340882u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5340887u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5340893u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),5340897u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5340904u);r4=p;}
r0=(72u+r4);
ST(u32,4,(0u+X->fs),r0,5340909u);
r0=LD(u32,4,(8u+r1),5340915u);
r2=214748364u;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L517f54;
L517f02:steps+=7;
{u32 x=16u,p=r4-4;ST(u32,4,p,x,5340930u);r4=p;}
{u32 x=7308960u,p=r4-4;ST(u32,4,p,x,5340932u);r4=p;}
r1=(12u+r4);
ST(u32,4,(36u+r4),15u,5340941u);
ST(u32,4,(32u+r4),0u,5340949u);
ST(u8,1,(16u+r4),0u,5340957u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5340967u,5340962u);r4=p;pc=t;goto out;}
L517f27:steps+=5;
r0=(4u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5340971u);r4=p;}
r1=(36u+r4);
ST(u32,4,(84u+r4),0u,5340976u);
{u32 t=4202800u,p=r4-4;ST(u32,4,p,5340989u,5340984u);r4=p;pc=t;goto out;}
L517f3d:steps+=5;
{u32 x=7556408u,p=r4-4;ST(u32,4,p,x,5340989u);r4=p;}
r1=(36u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5340998u);r4=p;}
ST(u32,4,(40u+r4),7231132u,5340999u);
{u32 t=6938923u,p=r4-4;ST(u32,4,p,5341012u,5341007u);r4=p;pc=t;goto out;}
L517f54:steps+=7;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r1),r0,5341015u);
r1=LD(u32,4,(72u+r4),5341018u);
ST(u32,4,(0u+X->fs),r1,5341022u);
{u32 x=LD(u32,4,r4,5341029u);r4+=4;r1=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5341033u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f517f70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5341040u:goto L517f70;
case 5341050u:goto L517f7a;
case 5341054u:goto L517f7e;
case 5341060u:goto L517f84;
case 5341067u:goto L517f8b;
case 5341073u:goto L517f91;
case 5341080u:goto L517f98;
case 5341090u:goto L517fa2;
default:goto out_flags;}
L517f70:steps+=2;
r1=1u;
{u32 t=4970352u,p=r4-4;ST(u32,4,p,5341050u,5341045u);r4=p;pc=t;goto out;}
L517f7a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L517f84;
L517f7e:steps+=2;
r1=LD(u32,4,(4u+r4),5341054u);
ST(u32,4,(0u+r0),r1,5341058u);
L517f84:steps+=3;
r1=(4u+r0);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L517f91;
L517f8b:steps+=2;
r2=LD(u32,4,(8u+r4),5341067u);
ST(u32,4,(0u+r1),r2,5341071u);
L517f91:steps+=3;
r1=(8u+r0);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L517fa2;
L517f98:steps+=4;
r2=LD(u32,4,(0u+r6),5341080u);
ST(u32,4,(0u+r1),r2,5341082u);
r2=LD(u32,4,(4u+r6),5341084u);
ST(u32,4,(4u+r1),r2,5341087u);
L517fa2:steps+=1;
{pc=LD(u32,4,r4,5341090u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f517fb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5341104u:goto L517fb0;
case 5341154u:goto L517fe2;
case 5341191u:goto L518007;
case 5341213u:goto L51801d;
case 5341236u:goto L518034;
default:goto out_flags;}
L517fb0:steps+=15;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5341104u);r4=p;}
{u32 x=7094904u,p=r4-4;ST(u32,4,p,x,5341106u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5341111u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5341117u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),5341121u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5341128u);r4=p;}
r0=(72u+r4);
ST(u32,4,(0u+X->fs),r0,5341133u);
r0=LD(u32,4,(8u+r1),5341139u);
r2=536870911u;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L518034;
L517fe2:steps+=7;
{u32 x=16u,p=r4-4;ST(u32,4,p,x,5341154u);r4=p;}
{u32 x=7308960u,p=r4-4;ST(u32,4,p,x,5341156u);r4=p;}
r1=(12u+r4);
ST(u32,4,(36u+r4),15u,5341165u);
ST(u32,4,(32u+r4),0u,5341173u);
ST(u8,1,(16u+r4),0u,5341181u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5341191u,5341186u);r4=p;pc=t;goto out;}
L518007:steps+=5;
r0=(4u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5341195u);r4=p;}
r1=(36u+r4);
ST(u32,4,(84u+r4),0u,5341200u);
{u32 t=4202800u,p=r4-4;ST(u32,4,p,5341213u,5341208u);r4=p;pc=t;goto out;}
L51801d:steps+=5;
{u32 x=7556408u,p=r4-4;ST(u32,4,p,x,5341213u);r4=p;}
r1=(36u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5341222u);r4=p;}
ST(u32,4,(40u+r4),7231132u,5341223u);
{u32 t=6938923u,p=r4-4;ST(u32,4,p,5341236u,5341231u);r4=p;pc=t;goto out;}
L518034:steps+=7;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r1),r0,5341239u);
r1=LD(u32,4,(72u+r4),5341242u);
ST(u32,4,(0u+X->fs),r1,5341246u);
{u32 x=LD(u32,4,r4,5341253u);r4+=4;r1=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5341257u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f518050(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5341264u:goto L518050;
case 5341279u:goto L51805f;
case 5341285u:goto L518065;
case 5341290u:goto L51806a;
case 5341302u:goto L518076;
case 5341331u:goto L518093;
case 5341341u:goto L51809d;
default:goto out_flags;}
L518050:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5341264u);r4=p;}
r3=LD(u32,4,(12u+r4),5341265u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5341271u);r4=p;}
r5=LD(u32,4,(12u+r4),5341272u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5341276u);r4=p;}
if(zf)goto L518065;
L51805f:steps+=2;
{u32 x=r3,y=(LD(u32,4,(28u+r4),5341279u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L51806a;
L518065:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5341290u,5341285u);r4=p;pc=t;goto out;}
L51806a:steps+=4;
r6=LD(u32,4,(24u+r4),5341290u);
r0=LD(u32,4,(32u+r4),5341294u);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L51809d;
L518076:steps+=10;
r3=LD(u32,4,(8u+r7),5341302u);
ST(u8,1,(16u+r4),0u,5341305u);
r1=LD(u32,4,(16u+r4),5341310u);
r2=LD(u32,4,(16u+r4),5341314u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5341318u);r4=p;}
r1=LD(u32,4,(20u+r4),5341319u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5341323u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5341324u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5341325u);r4=p;}
{u32 t=5352032u,p=r4-4;ST(u32,4,p,5341331u,5341326u);r4=p;pc=t;goto out;}
L518093:steps+=3;
r3=LD(u32,4,(36u+r4),5341331u);
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(8u+r7),r0,5341338u);
L51809d:steps+=7;
ST(u32,4,(4u+r5),r6,5341341u);
{u32 x=LD(u32,4,r4,5341344u);r4+=4;r6=x;}
ST(u32,4,(0u+r5),r3,5341345u);
r0=r5;
{u32 x=LD(u32,4,r4,5341350u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5341351u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5341352u);r4+=24;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5180b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5341360u:goto L5180b0;
case 5341413u:goto L5180e5;
case 5341420u:goto L5180ec;
case 5341424u:goto L5180f0;
case 5341446u:goto L518106;
case 5341457u:goto L518111;
case 5341461u:goto L518115;
case 5341465u:goto L518119;
case 5341487u:goto L51812f;
case 5341498u:goto L51813a;
case 5341503u:goto L51813f;
case 5341507u:goto L518143;
case 5341511u:goto L518147;
case 5341533u:goto L51815d;
case 5341543u:goto L518167;
case 5341558u:goto L518176;
case 5341562u:goto L51817a;
case 5341564u:goto L51817c;
case 5341568u:goto L518180;
case 5341572u:goto L518184;
case 5341594u:goto L51819a;
case 5341600u:goto L5181a0;
case 5341607u:goto L5181a7;
case 5341612u:goto L5181ac;
case 5341616u:goto L5181b0;
case 5341623u:goto L5181b7;
case 5341628u:goto L5181bc;
case 5341635u:goto L5181c3;
case 5341673u:goto L5181e9;
case 5341705u:goto L518209;
case 5341743u:goto L51822f;
case 5341753u:goto L518239;
case 5341775u:goto L51824f;
case 5341784u:goto L518258;
case 5341790u:goto L51825e;
case 5341793u:goto L518261;
case 5341835u:goto L51828b;
case 5341844u:goto L518294;
case 5341847u:goto L518297;
case 5341856u:goto L5182a0;
case 5341891u:goto L5182c3;
case 5341906u:goto L5182d2;
case 5341950u:goto L5182fe;
case 5341968u:goto L518310;
case 5341987u:goto L518323;
case 5342007u:goto L518337;
case 5342027u:goto L51834b;
case 5342057u:goto L518369;
case 5342071u:goto L518377;
case 5342090u:goto L51838a;
default:goto out_flags;}
L5180b0:steps+=19;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5341360u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5341363u);r4=p;}
{u32 x=7094864u,p=r4-4;ST(u32,4,p,x,5341365u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5341370u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5341376u);r4=p;}
{u32 x=r4,y=(112u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5341380u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5341381u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5341382u);r4=p;}
r0=LD(u32,4,(7721152u),5341383u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5341390u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,5341394u);
ST(u32,4,(4294967280u+r5),r4,5341400u);
r3=r1;
r0=(4294967176u+r5);
{u32 t=5335440u,p=r4-4;ST(u32,4,p,5341413u,5341408u);r4=p;pc=t;goto out;}
L5180e5:steps+=3;
r7=LD(u32,4,(4u+r3),5341413u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5180f0;
L5180ec:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L518106;
L5180f0:steps+=8;
r1=LD(u32,4,(12u+r3),5341424u);
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=818089009u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5341434u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5341434u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r6=r2;
{u32 k=(31u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L518106:steps+=3;
r1=LD(u32,4,(8u+r5),5341446u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L51838a;
L518111:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L518119;
L518115:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L51812f;
L518119:steps+=8;
r2=LD(u32,4,(8u+r3),5341465u);
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=818089009u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5341475u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5341475u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L51812f:steps+=4;
r2=51130563u;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L51813f;
L51813a:steps+=1;
{u32 t=5342112u,p=r4-4;ST(u32,4,p,5341503u,5341498u);r4=p;pc=t;goto out;}
L51813f:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L518147;
L518143:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L51815d;
L518147:steps+=8;
r2=LD(u32,4,(8u+r3),5341511u);
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=818089009u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5341521u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5341521u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L51815d:steps+=3;
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5182a0;
L518167:steps+=6;
r0=r6;
{u32 k=(1u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r2=51130563u;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L51817a;
L518176:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L51817c;
L51817a:steps+=1;
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L51817c:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L518184;
L518180:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L51819a;
L518184:steps+=8;
r2=LD(u32,4,(8u+r3),5341572u);
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=818089009u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5341582u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5341582u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L51819a:steps+=3;
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5181ac;
L5181a0:steps+=2;
r1=r3;
{u32 t=5333232u,p=r4-4;ST(u32,4,p,5341607u,5341602u);r4=p;pc=t;goto out;}
L5181a7:steps+=2;
r6=r0;
{u32 x=r6,y=(LD(u32,4,(8u+r5),5341609u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L5181ac:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L5181bc;
L5181b0:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5341616u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,5341623u,5341618u);r4=p;pc=t;goto out;}
L5181b7:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L5181c3;
L5181bc:steps+=2;
r1=r6;
{u32 t=5249648u,p=r4-4;ST(u32,4,p,5341635u,5341630u);r4=p;pc=t;goto out;}
L5181c3:steps+=13;
ST(u32,4,(4294967292u+r5),0u,5341635u);
r2=LD(u32,4,(8u+r5),5341642u);
ST(u8,1,(4294967272u+r5),0u,5341645u);
r1=LD(u32,4,(4294967272u+r5),5341649u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5341652u);r4=p;}
r1=LD(u32,4,(16u+r5),5341653u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5341656u);r4=p;}
ST(u32,4,(4294967276u+r5),r0,5341657u);
r0=LD(u32,4,(4u+r3),5341660u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5341663u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5341664u);r4=p;}
r0=LD(u32,4,(4294967276u+r5),5341665u);
{u32 t=5355776u,p=r4-4;ST(u32,4,p,5341673u,5341668u);r4=p;pc=t;goto out;}
L5181e9:steps+=12;
r1=LD(u32,4,(8u+r5),5341673u);
r7=LD(u32,4,(8u+r5),5341676u);
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(4294967272u+r5),0u,5341682u);
r2=LD(u32,4,(4294967272u+r5),5341686u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5341689u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5341690u);r4=p;}
ST(u32,4,(4294967268u+r5),r0,5341691u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5341694u);r4=p;}
r2=(4294967176u+r5);
r0=r7;
{u32 t=5352544u,p=r4-4;ST(u32,4,p,5341705u,5341700u);r4=p;pc=t;goto out;}
L518209:steps+=15;
r0=LD(u32,4,(4294967268u+r5),5341705u);
r1=LD(u32,4,(8u+r3),5341708u);
r2=r7;
{i64 p=(i64)(i32)(r2)*(i64)(i32)(84u);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u8,1,(8u+r5),0u,5341721u);
r2=LD(u32,4,(8u+r5),5341725u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5341728u);r4=p;}
r2=LD(u32,4,(8u+r5),5341729u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5341732u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5341733u);r4=p;}
r1=LD(u32,4,(16u+r5),5341734u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5341737u);r4=p;}
{u32 t=5355776u,p=r4-4;ST(u32,4,p,5341743u,5341738u);r4=p;pc=t;goto out;}
L51822f:steps+=4;
r0=LD(u32,4,(4u+r3),5341743u);
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L51824f;
L518239:steps+=8;
r1=LD(u32,4,(8u+r3),5341753u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=818089009u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5341763u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5341763u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L51824f:steps+=4;
{u32 x=r7,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=LD(u32,4,(4u+r3),5341777u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L518261;
L518258:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5341784u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5341790u,5341785u);r4=p;pc=t;goto out;}
L51825e:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L518261:steps+=17;
r0=LD(u32,4,(4294967276u+r5),5341793u);
{i64 p=(i64)(i32)(r6)*(i64)(i32)(84u);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(84u);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(12u+r3),r6,5341806u);
ST(u32,4,(8u+r3),r7,5341809u);
ST(u32,4,(4u+r3),r0,5341812u);
r1=LD(u32,4,(4294967284u+r5),5341815u);
ST(u32,4,(0u+X->fs),r1,5341818u);
{u32 x=LD(u32,4,r4,5341825u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5341826u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5341827u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5341828u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5341831u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5341832u);r4+=16;goto out;}
L51828b:steps+=3;
r2=LD(u32,4,(4294967276u+r5),5341835u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5341838u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5341844u,5341839u);r4=p;pc=t;goto out;}
L518294:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L518297:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5341847u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5341849u);r4=p;}
{u32 t=6938923u,p=r4-4;ST(u32,4,p,5341856u,5341851u);r4=p;pc=t;goto out;}
L5182a0:steps+=14;
r7=LD(u32,4,(8u+r3),5341856u);
r6=LD(u32,4,(16u+r5),5341859u);
r2=r7;
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=818089009u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5341871u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5341871u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=r7;
r0=r1;
if(!cf)goto L518337;
L5182c3:steps+=6;
{i64 p=(i64)(i32)(r0)*(i64)(i32)(84u);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
ST(u32,4,(4294967276u+r5),r0,5341894u);
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5341899u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5341900u);r4=p;}
{u32 t=5351184u,p=r4-4;ST(u32,4,p,5341906u,5341901u);r4=p;pc=t;goto out;}
L5182d2:steps+=14;
ST(u32,4,(4294967292u+r5),2u,5341906u);
r7=LD(u32,4,(8u+r3),5341913u);
r1=r7;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=LD(u32,4,(8u+r5),5341920u);
r0=818089009u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5341928u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5341928u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=r2;
{u32 k=(31u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=(4294967176u+r5);
{u32 t=5349392u,p=r4-4;ST(u32,4,p,5341950u,5341945u);r4=p;pc=t;goto out;}
L5182fe:steps+=7;
r0=LD(u32,4,(4294967276u+r5),5341950u);
{u32 x=LD(u32,4,(8u+r3),5341953u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,5341953u);}
r3=LD(u32,4,(8u+r3),5341956u);
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=LD(u32,4,(16u+r5),5341961u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L51838a;
L518310:steps+=7;
r7=r0;
{u32 x=r0,y=(84u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=21u;
r6=(4294967176u+r5);
SAVE_REGS;SAVE_FLAGS;*X->eip=5341983u;if(X->exec(X->cpu,43,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 5341983u;}LOAD_REGS;LOAD_FLAGS;
if(!zf){if(steps>=X->end){pc=5341968u;goto out_flags;}goto L518310;}
L518323:steps+=9;
r1=LD(u32,4,(4294967284u+r5),5341987u);
ST(u32,4,(0u+X->fs),r1,5341990u);
{u32 x=LD(u32,4,r4,5341997u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5341998u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5341999u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5342000u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5342003u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5342004u);r4+=16;goto out;}
L518337:steps+=8;
{i64 p=(i64)(i32)(r0)*(i64)(i32)(84u);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r1=r7;
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5342014u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5342015u);r4=p;}
ST(u32,4,(4294967276u+r5),r0,5342016u);
ST(u32,4,(16u+r5),r1,5342019u);
{u32 t=5351184u,p=r4-4;ST(u32,4,p,5342027u,5342022u);r4=p;pc=t;goto out;}
L51834b:steps+=12;
ST(u8,1,(8u+r5),0u,5342027u);
r2=LD(u32,4,(8u+r5),5342031u);
r1=LD(u32,4,(8u+r5),5342034u);
ST(u32,4,(8u+r3),r0,5342037u);
r0=LD(u32,4,(8u+r5),5342040u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5342043u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5342044u);r4=p;}
r0=LD(u32,4,(16u+r5),5342045u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5342048u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5342049u);r4=p;}
r3=r6;
{u32 t=5355472u,p=r4-4;ST(u32,4,p,5342057u,5342052u);r4=p;pc=t;goto out;}
L518369:steps+=6;
r2=LD(u32,4,(4294967276u+r5),5342057u);
{u32 x=r2,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r6;
if(zf)goto L51838a;
L518377:steps+=7;
r7=r0;
{u32 x=r0,y=(84u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=21u;
r6=(4294967176u+r5);
SAVE_REGS;SAVE_FLAGS;*X->eip=5342086u;if(X->exec(X->cpu,43,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 5342086u;}LOAD_REGS;LOAD_FLAGS;
if(!zf){if(steps>=X->end){pc=5342071u;goto out_flags;}goto L518377;}
L51838a:steps+=9;
r1=LD(u32,4,(4294967284u+r5),5342090u);
ST(u32,4,(0u+X->fs),r1,5342093u);
{u32 x=LD(u32,4,r4,5342100u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5342101u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5342102u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5342103u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5342106u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5342107u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
