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
u32 a1_f6dbe50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7192144u:goto L6dbe50;
case 7192194u:goto L6dbe82;
case 7192207u:goto L6dbe8f;
case 7192209u:goto L6dbe91;
case 7192221u:goto L6dbe9d;
case 7192226u:goto L6dbea2;
case 7192238u:goto L6dbeae;
case 7192252u:goto L6dbebc;
case 7192261u:goto L6dbec5;
case 7192263u:goto L6dbec7;
case 7192294u:goto L6dbee6;
case 7192312u:goto L6dbef8;
case 7192334u:goto L6dbf0e;
case 7192344u:goto L6dbf18;
case 7192347u:goto L6dbf1b;
case 7192365u:goto L6dbf2d;
case 7192377u:goto L6dbf39;
case 7192379u:goto L6dbf3b;
case 7192386u:goto L6dbf42;
case 7192394u:goto L6dbf4a;
case 7192405u:goto L6dbf55;
case 7192413u:goto L6dbf5d;
default:goto out_flags;}
L6dbe50:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7192144u);r4=p;}
{u32 x=7950616u,p=r4-4;ST(u32,4,p,x,7192146u);r4=p;}
r0=LD(u32,4,(0u+X->fs),7192151u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7192157u);r4=p;}
{u32 x=r4,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7192161u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7192162u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7192163u);r4=p;}
r0=LD(u32,4,(8474856u),7192164u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7192171u);r4=p;}
r0=(48u+r4);
ST(u32,4,(0u+X->fs),r0,7192176u);
r6=r1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(8547521u),7192186u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6dbe91;
L6dbe82:steps+=3;
ST(u8,1,(8547521u),((r3>>0)&255u),7192194u);
r3=r6;
{u32 t=7186304u,p=r4-4;ST(u32,4,p,7192207u,7192202u);r4=p;pc=t;goto out;}
L6dbe8f:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L6dbe91:steps+=2;
{u32 x=LD(u8,1,(288u+r6),7192209u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6dbf42;
L6dbe9d:steps+=1;
r7=15u;
L6dbea2:steps+=2;
{u32 x=LD(u32,4,(128u+r6),7192226u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6dbf42;
L6dbeae:steps+=3;
{u32 x=LD(u32,4,(312u+r6),7192238u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(288u+r6),((r3>>0)&255u),7192244u);
if(!zf)goto L6dbec7;
L6dbebc:steps+=4;
r0=LD(u32,4,(0u+r6),7192252u);
r2=LD(u32,4,(44u+r0),7192254u);
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,7192261u,7192259u);r4=p;pc=t;goto out;}
L6dbec5:steps+=1;
goto L6dbf2d;
L6dbec7:steps+=9;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7192263u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7192265u);r4=p;}
r0=(292u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7192272u);r4=p;}
r1=(32u+r4);
ST(u32,4,(56u+r4),r7,7192277u);
ST(u32,4,(52u+r4),r3,7192281u);
ST(u8,1,(36u+r4),((r3>>0)&255u),7192285u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,7192294u,7192289u);r4=p;pc=t;goto out;}
L6dbee6:steps+=7;
ST(u32,4,(56u+r4),r3,7192294u);
r2=LD(u32,4,(0u+r6),7192298u);
r2=LD(u32,4,(96u+r2),7192300u);
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7192307u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,7192312u,7192310u);r4=p;pc=t;goto out;}
L6dbef8:steps+=5;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(19u+r4),zf,7192314u);
ST(u32,4,(56u+r4),4294967295u,7192319u);
{u32 x=LD(u32,4,(44u+r4),7192327u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6dbf1b;
L6dbf0e:steps+=3;
r0=LD(u32,4,(24u+r4),7192334u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7192338u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7192344u,7192339u);r4=p;pc=t;goto out;}
L6dbf18:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6dbf1b:steps+=5;
{u32 x=LD(u8,1,(19u+r4),7192347u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),r7,7192351u);
ST(u32,4,(40u+r4),r3,7192355u);
ST(u8,1,(24u+r4),((r3>>0)&255u),7192359u);
if(!zf)goto L6dbf3b;
L6dbf2d:steps+=2;
{u32 x=LD(u8,1,(288u+r6),7192365u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7192226u;goto out_flags;}goto L6dbea2;}
L6dbf39:steps+=1;
goto L6dbf42;
L6dbf3b:steps+=1;
ST(u8,1,(288u+r6),1u,7192379u);
L6dbf42:steps+=2;
{u32 x=LD(u8,1,(236u+r6),7192386u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6dbf55;
L6dbf4a:steps+=2;
ST(u8,1,(236u+r6),((r3>>0)&255u),7192394u);
{u32 t=7173920u,p=r4-4;ST(u32,4,p,7192405u,7192400u);r4=p;pc=t;goto out;}
L6dbf55:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7192405u);r4=p;}
r1=r6;
{u32 t=7188640u,p=r4-4;ST(u32,4,p,7192413u,7192408u);r4=p;pc=t;goto out;}
L6dbf5d:steps+=8;
r1=LD(u32,4,(48u+r4),7192413u);
ST(u32,4,(0u+X->fs),r1,7192417u);
{u32 x=LD(u32,4,r4,7192424u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7192425u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7192426u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7192427u);r4+=4;r3=x;}
{u32 x=r4,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7192431u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6dbf70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7192432u:goto L6dbf70;
default:goto out_flags;}
L6dbf70:steps+=3;
ST(u8,1,(8547522u),1u,7192432u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7192441u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6dbf80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7192448u:goto L6dbf80;
case 7192521u:goto L6dbfc9;
case 7192525u:goto L6dbfcd;
case 7192537u:goto L6dbfd9;
case 7192549u:goto L6dbfe5;
case 7192609u:goto L6dc021;
case 7192621u:goto L6dc02d;
case 7192626u:goto L6dc032;
case 7192635u:goto L6dc03b;
case 7192669u:goto L6dc05d;
case 7192676u:goto L6dc064;
case 7192684u:goto L6dc06c;
case 7192736u:goto L6dc0a0;
case 7192741u:goto L6dc0a5;
case 7192744u:goto L6dc0a8;
case 7192778u:goto L6dc0ca;
case 7192799u:goto L6dc0df;
case 7192813u:goto L6dc0ed;
case 7192833u:goto L6dc101;
case 7192848u:goto L6dc110;
case 7192861u:goto L6dc11d;
case 7192863u:goto L6dc11f;
case 7192891u:goto L6dc13b;
case 7192897u:goto L6dc141;
case 7192911u:goto L6dc14f;
case 7192916u:goto L6dc154;
case 7192972u:goto L6dc18c;
case 7192993u:goto L6dc1a1;
case 7192997u:goto L6dc1a5;
case 7193046u:goto L6dc1d6;
case 7193063u:goto L6dc1e7;
case 7193076u:goto L6dc1f4;
case 7193086u:goto L6dc1fe;
case 7193101u:goto L6dc20d;
case 7193105u:goto L6dc211;
case 7193123u:goto L6dc223;
case 7193128u:goto L6dc228;
case 7193207u:goto L6dc277;
case 7193228u:goto L6dc28c;
case 7193250u:goto L6dc2a2;
case 7193262u:goto L6dc2ae;
case 7193270u:goto L6dc2b6;
case 7193278u:goto L6dc2be;
case 7193286u:goto L6dc2c6;
case 7193294u:goto L6dc2ce;
case 7193318u:goto L6dc2e6;
case 7193327u:goto L6dc2ef;
case 7193331u:goto L6dc2f3;
case 7193339u:goto L6dc2fb;
case 7193342u:goto L6dc2fe;
case 7193350u:goto L6dc306;
case 7193375u:goto L6dc31f;
case 7193381u:goto L6dc325;
case 7193384u:goto L6dc328;
case 7193414u:goto L6dc346;
default:goto out_flags;}
L6dbf80:steps+=23;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7192448u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(140u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),7192460u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(136u+r4),r0,7192467u);
r0=LD(u32,4,(12u+r5),7192474u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7192477u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7192478u);r4=p;}
r6=r1;
r3=LD(u32,4,(120u+r6),7192481u);
r1=LD(u32,4,(8u+r5),7192484u);
ST(u32,4,(20u+r4),r0,7192487u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7192493u);r4=p;}
r7=(48u+r4);
r2=r3;
ST(u32,4,(16u+r4),r0,7192500u);
ST(u32,4,(32u+r4),r0,7192504u);
ST(u32,4,(40u+r4),r0,7192508u);
ST(u32,4,(20u+r4),r0,7192512u);
{u32 t=7279824u,p=r4-4;ST(u32,4,p,7192521u,7192516u);r4=p;pc=t;goto out;}
L6dbfc9:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6dc03b;
L6dbfcd:steps+=3;
{u32 x=8042528u,p=r4-4;ST(u32,4,p,x,7192525u);r4=p;}
r0=r7;
{u32 t=7281056u,p=r4-4;ST(u32,4,p,7192537u,7192532u);r4=p;pc=t;goto out;}
L6dbfd9:steps+=4;
r1=LD(u32,4,(64u+r4),7192537u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(0u+r1),7192544u),y=(76u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6dc03b;
L6dbfe5:steps+=17;
r0=LD(u32,4,(140u+r4),7192549u);
r2=(0u+(r0<<3));
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=LD(u32,4,(120u+r6),7192565u);
r1=LD(u32,4,(40u+r0),7192568u);
r0=(0u+r1+(r2<<2));
r2=LD(u32,4,(0u+r0),7192574u);
r1=LD(u32,4,(4294967288u+r2),7192576u);
ST(u32,4,(20u+r4),r1,7192579u);
r1=LD(u32,4,(12u+r1),7192583u);
ST(u32,4,(40u+r4),r1,7192586u);
r1=LD(u8,1,(76u+r1),7192590u);
ST(u32,4,(16u+r4),r1,7192594u);
r1=LD(u32,4,(8u+r5),7192598u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(32u+r4),r0,7192603u);
if(!zf)goto L6dc02d;
L6dc021:steps+=4;
r2=LD(u32,4,(20u+r0),7192609u);
r0=LD(u32,4,(0u+r2),7192612u);
ST(u32,4,(8547820u),r0,7192614u);
goto L6dc03b;
L6dc02d:steps+=2;
{u32 x=r1,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6dc03b;
L6dc032:steps+=2;
r1=LD(u32,4,(16u+r0),7192626u);
ST(u32,4,(8547820u),r1,7192629u);
L6dc03b:steps+=10;
r7=LD(u32,4,(120u+r6),7192635u);
r0=LD(u32,4,(8u+r7),7192638u);
{u32 x=r0,y=(LD(u32,4,(12u+r7),7192641u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u8,1,(8547522u),0u,7192644u);
{u32 k=(4u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u32,4,(44u+r4),r0,7192654u);
r0=LD(u32,4,(16u+r7),7192658u);
r2=LD(u32,4,(60u+r0),7192661u);
{u32 x=r2,y=(LD(u32,4,(56u+r0),7192664u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6dc064;
L6dc05d:steps+=2;
r3=r7;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,7192676u,7192671u);r4=p;pc=t;goto out;}
L6dc064:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7192676u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 t=7446240u,p=r4-4;ST(u32,4,p,7192684u,7192679u);r4=p;pc=t;goto out;}
L6dc06c:steps+=13;
r3=LD(u32,4,(44u+r4),7192684u);
ST(u32,4,(12u+r0),7192432u,7192688u);
r1=LD(u32,4,(8u+r7),7192695u);
ST(u32,4,(8u+r1),r0,7192698u);
r0=LD(u32,4,(28u+r4),7192701u);
ST(u32,4,(0u+r1),7u,7192705u);
r1=16u;
{u32 x=LD(u32,4,(8u+r7),7192716u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r7),z,7192716u);}
r2=LD(u32,4,(20u+r0),7192719u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(24u+r0),7192725u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8547816u),r3,7192728u);
if(cf)goto L6dc0a5;
L6dc0a0:steps+=2;
r0=LD(u32,4,(4u+r0),7192736u);
goto L6dc0a8;
L6dc0a5:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6dc0a8:steps+=10;
r1=LD(u32,4,(120u+r6),7192744u);
ST(u32,4,(24u+r4),r0,7192747u);
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7192755u);r4=p;}
ST(u32,4,(32u+r4),r2,7192756u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7192760u);r4=p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=8160240u;
r2=7292352u;
{u32 t=7275072u,p=r4-4;ST(u32,4,p,7192778u,7192773u);r4=p;pc=t;goto out;}
L6dc0ca:steps+=4;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8547816u),0u,7192783u);
if(!zf)goto L6dc325;
L6dc0df:steps+=4;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(36u+r4),r1,7192803u);
if(zf)goto L6dc1a5;
L6dc0ed:steps+=7;
r0=LD(u32,4,(120u+r6),7192813u);
r0=LD(u32,4,(8u+r0),7192816u);
r7=LD(u32,4,(16u+r4),7192819u);
r2=LD(u32,4,(4294967288u+r0),7192823u);
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6dc11f;
L6dc101:steps+=5;
r1=LD(u32,4,(20u+r4),7192833u);
r0=(32u+r2);
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=r7;
r4=(0u+r4);
L6dc110:steps+=5;
r7=LD(u32,4,(0u+r1+(r0<<0)),7192848u);
ST(u32,4,(0u+r0),r7,7192851u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
if(!zf){if(steps>=X->end){pc=7192848u;goto out_flags;}goto L6dc110;}
L6dc11d:steps+=1;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L6dc11f:steps+=8;
r0=LD(u32,4,(8547820u),7192863u);
{u32 x=r0,y=(LD(u32,4,(12u+r3),7192868u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(16u+r4),r1,7192871u);
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=LD(u32,4,(60u+r3),7192878u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(36u+r4),r0,7192881u);
ST(u32,4,(24u+r4),r1,7192885u);
if(((sf^of)|zf))goto L6dc1a1;
L6dc13b:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(20u+r4),r1,7192893u);
L6dc141:steps+=5;
r1=LD(u32,4,(24u+r3),7192897u);
r7=LD(u32,4,(20u+r4),7192900u);
{u32 x=r1,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(4u+r1),7192906u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6dc18c;
L6dc14f:steps+=2;
{u32 x=r0,y=(LD(u32,4,(8u+r1),7192911u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L6dc18c;
L6dc154:steps+=18;
r0=LD(u32,4,(32u+r4),7192916u);
r0=LD(u32,4,(0u+r0),7192920u);
r7=LD(u32,4,(0u+r0+(r2<<0)),7192922u);
r1=LD(u32,4,(120u+r6),7192925u);
r1=LD(u32,4,(8u+r1),7192928u);
{u32 x=LD(u32,4,(16u+r4),7192931u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,7192931u);}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(0u+r1),r7,7192938u);
r1=LD(u32,4,(120u+r6),7192940u);
r7=LD(u32,4,(8u+r0),7192943u);
r1=LD(u32,4,(8u+r1),7192946u);
ST(u32,4,(8u+r1),r7,7192949u);
r0=LD(u32,4,(12u+r0),7192952u);
ST(u32,4,(12u+r1),r0,7192955u);
r0=LD(u32,4,(120u+r6),7192958u);
{u32 x=LD(u32,4,(8u+r0),7192961u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,7192961u);}
r0=LD(u32,4,(36u+r4),7192965u);
{u32 x=r2,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L6dc18c:steps+=6;
r1=LD(u32,4,(24u+r4),7192972u);
{u32 x=LD(u32,4,(20u+r4),7192976u),y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,7192976u);}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(LD(u32,4,(60u+r3),7192984u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),r1,7192987u);
if((sf^of)){if(steps>=X->end){pc=7192897u;goto out_flags;}goto L6dc141;}
L6dc1a1:steps+=1;
r1=LD(u32,4,(16u+r4),7192993u);
L6dc1a5:steps+=15;
r0=LD(u32,4,(120u+r6),7192997u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(4u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r2=r1;
r1=LD(u32,4,(8u+r0),7193008u);
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(24u+r4),r1,7193013u);
{u32 x=r1,y=(LD(u32,4,(28u+r0),7193017u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7193022u);r4=p;}
r1=(28u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7193027u);r4=p;}
{u32 x=7274752u,p=r4-4;ST(u32,4,p,x,7193028u);r4=p;}
ST(u32,4,(40u+r4),4294967295u,7193033u);
{u32 t=7381424u,p=r4-4;ST(u32,4,p,7193046u,7193041u);r4=p;pc=t;goto out;}
L6dc1d6:steps+=5;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,7193053u);
if(zf)goto L6dc28c;
L6dc1e7:steps+=2;
{u32 x=LD(u8,1,(8547522u),7193063u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6dc28c;
L6dc1f4:steps+=2;
{u32 x=LD(u8,1,(16u+r5),7193076u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6dc28c;
L6dc1fe:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(60u+r3),7193088u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),r7,7193091u);
if(((sf^of)|zf))goto L6dc28c;
L6dc20d:steps+=1;
ST(u32,4,(16u+r4),r0,7193101u);
L6dc211:steps+=6;
r2=LD(u32,4,(24u+r3),7193105u);
r1=LD(u32,4,(16u+r4),7193108u);
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=LD(u32,4,(36u+r4),7193114u);
{u32 x=r2,y=(LD(u32,4,(4u+r1),7193118u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6dc277;
L6dc223:steps+=2;
{u32 x=r2,y=(LD(u32,4,(8u+r1),7193123u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L6dc277;
L6dc228:steps+=27;
r2=LD(u32,4,(32u+r4),7193128u);
r1=LD(u32,4,(0u+r2),7193132u);
r3=LD(u32,4,(120u+r6),7193134u);
r2=LD(u32,4,(44u+r4),7193137u);
r2=(2u+r0+(r2<<0));
{u32 k=(4u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(LD(u32,4,(12u+r3),7193148u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r3=LD(u32,4,(0u+r2),7193153u);
ST(u32,4,(0u+r1),r3,7193155u);
r3=LD(u32,4,(8u+r2),7193157u);
ST(u32,4,(8u+r1),r3,7193160u);
r2=LD(u32,4,(12u+r2),7193163u);
r3=LD(u32,4,(0u+r1),7193166u);
ST(u32,4,(12u+r1),r2,7193168u);
r2=LD(u32,4,(120u+r6),7193171u);
r2=LD(u32,4,(8u+r2),7193174u);
ST(u32,4,(0u+r2),r3,7193177u);
r2=LD(u32,4,(120u+r6),7193179u);
r3=LD(u32,4,(8u+r1),7193182u);
r2=LD(u32,4,(8u+r2),7193185u);
ST(u32,4,(8u+r2),r3,7193188u);
r1=LD(u32,4,(12u+r1),7193191u);
r3=LD(u32,4,(40u+r4),7193194u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(12u+r2),r1,7193201u);
{u32 x=r7,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L6dc277:steps+=6;
r1=LD(u32,4,(24u+r4),7193207u);
{u32 x=LD(u32,4,(16u+r4),7193211u),y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,7193211u);}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(LD(u32,4,(60u+r3),7193219u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),r1,7193222u);
if((sf^of)){if(steps>=X->end){pc=7193105u;goto out_flags;}goto L6dc211;}
L6dc28c:steps+=8;
r6=LD(u32,4,(120u+r6),7193228u);
r2=LD(u32,4,(8u+r6),7193231u);
{u32 x=r2,y=(LD(u32,4,(12u+r6),7193234u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(44u+r4),7193237u);
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6dc2ae;
L6dc2a2:steps+=4;
r0=LD(u32,4,(12u+r6),7193250u);
{u32 k=(4u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r1=(4294967280u+r0+(r1<<0));
goto L6dc2fe;
L6dc2ae:steps+=2;
{u32 x=r1,y=(4294957296u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6dc2be;
L6dc2b6:steps+=3;
{u32 k=(4u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(LD(u32,4,(8u+r6),7193273u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L6dc2fe;
L6dc2be:steps+=2;
{u32 x=r1,y=(4294957294u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6dc2fb;
L6dc2c6:steps+=2;
{u32 x=r1,y=(4294957296u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6dc2f3;
L6dc2ce:steps+=8;
r0=LD(u32,4,(12u+r6),7193294u);
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r0=LD(u32,4,(8u+r0),7193300u);
r2=4294957294u;
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u8,1,(7u+r0),7193310u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L6dc2ef;
L6dc2e6:steps+=4;
{u32 k=(4u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r2;
goto L6dc2fe;
L6dc2ef:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L6dc2fe;
L6dc2f3:steps+=3;
r1=LD(u32,4,(16u+r6),7193331u);
{u32 x=r1,y=(88u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L6dc2fe;
L6dc2fb:steps+=1;
r1=(64u+r6);
L6dc2fe:steps+=3;
{u32 x=r1,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(LD(u32,4,(8u+r6),7193345u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6dc31f;
L6dc306:steps+=9;
r2=LD(u32,4,(0u+r1),7193350u);
ST(u32,4,(4294967280u+r1),r2,7193352u);
r0=LD(u32,4,(8u+r1),7193355u);
ST(u32,4,(4294967288u+r1),r0,7193358u);
r2=LD(u32,4,(12u+r1),7193361u);
ST(u32,4,(4294967292u+r1),r2,7193364u);
{u32 x=r1,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(LD(u32,4,(8u+r6),7193370u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=7193350u;goto out_flags;}goto L6dc306;}
L6dc31f:steps+=2;
r0=LD(u32,4,(20u+r4),7193375u);
goto L6dc328;
L6dc325:steps+=1;
r6=LD(u32,4,(120u+r6),7193381u);
L6dc328:steps+=11;
{u32 x=LD(u32,4,(8u+r6),7193384u),y=(4294967280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,7193384u);}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(zf))<<0)&255u);
{u32 x=LD(u32,4,r4,7193395u);r4+=4;r7=x;}
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
r1=LD(u32,4,(144u+r4),7193398u);
{u32 x=LD(u32,4,r4,7193405u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7193406u);r4+=4;r3=x;}
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,7193414u,7193409u);r4=p;pc=t;goto out;}
L6dc346:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,7193416u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7193417u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6dc350(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7193424u:goto L6dc350;
case 7193582u:goto L6dc3ee;
case 7193638u:goto L6dc426;
case 7193677u:goto L6dc44d;
case 7193705u:goto L6dc469;
case 7193724u:goto L6dc47c;
case 7193734u:goto L6dc486;
case 7193737u:goto L6dc489;
case 7193749u:goto L6dc495;
case 7193756u:goto L6dc49c;
case 7193766u:goto L6dc4a6;
case 7193776u:goto L6dc4b0;
case 7193786u:goto L6dc4ba;
case 7193796u:goto L6dc4c4;
case 7193806u:goto L6dc4ce;
case 7193816u:goto L6dc4d8;
case 7193849u:goto L6dc4f9;
case 7193880u:goto L6dc518;
case 7193908u:goto L6dc534;
case 7193924u:goto L6dc544;
case 7193935u:goto L6dc54f;
case 7193942u:goto L6dc556;
case 7193947u:goto L6dc55b;
case 7193952u:goto L6dc560;
case 7193960u:goto L6dc568;
case 7193970u:goto L6dc572;
case 7193994u:goto L6dc58a;
case 7194011u:goto L6dc59b;
case 7194023u:goto L6dc5a7;
case 7194044u:goto L6dc5bc;
case 7194053u:goto L6dc5c5;
case 7194071u:goto L6dc5d7;
case 7194076u:goto L6dc5dc;
case 7194084u:goto L6dc5e4;
case 7194102u:goto L6dc5f6;
case 7194111u:goto L6dc5ff;
case 7194127u:goto L6dc60f;
case 7194132u:goto L6dc614;
case 7194148u:goto L6dc624;
case 7194153u:goto L6dc629;
case 7194169u:goto L6dc639;
case 7194174u:goto L6dc63e;
case 7194190u:goto L6dc64e;
case 7194195u:goto L6dc653;
case 7194211u:goto L6dc663;
case 7194229u:goto L6dc675;
case 7194234u:goto L6dc67a;
case 7194244u:goto L6dc684;
case 7194254u:goto L6dc68e;
case 7194264u:goto L6dc698;
case 7194299u:goto L6dc6bb;
case 7194313u:goto L6dc6c9;
case 7194323u:goto L6dc6d3;
case 7194350u:goto L6dc6ee;
case 7194369u:goto L6dc701;
case 7194396u:goto L6dc71c;
case 7194403u:goto L6dc723;
case 7194412u:goto L6dc72c;
case 7194429u:goto L6dc73d;
case 7194438u:goto L6dc746;
case 7194443u:goto L6dc74b;
case 7194455u:goto L6dc757;
case 7194468u:goto L6dc764;
case 7194477u:goto L6dc76d;
case 7194489u:goto L6dc779;
case 7194504u:goto L6dc788;
case 7194516u:goto L6dc794;
case 7194530u:goto L6dc7a2;
case 7194543u:goto L6dc7af;
case 7194546u:goto L6dc7b2;
case 7194583u:goto L6dc7d7;
case 7194596u:goto L6dc7e4;
case 7194599u:goto L6dc7e7;
case 7194629u:goto L6dc805;
case 7194642u:goto L6dc812;
case 7194645u:goto L6dc815;
case 7194678u:goto L6dc836;
default:goto out_flags;}
L6dc350:steps+=36;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7193424u);r4=p;}
{u32 x=7907772u,p=r4-4;ST(u32,4,p,x,7193426u);r4=p;}
r0=LD(u32,4,(0u+X->fs),7193431u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7193437u);r4=p;}
{u32 x=r4,y=(220u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),7193444u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(216u+r4),r0,7193451u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7193458u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7193459u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7193460u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7193461u);r4=p;}
r0=LD(u32,4,(8474856u),7193462u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7193469u);r4=p;}
r0=(240u+r4);
ST(u32,4,(0u+X->fs),r0,7193477u);
r0=LD(u32,4,(260u+r4),7193483u);
r7=LD(u32,4,(256u+r4),7193490u);
ST(u32,4,(32u+r4),r0,7193497u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=15u;
ST(u32,4,(28u+r4),r1,7193508u);
ST(u32,4,(36u+r4),r2,7193512u);
ST(u32,4,(232u+r4),r0,7193516u);
ST(u32,4,(228u+r4),r3,7193523u);
ST(u8,1,(212u+r4),((r3>>0)&255u),7193530u);
ST(u32,4,(248u+r4),r3,7193537u);
ST(u32,4,(176u+r4),r0,7193544u);
ST(u32,4,(172u+r4),r3,7193551u);
ST(u8,1,(156u+r4),((r3>>0)&255u),7193558u);
r6=LD(u32,4,(120u+r7),7193565u);
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r6;
ST(u8,1,(23u+r4),((r3>>0)&255u),7193573u);
{u32 t=7270336u,p=r4-4;ST(u32,4,p,7193582u,7193577u);r4=p;pc=t;goto out;}
L6dc3ee:steps+=11;
r5=r0;
ST(u32,4,(24u+r4),r5,7193584u);
ST(u32,4,(204u+r4),15u,7193588u);
ST(u32,4,(200u+r4),r3,7193599u);
ST(u8,1,(184u+r4),((r3>>0)&255u),7193606u);
r0=(180u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7193620u);r4=p;}
r2=r5;
r1=r6;
ST(u8,1,(252u+r4),2u,7193625u);
{u32 t=7383136u,p=r4-4;ST(u32,4,p,7193638u,7193633u);r4=p;pc=t;goto out;}
L6dc426:steps+=10;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7193641u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7193643u);r4=p;}
r1=(188u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7193651u);r4=p;}
r1=(52u+r4);
ST(u32,4,(76u+r4),15u,7193656u);
ST(u32,4,(72u+r4),r3,7193664u);
ST(u8,1,(56u+r4),((r3>>0)&255u),7193668u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,7193677u,7193672u);r4=p;pc=t;goto out;}
L6dc44d:steps+=7;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7193677u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7193679u);r4=p;}
r2=(48u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7193684u);r4=p;}
r1=(220u+r4);
ST(u8,1,(260u+r4),3u,7193692u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,7193705u,7193700u);r4=p;pc=t;goto out;}
L6dc469:steps+=4;
r6=16u;
ST(u8,1,(248u+r4),2u,7193710u);
{u32 x=LD(u32,4,(64u+r4),7193718u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6dc489;
L6dc47c:steps+=3;
r0=LD(u32,4,(44u+r4),7193724u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7193728u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7193734u,7193729u);r4=p;pc=t;goto out;}
L6dc486:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6dc489:steps+=3;
r0=LD(u32,4,(0u+r5),7193737u);
{u32 x=r0,y=(9u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L6dc757;
L6dc495:steps+=1;
{pc=LD(u32,4,(7194688u+(r0<<2)),7193749u);if(steps>=X->end)goto out_flags;goto dispatch;}
L6dc49c:steps+=2;
{u32 x=8160248u,p=r4-4;ST(u32,4,p,x,7193756u);r4=p;}
goto L6dc74b;
L6dc4a6:steps+=2;
{u32 x=8160252u,p=r4-4;ST(u32,4,p,x,7193766u);r4=p;}
goto L6dc74b;
L6dc4b0:steps+=2;
{u32 x=8160260u,p=r4-4;ST(u32,4,p,x,7193776u);r4=p;}
goto L6dc74b;
L6dc4ba:steps+=2;
{u32 x=8160276u,p=r4-4;ST(u32,4,p,x,7193786u);r4=p;}
goto L6dc74b;
L6dc4c4:steps+=2;
{u32 x=8160284u,p=r4-4;ST(u32,4,p,x,7193796u);r4=p;}
goto L6dc74b;
L6dc4ce:steps+=2;
{u32 x=8137228u,p=r4-4;ST(u32,4,p,x,7193806u);r4=p;}
goto L6dc74b;
L6dc4d8:steps+=10;
r0=LD(u32,4,(120u+r7),7193816u);
r5=LD(u32,4,(8u+r0),7193819u);
{u32 x=r5,y=(LD(u32,4,(12u+r0),7193822u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r1=LD(u32,4,(8u+r0),7193825u);
ST(u32,4,(0u+r1),r3,7193828u);
{u32 x=LD(u32,4,(8u+r0),7193830u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,7193830u);}
r6=LD(u32,4,(120u+r7),7193833u);
r0=4294967294u;
{u32 k=(4u)&31;if(k){u32 x=r5;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}}
{u32 t=7275504u,p=r4-4;ST(u32,4,p,7193849u,7193844u);r4=p;pc=t;goto out;}
L6dc4f9:steps+=10;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(120u+r7),7193851u);
r2=LD(u32,4,(8u+r0),7193854u);
ST(u8,1,(23u+r4),!zf,7193857u);
{u32 x=r2,y=(LD(u32,4,(12u+r0),7193862u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r5;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7270768u,p=r4-4;ST(u32,4,p,7193880u,7193875u);r4=p;pc=t;goto out;}
L6dc518:steps+=7;
r0=LD(u32,4,(24u+r4),7193880u);
r1=LD(u32,4,(8u+r0),7193884u);
r2=LD(u8,1,(7u+r1),7193887u);
r0=LD(u32,4,(120u+r7),7193891u);
{u32 x=8160288u,p=r4-4;ST(u32,4,p,x,7193894u);r4=p;}
ST(u32,4,(28u+r4),r2,7193899u);
{u32 t=7272800u,p=r4-4;ST(u32,4,p,7193908u,7193903u);r4=p;pc=t;goto out;}
L6dc534:steps+=4;
r6=LD(u32,4,(120u+r7),7193908u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=4294967294u;
{u32 t=7273184u,p=r4-4;ST(u32,4,p,7193924u,7193919u);r4=p;pc=t;goto out;}
L6dc544:steps+=4;
r1=LD(u32,4,(120u+r7),7193924u);
r0=LD(u32,4,(8u+r1),7193927u);
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L6dc5a7;
L6dc54f:steps+=3;
r0=LD(u32,4,(0u+r0),7193935u);
{u32 x=r0,y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6dc560;
L6dc556:steps+=2;
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6dc560;
L6dc55b:steps+=2;
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6dc5a7;
L6dc560:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 t=7272112u,p=r4-4;ST(u32,4,p,7193960u,7193955u);r4=p;pc=t;goto out;}
L6dc568:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7193960u);r4=p;}
r1=(44u+r4);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,7193970u,7193965u);r4=p;pc=t;goto out;}
L6dc572:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7193970u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7193972u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7193973u);r4=p;}
r1=(164u+r4);
ST(u8,1,(260u+r4),4u,7193981u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,7193994u,7193989u);r4=p;pc=t;goto out;}
L6dc58a:steps+=3;
r1=(40u+r4);
ST(u8,1,(248u+r4),2u,7193998u);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,7194011u,7194006u);r4=p;pc=t;goto out;}
L6dc59b:steps+=3;
r7=LD(u32,4,(120u+r7),7194011u);
{u32 x=LD(u32,4,(8u+r7),7194014u),y=(4294967280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r7),z,7194014u);}
goto L6dc757;
L6dc5a7:steps+=4;
{u32 x=LD(u32,4,(8u+r1),7194023u),y=(4294967280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r1),z,7194023u);}
{u32 x=8085880u,p=r4-4;ST(u32,4,p,x,7194027u);r4=p;}
r1=(156u+r4);
{u32 t=4214160u,p=r4-4;ST(u32,4,p,7194044u,7194039u);r4=p;pc=t;goto out;}
L6dc5bc:steps+=3;
r0=LD(u32,4,(24u+r4),7194044u);
{u32 x=r0,y=(7u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6dc5dc;
L6dc5c5:steps+=4;
r0=(152u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7194060u);r4=p;}
r2=8160300u;
{u32 t=4321424u,p=r4-4;ST(u32,4,p,7194071u,7194066u);r4=p;pc=t;goto out;}
L6dc5d7:steps+=1;
goto L6dc757;
L6dc5dc:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6dc757;
L6dc5e4:steps+=4;
r1=(152u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7194091u);r4=p;}
r2=8096376u;
{u32 t=4321424u,p=r4-4;ST(u32,4,p,7194102u,7194097u);r4=p;pc=t;goto out;}
L6dc5f6:steps+=3;
r3=(r3&4294967040u)|((((u32)(LD(u8,1,(24u+r4),7194102u)))<<0)&255u);
{u32 x=((r3>>0)&255u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6dc60f;
L6dc5ff:steps+=4;
{u32 x=108u,p=r4-4;ST(u32,4,p,x,7194111u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7194113u);r4=p;}
r1=(160u+r4);
{u32 t=4325744u,p=r4-4;ST(u32,4,p,7194127u,7194122u);r4=p;pc=t;goto out;}
L6dc60f:steps+=2;
{u32 x=((r3>>0)&255u),y=(2u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6dc624;
L6dc614:steps+=4;
{u32 x=105u,p=r4-4;ST(u32,4,p,x,7194132u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7194134u);r4=p;}
r1=(160u+r4);
{u32 t=4325744u,p=r4-4;ST(u32,4,p,7194148u,7194143u);r4=p;pc=t;goto out;}
L6dc624:steps+=2;
{u32 x=((r3>>0)&255u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6dc639;
L6dc629:steps+=4;
{u32 x=100u,p=r4-4;ST(u32,4,p,x,7194153u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7194155u);r4=p;}
r1=(160u+r4);
{u32 t=4325744u,p=r4-4;ST(u32,4,p,7194169u,7194164u);r4=p;pc=t;goto out;}
L6dc639:steps+=2;
{u32 x=((r3>>0)&255u),y=(8u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6dc64e;
L6dc63e:steps+=4;
{u32 x=114u,p=r4-4;ST(u32,4,p,x,7194174u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7194176u);r4=p;}
r1=(160u+r4);
{u32 t=4325744u,p=r4-4;ST(u32,4,p,7194190u,7194185u);r4=p;pc=t;goto out;}
L6dc64e:steps+=2;
{u32 x=((r3>>0)&255u),y=(16u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6dc663;
L6dc653:steps+=4;
{u32 x=119u,p=r4-4;ST(u32,4,p,x,7194195u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7194197u);r4=p;}
r1=(160u+r4);
{u32 t=4325744u,p=r4-4;ST(u32,4,p,7194211u,7194206u);r4=p;pc=t;goto out;}
L6dc663:steps+=4;
r2=(152u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7194218u);r4=p;}
r2=8160308u;
{u32 t=4321424u,p=r4-4;ST(u32,4,p,7194229u,7194224u);r4=p;pc=t;goto out;}
L6dc675:steps+=1;
goto L6dc757;
L6dc67a:steps+=2;
{u32 x=8160316u,p=r4-4;ST(u32,4,p,x,7194234u);r4=p;}
goto L6dc74b;
L6dc684:steps+=4;
r0=LD(u32,4,(8u+r5),7194244u);
r1=LD(u32,4,(8u+r0),7194247u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6dc698;
L6dc68e:steps+=2;
{u32 x=8160328u,p=r4-4;ST(u32,4,p,x,7194254u);r4=p;}
goto L6dc74b;
L6dc698:steps+=10;
r2=LD(u32,4,(120u+r7),7194264u);
r0=LD(u32,4,(8u+r2),7194267u);
ST(u32,4,(0u+r0),6u,7194270u);
ST(u32,4,(8u+r0),r1,7194276u);
r0=LD(u32,4,(120u+r7),7194279u);
{u32 x=LD(u32,4,(8u+r0),7194282u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,7194282u);}
r0=LD(u32,4,(120u+r7),7194285u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7194288u);r4=p;}
r0=4294957296u;
{u32 t=7273440u,p=r4-4;ST(u32,4,p,7194299u,7194294u);r4=p;pc=t;goto out;}
L6dc6bb:steps+=4;
r1=LD(u32,4,(120u+r7),7194299u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 t=7272112u,p=r4-4;ST(u32,4,p,7194313u,7194308u);r4=p;pc=t;goto out;}
L6dc6c9:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7194313u);r4=p;}
r1=(100u+r4);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,7194323u,7194318u);r4=p;pc=t;goto out;}
L6dc6d3:steps+=5;
r6=r0;
{u32 x=8160340u,p=r4-4;ST(u32,4,p,x,7194325u);r4=p;}
r1=(128u+r4);
ST(u8,1,(252u+r4),5u,7194337u);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,7194350u,7194345u);r4=p;pc=t;goto out;}
L6dc6ee:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7194350u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7194351u);r4=p;}
r6=(76u+r4);
ST(u8,1,(256u+r4),6u,7194356u);
{u32 t=4202864u,p=r4-4;ST(u32,4,p,7194369u,7194364u);r4=p;pc=t;goto out;}
L6dc701:steps+=7;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7194372u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7194374u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7194375u);r4=p;}
r1=(164u+r4);
ST(u8,1,(260u+r4),7u,7194383u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,7194396u,7194391u);r4=p;pc=t;goto out;}
L6dc71c:steps+=2;
r1=r6;
{u32 t=4201216u,p=r4-4;ST(u32,4,p,7194403u,7194398u);r4=p;pc=t;goto out;}
L6dc723:steps+=2;
r1=(124u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,7194412u,7194407u);r4=p;pc=t;goto out;}
L6dc72c:steps+=3;
r1=(96u+r4);
ST(u8,1,(248u+r4),2u,7194416u);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,7194429u,7194424u);r4=p;pc=t;goto out;}
L6dc73d:steps+=3;
r7=LD(u32,4,(120u+r7),7194429u);
{u32 x=LD(u32,4,(8u+r7),7194432u),y=(4294967280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r7),z,7194432u);}
goto L6dc757;
L6dc746:steps+=1;
{u32 x=8160348u,p=r4-4;ST(u32,4,p,x,7194438u);r4=p;}
L6dc74b:steps+=2;
r1=(156u+r4);
{u32 t=4214160u,p=r4-4;ST(u32,4,p,7194455u,7194450u);r4=p;pc=t;goto out;}
L6dc757:steps+=3;
r7=LD(u32,4,(32u+r4),7194455u);
r3=LD(u32,4,(36u+r4),7194459u);
{u32 t=7277344u,p=r4-4;ST(u32,4,p,7194468u,7194463u);r4=p;pc=t;goto out;}
L6dc764:steps+=2;
r7=LD(u32,4,(28u+r4),7194468u);
{u32 t=7277344u,p=r4-4;ST(u32,4,p,7194477u,7194472u);r4=p;pc=t;goto out;}
L6dc76d:steps+=2;
r7=(208u+r4);
{u32 t=7277344u,p=r4-4;ST(u32,4,p,7194489u,7194484u);r4=p;pc=t;goto out;}
L6dc779:steps+=5;
{u32 x=LD(u8,1,(23u+r4),7194489u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7194497u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7194498u);r4=p;}
{u32 t=7276784u,p=r4-4;ST(u32,4,p,7194504u,7194499u);r4=p;pc=t;goto out;}
L6dc788:steps+=2;
r7=(152u+r4);
{u32 t=7277344u,p=r4-4;ST(u32,4,p,7194516u,7194511u);r4=p;pc=t;goto out;}
L6dc794:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(204u+r4),7194521u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6dc7b2;
L6dc7a2:steps+=3;
r2=LD(u32,4,(184u+r4),7194530u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7194537u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7194543u,7194538u);r4=p;pc=t;goto out;}
L6dc7af:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6dc7b2:steps+=7;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(176u+r4),7194548u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=15u;
ST(u32,4,(204u+r4),r7,7194560u);
ST(u32,4,(200u+r4),r3,7194567u);
ST(u8,1,(184u+r4),((r3>>0)&255u),7194574u);
if(cf)goto L6dc7e7;
L6dc7d7:steps+=3;
r0=LD(u32,4,(156u+r4),7194583u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7194590u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7194596u,7194591u);r4=p;pc=t;goto out;}
L6dc7e4:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6dc7e7:steps+=5;
{u32 x=LD(u32,4,(232u+r4),7194599u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(176u+r4),r7,7194606u);
ST(u32,4,(172u+r4),r3,7194613u);
ST(u8,1,(156u+r4),((r3>>0)&255u),7194620u);
if(cf)goto L6dc815;
L6dc805:steps+=3;
r1=LD(u32,4,(212u+r4),7194629u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7194636u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7194642u,7194637u);r4=p;pc=t;goto out;}
L6dc812:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6dc815:steps+=10;
r1=LD(u32,4,(240u+r4),7194645u);
ST(u32,4,(0u+X->fs),r1,7194652u);
{u32 x=LD(u32,4,r4,7194659u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7194660u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7194661u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7194662u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7194663u);r4+=4;r3=x;}
r1=LD(u32,4,(216u+r4),7194664u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,7194678u,7194673u);r4=p;pc=t;goto out;}
L6dc836:steps+=2;
{u32 x=r4,y=(232u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7194684u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6dc870(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7194736u:goto L6dc870;
case 7194835u:goto L6dc8d3;
case 7194882u:goto L6dc902;
case 7194886u:goto L6dc906;
case 7194912u:goto L6dc920;
case 7194917u:goto L6dc925;
case 7194933u:goto L6dc935;
case 7194942u:goto L6dc93e;
case 7195005u:goto L6dc97d;
case 7195038u:goto L6dc99e;
case 7195087u:goto L6dc9cf;
case 7195117u:goto L6dc9ed;
case 7195131u:goto L6dc9fb;
case 7195144u:goto L6dca08;
case 7195147u:goto L6dca0b;
case 7195190u:goto L6dca36;
case 7195200u:goto L6dca40;
case 7195208u:goto L6dca48;
case 7195253u:goto L6dca75;
case 7195280u:goto L6dca90;
case 7195288u:goto L6dca98;
case 7195322u:goto L6dcaba;
case 7195338u:goto L6dcaca;
case 7195345u:goto L6dcad1;
case 7195359u:goto L6dcadf;
case 7195370u:goto L6dcaea;
case 7195389u:goto L6dcafd;
case 7195422u:goto L6dcb1e;
case 7195450u:goto L6dcb3a;
case 7195457u:goto L6dcb41;
case 7195467u:goto L6dcb4b;
case 7195470u:goto L6dcb4e;
case 7195488u:goto L6dcb60;
case 7195498u:goto L6dcb6a;
case 7195501u:goto L6dcb6d;
case 7195526u:goto L6dcb86;
case 7195565u:goto L6dcbad;
case 7195586u:goto L6dcbc2;
case 7195604u:goto L6dcbd4;
case 7195614u:goto L6dcbde;
case 7195617u:goto L6dcbe1;
case 7195654u:goto L6dcc06;
case 7195675u:goto L6dcc1b;
case 7195697u:goto L6dcc31;
case 7195707u:goto L6dcc3b;
case 7195710u:goto L6dcc3e;
case 7195726u:goto L6dcc4e;
case 7195739u:goto L6dcc5b;
case 7195777u:goto L6dcc81;
case 7195798u:goto L6dcc96;
case 7195807u:goto L6dcc9f;
case 7195817u:goto L6dcca9;
case 7195820u:goto L6dccac;
case 7195837u:goto L6dccbd;
case 7195850u:goto L6dccca;
case 7195853u:goto L6dcccd;
case 7195859u:goto L6dccd3;
case 7195880u:goto L6dcce8;
case 7195904u:goto L6dcd00;
case 7195920u:goto L6dcd10;
case 7195926u:goto L6dcd16;
case 7195929u:goto L6dcd19;
case 7195941u:goto L6dcd25;
case 7195951u:goto L6dcd2f;
case 7195964u:goto L6dcd3c;
case 7195967u:goto L6dcd3f;
case 7196000u:goto L6dcd60;
default:goto out_flags;}
L6dc870:steps+=25;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7194736u);r4=p;}
{u32 x=7950553u,p=r4-4;ST(u32,4,p,x,7194738u);r4=p;}
r0=LD(u32,4,(0u+X->fs),7194743u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7194749u);r4=p;}
{u32 x=r4,y=(176u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),7194756u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(168u+r4),r0,7194763u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7194770u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7194771u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7194772u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7194773u);r4=p;}
r0=LD(u32,4,(8474856u),7194774u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7194781u);r4=p;}
r0=(196u+r4);
ST(u32,4,(0u+X->fs),r0,7194789u);
r0=LD(u32,4,(220u+r4),7194795u);
r5=LD(u32,4,(212u+r4),7194802u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7194809u);r4=p;}
r7=8157032u;
r6=(164u+r4);
ST(u32,4,(40u+r4),r0,7194822u);
ST(u32,4,(76u+r4),r1,7194826u);
{u32 t=4547104u,p=r4-4;ST(u32,4,p,7194835u,7194830u);r4=p;pc=t;goto out;}
L6dc8d3:steps+=15;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(204u+r4),r3,7194840u);
r0=LD(u32,4,(120u+r5),7194847u);
r7=LD(u32,4,(8u+r0),7194850u);
{u32 x=r7,y=(LD(u32,4,(12u+r0),7194853u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=LD(u32,4,(216u+r4),7194856u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7194863u);r4=p;}
r2=r6;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7194866u);r4=p;}
{u32 k=(4u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7194870u);r4=p;}
r1=r5;
ST(u32,4,(44u+r4),r7,7194873u);
{u32 t=7192448u,p=r4-4;ST(u32,4,p,7194882u,7194877u);r4=p;pc=t;goto out;}
L6dc902:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6dc925;
L6dc906:steps+=9;
r5=LD(u32,4,(120u+r5),7194886u);
r2=LD(u32,4,(8u+r5),7194889u);
{u32 x=r2,y=(LD(u32,4,(12u+r5),7194892u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r7;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=r5;
{u32 t=7270768u,p=r4-4;ST(u32,4,p,7194912u,7194907u);r4=p;pc=t;goto out;}
L6dc920:steps+=1;
goto L6dcd25;
L6dc925:steps+=6;
r0=LD(u32,4,(120u+r5),7194917u);
r1=LD(u32,4,(8u+r0),7194920u);
{u32 x=r1,y=(LD(u32,4,(12u+r0),7194923u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(4u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6dc93e;
L6dc935:steps+=3;
r2=LD(u32,4,(8u+r0),7194933u);
ST(u32,4,(0u+r2),r3,7194936u);
{u32 x=LD(u32,4,(8u+r0),7194938u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,7194938u);}
L6dc93e:steps+=15;
ST(u32,4,(40u+r4),8160884u,7194942u);
ST(u32,4,(48u+r4),r3,7194950u);
ST(u32,4,(52u+r4),r3,7194954u);
ST(u32,4,(56u+r4),r3,7194958u);
ST(u32,4,(60u+r4),r3,7194962u);
ST(u32,4,(64u+r4),r3,7194966u);
ST(u32,4,(68u+r4),r3,7194970u);
ST(u8,1,(204u+r4),1u,7194974u);
r0=LD(u32,4,(120u+r5),7194982u);
r6=LD(u32,4,(8u+r0),7194985u);
{u32 x=r6,y=(LD(u32,4,(12u+r0),7194988u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(4u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6dca48;
L6dc97d:steps+=9;
r6=LD(u32,4,(36u+r4),7195005u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7195009u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7195011u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7195012u);r4=p;}
r1=(88u+r4);
ST(u32,4,(112u+r4),15u,7195017u);
ST(u32,4,(108u+r4),r3,7195025u);
ST(u8,1,(92u+r4),((r3>>0)&255u),7195029u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,7195038u,7195033u);r4=p;pc=t;goto out;}
L6dc99e:steps+=9;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7195038u);r4=p;}
ST(u8,1,(208u+r4),2u,7195040u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7195048u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7195049u);r4=p;}
r1=(144u+r4);
ST(u32,4,(168u+r4),15u,7195057u);
ST(u32,4,(164u+r4),r3,7195068u);
ST(u8,1,(148u+r4),((r3>>0)&255u),7195075u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,7195087u,7195082u);r4=p;pc=t;goto out;}
L6dc9cf:steps+=7;
r0=(132u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7195094u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7195095u);r4=p;}
r2=(48u+r4);
r1=(84u+r4);
ST(u8,1,(212u+r4),3u,7195104u);
{u32 t=7193424u,p=r4-4;ST(u32,4,p,7195117u,7195112u);r4=p;pc=t;goto out;}
L6dc9ed:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(156u+r4),7195122u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6dca0b;
L6dc9fb:steps+=3;
r1=LD(u32,4,(136u+r4),7195131u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7195138u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7195144u,7195139u);r4=p;pc=t;goto out;}
L6dca08:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6dca0b:steps+=6;
ST(u8,1,(204u+r4),1u,7195147u);
{u32 x=LD(u32,4,(100u+r4),7195155u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(156u+r4),15u,7195159u);
ST(u32,4,(152u+r4),r3,7195170u);
ST(u8,1,(136u+r4),((r3>>0)&255u),7195177u);
if(cf)goto L6dccd3;
L6dca36:steps+=3;
r2=LD(u32,4,(80u+r4),7195190u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7195194u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7195200u,7195195u);r4=p;pc=t;goto out;}
L6dca40:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L6dccd3;
L6dca48:steps+=7;
ST(u32,4,(156u+r4),15u,7195208u);
ST(u32,4,(152u+r4),r3,7195219u);
ST(u8,1,(136u+r4),((r3>>0)&255u),7195226u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(204u+r4),4u,7195235u);
ST(u32,4,(28u+r4),r3,7195243u);
if(((sf^of)|zf))goto L6dcb86;
L6dca75:steps+=8;
r1=r6;
r0=r6;
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 y=r1,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(4u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(24u+r4),r0,7195264u);
ST(u32,4,(20u+r4),r1,7195268u);
goto L6dca98;
L6dca90:steps+=2;
r0=LD(u32,4,(24u+r4),7195280u);
r1=LD(u32,4,(20u+r4),7195284u);
L6dca98:steps+=7;
ST(u32,4,(128u+r4),15u,7195288u);
ST(u32,4,(124u+r4),r3,7195299u);
ST(u8,1,(108u+r4),((r3>>0)&255u),7195303u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(204u+r4),5u,7195309u);
r7=LD(u32,4,(120u+r5),7195317u);
if(((sf^of)|zf))goto L6dcaca;
L6dcaba:steps+=6;
r0=LD(u32,4,(12u+r7),7195322u);
r1=(4294967280u+r0+(r1<<0));
{u32 x=r1,y=(LD(u32,4,(8u+r7),7195329u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r0,y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L6dcad1;
L6dcaca:steps+=2;
r1=r7;
{u32 t=7270336u,p=r4-4;ST(u32,4,p,7195345u,7195340u);r4=p;pc=t;goto out;}
L6dcad1:steps+=5;
r1=(104u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7195349u);r4=p;}
r2=r0;
r1=r7;
{u32 t=7383136u,p=r4-4;ST(u32,4,p,7195359u,7195354u);r4=p;pc=t;goto out;}
L6dcadf:steps+=4;
r7=LD(u32,4,(32u+r4),7195359u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6dcafd;
L6dcaea:steps+=4;
{u32 x=2u,p=r4-4;ST(u32,4,p,x,7195370u);r4=p;}
{u32 x=8119412u,p=r4-4;ST(u32,4,p,x,7195372u);r4=p;}
r1=(140u+r4);
{u32 t=4332016u,p=r4-4;ST(u32,4,p,7195389u,7195384u);r4=p;pc=t;goto out;}
L6dcafd:steps+=9;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7195389u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7195391u);r4=p;}
r2=(112u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7195396u);r4=p;}
r1=(88u+r4);
ST(u32,4,(112u+r4),15u,7195401u);
ST(u32,4,(108u+r4),r3,7195409u);
ST(u8,1,(92u+r4),((r3>>0)&255u),7195413u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,7195422u,7195417u);r4=p;pc=t;goto out;}
L6dcb1e:steps+=7;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7195422u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7195424u);r4=p;}
r0=(84u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7195429u);r4=p;}
r1=(144u+r4);
ST(u8,1,(216u+r4),6u,7195437u);
{u32 t=4203312u,p=r4-4;ST(u32,4,p,7195450u,7195445u);r4=p;pc=t;goto out;}
L6dcb3a:steps+=2;
{u32 x=LD(u32,4,(100u+r4),7195450u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6dcb4e;
L6dcb41:steps+=3;
r1=LD(u32,4,(80u+r4),7195457u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7195461u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7195467u,7195462u);r4=p;pc=t;goto out;}
L6dcb4b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6dcb4e:steps+=3;
ST(u8,1,(204u+r4),4u,7195470u);
{u32 x=LD(u32,4,(128u+r4),7195478u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6dcb6d;
L6dcb60:steps+=3;
r2=LD(u32,4,(108u+r4),7195488u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7195492u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7195498u,7195493u);r4=p;pc=t;goto out;}
L6dcb6a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6dcb6d:steps+=6;
{u32 x=LD(u32,4,(20u+r4),7195501u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,7195501u);}
{u32 x=LD(u32,4,(24u+r4),7195506u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,7195506u);}
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),r7,7195516u);
if((sf^of)){if(steps>=X->end){pc=7195280u;goto out_flags;}goto L6dca90;}
L6dcb86:steps+=9;
r6=LD(u32,4,(36u+r4),7195526u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7195530u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7195532u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7195533u);r4=p;}
r1=(116u+r4);
ST(u32,4,(140u+r4),15u,7195538u);
ST(u32,4,(136u+r4),r3,7195549u);
ST(u8,1,(120u+r4),((r3>>0)&255u),7195556u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,7195565u,7195560u);r4=p;pc=t;goto out;}
L6dcbad:steps+=4;
r7=(104u+r4);
r3=(40u+r4);
ST(u8,1,(204u+r4),7u,7195573u);
{u32 t=7277344u,p=r4-4;ST(u32,4,p,7195586u,7195581u);r4=p;pc=t;goto out;}
L6dcbc2:steps+=3;
ST(u8,1,(204u+r4),4u,7195586u);
{u32 x=LD(u32,4,(128u+r4),7195594u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6dcbe1;
L6dcbd4:steps+=3;
r0=LD(u32,4,(108u+r4),7195604u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7195608u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7195614u,7195609u);r4=p;pc=t;goto out;}
L6dcbde:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6dcbe1:steps+=9;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7195619u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7195621u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7195622u);r4=p;}
r1=(116u+r4);
ST(u32,4,(140u+r4),15u,7195627u);
ST(u32,4,(136u+r4),r0,7195638u);
ST(u8,1,(120u+r4),((r0>>0)&255u),7195645u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,7195654u,7195649u);r4=p;pc=t;goto out;}
L6dcc06:steps+=4;
r7=(104u+r4);
r3=(40u+r4);
ST(u8,1,(204u+r4),8u,7195662u);
{u32 t=7277344u,p=r4-4;ST(u32,4,p,7195675u,7195670u);r4=p;pc=t;goto out;}
L6dcc1b:steps+=4;
r6=16u;
ST(u8,1,(204u+r4),4u,7195680u);
{u32 x=LD(u32,4,(128u+r4),7195688u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6dcc3e;
L6dcc31:steps+=3;
r1=LD(u32,4,(108u+r4),7195697u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7195701u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7195707u,7195702u);r4=p;pc=t;goto out;}
L6dcc3b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6dcc3e:steps+=3;
r7=(132u+r4);
r3=(40u+r4);
{u32 t=7277344u,p=r4-4;ST(u32,4,p,7195726u,7195721u);r4=p;pc=t;goto out;}
L6dcc4e:steps+=5;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7195728u);r4=p;}
r2=(44u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7195733u);r4=p;}
{u32 t=7276784u,p=r4-4;ST(u32,4,p,7195739u,7195734u);r4=p;pc=t;goto out;}
L6dcc5b:steps+=7;
{u32 x=8u,p=r4-4;ST(u32,4,p,x,7195739u);r4=p;}
{u32 x=8160356u,p=r4-4;ST(u32,4,p,x,7195741u);r4=p;}
r1=(112u+r4);
ST(u32,4,(136u+r4),15u,7195750u);
ST(u32,4,(132u+r4),r3,7195761u);
ST(u8,1,(116u+r4),((r3>>0)&255u),7195768u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,7195777u,7195772u);r4=p;pc=t;goto out;}
L6dcc81:steps+=4;
r7=(104u+r4);
r3=(40u+r4);
ST(u8,1,(204u+r4),9u,7195785u);
{u32 t=7277344u,p=r4-4;ST(u32,4,p,7195798u,7195793u);r4=p;pc=t;goto out;}
L6dcc96:steps+=2;
{u32 x=LD(u32,4,(128u+r4),7195798u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6dccac;
L6dcc9f:steps+=3;
r0=LD(u32,4,(108u+r4),7195807u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7195811u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7195817u,7195812u);r4=p;pc=t;goto out;}
L6dcca9:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6dccac:steps+=3;
ST(u8,1,(204u+r4),1u,7195820u);
{u32 x=LD(u32,4,(156u+r4),7195828u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6dcccd;
L6dccbd:steps+=3;
r1=LD(u32,4,(136u+r4),7195837u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7195844u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7195850u,7195845u);r4=p;pc=t;goto out;}
L6dccca:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6dcccd:steps+=2;
r7=LD(u32,4,(32u+r4),7195853u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L6dccd3:steps+=8;
r0=LD(u32,4,(72u+r4),7195859u);
r1=LD(u32,4,(4u+r5),7195863u);
{u32 x=2u,p=r4-4;ST(u32,4,p,x,7195866u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7195868u);r4=p;}
r2=(48u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7195873u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7195874u);r4=p;}
{u32 t=7311344u,p=r4-4;ST(u32,4,p,7195880u,7195875u);r4=p;pc=t;goto out;}
L6dcce8:steps+=8;
r0=LD(u32,4,(120u+r5),7195880u);
r2=LD(u32,4,(8u+r0),7195883u);
{u32 x=r2,y=(LD(u32,4,(12u+r0),7195886u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r7;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7270768u,p=r4-4;ST(u32,4,p,7195904u,7195899u);r4=p;pc=t;goto out;}
L6dcd00:steps+=4;
r0=LD(u32,4,(48u+r4),7195904u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(40u+r4),8160884u,7195910u);
if(zf)goto L6dcd19;
L6dcd10:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7195920u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7195926u,7195921u);r4=p;pc=t;goto out;}
L6dcd16:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6dcd19:steps+=3;
ST(u32,4,(48u+r4),r3,7195929u);
ST(u32,4,(52u+r4),r3,7195933u);
ST(u32,4,(56u+r4),r3,7195937u);
L6dcd25:steps+=2;
{u32 x=LD(u32,4,(184u+r4),7195941u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6dcd3f;
L6dcd2f:steps+=3;
r0=LD(u32,4,(164u+r4),7195951u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7195958u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7195964u,7195959u);r4=p;pc=t;goto out;}
L6dcd3c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6dcd3f:steps+=10;
r1=LD(u32,4,(196u+r4),7195967u);
ST(u32,4,(0u+X->fs),r1,7195974u);
{u32 x=LD(u32,4,r4,7195981u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7195982u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7195983u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7195984u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7195985u);r4+=4;r3=x;}
r1=LD(u32,4,(168u+r4),7195986u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,7196000u,7195995u);r4=p;pc=t;goto out;}
L6dcd60:steps+=2;
{u32 x=r4,y=(188u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7196006u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6dcd70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7196016u:goto L6dcd70;
case 7196048u:goto L6dcd90;
case 7196055u:goto L6dcd97;
case 7196059u:goto L6dcd9b;
case 7196064u:goto L6dcda0;
case 7196068u:goto L6dcda4;
case 7196072u:goto L6dcda8;
case 7196077u:goto L6dcdad;
case 7196082u:goto L6dcdb2;
case 7196087u:goto L6dcdb7;
case 7196095u:goto L6dcdbf;
case 7196104u:goto L6dcdc8;
case 7196114u:goto L6dcdd2;
case 7196133u:goto L6dcde5;
case 7196138u:goto L6dcdea;
case 7196146u:goto L6dcdf2;
case 7196151u:goto L6dcdf7;
case 7196165u:goto L6dce05;
default:goto out_flags;}
L6dcd70:steps+=13;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7196019u);r4=p;}
r3=LD(u32,4,(16u+r4),7196020u);
r0=LD(u32,4,(44u+r3),7196024u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7196027u);r4=p;}
r5=LD(u32,4,(0u+r0),7196028u);
{u32 x=r3,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7196033u);r4=p;}
r6=r3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7196036u);r4=p;}
ST(u32,4,(20u+r4),r5,7196037u);
ST(u32,4,(16u+r4),r6,7196041u);
r1=(0u+r1);
L6dcd90:steps+=3;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(4u+r3),7196050u);
if(zf)goto L6dcd9b;
L6dcd97:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6dcda0;
L6dcd9b:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7196064u,7196059u);r4=p;pc=t;goto out;}
L6dcda0:steps+=2;
{u32 x=r5,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6dcdd2;
L6dcda4:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6dcdad;
L6dcda8:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7196077u,7196072u);r4=p;pc=t;goto out;}
L6dcdad:steps+=2;
{u32 x=r5,y=(LD(u32,4,(4u+r6),7196077u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6dcdb7;
L6dcdb2:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7196087u,7196082u);r4=p;pc=t;goto out;}
L6dcdb7:steps+=2;
r7=(68u+r5);
{u32 t=7209408u,p=r4-4;ST(u32,4,p,7196095u,7196090u);r4=p;pc=t;goto out;}
L6dcdbf:steps+=2;
r6=(16u+r4);
{u32 t=7244736u,p=r4-4;ST(u32,4,p,7196104u,7196099u);r4=p;pc=t;goto out;}
L6dcdc8:steps+=3;
r5=LD(u32,4,(20u+r4),7196104u);
r6=LD(u32,4,(16u+r4),7196108u);
{if(steps>=X->end){pc=7196048u;goto out_flags;}goto L6dcd90;}
L6dcdd2:steps+=6;
r3=LD(u32,4,(28u+r4),7196114u);
ST(u8,1,(88u+r3),1u,7196118u);
r6=LD(u32,4,(68u+r3),7196122u);
{u32 x=r3,y=(60u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(4u+r3),7196128u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L6dcdea;
L6dcde5:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7196138u,7196133u);r4=p;pc=t;goto out;}
L6dcdea:steps+=3;
r7=LD(u32,4,(4u+r3),7196138u);
{u32 x=r7,y=(LD(u32,4,(8u+r3),7196141u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L6dcdf7;
L6dcdf2:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7196151u,7196146u);r4=p;pc=t;goto out;}
L6dcdf7:steps+=7;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7196151u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7196152u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7196153u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7196154u);r4=p;}
r1=(32u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7196159u);r4=p;}
{u32 t=7224080u,p=r4-4;ST(u32,4,p,7196165u,7196160u);r4=p;pc=t;goto out;}
L6dce05:steps+=6;
{u32 x=LD(u32,4,r4,7196165u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7196166u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7196167u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7196168u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7196172u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6dce10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7196176u:goto L6dce10;
case 7196282u:goto L6dce7a;
case 7196295u:goto L6dce87;
case 7196300u:goto L6dce8c;
case 7196312u:goto L6dce98;
case 7196317u:goto L6dce9d;
case 7196322u:goto L6dcea2;
case 7196340u:goto L6dceb4;
case 7196347u:goto L6dcebb;
case 7196371u:goto L6dced3;
case 7196379u:goto L6dcedb;
case 7196381u:goto L6dcedd;
case 7196397u:goto L6dceed;
case 7196417u:goto L6dcf01;
case 7196433u:goto L6dcf11;
case 7196449u:goto L6dcf21;
case 7196454u:goto L6dcf26;
case 7196463u:goto L6dcf2f;
case 7196480u:goto L6dcf40;
case 7196503u:goto L6dcf57;
case 7196505u:goto L6dcf59;
case 7196509u:goto L6dcf5d;
case 7196522u:goto L6dcf6a;
case 7196529u:goto L6dcf71;
case 7196535u:goto L6dcf77;
case 7196540u:goto L6dcf7c;
case 7196556u:goto L6dcf8c;
case 7196561u:goto L6dcf91;
case 7196580u:goto L6dcfa4;
case 7196585u:goto L6dcfa9;
case 7196610u:goto L6dcfc2;
case 7196624u:goto L6dcfd0;
case 7196636u:goto L6dcfdc;
case 7196642u:goto L6dcfe2;
case 7196656u:goto L6dcff0;
case 7196673u:goto L6dd001;
case 7196679u:goto L6dd007;
case 7196686u:goto L6dd00e;
case 7196691u:goto L6dd013;
case 7196756u:goto L6dd054;
case 7196786u:goto L6dd072;
case 7196807u:goto L6dd087;
case 7196820u:goto L6dd094;
case 7196823u:goto L6dd097;
case 7196855u:goto L6dd0b7;
case 7196896u:goto L6dd0e0;
case 7196905u:goto L6dd0e9;
case 7196928u:goto L6dd100;
case 7196958u:goto L6dd11e;
case 7196968u:goto L6dd128;
case 7196981u:goto L6dd135;
case 7196984u:goto L6dd138;
case 7197047u:goto L6dd177;
case 7197061u:goto L6dd185;
case 7197077u:goto L6dd195;
case 7197093u:goto L6dd1a5;
case 7197107u:goto L6dd1b3;
case 7197119u:goto L6dd1bf;
case 7197133u:goto L6dd1cd;
case 7197149u:goto L6dd1dd;
case 7197165u:goto L6dd1ed;
case 7197179u:goto L6dd1fb;
case 7197196u:goto L6dd20c;
case 7197209u:goto L6dd219;
case 7197267u:goto L6dd253;
case 7197281u:goto L6dd261;
case 7197297u:goto L6dd271;
case 7197313u:goto L6dd281;
case 7197327u:goto L6dd28f;
case 7197338u:goto L6dd29a;
case 7197355u:goto L6dd2ab;
case 7197363u:goto L6dd2b3;
case 7197367u:goto L6dd2b7;
case 7197373u:goto L6dd2bd;
case 7197376u:goto L6dd2c0;
case 7197409u:goto L6dd2e1;
default:goto out_flags;}
L6dce10:steps+=29;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7196176u);r4=p;}
{u32 x=7883916u,p=r4-4;ST(u32,4,p,x,7196178u);r4=p;}
r0=LD(u32,4,(0u+X->fs),7196183u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7196189u);r4=p;}
{u32 x=r4,y=(1168u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),7196196u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(1160u+r4),r0,7196203u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7196210u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7196211u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7196212u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7196213u);r4=p;}
r0=LD(u32,4,(8474856u),7196214u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7196221u);r4=p;}
r0=(1188u+r4);
ST(u32,4,(0u+X->fs),r0,7196229u);
r0=LD(u32,4,(1204u+r4),7196235u);
r6=r1;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(44u+r4),r6,7196246u);
r3=r2;
{u32 x=r6,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(32u+r4),r0,7196255u);
r0=LD(u32,4,(4u+r6),7196259u);
ST(u32,4,(24u+r4),r3,7196262u);
ST(u32,4,(40u+r4),r7,7196266u);
ST(u32,4,(28u+r4),134217727u,7196270u);
ST(u32,4,(36u+r4),r7,7196278u);
L6dce7a:steps+=5;
{u32 x=r6,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(0u+r0),7196284u);
r5=LD(u32,4,(4u+r6),7196286u);
ST(u32,4,(84u+r4),r1,7196289u);
if(zf)goto L6dce8c;
L6dce87:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7196300u,7196295u);r4=p;pc=t;goto out;}
L6dce8c:steps+=3;
r0=LD(u32,4,(84u+r4),7196300u);
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6dcf2f;
L6dce98:steps+=2;
{u32 x=r0,y=(LD(u32,4,(4u+r6),7196312u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6dcea2;
L6dce9d:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7196322u,7196317u);r4=p;pc=t;goto out;}
L6dcea2:steps+=6;
r2=LD(u32,4,(84u+r4),7196322u);
r6=LD(u32,4,(8u+r2),7196326u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(52u+r6),7196331u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,7196334u);
if(((sf^of)|zf))goto L6dcf11;
L6dceb4:steps+=2;
r1=LD(u32,4,(28u+r3),7196340u);
ST(u32,4,(92u+r4),r1,7196343u);
L6dcebb:steps+=7;
r1=(0u+(r0<<2));
r0=LD(u32,4,(20u+r6),7196354u);
r2=LD(u32,4,(0u+r0+(r1<<0)),7196357u);
r0=r2;
{u32 x=r0,y=(LD(u32,4,(92u+r4),7196362u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(sf)goto L6dcf01;
L6dced3:steps+=3;
r5=LD(u32,4,(28u+r4),7196371u);
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L6dceed;
L6dcedb:steps+=1;
if(!zf)goto L6dcf01;
L6dcedd:steps+=5;
r3=LD(u32,4,(36u+r6),7196381u);
r5=LD(u32,4,(40u+r4),7196384u);
{u32 x=r3,y=(LD(u32,4,(36u+r5),7196388u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=LD(u32,4,(24u+r4),7196391u);
if(((sf^of)|zf))goto L6dcf01;
L6dceed:steps+=6;
r7=LD(u32,4,(12u+r6),7196397u);
{u32 x=r2,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(40u+r4),r6,7196403u);
ST(u32,4,(28u+r4),r0,7196407u);
ST(u32,4,(36u+r4),r2,7196411u);
{u32 x=r7,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L6dcf01:steps+=5;
r0=LD(u32,4,(20u+r4),7196417u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(52u+r6),7196424u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,7196427u);
if((sf^of)){if(steps>=X->end){pc=7196347u;goto out_flags;}goto L6dcebb;}
L6dcf11:steps+=5;
r6=LD(u32,4,(44u+r4),7196433u);
r2=LD(u32,4,(84u+r4),7196437u);
{u32 x=r6,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r2,y=(LD(u32,4,(4u+r6),7196444u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6dcf26;
L6dcf21:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7196454u,7196449u);r4=p;pc=t;goto out;}
L6dcf26:steps+=2;
r0=LD(u32,4,(84u+r4),7196454u);
{if(steps>=X->end){pc=7196282u;goto out_flags;}goto L6dce7a;}
L6dcf2f:steps+=3;
r6=LD(u32,4,(28u+r3),7196463u);
ST(u32,4,(20u+r4),r6,7196466u);
goto L6dcf40;
L6dcf40:steps+=8;
r2=LD(u32,4,(44u+r4),7196480u);
r1=LD(u32,4,(28u+r3),7196484u);
r5=LD(u32,4,(28u+r4),7196487u);
r0=LD(u32,4,(52u+r2),7196491u);
{u32 x=r2,y=(52u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L6dcf59;
L6dcf57:steps+=1;
r0=r1;
L6dcf59:steps+=2;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L6dcfd0;
L6dcf5d:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7196509u);r4=p;}
r0=(84u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7196514u);r4=p;}
r0=r2;
{u32 t=4322160u,p=r4-4;ST(u32,4,p,7196522u,7196517u);r4=p;pc=t;goto out;}
L6dcf6a:steps+=3;
r6=r0;
{u32 x=LD(u32,4,(0u+r6),7196524u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6dcf77;
L6dcf71:steps+=2;
{u32 x=LD(u32,4,(4u+r6),7196529u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6dcf7c;
L6dcf77:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7196540u,7196535u);r4=p;pc=t;goto out;}
L6dcf7c:steps+=6;
r0=LD(u32,4,(0u+r6),7196540u);
r5=LD(u32,4,(8u+r0),7196542u);
r3=LD(u32,4,(8u+r6),7196545u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,y=(LD(u32,4,(8u+r0),7196551u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L6dcf91;
L6dcf8c:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7196561u,7196556u);r4=p;pc=t;goto out;}
L6dcf91:steps+=8;
r1=LD(u32,4,(4u+r6),7196561u);
r2=LD(u32,4,(0u+r6),7196564u);
{u32 x=r1,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(5u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(LD(u32,4,(0u+r2),7196576u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6dcfa9;
L6dcfa4:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7196585u,7196580u);r4=p;pc=t;goto out;}
L6dcfa9:steps+=7;
r1=LD(u32,4,(8u+r6),7196585u);
r0=LD(u32,4,(4u+r6),7196588u);
r3=LD(u32,4,(24u+r4),7196591u);
r2=1u;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=LD(u32,4,(0u+r0),7196602u),y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6dd219;
L6dcfc2:steps+=3;
{u32 x=LD(u32,4,(20u+r4),7196610u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,7196610u);}
r6=LD(u32,4,(20u+r4),7196615u);
{if(steps>=X->end){pc=7196480u;goto out_flags;}goto L6dcf40;}
L6dcfd0:steps+=3;
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=LD(u32,4,(40u+r4),7196626u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6dd219;
L6dcfdc:steps+=2;
{u32 x=LD(u32,4,(28u+r4),7196636u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6dcff0;
L6dcfe2:steps+=3;
r0=LD(u32,4,(44u+r4),7196642u);
{u32 x=LD(u8,1,(72u+r0),7196646u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6dd219;
L6dcff0:steps+=6;
r1=LD(u32,4,(36u+r4),7196656u);
ST(u32,4,(28u+r3),r1,7196660u);
r2=LD(u32,4,(0u+r7),7196663u);
{u32 x=r2,y=(63u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=((r2>>0)&255u),y=(47u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6dd007;
L6dd001:steps+=2;

goto L6dd138;
L6dd007:steps+=3;
r0=LD(u32,4,(12u+r3),7196679u);
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6dd013;
L6dd00e:steps+=2;
r1=LD(u32,4,(8u+r3),7196686u);
ST(u32,4,(0u+r0),r1,7196689u);
L6dd013:steps+=15;
r0=LD(u32,4,(20u+r3),7196691u);
ST(u32,4,(12u+r3),r7,7196694u);
r2=LD(u32,4,(0u+r7),7196697u);
{u32 k=(6u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(47u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r3),r2,7196705u);
ST(u32,4,(0u+r7),r0,7196708u);
{u32 x=26u,p=r4-4;ST(u32,4,p,x,7196710u);r4=p;}
r7=15u;
{u32 x=8160368u,p=r4-4;ST(u32,4,p,x,7196717u);r4=p;}
r1=(136u+r4);
ST(u32,4,(160u+r4),r7,7196729u);
ST(u32,4,(156u+r4),r5,7196736u);
ST(u8,1,(140u+r4),0u,7196743u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,7196756u,7196751u);r4=p;pc=t;goto out;}
L6dd054:steps+=9;
r6=LD(u32,4,(32u+r4),7196756u);
ST(u32,4,(1196u+r4),r5,7196760u);
r2=LD(u32,4,(0u+r6),7196767u);
r2=LD(u32,4,(60u+r2),7196769u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7196772u);r4=p;}
r0=(132u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7196781u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,7196786u,7196784u);r4=p;pc=t;goto out;}
L6dd072:steps+=3;
ST(u32,4,(1196u+r4),4294967295u,7196786u);
{u32 x=LD(u32,4,(152u+r4),7196797u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6dd097;
L6dd087:steps+=3;
r0=LD(u32,4,(132u+r4),7196807u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7196814u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7196820u,7196815u);r4=p;pc=t;goto out;}
L6dd094:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6dd097:steps+=9;
r1=LD(u32,4,(36u+r4),7196823u);
r2=LD(u32,4,(8u+r3),7196827u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7196830u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7196831u);r4=p;}
{u32 x=8160396u,p=r4-4;ST(u32,4,p,x,7196832u);r4=p;}
r0=(168u+r4);
{u32 x=1024u,p=r4-4;ST(u32,4,p,x,7196844u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7196849u);r4=p;}
{u32 t=7557717u,p=r4-4;ST(u32,4,p,7196855u,7196850u);r4=p;pc=t;goto out;}
L6dd0b7:steps+=7;
r0=(176u+r4);
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(152u+r4),r7,7196865u);
ST(u32,4,(148u+r4),r5,7196872u);
ST(u8,1,(132u+r4),0u,7196879u);
r2=(1u+r0);
r3=(0u+r3);
L6dd0e0:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),7196896u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7196896u;goto out_flags;}goto L6dd0e0;}
L6dd0e9:steps+=6;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7196907u);r4=p;}
r1=(160u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7196915u);r4=p;}
r1=(136u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,7196928u,7196923u);r4=p;pc=t;goto out;}
L6dd100:steps+=8;
ST(u32,4,(1196u+r4),1u,7196928u);
r2=LD(u32,4,(0u+r6),7196939u);
r2=LD(u32,4,(60u+r2),7196941u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7196944u);r4=p;}
r0=(132u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7196953u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,7196958u,7196956u);r4=p;pc=t;goto out;}
L6dd11e:steps+=2;
{u32 x=LD(u32,4,(152u+r4),7196958u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6dd138;
L6dd128:steps+=3;
r0=LD(u32,4,(132u+r4),7196968u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7196975u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7196981u,7196976u);r4=p;pc=t;goto out;}
L6dd135:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6dd138:steps+=16;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=2u;
{u32 x=LD(u16,2,(24u+r3),7196991u),y=(((r0>>0)&65535u))&65535u,z=(x|y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);ST(u16,2,(24u+r3),z,7196991u);}
r5=8160884u;
ST(u32,4,(48u+r4),r5,7197000u);
ST(u32,4,(56u+r4),r7,7197004u);
ST(u32,4,(60u+r4),r7,7197008u);
ST(u32,4,(64u+r4),r7,7197012u);
ST(u32,4,(68u+r4),r7,7197016u);
ST(u32,4,(72u+r4),r7,7197020u);
ST(u32,4,(76u+r4),r7,7197024u);
{u32 x=19u,p=r4-4;ST(u32,4,p,x,7197028u);r4=p;}
r1=(52u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7197034u);r4=p;}
ST(u32,4,(1204u+r4),r0,7197035u);
{u32 t=7276784u,p=r4-4;ST(u32,4,p,7197047u,7197042u);r4=p;pc=t;goto out;}
L6dd177:steps+=5;
r6=LD(u32,4,(16u+r3),7197047u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7197050u);r4=p;}
r2=(52u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7197055u);r4=p;}
{u32 t=7276784u,p=r4-4;ST(u32,4,p,7197061u,7197056u);r4=p;pc=t;goto out;}
L6dd185:steps+=6;
r0=r6;
{u32 k=(8u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7197066u);r4=p;}
r1=(52u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7197071u);r4=p;}
{u32 t=7276784u,p=r4-4;ST(u32,4,p,7197077u,7197072u);r4=p;pc=t;goto out;}
L6dd195:steps+=6;
r2=r6;
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7197082u);r4=p;}
r0=(52u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7197087u);r4=p;}
{u32 t=7276784u,p=r4-4;ST(u32,4,p,7197093u,7197088u);r4=p;pc=t;goto out;}
L6dd1a5:steps+=5;
{u32 k=(24u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7197096u);r4=p;}
r1=(52u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7197101u);r4=p;}
{u32 t=7276784u,p=r4-4;ST(u32,4,p,7197107u,7197102u);r4=p;pc=t;goto out;}
L6dd1b3:steps+=4;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7197107u);r4=p;}
r2=(52u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7197113u);r4=p;}
{u32 t=7276784u,p=r4-4;ST(u32,4,p,7197119u,7197114u);r4=p;pc=t;goto out;}
L6dd1bf:steps+=5;
r6=LD(u32,4,(28u+r3),7197119u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7197122u);r4=p;}
r0=(52u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7197127u);r4=p;}
{u32 t=7276784u,p=r4-4;ST(u32,4,p,7197133u,7197128u);r4=p;pc=t;goto out;}
L6dd1cd:steps+=6;
r1=r6;
{u32 k=(8u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7197138u);r4=p;}
r2=(52u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7197143u);r4=p;}
{u32 t=7276784u,p=r4-4;ST(u32,4,p,7197149u,7197144u);r4=p;pc=t;goto out;}
L6dd1dd:steps+=6;
r0=r6;
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7197154u);r4=p;}
r1=(52u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7197159u);r4=p;}
{u32 t=7276784u,p=r4-4;ST(u32,4,p,7197165u,7197160u);r4=p;pc=t;goto out;}
L6dd1ed:steps+=5;
{u32 k=(24u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7197168u);r4=p;}
r2=(52u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7197173u);r4=p;}
{u32 t=7276784u,p=r4-4;ST(u32,4,p,7197179u,7197174u);r4=p;pc=t;goto out;}
L6dd1fb:steps+=5;
r0=LD(u32,4,(32u+r4),7197179u);
r6=LD(u32,4,(4u+r0),7197183u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7197186u);r4=p;}
r7=(52u+r4);
{u32 t=7313632u,p=r4-4;ST(u32,4,p,7197196u,7197191u);r4=p;pc=t;goto out;}
L6dd20c:steps+=3;
r0=LD(u32,4,(56u+r4),7197196u);
ST(u32,4,(48u+r4),r5,7197200u);
goto L6dd2b3;
L6dd219:steps+=14;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r5=8160884u;
ST(u32,4,(96u+r4),r5,7197216u);
ST(u32,4,(104u+r4),r7,7197220u);
ST(u32,4,(108u+r4),r7,7197224u);
ST(u32,4,(112u+r4),r7,7197228u);
ST(u32,4,(116u+r4),r7,7197232u);
ST(u32,4,(120u+r4),r7,7197236u);
ST(u32,4,(124u+r4),r7,7197240u);
{u32 x=19u,p=r4-4;ST(u32,4,p,x,7197244u);r4=p;}
r1=(100u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7197250u);r4=p;}
ST(u32,4,(1204u+r4),3u,7197251u);
{u32 t=7276784u,p=r4-4;ST(u32,4,p,7197267u,7197262u);r4=p;pc=t;goto out;}
L6dd253:steps+=5;
r6=LD(u32,4,(16u+r3),7197267u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7197270u);r4=p;}
r2=(100u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7197275u);r4=p;}
{u32 t=7276784u,p=r4-4;ST(u32,4,p,7197281u,7197276u);r4=p;pc=t;goto out;}
L6dd261:steps+=6;
r0=r6;
{u32 k=(8u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7197286u);r4=p;}
r1=(100u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7197291u);r4=p;}
{u32 t=7276784u,p=r4-4;ST(u32,4,p,7197297u,7197292u);r4=p;pc=t;goto out;}
L6dd271:steps+=6;
r2=r6;
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7197302u);r4=p;}
r0=(100u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7197307u);r4=p;}
{u32 t=7276784u,p=r4-4;ST(u32,4,p,7197313u,7197308u);r4=p;pc=t;goto out;}
L6dd281:steps+=5;
{u32 k=(24u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7197316u);r4=p;}
r1=(100u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7197321u);r4=p;}
{u32 t=7276784u,p=r4-4;ST(u32,4,p,7197327u,7197322u);r4=p;pc=t;goto out;}
L6dd28f:steps+=4;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7197327u);r4=p;}
r2=(100u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7197332u);r4=p;}
{u32 t=7276784u,p=r4-4;ST(u32,4,p,7197338u,7197333u);r4=p;pc=t;goto out;}
L6dd29a:steps+=5;
r0=LD(u32,4,(32u+r4),7197338u);
r6=LD(u32,4,(4u+r0),7197342u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7197345u);r4=p;}
r7=(100u+r4);
{u32 t=7313632u,p=r4-4;ST(u32,4,p,7197355u,7197350u);r4=p;pc=t;goto out;}
L6dd2ab:steps+=2;
r0=LD(u32,4,(104u+r4),7197355u);
ST(u32,4,(96u+r4),r5,7197359u);
L6dd2b3:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6dd2c0;
L6dd2b7:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7197367u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7197373u,7197368u);r4=p;pc=t;goto out;}
L6dd2bd:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6dd2c0:steps+=10;
r1=LD(u32,4,(1188u+r4),7197376u);
ST(u32,4,(0u+X->fs),r1,7197383u);
{u32 x=LD(u32,4,r4,7197390u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7197391u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7197392u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7197393u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7197394u);r4+=4;r3=x;}
r1=LD(u32,4,(1160u+r4),7197395u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,7197409u,7197404u);r4=p;pc=t;goto out;}
L6dd2e1:steps+=2;
{u32 x=r4,y=(1180u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7197415u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6dd2f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7197424u:goto L6dd2f0;
case 7197484u:goto L6dd32c;
case 7197490u:goto L6dd332;
case 7197495u:goto L6dd337;
case 7197498u:goto L6dd33a;
case 7197505u:goto L6dd341;
case 7197512u:goto L6dd348;
case 7197520u:goto L6dd350;
case 7197541u:goto L6dd365;
case 7197550u:goto L6dd36e;
case 7197563u:goto L6dd37b;
case 7197589u:goto L6dd395;
case 7197607u:goto L6dd3a7;
case 7197617u:goto L6dd3b1;
case 7197620u:goto L6dd3b4;
case 7197635u:goto L6dd3c3;
case 7197639u:goto L6dd3c7;
case 7197644u:goto L6dd3cc;
case 7197658u:goto L6dd3da;
case 7197684u:goto L6dd3f4;
case 7197693u:goto L6dd3fd;
case 7197706u:goto L6dd40a;
case 7197730u:goto L6dd422;
case 7197754u:goto L6dd43a;
case 7197773u:goto L6dd44d;
case 7197788u:goto L6dd45c;
case 7197799u:goto L6dd467;
case 7197809u:goto L6dd471;
case 7197812u:goto L6dd474;
case 7197846u:goto L6dd496;
case 7197863u:goto L6dd4a7;
case 7197873u:goto L6dd4b1;
case 7197876u:goto L6dd4b4;
case 7197901u:goto L6dd4cd;
case 7197906u:goto L6dd4d2;
case 7197911u:goto L6dd4d7;
case 7197916u:goto L6dd4dc;
case 7197936u:goto L6dd4f0;
case 7197945u:goto L6dd4f9;
case 7197954u:goto L6dd502;
case 7197963u:goto L6dd50b;
case 7197967u:goto L6dd50f;
case 7197972u:goto L6dd514;
case 7197977u:goto L6dd519;
case 7197982u:goto L6dd51e;
case 7197997u:goto L6dd52d;
case 7198000u:goto L6dd530;
default:goto out_flags;}
L6dd2f0:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7197424u);r4=p;}
{u32 x=7854187u,p=r4-4;ST(u32,4,p,x,7197426u);r4=p;}
r0=LD(u32,4,(0u+X->fs),7197431u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7197437u);r4=p;}
{u32 x=r4,y=(260u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7197444u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7197445u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7197446u);r4=p;}
r0=LD(u32,4,(8474856u),7197447u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7197454u);r4=p;}
r0=(276u+r4);
ST(u32,4,(0u+X->fs),r0,7197462u);
r6=LD(u32,4,(292u+r4),7197468u);
r0=LD(u32,4,(56u+r6),7197475u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6dd350;
L6dd32c:steps+=2;
{u32 x=LD(u32,4,(24u+r0),7197484u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6dd337;
L6dd332:steps+=2;
r0=LD(u32,4,(4u+r0),7197490u);
goto L6dd33a;
L6dd337:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6dd33a:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7197498u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7197499u);r4=p;}
{u32 t=7557488u,p=r4-4;ST(u32,4,p,7197505u,7197500u);r4=p;pc=t;goto out;}
L6dd341:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6dd350;
L6dd348:steps+=2;
r0=LD(u32,4,(56u+r6),7197512u);
goto L6dd530;
L6dd350:steps+=5;
r0=r7;
ST(u32,4,(76u+r4),15u,7197522u);
ST(u32,4,(72u+r4),r3,7197530u);
ST(u8,1,(56u+r4),((r3>>0)&255u),7197534u);
r2=(1u+r0);
L6dd365:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),7197541u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7197541u;goto out_flags;}goto L6dd365;}
L6dd36e:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7197552u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7197553u);r4=p;}
r1=(60u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,7197563u,7197558u);r4=p;pc=t;goto out;}
L6dd37b:steps+=7;
r0=(16u+r4);
ST(u32,4,(284u+r4),r3,7197567u);
{u32 x=r6,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7197577u);r4=p;}
r0=(56u+r4);
r3=r6;
{u32 t=7210320u,p=r4-4;ST(u32,4,p,7197589u,7197584u);r4=p;pc=t;goto out;}
L6dd395:steps+=3;
ST(u32,4,(284u+r4),4294967295u,7197589u);
{u32 x=LD(u32,4,(76u+r4),7197600u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6dd3b4;
L6dd3a7:steps+=3;
r1=LD(u32,4,(56u+r4),7197607u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7197611u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7197617u,7197612u);r4=p;pc=t;goto out;}
L6dd3b1:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6dd3b4:steps+=5;
r3=LD(u32,4,(16u+r4),7197620u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(4u+r6),7197626u);
ST(u32,4,(84u+r4),r2,7197629u);
if(zf)goto L6dd3c7;
L6dd3c3:steps+=2;
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6dd3cc;
L6dd3c7:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7197644u,7197639u);r4=p;pc=t;goto out;}
L6dd3cc:steps+=3;
r5=LD(u32,4,(20u+r4),7197644u);
{u32 x=r5,y=(LD(u32,4,(84u+r4),7197648u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6dd50b;
L6dd3da:steps+=5;
r0=r7;
ST(u32,4,(48u+r4),15u,7197660u);
ST(u32,4,(44u+r4),0u,7197668u);
ST(u8,1,(28u+r4),0u,7197676u);
r1=(1u+r0);
L6dd3f4:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),7197684u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7197684u;goto out_flags;}goto L6dd3f4;}
L6dd3fd:steps+=5;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7197695u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7197696u);r4=p;}
r1=(32u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,7197706u,7197701u);r4=p;pc=t;goto out;}
L6dd40a:steps+=4;
r0=(196u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7197713u);r4=p;}
ST(u32,4,(288u+r4),1u,7197714u);
{u32 t=7198032u,p=r4-4;ST(u32,4,p,7197730u,7197725u);r4=p;pc=t;goto out;}
L6dd422:steps+=7;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7197730u);r4=p;}
r1=(28u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7197735u);r4=p;}
r2=(100u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7197740u);r4=p;}
ST(u8,1,(296u+r4),2u,7197741u);
{u32 t=7217360u,p=r4-4;ST(u32,4,p,7197754u,7197749u);r4=p;pc=t;goto out;}
L6dd43a:steps+=5;
r1=(80u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7197758u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7197759u);r4=p;}
ST(u8,1,(292u+r4),3u,7197760u);
{u32 t=7210016u,p=r4-4;ST(u32,4,p,7197773u,7197768u);r4=p;pc=t;goto out;}
L6dd44d:steps+=5;
r3=LD(u32,4,(0u+r0),7197773u);
r6=LD(u32,4,(4u+r0),7197775u);
r2=(120u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7197782u);r4=p;}
{u32 t=7198160u,p=r4-4;ST(u32,4,p,7197788u,7197783u);r4=p;pc=t;goto out;}
L6dd45c:steps+=3;
r5=16u;
{u32 x=LD(u32,4,(116u+r4),7197793u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6dd474;
L6dd467:steps+=3;
r0=LD(u32,4,(96u+r4),7197799u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7197803u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7197809u,7197804u);r4=p;pc=t;goto out;}
L6dd471:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6dd474:steps+=6;
r1=(196u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7197819u);r4=p;}
ST(u32,4,(120u+r4),15u,7197820u);
ST(u32,4,(116u+r4),0u,7197828u);
ST(u8,1,(100u+r4),0u,7197836u);
{u32 t=7198160u,p=r4-4;ST(u32,4,p,7197846u,7197841u);r4=p;pc=t;goto out;}
L6dd496:steps+=3;
ST(u32,4,(284u+r4),4294967295u,7197846u);
{u32 x=LD(u32,4,(48u+r4),7197857u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6dd4b4;
L6dd4a7:steps+=3;
r2=LD(u32,4,(28u+r4),7197863u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7197867u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7197873u,7197868u);r4=p;pc=t;goto out;}
L6dd4b1:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6dd4b4:steps+=5;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(48u+r4),15u,7197878u);
ST(u32,4,(44u+r4),0u,7197886u);
ST(u8,1,(28u+r4),0u,7197894u);
if(!zf)goto L6dd4d2;
L6dd4cd:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7197906u,7197901u);r4=p;pc=t;goto out;}
L6dd4d2:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r3),7197906u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6dd4dc;
L6dd4d7:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7197916u,7197911u);r4=p;pc=t;goto out;}
L6dd4dc:steps+=6;
r3=LD(u32,4,(292u+r4),7197916u);
r1=(40u+r6);
r0=r7;
ST(u32,4,(56u+r3),r1,7197928u);
r6=(1u+r0);
r7=r7;
L6dd4f0:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),7197936u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7197936u;goto out_flags;}goto L6dd4f0;}
L6dd4f9:steps+=4;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7197947u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7197948u);r4=p;}
{u32 t=4201984u,p=r4-4;ST(u32,4,p,7197954u,7197949u);r4=p;pc=t;goto out;}
L6dd502:steps+=3;
r0=LD(u32,4,(56u+r3),7197954u);
ST(u8,1,(72u+r0),0u,7197957u);
goto L6dd52d;
L6dd50b:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6dd514;
L6dd50f:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7197972u,7197967u);r4=p;pc=t;goto out;}
L6dd514:steps+=2;
{u32 x=r5,y=(LD(u32,4,(4u+r3),7197972u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6dd51e;
L6dd519:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7197982u,7197977u);r4=p;pc=t;goto out;}
L6dd51e:steps+=4;
r1=LD(u32,4,(292u+r4),7197982u);
{u32 x=r5,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
ST(u32,4,(56u+r1),r5,7197992u);
r3=r1;
L6dd52d:steps+=1;
r0=LD(u32,4,(56u+r3),7197997u);
L6dd530:steps+=8;
r1=LD(u32,4,(276u+r4),7198000u);
ST(u32,4,(0u+X->fs),r1,7198007u);
{u32 x=LD(u32,4,r4,7198014u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7198015u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7198016u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7198017u);r4+=4;r3=x;}
{u32 x=r4,y=(272u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7198024u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6dd550(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7198032u:goto L6dd550;
case 7198094u:goto L6dd58e;
case 7198110u:goto L6dd59e;
default:goto out_flags;}
L6dd550:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7198032u);r4=p;}
{u32 x=7840462u,p=r4-4;ST(u32,4,p,x,7198034u);r4=p;}
r0=LD(u32,4,(0u+X->fs),7198039u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7198045u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7198046u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7198047u);r4=p;}
r0=LD(u32,4,(8474856u),7198048u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7198055u);r4=p;}
r0=(12u+r4);
ST(u32,4,(0u+X->fs),r0,7198060u);
r6=LD(u32,4,(28u+r4),7198066u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(24u+r6),15u,7198072u);
ST(u32,4,(20u+r6),r3,7198079u);
ST(u8,1,(4u+r6),((r3>>0)&255u),7198082u);
ST(u32,4,(20u+r4),r3,7198085u);
{u32 t=7222624u,p=r4-4;ST(u32,4,p,7198094u,7198089u);r4=p;pc=t;goto out;}
L6dd58e:steps+=4;
ST(u32,4,(32u+r6),r0,7198094u);
ST(u32,4,(36u+r6),r3,7198097u);
ST(u8,1,(20u+r4),1u,7198100u);
{u32 t=7222992u,p=r4-4;ST(u32,4,p,7198110u,7198105u);r4=p;pc=t;goto out;}
L6dd59e:steps+=14;
ST(u32,4,(44u+r6),r0,7198110u);
ST(u32,4,(48u+r6),r3,7198113u);
ST(u32,4,(52u+r6),r3,7198116u);
ST(u32,4,(60u+r6),r3,7198119u);
ST(u32,4,(64u+r6),r3,7198122u);
ST(u32,4,(68u+r6),r3,7198125u);
r0=r6;
r1=LD(u32,4,(12u+r4),7198130u);
ST(u32,4,(0u+X->fs),r1,7198134u);
{u32 x=LD(u32,4,r4,7198141u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7198142u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7198143u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7198147u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6dd5d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7198160u:goto L6dd5d0;
case 7198178u:goto L6dd5e2;
case 7198184u:goto L6dd5e8;
case 7198187u:goto L6dd5eb;
case 7198206u:goto L6dd5fe;
case 7198215u:goto L6dd607;
case 7198229u:goto L6dd615;
case 7198238u:goto L6dd61e;
case 7198252u:goto L6dd62c;
case 7198261u:goto L6dd635;
case 7198264u:goto L6dd638;
case 7198288u:goto L6dd650;
case 7198297u:goto L6dd659;
case 7198303u:goto L6dd65f;
case 7198312u:goto L6dd668;
case 7198315u:goto L6dd66b;
default:goto out_flags;}
L6dd5d0:steps+=8;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7198160u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7198161u);r4=p;}
r5=LD(u32,4,(12u+r4),7198162u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(52u+r5),r3,7198168u);
r0=LD(u32,4,(60u+r5),7198171u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6dd5eb;
L6dd5e2:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7198178u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7198184u,7198179u);r4=p;pc=t;goto out;}
L6dd5e8:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6dd5eb:steps+=7;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7198187u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7198188u);r4=p;}
r6=(40u+r5);
ST(u32,4,(60u+r5),r3,7198192u);
ST(u32,4,(64u+r5),r3,7198195u);
ST(u32,4,(68u+r5),r3,7198198u);
{u32 t=7236384u,p=r4-4;ST(u32,4,p,7198206u,7198201u);r4=p;pc=t;goto out;}
L6dd5fe:steps+=3;
r0=LD(u32,4,(4u+r6),7198206u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7198209u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7198215u,7198210u);r4=p;pc=t;goto out;}
L6dd607:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=(28u+r5);
ST(u32,4,(4u+r6),r3,7198221u);
{u32 t=7209408u,p=r4-4;ST(u32,4,p,7198229u,7198224u);r4=p;pc=t;goto out;}
L6dd615:steps+=3;
r1=LD(u32,4,(4u+r7),7198229u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7198232u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7198238u,7198233u);r4=p;pc=t;goto out;}
L6dd61e:steps+=6;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(4u+r7),r3,7198241u);
{u32 x=LD(u32,4,(24u+r5),7198244u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7198248u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7198249u);r4+=4;r6=x;}
if(cf)goto L6dd638;
L6dd62c:steps+=3;
r2=LD(u32,4,(4u+r5),7198252u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7198255u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7198261u,7198256u);r4=p;pc=t;goto out;}
L6dd635:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6dd638:steps+=6;
ST(u32,4,(20u+r5),r3,7198264u);
ST(u32,4,(24u+r5),15u,7198267u);
ST(u8,1,(4u+r5),((r3>>0)&255u),7198274u);
{u32 x=LD(u32,4,r4,7198277u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7198278u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7198279u);r4+=8;goto out;}
L6dd650:steps+=3;
r0=(28u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7198291u);r4=p;}
{u32 t=7198160u,p=r4-4;ST(u32,4,p,7198297u,7198292u);r4=p;pc=t;goto out;}
L6dd659:steps+=2;
{u32 x=LD(u32,4,(24u+r6),7198297u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6dd66b;
L6dd65f:steps+=3;
r1=LD(u32,4,(4u+r6),7198303u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7198306u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7198312u,7198307u);r4=p;pc=t;goto out;}
L6dd668:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6dd66b:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(24u+r6),15u,7198317u);
ST(u32,4,(20u+r6),r0,7198324u);
ST(u8,1,(4u+r6),((r0>>0)&255u),7198327u);
{pc=LD(u32,4,r4,7198330u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6dd680(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7198336u:goto L6dd680;
case 7198363u:goto L6dd69b;
case 7198368u:goto L6dd6a0;
case 7198374u:goto L6dd6a6;
case 7198431u:goto L6dd6df;
case 7198443u:goto L6dd6eb;
case 7198450u:goto L6dd6f2;
case 7198464u:goto L6dd700;
case 7198470u:goto L6dd706;
case 7198538u:goto L6dd74a;
case 7198550u:goto L6dd756;
case 7198569u:goto L6dd769;
case 7198577u:goto L6dd771;
case 7198653u:goto L6dd7bd;
case 7198669u:goto L6dd7cd;
case 7198676u:goto L6dd7d4;
case 7198688u:goto L6dd7e0;
case 7198693u:goto L6dd7e5;
case 7198702u:goto L6dd7ee;
case 7198708u:goto L6dd7f4;
case 7198720u:goto L6dd800;
case 7198738u:goto L6dd812;
case 7198749u:goto L6dd81d;
case 7198786u:goto L6dd842;
case 7198797u:goto L6dd84d;
case 7198815u:goto L6dd85f;
case 7198830u:goto L6dd86e;
case 7198842u:goto L6dd87a;
case 7198854u:goto L6dd886;
case 7198875u:goto L6dd89b;
case 7198892u:goto L6dd8ac;
case 7198901u:goto L6dd8b5;
case 7198922u:goto L6dd8ca;
case 7198978u:goto L6dd902;
case 7198996u:goto L6dd914;
case 7199009u:goto L6dd921;
case 7199012u:goto L6dd924;
case 7199063u:goto L6dd957;
case 7199075u:goto L6dd963;
case 7199092u:goto L6dd974;
case 7199099u:goto L6dd97b;
case 7199109u:goto L6dd985;
case 7199133u:goto L6dd99d;
case 7199151u:goto L6dd9af;
case 7199156u:goto L6dd9b4;
case 7199161u:goto L6dd9b9;
case 7199166u:goto L6dd9be;
case 7199194u:goto L6dd9da;
case 7199198u:goto L6dd9de;
case 7199206u:goto L6dd9e6;
case 7199240u:goto L6dda08;
case 7199257u:goto L6dda19;
case 7199268u:goto L6dda24;
case 7199272u:goto L6dda28;
case 7199277u:goto L6dda2d;
case 7199287u:goto L6dda37;
case 7199375u:goto L6dda8f;
case 7199408u:goto L6ddab0;
case 7199433u:goto L6ddac9;
case 7199448u:goto L6ddad8;
case 7199457u:goto L6ddae1;
case 7199478u:goto L6ddaf6;
case 7199487u:goto L6ddaff;
case 7199492u:goto L6ddb04;
case 7199533u:goto L6ddb2d;
case 7199537u:goto L6ddb31;
case 7199554u:goto L6ddb42;
case 7199573u:goto L6ddb55;
case 7199592u:goto L6ddb68;
case 7199606u:goto L6ddb76;
case 7199619u:goto L6ddb83;
case 7199622u:goto L6ddb86;
case 7199669u:goto L6ddbb5;
case 7199682u:goto L6ddbc2;
case 7199685u:goto L6ddbc5;
case 7199696u:goto L6ddbd0;
case 7199700u:goto L6ddbd4;
case 7199718u:goto L6ddbe6;
case 7199728u:goto L6ddbf0;
case 7199735u:goto L6ddbf7;
case 7199739u:goto L6ddbfb;
case 7199744u:goto L6ddc00;
case 7199754u:goto L6ddc0a;
case 7199769u:goto L6ddc19;
case 7199774u:goto L6ddc1e;
case 7199783u:goto L6ddc27;
case 7199788u:goto L6ddc2c;
case 7199814u:goto L6ddc46;
case 7199822u:goto L6ddc4e;
case 7199833u:goto L6ddc59;
case 7199838u:goto L6ddc5e;
case 7199847u:goto L6ddc67;
case 7199871u:goto L6ddc7f;
case 7199893u:goto L6ddc95;
case 7199902u:goto L6ddc9e;
case 7199919u:goto L6ddcaf;
case 7199946u:goto L6ddcca;
case 7199951u:goto L6ddccf;
case 7199977u:goto L6ddce9;
case 7199984u:goto L6ddcf0;
case 7200002u:goto L6ddd02;
case 7200026u:goto L6ddd1a;
case 7200041u:goto L6ddd29;
case 7200060u:goto L6ddd3c;
case 7200072u:goto L6ddd48;
case 7200079u:goto L6ddd4f;
case 7200097u:goto L6ddd61;
case 7200121u:goto L6ddd79;
case 7200136u:goto L6ddd88;
case 7200155u:goto L6ddd9b;
case 7200188u:goto L6dddbc;
case 7200232u:goto L6ddde8;
case 7200246u:goto L6dddf6;
case 7200256u:goto L6dde00;
case 7200267u:goto L6dde0b;
case 7200270u:goto L6dde0e;
case 7200286u:goto L6dde1e;
case 7200298u:goto L6dde2a;
case 7200310u:goto L6dde36;
case 7200322u:goto L6dde42;
case 7200373u:goto L6dde75;
case 7200400u:goto L6dde90;
case 7200419u:goto L6ddea3;
case 7200429u:goto L6ddead;
case 7200512u:goto L6ddf00;
case 7200535u:goto L6ddf17;
case 7200560u:goto L6ddf30;
case 7200572u:goto L6ddf3c;
case 7200613u:goto L6ddf65;
case 7200635u:goto L6ddf7b;
case 7200658u:goto L6ddf92;
case 7200660u:goto L6ddf94;
case 7200665u:goto L6ddf99;
case 7200692u:goto L6ddfb4;
case 7200715u:goto L6ddfcb;
case 7200717u:goto L6ddfcd;
case 7200741u:goto L6ddfe5;
case 7200753u:goto L6ddff1;
case 7200757u:goto L6ddff5;
case 7200786u:goto L6de012;
case 7200816u:goto L6de030;
case 7200837u:goto L6de045;
case 7200849u:goto L6de051;
case 7200861u:goto L6de05d;
case 7200880u:goto L6de070;
case 7200892u:goto L6de07c;
case 7200912u:goto L6de090;
case 7200917u:goto L6de095;
case 7200945u:goto L6de0b1;
case 7200966u:goto L6de0c6;
case 7200974u:goto L6de0ce;
case 7200981u:goto L6de0d5;
case 7201008u:goto L6de0f0;
case 7201034u:goto L6de10a;
case 7201063u:goto L6de127;
case 7201089u:goto L6de141;
case 7201104u:goto L6de150;
case 7201116u:goto L6de15c;
case 7201136u:goto L6de170;
case 7201145u:goto L6de179;
case 7201206u:goto L6de1b6;
case 7201218u:goto L6de1c2;
case 7201238u:goto L6de1d6;
case 7201243u:goto L6de1db;
case 7201265u:goto L6de1f1;
case 7201291u:goto L6de20b;
case 7201308u:goto L6de21c;
case 7201317u:goto L6de225;
case 7201329u:goto L6de231;
case 7201341u:goto L6de23d;
case 7201364u:goto L6de254;
case 7201375u:goto L6de25f;
case 7201393u:goto L6de271;
case 7201417u:goto L6de289;
case 7201432u:goto L6de298;
case 7201446u:goto L6de2a6;
case 7201467u:goto L6de2bb;
case 7201482u:goto L6de2ca;
case 7201507u:goto L6de2e3;
case 7201535u:goto L6de2ff;
case 7201548u:goto L6de30c;
case 7201563u:goto L6de31b;
case 7201597u:goto L6de33d;
case 7201601u:goto L6de341;
case 7201624u:goto L6de358;
case 7201634u:goto L6de362;
case 7201719u:goto L6de3b7;
case 7201727u:goto L6de3bf;
case 7201729u:goto L6de3c1;
case 7201733u:goto L6de3c5;
case 7201753u:goto L6de3d9;
case 7201768u:goto L6de3e8;
case 7201785u:goto L6de3f9;
case 7201812u:goto L6de414;
case 7201816u:goto L6de418;
case 7201833u:goto L6de429;
case 7201860u:goto L6de444;
case 7201862u:goto L6de446;
case 7201875u:goto L6de453;
case 7201901u:goto L6de46d;
case 7201924u:goto L6de484;
case 7201945u:goto L6de499;
case 7201964u:goto L6de4ac;
case 7201984u:goto L6de4c0;
case 7201993u:goto L6de4c9;
case 7202016u:goto L6de4e0;
case 7202033u:goto L6de4f1;
case 7202041u:goto L6de4f9;
case 7202045u:goto L6de4fd;
case 7202049u:goto L6de501;
case 7202062u:goto L6de50e;
case 7202080u:goto L6de520;
case 7202082u:goto L6de522;
case 7202086u:goto L6de526;
case 7202090u:goto L6de52a;
case 7202124u:goto L6de54c;
case 7202147u:goto L6de563;
case 7202149u:goto L6de565;
case 7202167u:goto L6de577;
case 7202169u:goto L6de579;
case 7202181u:goto L6de585;
case 7202190u:goto L6de58e;
case 7202206u:goto L6de59e;
case 7202254u:goto L6de5ce;
case 7202281u:goto L6de5e9;
case 7202299u:goto L6de5fb;
case 7202312u:goto L6de608;
case 7202315u:goto L6de60b;
case 7202354u:goto L6de632;
case 7202370u:goto L6de642;
case 7202400u:goto L6de660;
case 7202414u:goto L6de66e;
case 7202426u:goto L6de67a;
case 7202431u:goto L6de67f;
case 7202435u:goto L6de683;
case 7202443u:goto L6de68b;
case 7202451u:goto L6de693;
case 7202456u:goto L6de698;
case 7202461u:goto L6de69d;
case 7202464u:goto L6de6a0;
case 7202471u:goto L6de6a7;
case 7202488u:goto L6de6b8;
case 7202515u:goto L6de6d3;
case 7202530u:goto L6de6e2;
case 7202537u:goto L6de6e9;
case 7202554u:goto L6de6fa;
case 7202581u:goto L6de715;
case 7202596u:goto L6de724;
case 7202599u:goto L6de727;
case 7202611u:goto L6de733;
case 7202632u:goto L6de748;
case 7202645u:goto L6de755;
case 7202648u:goto L6de758;
case 7202669u:goto L6de76d;
case 7202677u:goto L6de775;
case 7202694u:goto L6de786;
case 7202721u:goto L6de7a1;
case 7202739u:goto L6de7b3;
case 7202752u:goto L6de7c0;
case 7202755u:goto L6de7c3;
case 7202810u:goto L6de7fa;
case 7202822u:goto L6de806;
case 7202827u:goto L6de80b;
case 7202834u:goto L6de812;
case 7202853u:goto L6de825;
case 7202861u:goto L6de82d;
case 7202873u:goto L6de839;
case 7202968u:goto L6de898;
case 7202978u:goto L6de8a2;
case 7202994u:goto L6de8b2;
case 7203019u:goto L6de8cb;
case 7203045u:goto L6de8e5;
case 7203057u:goto L6de8f1;
case 7203077u:goto L6de905;
case 7203101u:goto L6de91d;
case 7203111u:goto L6de927;
case 7203133u:goto L6de93d;
case 7203143u:goto L6de947;
case 7203152u:goto L6de950;
case 7203168u:goto L6de960;
case 7203193u:goto L6de979;
case 7203219u:goto L6de993;
case 7203231u:goto L6de99f;
case 7203251u:goto L6de9b3;
case 7203275u:goto L6de9cb;
case 7203285u:goto L6de9d5;
case 7203302u:goto L6de9e6;
case 7203329u:goto L6dea01;
case 7203344u:goto L6dea10;
case 7203368u:goto L6dea28;
case 7203375u:goto L6dea2f;
case 7203380u:goto L6dea34;
case 7203394u:goto L6dea42;
case 7203418u:goto L6dea5a;
case 7203432u:goto L6dea68;
case 7203444u:goto L6dea74;
case 7203448u:goto L6dea78;
case 7203460u:goto L6dea84;
case 7203480u:goto L6dea98;
case 7203498u:goto L6deaaa;
case 7203510u:goto L6deab6;
case 7203522u:goto L6deac2;
case 7203535u:goto L6deacf;
case 7203540u:goto L6dead4;
case 7203553u:goto L6deae1;
case 7203558u:goto L6deae6;
case 7203571u:goto L6deaf3;
case 7203576u:goto L6deaf8;
case 7203655u:goto L6deb47;
case 7203667u:goto L6deb53;
case 7203674u:goto L6deb5a;
case 7203683u:goto L6deb63;
case 7203685u:goto L6deb65;
case 7203689u:goto L6deb69;
case 7203696u:goto L6deb70;
case 7203710u:goto L6deb7e;
case 7203717u:goto L6deb85;
case 7203721u:goto L6deb89;
case 7203746u:goto L6deba2;
case 7203758u:goto L6debae;
case 7203763u:goto L6debb3;
case 7203768u:goto L6debb8;
case 7203789u:goto L6debcd;
case 7203807u:goto L6debdf;
case 7203835u:goto L6debfb;
case 7203843u:goto L6dec03;
case 7203857u:goto L6dec11;
case 7203873u:goto L6dec21;
case 7203881u:goto L6dec29;
case 7203921u:goto L6dec51;
case 7203948u:goto L6dec6c;
case 7203972u:goto L6dec84;
case 7203979u:goto L6dec8b;
case 7203995u:goto L6dec9b;
case 7204002u:goto L6deca2;
case 7204009u:goto L6deca9;
case 7204016u:goto L6decb0;
case 7204023u:goto L6decb7;
case 7204032u:goto L6decc0;
case 7204040u:goto L6decc8;
case 7204050u:goto L6decd2;
case 7204052u:goto L6decd4;
case 7204059u:goto L6decdb;
case 7204081u:goto L6decf1;
case 7204086u:goto L6decf6;
case 7204098u:goto L6ded02;
case 7204102u:goto L6ded06;
case 7204163u:goto L6ded43;
case 7204184u:goto L6ded58;
case 7204193u:goto L6ded61;
case 7204205u:goto L6ded6d;
case 7204212u:goto L6ded74;
case 7204232u:goto L6ded88;
case 7204256u:goto L6deda0;
case 7204264u:goto L6deda8;
case 7204271u:goto L6dedaf;
case 7204330u:goto L6dedea;
case 7204353u:goto L6dee01;
case 7204360u:goto L6dee08;
case 7204365u:goto L6dee0d;
case 7204372u:goto L6dee14;
case 7204383u:goto L6dee1f;
case 7204403u:goto L6dee33;
case 7204427u:goto L6dee4b;
case 7204431u:goto L6dee4f;
case 7204438u:goto L6dee56;
case 7204447u:goto L6dee5f;
case 7204461u:goto L6dee6d;
case 7204479u:goto L6dee7f;
case 7204496u:goto L6dee90;
case 7204503u:goto L6dee97;
case 7204513u:goto L6deea1;
case 7204517u:goto L6deea5;
case 7204521u:goto L6deea9;
case 7204528u:goto L6deeb0;
case 7204533u:goto L6deeb5;
case 7204565u:goto L6deed5;
default:goto out_flags;}
L6dd680:steps+=28;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7198336u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967232u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7198342u);r4=p;}
{u32 x=7951709u,p=r4-4;ST(u32,4,p,x,7198344u);r4=p;}
r0=LD(u32,4,(0u+X->fs),7198349u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7198355u);r4=p;}
{u32 x=r4,y=(1704u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),7198362u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(1648u+r4),r0,7198369u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7198376u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7198377u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7198378u);r4=p;}
r0=LD(u32,4,(8474856u),7198379u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7198386u);r4=p;}
r0=(1720u+r4);
ST(u32,4,(0u+X->fs),r0,7198394u);
r7=LD(u32,4,(16u+r5),7198400u);
r0=LD(u32,4,(12u+r5),7198403u);
r3=r1;
r6=r7;
ST(u32,4,(32u+r4),r3,7198410u);
ST(u32,4,(36u+r4),r0,7198414u);
ST(u32,4,(40u+r4),r7,7198418u);
ST(u8,1,(8u+r3),1u,7198422u);
{u32 t=7278096u,p=r4-4;ST(u32,4,p,7198431u,7198426u);r4=p;pc=t;goto out;}
L6dd69b:steps+=1;
{u32 t=862869488u,p=r4-4;ST(u32,4,p,7198368u,7198363u);r4=p;pc=t;goto out;}
L6dd6a0:steps+=1;
X->fpc=7198368u;X->fault=2;goto fault;
L6dd6a6:steps+=18;
{u32 x=LD(u8,1,(0u+r0),7198374u),y=(((r0>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r0),z,7198374u);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7198376u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7198377u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7198378u);r4=p;}
r0=LD(u32,4,(8474856u),7198379u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7198386u);r4=p;}
r0=(1720u+r4);
ST(u32,4,(0u+X->fs),r0,7198394u);
r7=LD(u32,4,(16u+r5),7198400u);
r0=LD(u32,4,(12u+r5),7198403u);
r3=r1;
r6=r7;
ST(u32,4,(32u+r4),r3,7198410u);
ST(u32,4,(36u+r4),r0,7198414u);
ST(u32,4,(40u+r4),r7,7198418u);
ST(u8,1,(8u+r3),1u,7198422u);
{u32 t=7278096u,p=r4-4;ST(u32,4,p,7198431u,7198426u);r4=p;pc=t;goto out;}
L6dd6df:steps+=3;
r0=((r0>>0)&255u);
{u32 x=r0,y=(24u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L6deeb5;
L6dd6eb:steps+=1;
{pc=LD(u32,4,(7204572u+(r0<<2)),7198443u);if(steps>=X->end)goto out_flags;goto dispatch;}
L6dd6f2:steps+=5;
r1=LD(u32,4,(36u+r4),7198450u);
r2=LD(u32,4,(4u+r3),7198454u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7198457u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7198458u);r4=p;}
{u32 t=7310704u,p=r4-4;ST(u32,4,p,7198464u,7198459u);r4=p;pc=t;goto out;}
L6dd700:steps+=2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7198464u);r4=p;}
{u32 t=7196016u,p=r4-4;ST(u32,4,p,7198470u,7198465u);r4=p;pc=t;goto out;}
L6dd706:steps+=10;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(1132u+r4),8160884u,7198472u);
ST(u32,4,(1140u+r4),r6,7198483u);
ST(u32,4,(1144u+r4),r6,7198490u);
ST(u32,4,(1148u+r4),r6,7198497u);
ST(u32,4,(1152u+r4),r6,7198504u);
ST(u32,4,(1156u+r4),r6,7198511u);
ST(u32,4,(1160u+r4),r6,7198518u);
ST(u32,4,(1728u+r4),r6,7198525u);
{u32 t=LD(u32,4,(7962816u),7198532u),p=r4-4;ST(u32,4,p,7198538u,7198532u);r4=p;pc=t;goto out;}
L6dd74a:steps+=2;
r7=(1132u+r4);
{u32 t=7277296u,p=r4-4;ST(u32,4,p,7198550u,7198545u);r4=p;pc=t;goto out;}
L6dd756:steps+=8;
r1=LD(u32,4,(36u+r4),7198550u);
{u32 x=2u,p=r4-4;ST(u32,4,p,x,7198554u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7198556u);r4=p;}
r0=r7;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7198559u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7198560u);r4=p;}
r1=LD(u32,4,(4u+r3),7198561u);
{u32 t=7311344u,p=r4-4;ST(u32,4,p,7198569u,7198564u);r4=p;pc=t;goto out;}
L6dd769:steps+=2;
{u32 x=LD(u32,4,(128u+r3),7198569u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6dd7d4;
L6dd771:steps+=12;
ST(u32,4,(1100u+r4),8160884u,7198577u);
ST(u32,4,(1108u+r4),r6,7198588u);
ST(u32,4,(1112u+r4),r6,7198595u);
ST(u32,4,(1116u+r4),r6,7198602u);
ST(u32,4,(1120u+r4),r6,7198609u);
ST(u32,4,(1124u+r4),r6,7198616u);
ST(u32,4,(1128u+r4),r6,7198623u);
{u32 x=12u,p=r4-4;ST(u32,4,p,x,7198630u);r4=p;}
r2=(1104u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7198639u);r4=p;}
ST(u8,1,(1736u+r4),1u,7198640u);
{u32 t=7276784u,p=r4-4;ST(u32,4,p,7198653u,7198648u);r4=p;pc=t;goto out;}
L6dd7bd:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7198653u);r4=p;}
r6=LD(u32,4,(4u+r3),7198654u);
r7=(1104u+r4);
{u32 t=7313632u,p=r4-4;ST(u32,4,p,7198669u,7198664u);r4=p;pc=t;goto out;}
L6dd7cd:steps+=2;
r1=r7;
{u32 t=7276640u,p=r4-4;ST(u32,4,p,7198676u,7198671u);r4=p;pc=t;goto out;}
L6dd7d4:steps+=2;
r1=(1132u+r4);
{u32 t=7276640u,p=r4-4;ST(u32,4,p,7198688u,7198683u);r4=p;pc=t;goto out;}
L6dd7e0:steps+=1;
goto L6deeb5;
L6dd7e5:steps+=2;
ST(u8,1,(9u+r3),1u,7198693u);
goto L6deeb5;
L6dd7ee:steps+=2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7198702u);r4=p;}
{u32 t=7196016u,p=r4-4;ST(u32,4,p,7198708u,7198703u);r4=p;pc=t;goto out;}
L6dd7f4:steps+=2;
r6=(136u+r4);
{u32 t=5574640u,p=r4-4;ST(u32,4,p,7198720u,7198715u);r4=p;pc=t;goto out;}
L6dd800:steps+=3;
r0=r7;
ST(u32,4,(1728u+r4),2u,7198722u);
{u32 t=7278560u,p=r4-4;ST(u32,4,p,7198738u,7198733u);r4=p;pc=t;goto out;}
L6dd812:steps+=3;
r0=(u32)(i32)(i16)(((r0>>0)&65535u));
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6ddbd4;
L6dd81d:steps+=7;
r1=(60u+r3);
{u32 x=r3,y=(76u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(100u+r4),0u,7198755u);
ST(u32,4,(88u+r4),8160716u,7198763u);
ST(u32,4,(132u+r4),r1,7198771u);
ST(u32,4,(36u+r4),r3,7198778u);
ST(u32,4,(68u+r4),r0,7198782u);
L6dd842:steps+=3;
r6=LD(u32,4,(40u+r4),7198786u);
r0=r6;
{u32 t=7278608u,p=r4-4;ST(u32,4,p,7198797u,7198792u);r4=p;pc=t;goto out;}
L6dd84d:steps+=4;
r7=(1220u+r4);
r1=r6;
ST(u32,4,(52u+r4),r0,7198806u);
{u32 t=7278672u,p=r4-4;ST(u32,4,p,7198815u,7198810u);r4=p;pc=t;goto out;}
L6dd85f:steps+=3;
r0=r6;
ST(u8,1,(1728u+r4),3u,7198817u);
{u32 t=7278608u,p=r4-4;ST(u32,4,p,7198830u,7198825u);r4=p;pc=t;goto out;}
L6dd86e:steps+=2;
ST(u32,4,(148u+r4),r0,7198830u);
{u32 t=7278096u,p=r4-4;ST(u32,4,p,7198842u,7198837u);r4=p;pc=t;goto out;}
L6dd87a:steps+=3;
r2=(r2&4294901760u)|((((u32)(((r0>>0)&255u)))<<0)&65535u);
r7=((r2>>0)&65535u);
{u32 t=7278096u,p=r4-4;ST(u32,4,p,7198854u,7198849u);r4=p;pc=t;goto out;}
L6dd886:steps+=6;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r1=(r1&4294902015u)|((((u32)(((r0>>0)&255u)))<<8)&65280u);
{u32 x=r1,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=((r1>>0)&65535u);
ST(u32,4,(156u+r4),r2,7198863u);
{u32 t=7278096u,p=r4-4;ST(u32,4,p,7198875u,7198870u);r4=p;pc=t;goto out;}
L6dd89b:steps+=4;
r0=((r0>>0)&255u);
ST(u32,4,(152u+r4),r0,7198878u);
r0=r6;
{u32 t=7278608u,p=r4-4;ST(u32,4,p,7198892u,7198887u);r4=p;pc=t;goto out;}
L6dd8ac:steps+=2;
ST(u32,4,(124u+r4),r0,7198892u);
{u32 t=7278096u,p=r4-4;ST(u32,4,p,7198901u,7198896u);r4=p;pc=t;goto out;}
L6dd8b5:steps+=5;
r1=((r0>>0)&255u);
ST(u32,4,(76u+r4),r1,7198904u);
r7=(216u+r4);
r1=r6;
{u32 t=7278672u,p=r4-4;ST(u32,4,p,7198922u,7198917u);r4=p;pc=t;goto out;}
L6dd8ca:steps+=10;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7198922u);r4=p;}
ST(u8,1,(1732u+r4),4u,7198924u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7198932u);r4=p;}
r6=15u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7198939u);r4=p;}
r1=(1176u+r4);
ST(u32,4,(1200u+r4),r6,7198947u);
ST(u32,4,(1196u+r4),0u,7198954u);
ST(u8,1,(1180u+r4),0u,7198965u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,7198978u,7198973u);r4=p;pc=t;goto out;}
L6dd902:steps+=3;
ST(u8,1,(1728u+r4),6u,7198978u);
{u32 x=LD(u32,4,(240u+r4),7198986u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6dd924;
L6dd914:steps+=3;
r2=LD(u32,4,(220u+r4),7198996u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7199003u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7199009u,7199004u);r4=p;pc=t;goto out;}
L6dd921:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6dd924:steps+=9;
r0=(52u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7199016u);r4=p;}
r1=(492u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7199024u);r4=p;}
r3=(144u+r4);
ST(u32,4,(248u+r4),r6,7199032u);
ST(u32,4,(244u+r4),0u,7199039u);
ST(u8,1,(228u+r4),0u,7199050u);
{u32 t=5574816u,p=r4-4;ST(u32,4,p,7199063u,7199058u);r4=p;pc=t;goto out;}
L6dd957:steps+=2;
r3=(1220u+r4);
{u32 t=7127584u,p=r4-4;ST(u32,4,p,7199075u,7199070u);r4=p;pc=t;goto out;}
L6dd963:steps+=3;
{u32 x=LD(u32,4,(1244u+r4),7199075u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(1224u+r4),7199083u);
if(!cf)goto L6dd97b;
L6dd974:steps+=1;
r7=(1224u+r4);
L6dd97b:steps+=3;
r2=LD(u32,4,(32u+r4),7199099u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7199103u);r4=p;}
{u32 t=7197424u,p=r4-4;ST(u32,4,p,7199109u,7199104u);r4=p;pc=t;goto out;}
L6dd985:steps+=5;
ST(u32,4,(44u+r4),r0,7199109u);
r3=(28u+r0);
r1=(88u+r4);
ST(u8,1,(1728u+r4),7u,7199120u);
{u32 t=7209360u,p=r4-4;ST(u32,4,p,7199133u,7199128u);r4=p;pc=t;goto out;}
L6dd99d:steps+=5;
ST(u8,1,(1728u+r4),6u,7199133u);
r0=LD(u32,4,(4u+r3),7199141u);
r6=LD(u32,4,(4u+r0),7199144u);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6dd9b4;
L6dd9af:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7199156u,7199151u);r4=p;pc=t;goto out;}
L6dd9b4:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r3),7199156u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6dd9be;
L6dd9b9:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7199166u,7199161u);r4=p;pc=t;goto out;}
L6dd9be:steps+=8;
r0=LD(u32,4,(52u+r4),7199166u);
r7=(8u+r6);
r6=LD(u32,4,(132u+r4),7199173u);
ST(u32,4,(16u+r7),r0,7199180u);
r1=LD(u32,4,(4u+r6),7199183u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(120u+r4),r7,7199188u);
if(!zf)goto L6dd9de;
L6dd9da:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L6dd9e6;
L6dd9de:steps+=3;
r0=LD(u32,4,(8u+r6),7199198u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
L6dd9e6:steps+=7;
r1=(r1&4294901760u)|((((u32)(LD(u16,2,(156u+r4),7199206u)))<<0)&65535u);
r2=LD(u32,4,(148u+r4),7199214u);
ST(u32,4,(20u+r7),r0,7199221u);
ST(u16,2,(24u+r7),((r1>>0)&65535u),7199224u);
r3=(120u+r4);
ST(u32,4,(28u+r7),r2,7199232u);
{u32 t=7210576u,p=r4-4;ST(u32,4,p,7199240u,7199235u);r4=p;pc=t;goto out;}
L6dda08:steps+=4;
r6=LD(u32,4,(36u+r4),7199240u);
r3=(52u+r4);
r0=(60u+r4);
{u32 t=7211840u,p=r4-4;ST(u32,4,p,7199257u,7199252u);r4=p;pc=t;goto out;}
L6dda19:steps+=4;
r0=LD(u32,4,(60u+r4),7199257u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=LD(u32,4,(4u+r6),7199263u);
if(zf)goto L6dda28;
L6dda24:steps+=2;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6dda2d;
L6dda28:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7199277u,7199272u);r4=p;pc=t;goto out;}
L6dda2d:steps+=2;
{u32 x=LD(u32,4,(64u+r4),7199277u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6ddaf6;
L6dda37:steps+=15;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=15u;
ST(u32,4,(428u+r4),r0,7199294u);
ST(u32,4,(424u+r4),r1,7199301u);
ST(u8,1,(408u+r4),((r1>>0)&255u),7199308u);
ST(u32,4,(464u+r4),r0,7199315u);
ST(u32,4,(460u+r4),r1,7199322u);
ST(u8,1,(444u+r4),((r1>>0)&255u),7199329u);
ST(u8,1,(1728u+r4),8u,7199336u);
r0=LD(u32,4,(52u+r4),7199344u);
r1=(896u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7199355u);r4=p;}
r7=(404u+r4);
ST(u32,4,(896u+r4),r0,7199363u);
{u32 t=7220720u,p=r4-4;ST(u32,4,p,7199375u,7199370u);r4=p;pc=t;goto out;}
L6dda8f:steps+=7;
r3=LD(u32,4,(36u+r4),7199375u);
r2=(892u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7199386u);r4=p;}
r0=(480u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7199394u);r4=p;}
ST(u8,1,(1736u+r4),9u,7199395u);
{u32 t=7210832u,p=r4-4;ST(u32,4,p,7199408u,7199403u);r4=p;pc=t;goto out;}
L6ddab0:steps+=6;
r1=LD(u32,4,(0u+r0),7199408u);
r2=LD(u32,4,(4u+r0),7199410u);
r6=(896u+r4);
ST(u32,4,(60u+r4),r1,7199420u);
ST(u32,4,(64u+r4),r2,7199424u);
{u32 t=7204704u,p=r4-4;ST(u32,4,p,7199433u,7199428u);r4=p;pc=t;goto out;}
L6ddac9:steps+=3;
r6=r7;
ST(u8,1,(1728u+r4),6u,7199435u);
{u32 t=7204704u,p=r4-4;ST(u32,4,p,7199448u,7199443u);r4=p;pc=t;goto out;}
L6ddad8:steps+=2;
r6=(60u+r4);
{u32 t=7219536u,p=r4-4;ST(u32,4,p,7199457u,7199452u);r4=p;pc=t;goto out;}
L6ddae1:steps+=6;
r7=LD(u32,4,(120u+r4),7199457u);
r6=r0;
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(0u+r6),0u,7199466u);
ST(u8,1,(36u+r6),1u,7199472u);
goto L6ddb04;
L6ddaf6:steps+=2;
r6=(60u+r4);
{u32 t=7219536u,p=r4-4;ST(u32,4,p,7199487u,7199482u);r4=p;pc=t;goto out;}
L6ddaff:steps+=2;
r6=r0;
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L6ddb04:steps+=10;
r0=LD(u32,4,(152u+r4),7199492u);
r1=LD(u32,4,(124u+r4),7199499u);
r2=LD(u32,4,(76u+r4),7199503u);
ST(u32,4,(68u+r6),r0,7199507u);
ST(u32,4,(72u+r6),r1,7199510u);
r3=(4u+r6);
r0=r3;
r1=(1164u+r4);
ST(u32,4,(32u+r6),r2,7199525u);
{u32 t=5619824u,p=r4-4;ST(u32,4,p,7199533u,7199528u);r4=p;pc=t;goto out;}
L6ddb2d:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ddb42;
L6ddb31:steps+=4;
{u32 x=8037897u,p=r4-4;ST(u32,4,p,x,7199537u);r4=p;}
r1=(40u+r6);
ST(u8,1,(36u+r6),1u,7199545u);
{u32 t=4214160u,p=r4-4;ST(u32,4,p,7199554u,7199549u);r4=p;pc=t;goto out;}
L6ddb42:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7199554u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7199556u);r4=p;}
r0=(1172u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7199565u);r4=p;}
r1=r3;
{u32 t=4201520u,p=r4-4;ST(u32,4,p,7199573u,7199568u);r4=p;pc=t;goto out;}
L6ddb55:steps+=6;
r1=LD(u32,4,(32u+r4),7199573u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7199577u);r4=p;}
r1=LD(u32,4,(48u+r4),7199578u);
r2=r7;
ST(u32,4,(4u+r7),r6,7199584u);
{u32 t=7196176u,p=r4-4;ST(u32,4,p,7199592u,7199587u);r4=p;pc=t;goto out;}
L6ddb68:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(1188u+r4),7199597u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6ddb86;
L6ddb76:steps+=3;
r2=LD(u32,4,(1168u+r4),7199606u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7199613u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7199619u,7199614u);r4=p;pc=t;goto out;}
L6ddb83:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6ddb86:steps+=6;
ST(u8,1,(1728u+r4),2u,7199622u);
{u32 x=LD(u32,4,(1244u+r4),7199630u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(1188u+r4),15u,7199637u);
ST(u32,4,(1184u+r4),0u,7199648u);
ST(u8,1,(1168u+r4),0u,7199659u);
if(cf)goto L6ddbc5;
L6ddbb5:steps+=3;
r0=LD(u32,4,(1224u+r4),7199669u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7199676u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7199682u,7199677u);r4=p;pc=t;goto out;}
L6ddbc2:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6ddbc5:steps+=2;
{u32 x=LD(u32,4,(68u+r4),7199685u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r4),z,7199685u);}
if(!zf){if(steps>=X->end){pc=7198786u;goto out_flags;}goto L6dd842;}
L6ddbd0:steps+=1;
r3=LD(u32,4,(32u+r4),7199696u);
L6ddbd4:steps+=6;
r1=LD(u32,4,(80u+r3),7199700u);
r1=LD(u32,4,(0u+r1),7199703u);
r0=(76u+r3);
ST(u32,4,(36u+r4),r0,7199708u);
ST(u32,4,(48u+r4),r1,7199712u);
r7=r0;
L6ddbe6:steps+=2;
ST(u32,4,(44u+r4),r7,7199718u);
r3=(0u+r3);
L6ddbf0:steps+=3;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r0),7199730u);
if(zf)goto L6ddbfb;
L6ddbf7:steps+=2;
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ddc00;
L6ddbfb:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7199744u,7199739u);r4=p;pc=t;goto out;}
L6ddc00:steps+=2;
{u32 x=LD(u32,4,(48u+r4),7199744u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ddcaf;
L6ddc0a:steps+=4;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(140u+r4),7199756u);
ST(u32,4,(64u+r4),r2,7199763u);
if(!zf)goto L6ddc1e;
L6ddc19:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7199774u,7199769u);r4=p;pc=t;goto out;}
L6ddc1e:steps+=3;
r0=LD(u32,4,(48u+r4),7199774u);
{u32 x=r0,y=(LD(u32,4,(4u+r7),7199778u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6ddc2c;
L6ddc27:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7199788u,7199783u);r4=p;pc=t;goto out;}
L6ddc2c:steps+=5;
r3=LD(u32,4,(48u+r4),7199788u);
{u32 x=r3,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=(244u+r4);
r6=(136u+r4);
{u32 t=7219424u,p=r4-4;ST(u32,4,p,7199814u,7199809u);r4=p;pc=t;goto out;}
L6ddc46:steps+=4;
r6=r0;
r0=LD(u32,4,(0u+r6),7199816u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ddc59;
L6ddc4e:steps+=3;
r1=(136u+r4);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ddc5e;
L6ddc59:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7199838u,7199833u);r4=p;pc=t;goto out;}
L6ddc5e:steps+=3;
r2=LD(u32,4,(64u+r4),7199838u);
{u32 x=LD(u32,4,(4u+r6),7199842u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6ddc95;
L6ddc67:steps+=8;
r0=LD(u32,4,(48u+r4),7199847u);
r2=LD(u32,4,(36u+r4),7199851u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7199855u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7199856u);r4=p;}
r1=(260u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7199864u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7199865u);r4=p;}
{u32 t=7211056u,p=r4-4;ST(u32,4,p,7199871u,7199866u);r4=p;pc=t;goto out;}
L6ddc7f:steps+=6;
r7=LD(u32,4,(0u+r0),7199871u);
r0=LD(u32,4,(4u+r0),7199873u);
r3=LD(u32,4,(32u+r4),7199876u);
ST(u32,4,(48u+r4),r0,7199880u);
r0=LD(u32,4,(36u+r4),7199884u);
{if(steps>=X->end){pc=7199718u;goto out_flags;}goto L6ddbe6;}
L6ddc95:steps+=2;
r6=(44u+r4);
{u32 t=7246288u,p=r4-4;ST(u32,4,p,7199902u,7199897u);r4=p;pc=t;goto out;}
L6ddc9e:steps+=4;
r7=LD(u32,4,(44u+r4),7199902u);
r3=LD(u32,4,(32u+r4),7199906u);
r0=LD(u32,4,(36u+r4),7199910u);
{if(steps>=X->end){pc=7199728u;goto out_flags;}goto L6ddbf0;}
L6ddcaf:steps+=4;
r0=(136u+r4);
ST(u8,1,(52u+r3),0u,7199926u);
ST(u32,4,(1728u+r4),4294967295u,7199930u);
{u32 t=5552112u,p=r4-4;ST(u32,4,p,7199946u,7199941u);r4=p;pc=t;goto out;}
L6ddcca:steps+=1;
goto L6deeb5;
L6ddccf:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u8,1,(133u+r3),((r0>>0)&255u),7199953u);
ST(u8,1,(132u+r3),1u,7199959u);
ST(u32,4,(128u+r3),r0,7199966u);
goto L6deeb5;
L6ddce9:steps+=2;
r0=r6;
{u32 t=7278608u,p=r4-4;ST(u32,4,p,7199984u,7199979u);r4=p;pc=t;goto out;}
L6ddcf0:steps+=4;
r1=LD(u32,4,(40u+r4),7199984u);
r7=(864u+r4);
r6=r0;
{u32 t=7278672u,p=r4-4;ST(u32,4,p,7200002u,7199997u);r4=p;pc=t;goto out;}
L6ddd02:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7200002u);r4=p;}
r1=(1104u+r4);
ST(u32,4,(1732u+r4),10u,7200010u);
{u32 t=4201104u,p=r4-4;ST(u32,4,p,7200026u,7200021u);r4=p;pc=t;goto out;}
L6ddd1a:steps+=3;
r1=r7;
ST(u8,1,(1728u+r4),12u,7200028u);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,7200041u,7200036u);r4=p;pc=t;goto out;}
L6ddd29:steps+=6;
r1=(1100u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7200048u);r4=p;}
r1=LD(u32,4,(40u+r4),7200049u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7200053u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7200054u);r4=p;}
{u32 t=7194736u,p=r4-4;ST(u32,4,p,7200060u,7200055u);r4=p;pc=t;goto out;}
L6ddd3c:steps+=2;
r1=(1100u+r4);
goto L6deeb0;
L6ddd48:steps+=2;
r0=r6;
{u32 t=7278608u,p=r4-4;ST(u32,4,p,7200079u,7200074u);r4=p;pc=t;goto out;}
L6ddd4f:steps+=4;
r7=(556u+r4);
r1=r6;
ST(u32,4,(44u+r4),r0,7200088u);
{u32 t=7278672u,p=r4-4;ST(u32,4,p,7200097u,7200092u);r4=p;pc=t;goto out;}
L6ddd61:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7200097u);r4=p;}
r1=(1104u+r4);
ST(u32,4,(1732u+r4),13u,7200105u);
{u32 t=4201104u,p=r4-4;ST(u32,4,p,7200121u,7200116u);r4=p;pc=t;goto out;}
L6ddd79:steps+=3;
r1=r7;
ST(u8,1,(1728u+r4),15u,7200123u);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,7200136u,7200131u);r4=p;pc=t;goto out;}
L6ddd88:steps+=3;
r7=(1100u+r4);
r0=(1248u+r4);
{u32 t=7127424u,p=r4-4;ST(u32,4,p,7200155u,7200150u);r4=p;pc=t;goto out;}
L6ddd9b:steps+=6;
r2=(1248u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7200162u);r4=p;}
r7=8157032u;
r6=(1136u+r4);
ST(u8,1,(1732u+r4),16u,7200175u);
{u32 t=4547104u,p=r4-4;ST(u32,4,p,7200188u,7200183u);r4=p;pc=t;goto out;}
L6dddbc:steps+=14;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(1728u+r4),17u,7200191u);
r0=LD(u32,4,(120u+r3),7200199u);
r1=LD(u32,4,(8u+r0),7200202u);
{u32 x=r1,y=(LD(u32,4,(12u+r0),7200205u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7200208u);r4=p;}
{u32 k=(4u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(56u+r4),r1,7200213u);
r1=LD(u32,4,(48u+r4),7200217u);
r0=r6;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7200223u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7200224u);r4=p;}
r1=r3;
{u32 t=7192448u,p=r4-4;ST(u32,4,p,7200232u,7200227u);r4=p;pc=t;goto out;}
L6ddde8:steps+=5;
r1=LD(u32,4,(52u+r4),7200232u);
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(120u+r3),7200238u);
r2=LD(u32,4,(8u+r0),7200241u);
if(zf)goto L6dde0e;
L6dddf6:steps+=4;
{u32 x=r2,y=(LD(u32,4,(12u+r0),7200246u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6dde1e;
L6dde00:steps+=4;
r2=LD(u32,4,(8u+r0),7200256u);
{u32 x=r2,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u32,4,(0u+r2),7200262u),y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6dde42;
L6dde0b:steps+=1;
r2=LD(u32,4,(8u+r0),7200267u);
L6dde0e:steps+=5;
{u32 x=r2,y=(LD(u32,4,(12u+r0),7200270u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7270768u,p=r4-4;ST(u32,4,p,7200286u,7200281u);r4=p;pc=t;goto out;}
L6dde1e:steps+=2;
r1=(1132u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,7200298u,7200293u);r4=p;pc=t;goto out;}
L6dde2a:steps+=2;
r1=(1248u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,7200310u,7200305u);r4=p;pc=t;goto out;}
L6dde36:steps+=2;
r1=(1100u+r4);
goto L6deeb0;
L6dde42:steps+=11;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(88u+r4),8160884u,7200324u);
ST(u32,4,(96u+r4),r7,7200332u);
ST(u32,4,(100u+r4),r7,7200336u);
ST(u32,4,(104u+r4),r7,7200340u);
ST(u32,4,(108u+r4),r7,7200344u);
ST(u32,4,(112u+r4),r7,7200348u);
ST(u32,4,(116u+r4),r7,7200352u);
r6=(76u+r4);
ST(u8,1,(1728u+r4),18u,7200360u);
{u32 t=7219664u,p=r4-4;ST(u32,4,p,7200373u,7200368u);r4=p;pc=t;goto out;}
L6dde75:steps+=6;
ST(u8,1,(1728u+r4),19u,7200373u);
r0=LD(u32,4,(120u+r3),7200381u);
r1=LD(u32,4,(8u+r0),7200384u);
ST(u32,4,(0u+r1),r7,7200387u);
{u32 x=LD(u32,4,(8u+r0),7200389u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,7200389u);}
r4=(0u+r4);
L6dde90:steps+=6;
r6=LD(u32,4,(120u+r3),7200400u);
r0=LD(u32,4,(8u+r6),7200403u);
r1=LD(u32,4,(4294967272u+r0),7200406u);
r7=(4294967280u+r0);
r0=r6;
{u32 t=7353104u,p=r4-4;ST(u32,4,p,7200419u,7200414u);r4=p;pc=t;goto out;}
L6ddea3:steps+=3;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6de095;
L6ddead:steps+=16;
{u32 x=LD(u32,4,(8u+r6),7200429u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,7200429u);}
r7=15u;
ST(u32,4,(1244u+r4),r7,7200438u);
ST(u32,4,(1240u+r4),r2,7200445u);
ST(u8,1,(1224u+r4),((r2>>0)&255u),7200452u);
r1=LD(u32,4,(120u+r3),7200459u);
r6=LD(u32,4,(8u+r1),7200462u);
{u32 x=r6,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(1216u+r4),r7,7200468u);
ST(u32,4,(1212u+r4),r2,7200475u);
ST(u8,1,(1196u+r4),((r2>>0)&255u),7200482u);
r2=(1192u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7200496u);r4=p;}
r2=r6;
ST(u8,1,(1732u+r4),21u,7200499u);
{u32 t=7383136u,p=r4-4;ST(u32,4,p,7200512u,7200507u);r4=p;pc=t;goto out;}
L6ddf00:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=(1192u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7200522u);r4=p;}
r1=(784u+r4);
{u32 t=4201104u,p=r4-4;ST(u32,4,p,7200535u,7200530u);r4=p;pc=t;goto out;}
L6ddf17:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7200535u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7200537u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7200539u);r4=p;}
r1=(1232u+r4);
ST(u8,1,(1740u+r4),22u,7200547u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,7200560u,7200555u);r4=p;pc=t;goto out;}
L6ddf30:steps+=2;
r1=(780u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,7200572u,7200567u);r4=p;pc=t;goto out;}
L6ddf3c:steps+=7;
ST(u32,4,(1188u+r4),r7,7200572u);
ST(u32,4,(1184u+r4),0u,7200579u);
ST(u8,1,(1168u+r4),0u,7200590u);
ST(u8,1,(1728u+r4),23u,7200598u);
r0=LD(u32,4,(0u+r6),7200606u);
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6ddf94;
L6ddf65:steps+=6;
r1=LD(u32,4,(8u+r6),7200613u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7200616u);r4=p;}
r2=(1376u+r4);
{u32 x=8160432u,p=r4-4;ST(u32,4,p,x,7200624u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7200629u);r4=p;}
{u32 t=7557568u,p=r4-4;ST(u32,4,p,7200635u,7200630u);r4=p;pc=t;goto out;}
L6ddf7b:steps+=5;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=(1372u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7200645u);r4=p;}
r1=(1168u+r4);
{u32 t=4214160u,p=r4-4;ST(u32,4,p,7200658u,7200653u);r4=p;pc=t;goto out;}
L6ddf92:steps+=1;
goto L6ddff5;
L6ddf94:steps+=2;
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6ddfcd;
L6ddf99:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=7200665u;if(X->exec(X->cpu,4,67765993996296ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7200665u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7200671u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7200671u;}LOAD_REGS;LOAD_FLAGS;
r1=(1380u+r4);
{u32 x=8160440u,p=r4-4;ST(u32,4,p,x,7200681u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7200686u);r4=p;}
{u32 t=7557568u,p=r4-4;ST(u32,4,p,7200692u,7200687u);r4=p;pc=t;goto out;}
L6ddfb4:steps+=5;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=(1372u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7200702u);r4=p;}
r1=(1168u+r4);
{u32 t=4214160u,p=r4-4;ST(u32,4,p,7200715u,7200710u);r4=p;pc=t;goto out;}
L6ddfcb:steps+=1;
goto L6ddff5;
L6ddfcd:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7200717u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7200719u);r4=p;}
r0=(1228u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7200728u);r4=p;}
r1=(1176u+r4);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,7200741u,7200736u);r4=p;pc=t;goto out;}
L6ddfe5:steps+=2;
r3=(1164u+r4);
{u32 t=7127584u,p=r4-4;ST(u32,4,p,7200753u,7200748u);r4=p;pc=t;goto out;}
L6ddff1:steps+=1;
r3=LD(u32,4,(32u+r4),7200753u);
L6ddff5:steps+=7;
r1=LD(u32,4,(120u+r3),7200757u);
r7=LD(u32,4,(8u+r1),7200760u);
r2=(1220u+r4);
{u32 x=r7,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7200773u);r4=p;}
r6=(976u+r4);
{u32 t=7219840u,p=r4-4;ST(u32,4,p,7200786u,7200781u);r4=p;pc=t;goto out;}
L6de012:steps+=7;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7200786u);r4=p;}
r0=(1168u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7200794u);r4=p;}
r1=(1028u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7200802u);r4=p;}
ST(u8,1,(1740u+r4),24u,7200803u);
{u32 t=7219904u,p=r4-4;ST(u32,4,p,7200816u,7200811u);r4=p;pc=t;goto out;}
L6de030:steps+=4;
r6=(60u+r4);
r1=(76u+r4);
ST(u8,1,(1728u+r4),25u,7200824u);
{u32 t=7219712u,p=r4-4;ST(u32,4,p,7200837u,7200832u);r4=p;pc=t;goto out;}
L6de045:steps+=2;
r6=(1020u+r4);
{u32 t=7204912u,p=r4-4;ST(u32,4,p,7200849u,7200844u);r4=p;pc=t;goto out;}
L6de051:steps+=2;
r6=(972u+r4);
{u32 t=7204864u,p=r4-4;ST(u32,4,p,7200861u,7200856u);r4=p;pc=t;goto out;}
L6de05d:steps+=4;
r0=LD(u32,4,(120u+r3),7200861u);
{u32 x=LD(u32,4,(8u+r0),7200864u),y=(4294967280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,7200864u);}
r1=(1164u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,7200880u,7200875u);r4=p;pc=t;goto out;}
L6de070:steps+=2;
r1=(1192u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,7200892u,7200887u);r4=p;pc=t;goto out;}
L6de07c:steps+=3;
r1=(1220u+r4);
ST(u8,1,(1728u+r4),19u,7200899u);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,7200912u,7200907u);r4=p;pc=t;goto out;}
L6de090:steps+=1;
{if(steps>=X->end){pc=7200400u;goto out_flags;}goto L6dde90;}
L6de095:steps+=8;
{u32 x=LD(u32,4,(8u+r6),7200917u),y=(4294967280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,7200917u);}
r2=LD(u32,4,(80u+r4),7200921u);
r0=LD(u32,4,(0u+r2),7200925u);
r1=(76u+r4);
r2=r1;
ST(u32,4,(64u+r4),r0,7200933u);
ST(u32,4,(60u+r4),r1,7200937u);
ST(u32,4,(44u+r4),r2,7200941u);
L6de0b1:steps+=5;
r0=LD(u32,4,(80u+r4),7200945u);
r6=(44u+r4);
r7=(60u+r4);
ST(u32,4,(48u+r4),r0,7200957u);
{u32 t=7220112u,p=r4-4;ST(u32,4,p,7200966u,7200961u);r4=p;pc=t;goto out;}
L6de0c6:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6de1db;
L6de0ce:steps+=2;
r6=r7;
{u32 t=7220064u,p=r4-4;ST(u32,4,p,7200981u,7200976u);r4=p;pc=t;goto out;}
L6de0d5:steps+=6;
r1=(1248u+r4);
{u32 x=r0,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7200991u);r4=p;}
r1=(504u+r4);
ST(u32,4,(72u+r4),r0,7200999u);
{u32 t=4201104u,p=r4-4;ST(u32,4,p,7201008u,7201003u);r4=p;pc=t;goto out;}
L6de0f0:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7201008u);r4=p;}
r7=8160456u;
r6=(672u+r4);
ST(u8,1,(1732u+r4),26u,7201021u);
{u32 t=4408608u,p=r4-4;ST(u32,4,p,7201034u,7201029u);r4=p;pc=t;goto out;}
L6de10a:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=LD(u32,4,(68u+r4),7201037u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7201041u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7201042u);r4=p;}
r6=(620u+r4);
ST(u8,1,(1736u+r4),27u,7201050u);
{u32 t=4202864u,p=r4-4;ST(u32,4,p,7201063u,7201058u);r4=p;pc=t;goto out;}
L6de127:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7201063u);r4=p;}
r7=8160452u;
r6=(1204u+r4);
ST(u8,1,(1740u+r4),28u,7201076u);
{u32 t=4408608u,p=r4-4;ST(u32,4,p,7201089u,7201084u);r4=p;pc=t;goto out;}
L6de141:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=(612u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,7201104u,7201099u);r4=p;pc=t;goto out;}
L6de150:steps+=2;
r1=(668u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,7201116u,7201111u);r4=p;pc=t;goto out;}
L6de15c:steps+=3;
r1=(500u+r4);
ST(u8,1,(1728u+r4),32u,7201123u);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,7201136u,7201131u);r4=p;pc=t;goto out;}
L6de170:steps+=2;
r6=(60u+r4);
{u32 t=7220064u,p=r4-4;ST(u32,4,p,7201145u,7201140u);r4=p;pc=t;goto out;}
L6de179:steps+=19;
r1=LD(u32,4,(120u+r3),7201145u);
r2=LD(u32,4,(64u+r0),7201148u);
r1=LD(u32,4,(8u+r1),7201151u);
ST(u32,4,(0u+r1),r2,7201154u);
r2=LD(u32,4,(68u+r0),7201156u);
{u32 x=r0,y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4u+r1),r2,7201162u);
r2=LD(u32,4,(8u+r0),7201165u);
ST(u32,4,(8u+r1),r2,7201168u);
r0=LD(u32,4,(12u+r0),7201171u);
ST(u32,4,(12u+r1),r0,7201174u);
r0=LD(u32,4,(120u+r3),7201177u);
{u32 x=LD(u32,4,(8u+r0),7201180u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,7201180u);}
r1=(1192u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7201191u);r4=p;}
r1=LD(u32,4,(72u+r4),7201192u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7201196u);r4=p;}
r2=(96u+r4);
{u32 t=7193424u,p=r4-4;ST(u32,4,p,7201206u,7201201u);r4=p;pc=t;goto out;}
L6de1b6:steps+=3;
r0=LD(u32,4,(120u+r3),7201206u);
{u32 x=LD(u32,4,(8u+r0),7201209u),y=(4294967280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,7201209u);}
{u32 t=7247360u,p=r4-4;ST(u32,4,p,7201218u,7201213u);r4=p;pc=t;goto out;}
L6de1c2:steps+=3;
r1=(1192u+r4);
ST(u8,1,(1728u+r4),19u,7201225u);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,7201238u,7201233u);r4=p;pc=t;goto out;}
L6de1d6:steps+=1;
{if(steps>=X->end){pc=7200945u;goto out_flags;}goto L6de0b1;}
L6de1db:steps+=8;
r0=LD(u32,4,(36u+r4),7201243u);
r1=LD(u32,4,(4u+r3),7201247u);
{u32 x=2u,p=r4-4;ST(u32,4,p,x,7201250u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7201252u);r4=p;}
r2=(96u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7201258u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7201259u);r4=p;}
{u32 t=7311344u,p=r4-4;ST(u32,4,p,7201265u,7201260u);r4=p;pc=t;goto out;}
L6de1f1:steps+=8;
r0=LD(u32,4,(120u+r3),7201265u);
r2=LD(u32,4,(8u+r0),7201268u);
{u32 x=r2,y=(LD(u32,4,(12u+r0),7201271u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(52u+r4),7201274u);
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7270768u,p=r4-4;ST(u32,4,p,7201291u,7201286u);r4=p;pc=t;goto out;}
L6de20b:steps+=3;
r0=(76u+r4);
ST(u8,1,(1728u+r4),18u,7201295u);
{u32 t=7204800u,p=r4-4;ST(u32,4,p,7201308u,7201303u);r4=p;pc=t;goto out;}
L6de21c:steps+=2;
r1=(88u+r4);
{u32 t=7276640u,p=r4-4;ST(u32,4,p,7201317u,7201312u);r4=p;pc=t;goto out;}
L6de225:steps+=2;
r1=(1132u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,7201329u,7201324u);r4=p;pc=t;goto out;}
L6de231:steps+=2;
r1=(1248u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,7201341u,7201336u);r4=p;pc=t;goto out;}
L6de23d:steps+=3;
r1=(1100u+r4);
ST(u32,4,(1728u+r4),4294967295u,7201348u);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,7201364u,7201359u);r4=p;pc=t;goto out;}
L6de254:steps+=3;
r6=LD(u32,4,(40u+r4),7201364u);
r0=r6;
{u32 t=7278608u,p=r4-4;ST(u32,4,p,7201375u,7201370u);r4=p;pc=t;goto out;}
L6de25f:steps+=4;
r7=(696u+r4);
r1=r6;
ST(u32,4,(68u+r4),r0,7201384u);
{u32 t=7278672u,p=r4-4;ST(u32,4,p,7201393u,7201388u);r4=p;pc=t;goto out;}
L6de271:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7201393u);r4=p;}
r1=(1104u+r4);
ST(u32,4,(1732u+r4),33u,7201401u);
{u32 t=4201104u,p=r4-4;ST(u32,4,p,7201417u,7201412u);r4=p;pc=t;goto out;}
L6de289:steps+=3;
r1=r7;
ST(u8,1,(1728u+r4),35u,7201419u);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,7201432u,7201427u);r4=p;pc=t;goto out;}
L6de298:steps+=3;
r7=(724u+r4);
r1=r6;
{u32 t=7278672u,p=r4-4;ST(u32,4,p,7201446u,7201441u);r4=p;pc=t;goto out;}
L6de2a6:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7201446u);r4=p;}
r1=(1252u+r4);
ST(u8,1,(1732u+r4),36u,7201454u);
{u32 t=4201104u,p=r4-4;ST(u32,4,p,7201467u,7201462u);r4=p;pc=t;goto out;}
L6de2bb:steps+=3;
r1=r7;
ST(u8,1,(1728u+r4),38u,7201469u);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,7201482u,7201477u);r4=p;pc=t;goto out;}
L6de2ca:steps+=5;
r0=(1248u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7201489u);r4=p;}
r7=8160460u;
r6=(840u+r4);
{u32 t=4547104u,p=r4-4;ST(u32,4,p,7201507u,7201502u);r4=p;pc=t;goto out;}
L6de2e3:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7201510u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7201512u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7201514u);r4=p;}
r1=(1112u+r4);
ST(u8,1,(1740u+r4),39u,7201522u);
{u32 t=4203312u,p=r4-4;ST(u32,4,p,7201535u,7201530u);r4=p;pc=t;goto out;}
L6de2ff:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7201535u);r4=p;}
r1=(1136u+r4);
{u32 t=4201104u,p=r4-4;ST(u32,4,p,7201548u,7201543u);r4=p;pc=t;goto out;}
L6de30c:steps+=3;
r1=r6;
ST(u8,1,(1728u+r4),41u,7201550u);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,7201563u,7201558u);r4=p;pc=t;goto out;}
L6de31b:steps+=11;
r0=LD(u32,4,(120u+r3),7201563u);
r6=LD(u32,4,(8u+r0),7201566u);
{u32 x=r6,y=(LD(u32,4,(12u+r0),7201569u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=LD(u32,4,(68u+r4),7201572u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7201576u);r4=p;}
r1=(1136u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7201585u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7201586u);r4=p;}
r1=r3;
{u32 k=(4u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 t=7192448u,p=r4-4;ST(u32,4,p,7201597u,7201592u);r4=p;pc=t;goto out;}
L6de33d:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6de358;
L6de341:steps+=7;
r1=LD(u32,4,(68u+r4),7201601u);
r0=(1100u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7201612u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7201613u);r4=p;}
r1=LD(u32,4,(44u+r4),7201614u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7201618u);r4=p;}
{u32 t=7194736u,p=r4-4;ST(u32,4,p,7201624u,7201619u);r4=p;pc=t;goto out;}
L6de358:steps+=3;
r0=LD(u32,4,(120u+r3),7201624u);
r1=r6;
{if(steps>=X->end){pc=7200267u;goto out_flags;}goto L6dde0b;}
L6de362:steps+=14;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(1132u+r4),8160884u,7201636u);
ST(u32,4,(1140u+r4),r0,7201647u);
ST(u32,4,(1144u+r4),r0,7201654u);
ST(u32,4,(1148u+r4),r0,7201661u);
ST(u32,4,(1152u+r4),r0,7201668u);
ST(u32,4,(1156u+r4),r0,7201675u);
ST(u32,4,(1160u+r4),r0,7201682u);
ST(u32,4,(1728u+r4),42u,7201689u);
r2=LD(u32,4,(120u+r3),7201700u);
r7=(1276u+r4);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 t=7279824u,p=r4-4;ST(u32,4,p,7201719u,7201714u);r4=p;pc=t;goto out;}
L6de3b7:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6de775;
L6de3bf:steps+=1;
goto L6de3c5;
L6de3c1:steps+=1;
r3=LD(u32,4,(32u+r4),7201729u);
L6de3c5:steps+=4;
r3=LD(u32,4,(120u+r3),7201733u);
{u32 x=8042528u,p=r4-4;ST(u32,4,p,x,7201736u);r4=p;}
r0=(1280u+r4);
{u32 t=7281056u,p=r4-4;ST(u32,4,p,7201753u,7201748u);r4=p;pc=t;goto out;}
L6de3d9:steps+=4;
r0=LD(u32,4,(1292u+r4),7201753u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(0u+r0),7201763u),y=(67u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6de418;
L6de3e8:steps+=3;
{u32 x=8093844u,p=r4-4;ST(u32,4,p,x,7201768u);r4=p;}
r1=(320u+r4);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,7201785u,7201780u);r4=p;pc=t;goto out;}
L6de3f9:steps+=4;
r7=(316u+r4);
r3=(1132u+r4);
ST(u8,1,(1728u+r4),44u,7201799u);
{u32 t=7277344u,p=r4-4;ST(u32,4,p,7201812u,7201807u);r4=p;pc=t;goto out;}
L6de414:steps+=2;
r1=r7;
goto L6de446;
L6de418:steps+=3;
{u32 x=8160464u,p=r4-4;ST(u32,4,p,x,7201816u);r4=p;}
r1=(264u+r4);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,7201833u,7201828u);r4=p;pc=t;goto out;}
L6de429:steps+=4;
r7=(260u+r4);
r3=(1132u+r4);
ST(u8,1,(1728u+r4),45u,7201847u);
{u32 t=7277344u,p=r4-4;ST(u32,4,p,7201860u,7201855u);r4=p;pc=t;goto out;}
L6de444:steps+=1;
r1=r7;
L6de446:steps+=2;
ST(u8,1,(1728u+r4),42u,7201862u);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,7201875u,7201870u);r4=p;pc=t;goto out;}
L6de453:steps+=6;
r1=(1308u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7201882u);r4=p;}
r2=(1408u+r4);
{u32 x=8160468u,p=r4-4;ST(u32,4,p,x,7201890u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7201895u);r4=p;}
{u32 t=7557568u,p=r4-4;ST(u32,4,p,7201901u,7201896u);r4=p;pc=t;goto out;}
L6de46d:steps+=5;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=(1404u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7201911u);r4=p;}
r1=(1168u+r4);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,7201924u,7201919u);r4=p;pc=t;goto out;}
L6de484:steps+=5;
ST(u8,1,(1728u+r4),46u,7201924u);
r0=LD(u32,4,(1296u+r4),7201932u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6de4e0;
L6de499:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7201945u);r4=p;}
r1=(1408u+r4);
{u32 x=8160472u,p=r4-4;ST(u32,4,p,x,7201953u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7201958u);r4=p;}
{u32 t=7557568u,p=r4-4;ST(u32,4,p,7201964u,7201959u);r4=p;pc=t;goto out;}
L6de4ac:steps+=4;
r0=(1416u+r4);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=(1u+r0);
r4=(0u+r4);
L6de4c0:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),7201984u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7201984u;goto out_flags;}goto L6de4c0;}
L6de4c9:steps+=6;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7201995u);r4=p;}
r2=(1408u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7202003u);r4=p;}
r1=(1172u+r4);
{u32 t=4332016u,p=r4-4;ST(u32,4,p,7202016u,7202011u);r4=p;pc=t;goto out;}
L6de4e0:steps+=4;
r0=LD(u32,4,(1284u+r4),7202016u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r0),7202023u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(103u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6de579;
L6de4f1:steps+=2;
{u32 x=((r0>>0)&255u),y=(108u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6de579;
L6de4f9:steps+=2;
{u32 x=((r0>>0)&255u),y=(102u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6de579;
L6de4fd:steps+=2;
{u32 x=((r0>>0)&255u),y=(109u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6de579;
L6de501:steps+=4;
r1=LD(u32,4,(1288u+r4),7202049u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r1),7202056u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(109u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6de522;
L6de50e:steps+=4;
r2=(1164u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7202069u);r4=p;}
r2=8160476u;
{u32 t=4321424u,p=r4-4;ST(u32,4,p,7202080u,7202075u);r4=p;pc=t;goto out;}
L6de520:steps+=1;
goto L6de59e;
L6de522:steps+=2;
{u32 x=((r0>>0)&255u),y=(67u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6de565;
L6de526:steps+=2;
{u32 x=((r0>>0)&255u),y=(116u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6de565;
L6de52a:steps+=8;
r0=LD(u32,4,(1304u+r4),7202090u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7202097u);r4=p;}
r1=(1312u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7202105u);r4=p;}
r2=(1412u+r4);
{u32 x=8160496u,p=r4-4;ST(u32,4,p,x,7202113u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7202118u);r4=p;}
{u32 t=7557568u,p=r4-4;ST(u32,4,p,7202124u,7202119u);r4=p;pc=t;goto out;}
L6de54c:steps+=5;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=(1164u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7202134u);r4=p;}
r2=(1408u+r4);
{u32 t=4321424u,p=r4-4;ST(u32,4,p,7202147u,7202142u);r4=p;pc=t;goto out;}
L6de563:steps+=1;
goto L6de59e;
L6de565:steps+=4;
r1=(1164u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7202156u);r4=p;}
r2=8160492u;
{u32 t=4321424u,p=r4-4;ST(u32,4,p,7202167u,7202162u);r4=p;pc=t;goto out;}
L6de577:steps+=1;
goto L6de59e;
L6de579:steps+=3;
r2=LD(u32,4,(1280u+r4),7202169u);
r0=r2;
r7=(1u+r0);
L6de585:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),7202181u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7202181u;goto out_flags;}goto L6de585;}
L6de58e:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7202192u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7202193u);r4=p;}
r1=(1172u+r4);
{u32 t=4332016u,p=r4-4;ST(u32,4,p,7202206u,7202201u);r4=p;pc=t;goto out;}
L6de59e:steps+=9;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7202206u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7202208u);r4=p;}
r2=(1172u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7202216u);r4=p;}
r1=(172u+r4);
ST(u32,4,(196u+r4),15u,7202224u);
ST(u32,4,(192u+r4),r3,7202235u);
ST(u8,1,(176u+r4),((r3>>0)&255u),7202242u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,7202254u,7202249u);r4=p;pc=t;goto out;}
L6de5ce:steps+=4;
r7=(160u+r4);
r3=(1132u+r4);
ST(u8,1,(1728u+r4),47u,7202268u);
{u32 t=7277344u,p=r4-4;ST(u32,4,p,7202281u,7202276u);r4=p;pc=t;goto out;}
L6de5e9:steps+=3;
ST(u8,1,(1728u+r4),46u,7202281u);
{u32 x=LD(u32,4,(184u+r4),7202289u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6de60b;
L6de5fb:steps+=3;
r0=LD(u32,4,(164u+r4),7202299u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7202306u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7202312u,7202307u);r4=p;pc=t;goto out;}
L6de608:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6de60b:steps+=7;
r0=LD(u32,4,(1292u+r4),7202315u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(184u+r4),15u,7202324u);
ST(u32,4,(180u+r4),r1,7202335u);
ST(u8,1,(164u+r4),((r1>>0)&255u),7202342u);
{u32 x=LD(u8,1,(0u+r0),7202349u),y=(64u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6de67f;
L6de632:steps+=4;
r2=(1100u+r4);
r1=(1u+r0);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7202364u);r4=p;}
{u32 t=7127680u,p=r4-4;ST(u32,4,p,7202370u,7202365u);r4=p;pc=t;goto out;}
L6de642:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=(1100u+r4);
r3=(1132u+r4);
ST(u8,1,(1728u+r4),48u,7202387u);
{u32 t=7277344u,p=r4-4;ST(u32,4,p,7202400u,7202395u);r4=p;pc=t;goto out;}
L6de660:steps+=3;
r0=LD(u32,4,(1296u+r4),7202400u);
r7=r3;
{u32 t=7277296u,p=r4-4;ST(u32,4,p,7202414u,7202409u);r4=p;pc=t;goto out;}
L6de66e:steps+=2;
r1=(1100u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,7202426u,7202421u);r4=p;pc=t;goto out;}
L6de67a:steps+=1;
goto L6de733;
L6de67f:steps+=2;
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6de6e9;
L6de683:steps+=2;
{u32 x=LD(u32,4,(8840164u),7202435u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6de6e9;
L6de68b:steps+=2;
{u32 x=LD(u8,1,(8840192u),7202443u),y=(((r1>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6de6a7;
L6de693:steps+=1;
r0=8840192u;
L6de698:steps+=2;
{u32 x=LD(u8,1,(0u+r0),7202456u),y=(47u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6de6a0;
L6de69d:steps+=1;
ST(u8,1,(0u+r0),92u,7202461u);
L6de6a0:steps+=3;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u8,1,(0u+r0),7202467u),y=(((r1>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7202456u;goto out_flags;}goto L6de698;}
L6de6a7:steps+=3;
{u32 x=8840192u,p=r4-4;ST(u32,4,p,x,7202471u);r4=p;}
r1=(292u+r4);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,7202488u,7202483u);r4=p;pc=t;goto out;}
L6de6b8:steps+=4;
r7=(288u+r4);
r3=(1132u+r4);
ST(u8,1,(1728u+r4),49u,7202502u);
{u32 t=7277344u,p=r4-4;ST(u32,4,p,7202515u,7202510u);r4=p;pc=t;goto out;}
L6de6d3:steps+=3;
r1=r7;
ST(u8,1,(1728u+r4),46u,7202517u);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,7202530u,7202525u);r4=p;pc=t;goto out;}
L6de6e2:steps+=2;
r0=LD(u32,4,(8840164u),7202530u);
goto L6de727;
L6de6e9:steps+=3;
{u32 x=8037897u,p=r4-4;ST(u32,4,p,x,7202537u);r4=p;}
r1=(376u+r4);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,7202554u,7202549u);r4=p;pc=t;goto out;}
L6de6fa:steps+=4;
r7=(372u+r4);
r3=(1132u+r4);
ST(u8,1,(1728u+r4),50u,7202568u);
{u32 t=7277344u,p=r4-4;ST(u32,4,p,7202581u,7202576u);r4=p;pc=t;goto out;}
L6de715:steps+=3;
r1=r7;
ST(u8,1,(1728u+r4),46u,7202583u);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,7202596u,7202591u);r4=p;pc=t;goto out;}
L6de724:steps+=1;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6de727:steps+=2;
r7=(1132u+r4);
{u32 t=7277296u,p=r4-4;ST(u32,4,p,7202611u,7202606u);r4=p;pc=t;goto out;}
L6de733:steps+=4;
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u8,1,(1728u+r4),42u,7202614u);
{u32 x=LD(u32,4,(1188u+r4),7202622u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6de758;
L6de748:steps+=3;
r0=LD(u32,4,(1168u+r4),7202632u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7202639u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7202645u,7202640u);r4=p;pc=t;goto out;}
L6de755:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6de758:steps+=5;
r2=LD(u32,4,(32u+r4),7202648u);
r2=LD(u32,4,(120u+r2),7202652u);
r7=(1276u+r4);
r1=r6;
{u32 t=7279824u,p=r4-4;ST(u32,4,p,7202669u,7202664u);r4=p;pc=t;goto out;}
L6de76d:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7201729u;goto out_flags;}goto L6de3c1;}
L6de775:steps+=3;
{u32 x=8037897u,p=r4-4;ST(u32,4,p,x,7202677u);r4=p;}
r1=(192u+r4);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,7202694u,7202689u);r4=p;pc=t;goto out;}
L6de786:steps+=4;
r7=(188u+r4);
r3=(1132u+r4);
ST(u8,1,(1728u+r4),43u,7202708u);
{u32 t=7277344u,p=r4-4;ST(u32,4,p,7202721u,7202716u);r4=p;pc=t;goto out;}
L6de7a1:steps+=3;
ST(u8,1,(1728u+r4),42u,7202721u);
{u32 x=LD(u32,4,(212u+r4),7202729u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6de7c3;
L6de7b3:steps+=3;
r0=LD(u32,4,(192u+r4),7202739u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7202746u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7202752u,7202747u);r4=p;pc=t;goto out;}
L6de7c0:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6de7c3:steps+=13;
r2=LD(u32,4,(36u+r4),7202755u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,7202761u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7202763u);r4=p;}
r1=(1140u+r4);
ST(u32,4,(216u+r4),r0,7202771u);
ST(u8,1,(200u+r4),((r0>>0)&255u),7202778u);
r0=LD(u32,4,(40u+r4),7202785u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7202789u);r4=p;}
r1=LD(u32,4,(4u+r0),7202790u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7202793u);r4=p;}
ST(u32,4,(228u+r4),15u,7202794u);
{u32 t=7311344u,p=r4-4;ST(u32,4,p,7202810u,7202805u);r4=p;pc=t;goto out;}
L6de7fa:steps+=2;
r1=(1132u+r4);
{u32 t=7276640u,p=r4-4;ST(u32,4,p,7202822u,7202817u);r4=p;pc=t;goto out;}
L6de806:steps+=1;
goto L6deeb5;
L6de80b:steps+=2;
r0=r6;
{u32 t=7278608u,p=r4-4;ST(u32,4,p,7202834u,7202829u);r4=p;pc=t;goto out;}
L6de812:steps+=5;
r3=LD(u32,4,(120u+r3),7202834u);
r7=(1276u+r4);
r1=r0;
r2=r3;
{u32 t=7279824u,p=r4-4;ST(u32,4,p,7202853u,7202848u);r4=p;pc=t;goto out;}
L6de825:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6deeb5;
L6de82d:steps+=3;
{u32 x=8042528u,p=r4-4;ST(u32,4,p,x,7202861u);r4=p;}
r0=r7;
{u32 t=7281056u,p=r4-4;ST(u32,4,p,7202873u,7202868u);r4=p;pc=t;goto out;}
L6de839:steps+=16;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(1100u+r4),8160884u,7202878u);
ST(u32,4,(1108u+r4),r0,7202889u);
ST(u32,4,(1112u+r4),r0,7202896u);
ST(u32,4,(1116u+r4),r0,7202903u);
ST(u32,4,(1120u+r4),r0,7202910u);
ST(u32,4,(1124u+r4),r0,7202917u);
ST(u32,4,(1128u+r4),r0,7202924u);
r3=LD(u32,4,(32u+r4),7202931u);
ST(u32,4,(1728u+r4),51u,7202935u);
r6=LD(u32,4,(120u+r3),7202946u);
r7=1u;
r0=r7;
r1=(1276u+r4);
{u32 t=7280144u,p=r4-4;ST(u32,4,p,7202968u,7202963u);r4=p;pc=t;goto out;}
L6de898:steps+=3;
r6=r0;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6de927;
L6de8a2:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7202978u);r4=p;}
r1=(588u+r4);
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 t=4201152u,p=r4-4;ST(u32,4,p,7202994u,7202989u);r4=p;pc=t;goto out;}
L6de8b2:steps+=5;
ST(u32,4,(44u+r4),r0,7202994u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7202998u);r4=p;}
r1=(532u+r4);
ST(u8,1,(1732u+r4),52u,7203006u);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,7203019u,7203014u);r4=p;pc=t;goto out;}
L6de8cb:steps+=6;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7203019u);r4=p;}
ST(u8,1,(1732u+r4),53u,7203020u);
r1=LD(u32,4,(48u+r4),7203028u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7203032u);r4=p;}
r2=(1108u+r4);
{u32 t=7193424u,p=r4-4;ST(u32,4,p,7203045u,7203040u);r4=p;pc=t;goto out;}
L6de8e5:steps+=2;
r1=(528u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,7203057u,7203052u);r4=p;pc=t;goto out;}
L6de8f1:steps+=3;
r1=(584u+r4);
ST(u8,1,(1728u+r4),51u,7203064u);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,7203077u,7203072u);r4=p;pc=t;goto out;}
L6de905:steps+=6;
r0=LD(u32,4,(120u+r3),7203077u);
{u32 x=LD(u32,4,(8u+r0),7203080u),y=(4294967280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,7203080u);}
r6=LD(u32,4,(120u+r3),7203084u);
r0=r7;
r1=(1276u+r4);
{u32 t=7280144u,p=r4-4;ST(u32,4,p,7203101u,7203096u);r4=p;pc=t;goto out;}
L6de91d:steps+=3;
r6=r0;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7202978u;goto out_flags;}goto L6de8a2;}
L6de927:steps+=5;
r7=LD(u32,4,(120u+r3),7203111u);
r6=1u;
r1=r6;
r0=(1276u+r4);
{u32 t=7279968u,p=r4-4;ST(u32,4,p,7203133u,7203128u);r4=p;pc=t;goto out;}
L6de93d:steps+=3;
r7=r0;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6de9d5;
L6de947:steps+=1;
goto L6de950;
L6de950:steps+=4;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7203152u);r4=p;}
r1=(756u+r4);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 t=4201152u,p=r4-4;ST(u32,4,p,7203168u,7203163u);r4=p;pc=t;goto out;}
L6de960:steps+=5;
ST(u32,4,(44u+r4),r0,7203168u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7203172u);r4=p;}
r1=(644u+r4);
ST(u8,1,(1732u+r4),54u,7203180u);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,7203193u,7203188u);r4=p;pc=t;goto out;}
L6de979:steps+=6;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7203193u);r4=p;}
ST(u8,1,(1732u+r4),55u,7203194u);
r1=LD(u32,4,(48u+r4),7203202u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7203206u);r4=p;}
r2=(1108u+r4);
{u32 t=7193424u,p=r4-4;ST(u32,4,p,7203219u,7203214u);r4=p;pc=t;goto out;}
L6de993:steps+=2;
r1=(640u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,7203231u,7203226u);r4=p;pc=t;goto out;}
L6de99f:steps+=3;
r1=(752u+r4);
ST(u8,1,(1728u+r4),51u,7203238u);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,7203251u,7203246u);r4=p;pc=t;goto out;}
L6de9b3:steps+=6;
r0=LD(u32,4,(120u+r3),7203251u);
{u32 x=LD(u32,4,(8u+r0),7203254u),y=(4294967280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,7203254u);}
r7=LD(u32,4,(120u+r3),7203258u);
r1=r6;
r0=(1276u+r4);
{u32 t=7279968u,p=r4-4;ST(u32,4,p,7203275u,7203270u);r4=p;pc=t;goto out;}
L6de9cb:steps+=3;
r7=r0;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7203152u;goto out_flags;}goto L6de950;}
L6de9d5:steps+=3;
{u32 x=8037897u,p=r4-4;ST(u32,4,p,x,7203285u);r4=p;}
r1=(348u+r4);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,7203302u,7203297u);r4=p;pc=t;goto out;}
L6de9e6:steps+=4;
r7=(344u+r4);
r3=(1100u+r4);
ST(u8,1,(1728u+r4),56u,7203316u);
{u32 t=7277344u,p=r4-4;ST(u32,4,p,7203329u,7203324u);r4=p;pc=t;goto out;}
L6dea01:steps+=3;
r1=r7;
ST(u8,1,(1728u+r4),51u,7203331u);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,7203344u,7203339u);r4=p;pc=t;goto out;}
L6dea10:steps+=9;
r2=LD(u32,4,(36u+r4),7203344u);
r0=LD(u32,4,(32u+r4),7203348u);
{u32 x=2u,p=r4-4;ST(u32,4,p,x,7203352u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7203354u);r4=p;}
r1=r3;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7203358u);r4=p;}
r1=LD(u32,4,(4u+r0),7203359u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7203362u);r4=p;}
{u32 t=7311344u,p=r4-4;ST(u32,4,p,7203368u,7203363u);r4=p;pc=t;goto out;}
L6dea28:steps+=2;
r1=r3;
{u32 t=7276640u,p=r4-4;ST(u32,4,p,7203375u,7203370u);r4=p;pc=t;goto out;}
L6dea2f:steps+=1;
goto L6deeb5;
L6dea34:steps+=3;
r7=(1100u+r4);
r1=r6;
{u32 t=7278672u,p=r4-4;ST(u32,4,p,7203394u,7203389u);r4=p;pc=t;goto out;}
L6dea42:steps+=7;
ST(u32,4,(1728u+r4),57u,7203394u);
r2=LD(u32,4,(0u+r3),7203405u);
r0=LD(u32,4,(68u+r2),7203407u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7203410u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7203412u);r4=p;}
r1=r3;
{u32 t=r0,p=r4-4;ST(u32,4,p,7203418u,7203416u);r4=p;pc=t;goto out;}
L6dea5a:steps+=2;
{u32 x=LD(u32,4,(1120u+r4),7203418u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf)){if(steps>=X->end){pc=7200310u;goto out_flags;}goto L6dde36;}
L6dea68:steps+=3;
r6=8048612u;
r1=r7;
{u32 t=4350848u,p=r4-4;ST(u32,4,p,7203444u,7203439u);r4=p;pc=t;goto out;}
L6dea74:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6dea84;
L6dea78:steps+=3;
{u32 x=8037897u,p=r4-4;ST(u32,4,p,x,7203448u);r4=p;}
r1=r7;
{u32 t=4214160u,p=r4-4;ST(u32,4,p,7203460u,7203455u);r4=p;pc=t;goto out;}
L6dea84:steps+=4;
r1=(1100u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7203467u);r4=p;}
r1=(812u+r4);
{u32 t=4201104u,p=r4-4;ST(u32,4,p,7203480u,7203475u);r4=p;pc=t;goto out;}
L6dea98:steps+=6;
ST(u8,1,(1728u+r4),58u,7203480u);
r2=LD(u32,4,(0u+r3),7203488u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7203490u);r4=p;}
r0=LD(u32,4,(56u+r2),7203491u);
r1=r3;
{u32 t=r0,p=r4-4;ST(u32,4,p,7203498u,7203496u);r4=p;pc=t;goto out;}
L6deaaa:steps+=2;
r1=(808u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,7203510u,7203505u);r4=p;pc=t;goto out;}
L6deab6:steps+=2;
r1=(1100u+r4);
goto L6deeb0;
L6deac2:steps+=6;
r2=LD(u32,4,(0u+r3),7203522u);
r0=LD(u32,4,(72u+r2),7203524u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7203527u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7203529u);r4=p;}
r1=r3;
{u32 t=r0,p=r4-4;ST(u32,4,p,7203535u,7203533u);r4=p;pc=t;goto out;}
L6deacf:steps+=1;
goto L6deeb5;
L6dead4:steps+=6;
r2=LD(u32,4,(0u+r3),7203540u);
r0=LD(u32,4,(76u+r2),7203542u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7203545u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7203547u);r4=p;}
r1=r3;
{u32 t=r0,p=r4-4;ST(u32,4,p,7203553u,7203551u);r4=p;pc=t;goto out;}
L6deae1:steps+=1;
goto L6deeb5;
L6deae6:steps+=6;
r2=LD(u32,4,(0u+r3),7203558u);
r0=LD(u32,4,(80u+r2),7203560u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7203563u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7203565u);r4=p;}
r1=r3;
{u32 t=r0,p=r4-4;ST(u32,4,p,7203571u,7203569u);r4=p;pc=t;goto out;}
L6deaf3:steps+=1;
goto L6deeb5;
L6deaf8:steps+=12;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(1100u+r4),8160884u,7203578u);
ST(u32,4,(1108u+r4),r0,7203589u);
ST(u32,4,(1112u+r4),r0,7203596u);
ST(u32,4,(1116u+r4),r0,7203603u);
ST(u32,4,(1120u+r4),r0,7203610u);
ST(u32,4,(1124u+r4),r0,7203617u);
ST(u32,4,(1128u+r4),r0,7203624u);
r6=(240u+r3);
r1=r6;
ST(u32,4,(1728u+r4),59u,7203639u);
{u32 t=4214416u,p=r4-4;ST(u32,4,p,7203655u,7203650u);r4=p;pc=t;goto out;}
L6deb47:steps+=2;
r7=(1100u+r4);
{u32 t=7277296u,p=r4-4;ST(u32,4,p,7203667u,7203662u);r4=p;pc=t;goto out;}
L6deb53:steps+=2;
r1=r6;
{u32 t=4214416u,p=r4-4;ST(u32,4,p,7203674u,7203669u);r4=p;pc=t;goto out;}
L6deb5a:steps+=3;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(52u+r4),r0,7203677u);
if(sf)goto L6deb89;
L6deb63:steps+=1;
goto L6deb69;
L6deb65:steps+=1;
r0=LD(u32,4,(52u+r4),7203685u);
L6deb69:steps+=2;
r7=r0;
{u32 t=4214464u,p=r4-4;ST(u32,4,p,7203696u,7203691u);r4=p;pc=t;goto out;}
L6deb70:steps+=3;
r7=r0;
r3=(1100u+r4);
{u32 t=7277344u,p=r4-4;ST(u32,4,p,7203710u,7203705u);r4=p;pc=t;goto out;}
L6deb7e:steps+=2;
{u32 x=LD(u32,4,(52u+r4),7203710u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(52u+r4),z,7203710u);}
if(!sf){if(steps>=X->end){pc=7203685u;goto out_flags;}goto L6deb65;}
L6deb85:steps+=1;
r3=LD(u32,4,(32u+r4),7203717u);
L6deb89:steps+=8;
r2=LD(u32,4,(36u+r4),7203721u);
{u32 x=2u,p=r4-4;ST(u32,4,p,x,7203725u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7203727u);r4=p;}
r1=(1108u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7203736u);r4=p;}
r1=LD(u32,4,(4u+r3),7203737u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7203740u);r4=p;}
{u32 t=7311344u,p=r4-4;ST(u32,4,p,7203746u,7203741u);r4=p;pc=t;goto out;}
L6deba2:steps+=2;
r1=(1100u+r4);
{u32 t=7276640u,p=r4-4;ST(u32,4,p,7203758u,7203753u);r4=p;pc=t;goto out;}
L6debae:steps+=1;
goto L6deeb5;
L6debb3:steps+=1;
{u32 t=7278096u,p=r4-4;ST(u32,4,p,7203768u,7203763u);r4=p;pc=t;goto out;}
L6debb8:steps+=5;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r7=(1132u+r4);
r1=r6;
ST(u8,1,(75u+r4),!zf,7203779u);
{u32 t=7278672u,p=r4-4;ST(u32,4,p,7203789u,7203784u);r4=p;pc=t;goto out;}
L6debcd:steps+=3;
r0=r6;
ST(u32,4,(1728u+r4),60u,7203791u);
{u32 t=7278608u,p=r4-4;ST(u32,4,p,7203807u,7203802u);r4=p;pc=t;goto out;}
L6debdf:steps+=7;
r6=LD(u32,4,(120u+r3),7203807u);
r7=(1276u+r4);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=r6;
ST(u32,4,(44u+r4),r0,7203821u);
ST(u8,1,(59u+r4),0u,7203825u);
{u32 t=7279824u,p=r4-4;ST(u32,4,p,7203835u,7203830u);r4=p;pc=t;goto out;}
L6debfb:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ded06;
L6dec03:steps+=4;
{u32 x=8042528u,p=r4-4;ST(u32,4,p,x,7203843u);r4=p;}
r0=r7;
r3=r6;
{u32 t=7281056u,p=r4-4;ST(u32,4,p,7203857u,7203852u);r4=p;pc=t;goto out;}
L6dec11:steps+=5;
r0=LD(u32,4,(1292u+r4),7203857u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r0),7203864u)))<<0)&255u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(76u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6dec29;
L6dec21:steps+=2;
{u32 x=((r0>>0)&255u),y=(109u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6ded02;
L6dec29:steps+=9;
r0=LD(u32,4,(1368u+r4),7203881u);
r2=LD(u32,4,(32u+r4),7203888u);
r1=(0u+(r0<<3));
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(120u+r2),7203901u);
r2=LD(u32,4,(40u+r0),7203904u);
{u32 x=LD(u8,1,(8u+r2+(r1<<2)),7203907u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r3=(0u+r2+(r1<<2));
if(!zf)goto L6ded02;
L6dec51:steps+=8;
r0=LD(u32,4,(0u+r3),7203921u);
r1=LD(u32,4,(4294967288u+r0),7203923u);
r7=LD(u32,4,(12u+r1),7203926u);
r1=LD(u32,4,(32u+r7),7203929u);
r2=(1100u+r4);
{u32 x=r1,y=(25u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7203942u);r4=p;}
{u32 t=7127680u,p=r4-4;ST(u32,4,p,7203948u,7203943u);r4=p;pc=t;goto out;}
L6dec6c:steps+=5;
r1=LD(u32,4,(1140u+r4),7203948u);
r0=16u;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(1156u+r4),7203963u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6dec8b;
L6dec84:steps+=1;
r1=(1136u+r4);
L6dec8b:steps+=3;
{u32 x=LD(u32,4,(1124u+r4),7203979u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(1104u+r4),7203986u);
if(!cf)goto L6deca2;
L6dec9b:steps+=1;
r0=(1104u+r4);
L6deca2:steps+=3;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7204002u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7204003u);r4=p;}
{u32 t=7557488u,p=r4-4;ST(u32,4,p,7204009u,7204004u);r4=p;pc=t;goto out;}
L6deca9:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6decf6;
L6decb0:steps+=3;
r2=LD(u32,4,(52u+r7),7204016u);
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6decf6;
L6decb7:steps+=2;
r1=LD(u32,4,(20u+r7),7204023u);
r3=(0u+r3);
L6decc0:steps+=3;
r6=LD(u32,4,(44u+r4),7204032u);
{u32 x=LD(u32,4,(0u+r1),7204036u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6decd4;
L6decc8:steps+=4;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=7204032u;goto out_flags;}goto L6decc0;}
L6decd2:steps+=1;
goto L6decf6;
L6decd4:steps+=2;
{u32 x=LD(u8,1,(75u+r4),7204052u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6decf1;
L6decdb:steps+=6;
r1=LD(u32,4,(32u+r4),7204059u);
ST(u32,4,(168u+r1),r6,7204063u);
r2=LD(u32,4,(12u+r7),7204069u);
r1=LD(u32,4,(20u+r3),7204072u);
r0=(4u+r2+(r0<<2));
ST(u32,4,(0u+r1),r0,7204079u);
L6decf1:steps+=1;
ST(u8,1,(59u+r4),1u,7204081u);
L6decf6:steps+=2;
r1=(1100u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,7204098u,7204093u);r4=p;pc=t;goto out;}
L6ded02:steps+=1;
r3=LD(u32,4,(32u+r4),7204098u);
L6ded06:steps+=15;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(88u+r4),8160884u,7204104u);
ST(u32,4,(96u+r4),r6,7204112u);
ST(u32,4,(100u+r4),r6,7204116u);
ST(u32,4,(104u+r4),r6,7204120u);
ST(u32,4,(108u+r4),r6,7204124u);
ST(u32,4,(112u+r4),r6,7204128u);
ST(u32,4,(116u+r4),r6,7204132u);
{u32 x=LD(u8,1,(59u+r4),7204136u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(88u+r4);
r2=(r2&4294967040u)|((((u32)(!zf))<<0)&255u);
ST(u8,1,(1728u+r4),61u,7204148u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7204156u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7204157u);r4=p;}
{u32 t=7276784u,p=r4-4;ST(u32,4,p,7204163u,7204158u);r4=p;pc=t;goto out;}
L6ded43:steps+=8;
r2=LD(u32,4,(36u+r4),7204163u);
{u32 x=2u,p=r4-4;ST(u32,4,p,x,7204167u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7204169u);r4=p;}
r1=(96u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7204174u);r4=p;}
r1=LD(u32,4,(4u+r3),7204175u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7204178u);r4=p;}
{u32 t=7311344u,p=r4-4;ST(u32,4,p,7204184u,7204179u);r4=p;pc=t;goto out;}
L6ded58:steps+=2;
r1=(88u+r4);
{u32 t=7276640u,p=r4-4;ST(u32,4,p,7204193u,7204188u);r4=p;pc=t;goto out;}
L6ded61:steps+=2;
r1=(1132u+r4);
goto L6deeb0;
L6ded6d:steps+=2;
r0=r6;
{u32 t=7278608u,p=r4-4;ST(u32,4,p,7204212u,7204207u);r4=p;pc=t;goto out;}
L6ded74:steps+=5;
ST(u32,4,(44u+r4),r0,7204212u);
r6=(76u+r3);
r3=(44u+r4);
r0=(76u+r4);
{u32 t=7211840u,p=r4-4;ST(u32,4,p,7204232u,7204227u);r4=p;pc=t;goto out;}
L6ded88:steps+=6;
r0=LD(u32,4,(4u+r6),7204232u);
ST(u32,4,(60u+r4),r6,7204235u);
r6=(60u+r4);
r7=(76u+r4);
ST(u32,4,(64u+r4),r0,7204247u);
{u32 t=7219616u,p=r4-4;ST(u32,4,p,7204256u,7204251u);r4=p;pc=t;goto out;}
L6deda0:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6deeb5;
L6deda8:steps+=2;
r6=r7;
{u32 t=7219536u,p=r4-4;ST(u32,4,p,7204271u,7204266u);r4=p;pc=t;goto out;}
L6dedaf:steps+=13;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(88u+r4),8160884u,7204276u);
ST(u32,4,(96u+r4),r6,7204284u);
ST(u32,4,(100u+r4),r6,7204288u);
ST(u32,4,(104u+r4),r6,7204292u);
ST(u32,4,(108u+r4),r6,7204296u);
ST(u32,4,(112u+r4),r6,7204300u);
ST(u32,4,(116u+r4),r6,7204304u);
ST(u32,4,(1728u+r4),62u,7204308u);
r0=LD(u32,4,(0u+r0),7204319u);
r7=(88u+r4);
{u32 t=7277296u,p=r4-4;ST(u32,4,p,7204330u,7204325u);r4=p;pc=t;goto out;}
L6dedea:steps+=9;
r2=LD(u32,4,(36u+r4),7204330u);
r0=LD(u32,4,(32u+r4),7204334u);
{u32 x=2u,p=r4-4;ST(u32,4,p,x,7204338u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7204340u);r4=p;}
r1=r7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7204343u);r4=p;}
r1=LD(u32,4,(4u+r0),7204344u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7204347u);r4=p;}
{u32 t=7311344u,p=r4-4;ST(u32,4,p,7204353u,7204348u);r4=p;pc=t;goto out;}
L6dee01:steps+=2;
r1=r7;
{u32 t=7276640u,p=r4-4;ST(u32,4,p,7204360u,7204355u);r4=p;pc=t;goto out;}
L6dee08:steps+=1;
goto L6deeb5;
L6dee0d:steps+=2;
r0=r6;
{u32 t=7278608u,p=r4-4;ST(u32,4,p,7204372u,7204367u);r4=p;pc=t;goto out;}
L6dee14:steps+=3;
ST(u32,4,(44u+r4),r0,7204372u);
r0=r6;
{u32 t=7278608u,p=r4-4;ST(u32,4,p,7204383u,7204378u);r4=p;pc=t;goto out;}
L6dee1f:steps+=5;
ST(u32,4,(76u+r4),r0,7204383u);
r6=(76u+r3);
r3=(44u+r4);
r0=(124u+r4);
{u32 t=7211840u,p=r4-4;ST(u32,4,p,7204403u,7204398u);r4=p;pc=t;goto out;}
L6dee33:steps+=6;
r1=LD(u32,4,(4u+r6),7204403u);
ST(u32,4,(60u+r4),r6,7204406u);
r6=(60u+r4);
r7=(124u+r4);
ST(u32,4,(64u+r4),r1,7204418u);
{u32 t=7219616u,p=r4-4;ST(u32,4,p,7204427u,7204422u);r4=p;pc=t;goto out;}
L6dee4b:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6deeb5;
L6dee4f:steps+=2;
r6=r7;
{u32 t=7219536u,p=r4-4;ST(u32,4,p,7204438u,7204433u);r4=p;pc=t;goto out;}
L6dee56:steps+=3;
r2=LD(u32,4,(76u+r4),7204438u);
ST(u32,4,(4u+r0),r2,7204442u);
goto L6deeb5;
L6dee5f:steps+=3;
r7=(1192u+r4);
r1=r6;
{u32 t=7278672u,p=r4-4;ST(u32,4,p,7204461u,7204456u);r4=p;pc=t;goto out;}
L6dee6d:steps+=3;
r3=r7;
ST(u32,4,(1728u+r4),63u,7204463u);
{u32 t=7127584u,p=r4-4;ST(u32,4,p,7204479u,7204474u);r4=p;pc=t;goto out;}
L6dee7f:steps+=3;
{u32 x=LD(u32,4,(1216u+r4),7204479u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(1196u+r4),7204487u);
if(!cf)goto L6dee97;
L6dee90:steps+=1;
r7=(1196u+r4);
L6dee97:steps+=3;
r0=LD(u32,4,(32u+r4),7204503u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7204507u);r4=p;}
{u32 t=7197424u,p=r4-4;ST(u32,4,p,7204513u,7204508u);r4=p;pc=t;goto out;}
L6deea1:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6deea9;
L6deea5:steps+=1;
ST(u8,1,(72u+r0),1u,7204517u);
L6deea9:steps+=1;
r1=(1192u+r4);
L6deeb0:steps+=1;
{u32 t=4201216u,p=r4-4;ST(u32,4,p,7204533u,7204528u);r4=p;pc=t;goto out;}
L6deeb5:steps+=9;
r1=LD(u32,4,(1720u+r4),7204533u);
ST(u32,4,(0u+X->fs),r1,7204540u);
{u32 x=LD(u32,4,r4,7204547u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7204548u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7204549u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7204550u);r4+=4;r3=x;}
r1=LD(u32,4,(1648u+r4),7204551u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,7204565u,7204560u);r4=p;pc=t;goto out;}
L6deed5:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,7204567u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7204568u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6def40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7204672u:goto L6def40;
default:goto out_flags;}
L6def40:steps+=9;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=15u;
ST(u32,4,(28u+r0),r2,7204679u);
ST(u32,4,(24u+r0),r1,7204682u);
ST(u8,1,(8u+r0),((r1>>0)&255u),7204685u);
ST(u32,4,(64u+r0),r2,7204688u);
ST(u32,4,(60u+r0),r1,7204691u);
ST(u8,1,(44u+r0),((r1>>0)&255u),7204694u);
{pc=LD(u32,4,r4,7204697u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6def60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7204704u:goto L6def60;
case 7204710u:goto L6def66;
case 7204719u:goto L6def6f;
case 7204722u:goto L6def72;
case 7204744u:goto L6def88;
case 7204753u:goto L6def91;
case 7204756u:goto L6def94;
case 7204784u:goto L6defb0;
case 7204795u:goto L6defbb;
default:goto out_flags;}
L6def60:steps+=2;
{u32 x=LD(u32,4,(64u+r6),7204704u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6def72;
L6def66:steps+=3;
r0=LD(u32,4,(44u+r6),7204710u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7204713u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7204719u,7204714u);r4=p;pc=t;goto out;}
L6def6f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6def72:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7204722u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(64u+r6),15u,7204725u);
ST(u32,4,(60u+r6),r3,7204732u);
ST(u8,1,(44u+r6),((r3>>0)&255u),7204735u);
{u32 x=LD(u32,4,(28u+r6),7204738u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6def94;
L6def88:steps+=3;
r1=LD(u32,4,(8u+r6),7204744u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7204747u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7204753u,7204748u);r4=p;pc=t;goto out;}
L6def91:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6def94:steps+=5;
ST(u32,4,(24u+r6),r3,7204756u);
ST(u32,4,(28u+r6),15u,7204759u);
ST(u8,1,(8u+r6),((r3>>0)&255u),7204766u);
{u32 x=LD(u32,4,r4,7204769u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7204770u);r4+=4;goto out;}
L6defb0:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7204784u);r4=p;}
r6=r0;
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 t=7204704u,p=r4-4;ST(u32,4,p,7204795u,7204790u);r4=p;pc=t;goto out;}
L6defbb:steps+=2;
{u32 x=LD(u32,4,r4,7204795u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7204796u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6defc0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7204800u:goto L6defc0;
case 7204831u:goto L6defdf;
case 7204840u:goto L6defe8;
default:goto out_flags;}
L6defc0:steps+=15;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7204800u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7204809u);r4=p;}
r7=r0;
r0=LD(u32,4,(4u+r7),7204812u);
r1=LD(u32,4,(0u+r0),7204815u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7204817u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7204818u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7204819u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7204820u);r4=p;}
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7204825u);r4=p;}
{u32 t=7246480u,p=r4-4;ST(u32,4,p,7204831u,7204826u);r4=p;pc=t;goto out;}
L6defdf:steps+=3;
r1=LD(u32,4,(4u+r7),7204831u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7204834u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7204840u,7204835u);r4=p;pc=t;goto out;}
L6defe8:steps+=8;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4u+r7),r0,7204845u);
ST(u32,4,(8u+r7),r0,7204848u);
{u32 x=LD(u32,4,r4,7204851u);r4+=4;r7=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7204854u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7204855u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6df000(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7204864u:goto L6df000;
case 7204870u:goto L6df006;
case 7204879u:goto L6df00f;
case 7204882u:goto L6df012;
default:goto out_flags;}
L6df000:steps+=2;
{u32 x=LD(u32,4,(24u+r6),7204864u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6df012;
L6df006:steps+=3;
r0=LD(u32,4,(4u+r6),7204870u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7204873u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7204879u,7204874u);r4=p;pc=t;goto out;}
L6df00f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6df012:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(24u+r6),15u,7204884u);
ST(u32,4,(20u+r6),r0,7204891u);
ST(u8,1,(4u+r6),((r0>>0)&255u),7204894u);
{pc=LD(u32,4,r4,7204897u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6df030(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7204912u:goto L6df030;
case 7204918u:goto L6df036;
case 7204927u:goto L6df03f;
case 7204930u:goto L6df042;
case 7204952u:goto L6df058;
case 7204961u:goto L6df061;
case 7204964u:goto L6df064;
default:goto out_flags;}
L6df030:steps+=2;
{u32 x=LD(u32,4,(56u+r6),7204912u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6df042;
L6df036:steps+=3;
r0=LD(u32,4,(36u+r6),7204918u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7204921u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7204927u,7204922u);r4=p;pc=t;goto out;}
L6df03f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6df042:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7204930u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(56u+r6),15u,7204933u);
ST(u32,4,(52u+r6),r3,7204940u);
ST(u8,1,(36u+r6),((r3>>0)&255u),7204943u);
{u32 x=LD(u32,4,(24u+r6),7204946u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6df064;
L6df058:steps+=3;
r1=LD(u32,4,(4u+r6),7204952u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7204955u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7204961u,7204956u);r4=p;pc=t;goto out;}
L6df061:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6df064:steps+=5;
ST(u32,4,(20u+r6),r3,7204964u);
ST(u32,4,(24u+r6),15u,7204967u);
ST(u8,1,(4u+r6),((r3>>0)&255u),7204974u);
{u32 x=LD(u32,4,r4,7204977u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7204978u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6df090(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7205008u:goto L6df090;
case 7205079u:goto L6df0d7;
case 7205098u:goto L6df0ea;
case 7205116u:goto L6df0fc;
case 7205130u:goto L6df10a;
case 7205140u:goto L6df114;
case 7205143u:goto L6df117;
case 7205165u:goto L6df12d;
case 7205175u:goto L6df137;
case 7205178u:goto L6df13a;
default:goto out_flags;}
L6df090:steps+=23;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7205008u);r4=p;}
{u32 x=7840400u,p=r4-4;ST(u32,4,p,x,7205010u);r4=p;}
r0=LD(u32,4,(0u+X->fs),7205015u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7205021u);r4=p;}
{u32 x=r4,y=(56u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7205025u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7205026u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7205027u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7205028u);r4=p;}
r0=LD(u32,4,(8474856u),7205029u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7205036u);r4=p;}
r0=(76u+r4);
ST(u32,4,(0u+X->fs),r0,7205041u);
r5=LD(u32,4,(96u+r4),7205047u);
r0=LD(u32,4,(92u+r4),7205051u);
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7205060u);r4=p;}
r7=8160524u;
r6=(52u+r4);
ST(u32,4,(100u+r4),r3,7205070u);
{u32 t=4408608u,p=r4-4;ST(u32,4,p,7205079u,7205074u);r4=p;pc=t;goto out;}
L6df0d7:steps+=6;
r1=LD(u32,4,(104u+r4),7205079u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7205083u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7205084u);r4=p;}
r6=(32u+r4);
ST(u32,4,(96u+r4),r3,7205089u);
{u32 t=4202864u,p=r4-4;ST(u32,4,p,7205098u,7205093u);r4=p;pc=t;goto out;}
L6df0ea:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7205098u);r4=p;}
r7=8160516u;
r6=r5;
ST(u8,1,(100u+r4),1u,7205106u);
{u32 t=4408608u,p=r4-4;ST(u32,4,p,7205116u,7205111u);r4=p;pc=t;goto out;}
L6df0fc:steps+=4;
r6=16u;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(44u+r4),7205124u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6df117;
L6df10a:steps+=3;
r2=LD(u32,4,(24u+r4),7205130u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7205134u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7205140u,7205135u);r4=p;pc=t;goto out;}
L6df114:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6df117:steps+=5;
{u32 x=LD(u32,4,(72u+r4),7205143u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,7205147u);
ST(u32,4,(40u+r4),r3,7205155u);
ST(u8,1,(24u+r4),((r3>>0)&255u),7205159u);
if(cf)goto L6df13a;
L6df12d:steps+=3;
r0=LD(u32,4,(52u+r4),7205165u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7205169u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7205175u,7205170u);r4=p;pc=t;goto out;}
L6df137:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6df13a:steps+=10;
r0=r5;
r1=LD(u32,4,(76u+r4),7205180u);
ST(u32,4,(0u+X->fs),r1,7205184u);
{u32 x=LD(u32,4,r4,7205191u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7205192u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7205193u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7205194u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7205195u);r4+=4;r3=x;}
{u32 x=r4,y=(68u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7205199u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6df160(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7205216u:goto L6df160;
case 7205279u:goto L6df19f;
case 7205314u:goto L6df1c2;
case 7205338u:goto L6df1da;
case 7205354u:goto L6df1ea;
case 7205371u:goto L6df1fb;
case 7205382u:goto L6df206;
case 7205392u:goto L6df210;
case 7205395u:goto L6df213;
case 7205401u:goto L6df219;
case 7205411u:goto L6df223;
case 7205414u:goto L6df226;
case 7205440u:goto L6df240;
default:goto out_flags;}
L6df160:steps+=21;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7205216u);r4=p;}
{u32 x=7854096u,p=r4-4;ST(u32,4,p,x,7205218u);r4=p;}
r0=LD(u32,4,(0u+X->fs),7205223u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7205229u);r4=p;}
{u32 x=r4,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),7205233u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(56u+r4),r0,7205240u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7205244u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7205245u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7205246u);r4=p;}
r0=LD(u32,4,(8474856u),7205247u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7205254u);r4=p;}
r0=(76u+r4);
ST(u32,4,(0u+X->fs),r0,7205259u);
r5=LD(u32,4,(92u+r4),7205265u);
r7=r1;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7205271u);r4=p;}
r6=r7;
{u32 t=7205456u,p=r4-4;ST(u32,4,p,7205279u,7205274u);r4=p;pc=t;goto out;}
L6df19f:steps+=8;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7205279u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7205281u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7205283u);r4=p;}
r1=(56u+r4);
ST(u32,4,(80u+r4),15u,7205288u);
ST(u32,4,(76u+r4),0u,7205296u);
ST(u8,1,(60u+r4),0u,7205304u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,7205314u,7205309u);r4=p;pc=t;goto out;}
L6df1c2:steps+=5;
r0=(44u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7205318u);r4=p;}
r6=(240u+r7);
ST(u32,4,(88u+r4),0u,7205325u);
{u32 t=4214528u,p=r4-4;ST(u32,4,p,7205338u,7205333u);r4=p;pc=t;goto out;}
L6df1da:steps+=6;
r1=(44u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7205342u);r4=p;}
r2=(20u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7205347u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7205348u);r4=p;}
{u32 t=7205008u,p=r4-4;ST(u32,4,p,7205354u,7205349u);r4=p;pc=t;goto out;}
L6df1ea:steps+=7;
ST(u8,1,(84u+r4),1u,7205354u);
r2=LD(u32,4,(0u+r7),7205359u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7205361u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7205363u);r4=p;}
r0=LD(u32,4,(36u+r2),7205364u);
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,7205371u,7205369u);r4=p;pc=t;goto out;}
L6df1fb:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(40u+r4),7205376u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6df213;
L6df206:steps+=3;
r1=LD(u32,4,(20u+r4),7205382u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7205386u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7205392u,7205387u);r4=p;pc=t;goto out;}
L6df210:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6df213:steps+=2;
{u32 x=LD(u32,4,(68u+r4),7205395u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6df226;
L6df219:steps+=3;
r2=LD(u32,4,(48u+r4),7205401u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7205405u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7205411u,7205406u);r4=p;pc=t;goto out;}
L6df223:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6df226:steps+=9;
r1=LD(u32,4,(76u+r4),7205414u);
ST(u32,4,(0u+X->fs),r1,7205418u);
{u32 x=LD(u32,4,r4,7205425u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7205426u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7205427u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7205428u);r4+=4;r5=x;}
r1=LD(u32,4,(56u+r4),7205429u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,7205440u,7205435u);r4=p;pc=t;goto out;}
L6df240:steps+=2;
{u32 x=r4,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7205443u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6df250(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7205456u:goto L6df250;
case 7205541u:goto L6df2a5;
case 7205552u:goto L6df2b0;
case 7205562u:goto L6df2ba;
case 7205566u:goto L6df2be;
case 7205593u:goto L6df2d9;
case 7205601u:goto L6df2e1;
case 7205611u:goto L6df2eb;
case 7205642u:goto L6df30a;
case 7205647u:goto L6df30f;
case 7205666u:goto L6df322;
case 7205670u:goto L6df326;
case 7205686u:goto L6df336;
case 7205690u:goto L6df33a;
case 7205701u:goto L6df345;
case 7205711u:goto L6df34f;
case 7205715u:goto L6df353;
case 7205742u:goto L6df36e;
case 7205753u:goto L6df379;
case 7205766u:goto L6df386;
case 7205776u:goto L6df390;
case 7205807u:goto L6df3af;
case 7205812u:goto L6df3b4;
case 7205855u:goto L6df3df;
case 7205874u:goto L6df3f2;
case 7205886u:goto L6df3fe;
case 7205896u:goto L6df408;
case 7205899u:goto L6df40b;
case 7205913u:goto L6df419;
case 7205920u:goto L6df420;
case 7205930u:goto L6df42a;
case 7205933u:goto L6df42d;
case 7205937u:goto L6df431;
case 7205944u:goto L6df438;
case 7205954u:goto L6df442;
case 7205957u:goto L6df445;
case 7205959u:goto L6df447;
case 7205985u:goto L6df461;
default:goto out_flags;}
L6df250:steps+=26;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7205456u);r4=p;}
{u32 x=7792112u,p=r4-4;ST(u32,4,p,x,7205458u);r4=p;}
r0=LD(u32,4,(0u+X->fs),7205463u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7205469u);r4=p;}
{u32 x=r4,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),7205473u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(56u+r4),r0,7205480u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7205484u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7205485u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7205486u);r4=p;}
r0=LD(u32,4,(8474856u),7205487u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7205494u);r4=p;}
r0=(76u+r4);
ST(u32,4,(0u+X->fs),r0,7205499u);
r0=LD(u32,4,(92u+r4),7205505u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7205509u);r4=p;}
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7205513u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7205514u);r4=p;}
r1=(56u+r4);
ST(u32,4,(80u+r4),15u,7205519u);
ST(u32,4,(76u+r4),r5,7205527u);
ST(u8,1,(60u+r4),0u,7205531u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,7205541u,7205536u);r4=p;pc=t;goto out;}
L6df2a5:steps+=4;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(84u+r4),r5,7205543u);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r1=(0u+r1);
L6df2b0:steps+=3;
r0=LD(u32,4,(244u+r6),7205552u);
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6df2be;
L6df2ba:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L6df2d9;
L6df2be:steps+=9;
r1=LD(u32,4,(248u+r6),7205566u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=7205579u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7205579u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6df2d9:steps+=2;
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L6df431;
L6df2e1:steps+=3;
r0=LD(u32,4,(244u+r6),7205601u);
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6df30a;
L6df2eb:steps+=11;
r1=LD(u32,4,(248u+r6),7205611u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=7205624u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7205624u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6df30f;
L6df30a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7205647u,7205642u);r4=p;pc=t;goto out;}
L6df30f:steps+=5;
r1=LD(u32,4,(244u+r6),7205647u);
r0=LD(u32,4,(48u+r4),7205653u);
{u32 x=r1,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(68u+r4),7205659u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6df326;
L6df322:steps+=1;
r0=(48u+r4);
L6df326:steps+=7;
r2=LD(u32,4,(64u+r4),7205670u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7205674u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7205675u);r4=p;}
r0=LD(u32,4,(20u+r1),7205676u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7205679u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7205680u);r4=p;}
{u32 t=4216400u,p=r4-4;ST(u32,4,p,7205686u,7205681u);r4=p;pc=t;goto out;}
L6df336:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6df345;
L6df33a:steps+=3;
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{if(steps>=X->end){pc=7205552u;goto out_flags;}goto L6df2b0;}
L6df345:steps+=3;
r0=LD(u32,4,(244u+r6),7205701u);
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6df353;
L6df34f:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L6df36e;
L6df353:steps+=9;
r1=LD(u32,4,(248u+r6),7205715u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=7205728u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7205728u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6df36e:steps+=3;
r7=(4294967295u+r0);
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L6df419;
L6df379:steps+=4;
r5=(0u+(r7<<3));
{u32 x=r5,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
L6df386:steps+=3;
r0=LD(u32,4,(244u+r6),7205766u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6df3af;
L6df390:steps+=11;
r1=LD(u32,4,(248u+r6),7205776u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=7205789u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7205789u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6df3b4;
L6df3af:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7205812u,7205807u);r4=p;pc=t;goto out;}
L6df3b4:steps+=10;
r0=LD(u32,4,(244u+r6),7205812u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7205818u);r4=p;}
{u32 x=r0,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7205822u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7205824u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,7205829u);
ST(u32,4,(48u+r4),0u,7205837u);
ST(u8,1,(32u+r4),0u,7205845u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,7205855u,7205850u);r4=p;pc=t;goto out;}
L6df3df:steps+=7;
ST(u8,1,(84u+r4),1u,7205855u);
r2=LD(u32,4,(0u+r6),7205860u);
r2=LD(u32,4,(92u+r2),7205862u);
r0=(16u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7205869u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,7205874u,7205872u);r4=p;pc=t;goto out;}
L6df3f2:steps+=3;
ST(u8,1,(84u+r4),0u,7205874u);
{u32 x=LD(u32,4,(40u+r4),7205879u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6df40b;
L6df3fe:steps+=3;
r0=LD(u32,4,(20u+r4),7205886u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7205890u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7205896u,7205891u);r4=p;pc=t;goto out;}
L6df408:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6df40b:steps+=4;
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r5,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of)){if(steps>=X->end){pc=7205766u;goto out_flags;}goto L6df386;}
L6df419:steps+=2;
{u32 x=LD(u32,4,(68u+r4),7205913u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6df42d;
L6df420:steps+=3;
r1=LD(u32,4,(48u+r4),7205920u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7205924u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7205930u,7205925u);r4=p;pc=t;goto out;}
L6df42a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6df42d:steps+=2;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
goto L6df447;
L6df431:steps+=2;
{u32 x=LD(u32,4,(68u+r4),7205937u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6df445;
L6df438:steps+=3;
r2=LD(u32,4,(48u+r4),7205944u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7205948u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7205954u,7205949u);r4=p;pc=t;goto out;}
L6df442:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6df445:steps+=1;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
L6df447:steps+=9;
r1=LD(u32,4,(76u+r4),7205959u);
ST(u32,4,(0u+X->fs),r1,7205963u);
{u32 x=LD(u32,4,r4,7205970u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7205971u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7205972u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7205973u);r4+=4;r3=x;}
r1=LD(u32,4,(56u+r4),7205974u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,7205985u,7205980u);r4=p;pc=t;goto out;}
L6df461:steps+=2;
{u32 x=r4,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7205988u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6df470(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7206000u:goto L6df470;
case 7206091u:goto L6df4cb;
case 7206108u:goto L6df4dc;
case 7206138u:goto L6df4fa;
case 7206166u:goto L6df516;
case 7206199u:goto L6df537;
case 7206224u:goto L6df550;
case 7206235u:goto L6df55b;
case 7206245u:goto L6df565;
case 7206248u:goto L6df568;
case 7206266u:goto L6df57a;
case 7206270u:goto L6df57e;
case 7206276u:goto L6df584;
case 7206279u:goto L6df587;
case 7206289u:goto L6df591;
case 7206299u:goto L6df59b;
case 7206306u:goto L6df5a2;
case 7206321u:goto L6df5b1;
case 7206325u:goto L6df5b5;
case 7206343u:goto L6df5c7;
case 7206347u:goto L6df5cb;
case 7206361u:goto L6df5d9;
case 7206385u:goto L6df5f1;
case 7206409u:goto L6df609;
case 7206420u:goto L6df614;
case 7206430u:goto L6df61e;
case 7206433u:goto L6df621;
case 7206459u:goto L6df63b;
case 7206468u:goto L6df644;
case 7206484u:goto L6df654;
case 7206489u:goto L6df659;
case 7206494u:goto L6df65e;
case 7206497u:goto L6df661;
case 7206504u:goto L6df668;
case 7206510u:goto L6df66e;
case 7206520u:goto L6df678;
case 7206523u:goto L6df67b;
case 7206538u:goto L6df68a;
case 7206543u:goto L6df68f;
case 7206549u:goto L6df695;
case 7206554u:goto L6df69a;
case 7206559u:goto L6df69f;
case 7206562u:goto L6df6a2;
case 7206589u:goto L6df6bd;
default:goto out_flags;}
L6df470:steps+=29;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7206000u);r4=p;}
{u32 x=7854040u,p=r4-4;ST(u32,4,p,x,7206002u);r4=p;}
r0=LD(u32,4,(0u+X->fs),7206007u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7206013u);r4=p;}
{u32 x=r4,y=(92u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),7206017u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(88u+r4),r0,7206024u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7206028u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7206029u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7206030u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7206031u);r4=p;}
r0=LD(u32,4,(8474856u),7206032u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7206039u);r4=p;}
r0=(112u+r4);
ST(u32,4,(0u+X->fs),r0,7206044u);
r0=LD(u32,4,(128u+r4),7206050u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7206059u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7206061u);r4=p;}
r5=r1;
r7=15u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7206069u);r4=p;}
r1=(92u+r4);
ST(u32,4,(116u+r4),r7,7206074u);
ST(u32,4,(112u+r4),r3,7206078u);
ST(u8,1,(96u+r4),((r3>>0)&255u),7206082u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,7206091u,7206086u);r4=p;pc=t;goto out;}
L6df4cb:steps+=5;
r6=(240u+r5);
ST(u32,4,(120u+r4),r3,7206097u);
r0=LD(u32,4,(4u+r6),7206101u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6df4fa;
L6df4dc:steps+=10;
r1=LD(u32,4,(8u+r6),7206108u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=7206118u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7206118u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf)goto L6df59b;
L6df4fa:steps+=7;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,7206138u);r4=p;}
{u32 x=8160528u,p=r4-4;ST(u32,4,p,x,7206140u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),r7,7206149u);
ST(u32,4,(48u+r4),r3,7206153u);
ST(u8,1,(32u+r4),((r3>>0)&255u),7206157u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,7206166u,7206161u);r4=p;pc=t;goto out;}
L6df516:steps+=8;
ST(u8,1,(120u+r4),1u,7206166u);
{u32 x=19u,p=r4-4;ST(u32,4,p,x,7206171u);r4=p;}
{u32 x=8160556u,p=r4-4;ST(u32,4,p,x,7206173u);r4=p;}
r1=(56u+r4);
ST(u32,4,(80u+r4),r7,7206182u);
ST(u32,4,(76u+r4),r3,7206186u);
ST(u8,1,(60u+r4),((r3>>0)&255u),7206190u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,7206199u,7206194u);r4=p;pc=t;goto out;}
L6df537:steps+=9;
r0=(20u+r4);
ST(u8,1,(120u+r4),2u,7206203u);
r2=LD(u32,4,(0u+r5),7206208u);
r2=LD(u32,4,(8u+r2),7206211u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7206214u);r4=p;}
r1=(52u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7206219u);r4=p;}
r1=r5;
{u32 t=r2,p=r4-4;ST(u32,4,p,7206224u,7206222u);r4=p;pc=t;goto out;}
L6df550:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(72u+r4),7206229u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6df568;
L6df55b:steps+=3;
r0=LD(u32,4,(52u+r4),7206235u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7206239u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7206245u,7206240u);r4=p;pc=t;goto out;}
L6df565:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6df568:steps+=5;
{u32 x=LD(u32,4,(44u+r4),7206248u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(72u+r4),r7,7206252u);
ST(u32,4,(68u+r4),r3,7206256u);
ST(u8,1,(52u+r4),((r3>>0)&255u),7206260u);
if(cf)goto L6df587;
L6df57a:steps+=1;
r1=LD(u32,4,(24u+r4),7206266u);
L6df57e:steps+=2;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7206270u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7206276u,7206271u);r4=p;pc=t;goto out;}
L6df584:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6df587:steps+=2;
{u32 x=LD(u32,4,(104u+r4),7206279u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6df6a2;
L6df591:steps+=3;
r2=LD(u32,4,(84u+r4),7206289u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7206293u);r4=p;}
goto L6df69a;
L6df59b:steps+=2;
r0=r6;
{u32 t=7212288u,p=r4-4;ST(u32,4,p,7206306u,7206301u);r4=p;pc=t;goto out;}
L6df5a2:steps+=4;
r1=LD(u32,4,(84u+r4),7206306u);
r7=16u;
{u32 x=LD(u32,4,(104u+r4),7206315u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6df5b5;
L6df5b1:steps+=1;
r1=(84u+r4);
L6df5b5:steps+=8;
r2=LD(u32,4,(100u+r4),7206325u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7206329u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7206330u);r4=p;}
r1=LD(u32,4,(20u+r0),7206331u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7206334u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7206335u);r4=p;}
r1=r0;
{u32 t=4216400u,p=r4-4;ST(u32,4,p,7206343u,7206338u);r4=p;pc=t;goto out;}
L6df5c7:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6df644;
L6df5cb:steps+=3;
{u32 x=8160556u,p=r4-4;ST(u32,4,p,x,7206347u);r4=p;}
r1=(52u+r4);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,7206361u,7206356u);r4=p;pc=t;goto out;}
L6df5d9:steps+=6;
r2=(80u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7206365u);r4=p;}
r7=8160576u;
r6=(24u+r4);
ST(u8,1,(124u+r4),3u,7206375u);
{u32 t=4547104u,p=r4-4;ST(u32,4,p,7206385u,7206380u);r4=p;pc=t;goto out;}
L6df5f1:steps+=9;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(120u+r4),4u,7206388u);
r2=LD(u32,4,(0u+r5),7206393u);
r2=LD(u32,4,(8u+r2),7206396u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7206399u);r4=p;}
r0=(52u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7206404u);r4=p;}
r1=r5;
{u32 t=r2,p=r4-4;ST(u32,4,p,7206409u,7206407u);r4=p;pc=t;goto out;}
L6df609:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),7206414u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6df621;
L6df614:steps+=3;
r0=LD(u32,4,(24u+r4),7206420u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7206424u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7206430u,7206425u);r4=p;pc=t;goto out;}
L6df61e:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6df621:steps+=5;
{u32 x=LD(u32,4,(72u+r4),7206433u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,7206437u);
ST(u32,4,(40u+r4),r3,7206445u);
ST(u8,1,(24u+r4),((r3>>0)&255u),7206449u);
if(cf){if(steps>=X->end){pc=7206279u;goto out_flags;}goto L6df587;}
L6df63b:steps+=2;
r1=LD(u32,4,(52u+r4),7206459u);
{if(steps>=X->end){pc=7206270u;goto out_flags;}goto L6df57e;}
L6df644:steps+=6;
r0=(80u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7206472u);r4=p;}
r1=(24u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7206477u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7206478u);r4=p;}
{u32 t=7205008u,p=r4-4;ST(u32,4,p,7206484u,7206479u);r4=p;pc=t;goto out;}
L6df654:steps+=2;
{u32 x=LD(u32,4,(24u+r0),7206484u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6df65e;
L6df659:steps+=2;
r0=LD(u32,4,(4u+r0),7206489u);
goto L6df661;
L6df65e:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6df661:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7206497u);r4=p;}
{u32 t=LD(u32,4,(7962964u),7206498u),p=r4-4;ST(u32,4,p,7206504u,7206498u);r4=p;pc=t;goto out;}
L6df668:steps+=2;
{u32 x=LD(u32,4,(44u+r4),7206504u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6df67b;
L6df66e:steps+=3;
r2=LD(u32,4,(24u+r4),7206510u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7206514u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7206520u,7206515u);r4=p;pc=t;goto out;}
L6df678:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6df67b:steps+=6;
r0=LD(u32,4,(0u+r5),7206523u);
r2=LD(u32,4,(100u+r0),7206526u);
r1=(80u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7206533u);r4=p;}
r1=r5;
{u32 t=r2,p=r4-4;ST(u32,4,p,7206538u,7206536u);r4=p;pc=t;goto out;}
L6df68a:steps+=1;
{u32 t=7212368u,p=r4-4;ST(u32,4,p,7206543u,7206538u);r4=p;pc=t;goto out;}
L6df68f:steps+=2;
{u32 x=LD(u32,4,(104u+r4),7206543u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6df6a2;
L6df695:steps+=2;
r0=LD(u32,4,(84u+r4),7206549u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7206553u);r4=p;}
L6df69a:steps+=1;
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7206559u,7206554u);r4=p;pc=t;goto out;}
L6df69f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6df6a2:steps+=10;
r1=LD(u32,4,(112u+r4),7206562u);
ST(u32,4,(0u+X->fs),r1,7206566u);
{u32 x=LD(u32,4,r4,7206573u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7206574u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7206575u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7206576u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7206577u);r4+=4;r3=x;}
r1=LD(u32,4,(88u+r4),7206578u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,7206589u,7206584u);r4=p;pc=t;goto out;}
L6df6bd:steps+=2;
{u32 x=r4,y=(104u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7206592u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6df6d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7206608u:goto L6df6d0;
case 7206655u:goto L6df6ff;
case 7206673u:goto L6df711;
case 7206682u:goto L6df71a;
case 7206693u:goto L6df725;
case 7206712u:goto L6df738;
case 7206717u:goto L6df73d;
case 7206728u:goto L6df748;
case 7206738u:goto L6df752;
case 7206747u:goto L6df75b;
case 7206754u:goto L6df762;
case 7206756u:goto L6df764;
case 7206774u:goto L6df776;
case 7206778u:goto L6df77a;
case 7206792u:goto L6df788;
case 7206808u:goto L6df798;
case 7206810u:goto L6df79a;
case 7206826u:goto L6df7aa;
case 7206828u:goto L6df7ac;
case 7206844u:goto L6df7bc;
case 7206851u:goto L6df7c3;
case 7206853u:goto L6df7c5;
case 7206871u:goto L6df7d7;
case 7206873u:goto L6df7d9;
case 7206883u:goto L6df7e3;
case 7206907u:goto L6df7fb;
case 7206925u:goto L6df80d;
default:goto out_flags;}
L6df6d0:steps+=13;
{u32 x=r4,y=(260u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),7206614u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(256u+r4),r0,7206621u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7206628u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7206629u);r4=p;}
r5=LD(u32,4,(272u+r4),7206630u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7206637u);r4=p;}
r6=LD(u32,4,(288u+r4),7206638u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7206645u);r4=p;}
{u32 x=4294967275u,p=r4-4;ST(u32,4,p,x,7206646u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7206648u);r4=p;}
{u32 t=LD(u32,4,(7963796u),7206649u),p=r4-4;ST(u32,4,p,7206655u,7206649u);r4=p;pc=t;goto out;}
L6df6ff:steps+=4;
r3=r0;
r0=LD(u32,4,(284u+r4),7206657u);
{u32 x=r0,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L6df7d9;
L6df711:steps+=2;
{u32 x=r0,y=(14u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L6df7c5;
L6df71a:steps+=2;
{u32 x=r0,y=(257u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf)goto L6df7e3;
L6df725:steps+=4;
r1=LD(u32,4,(288u+r4),7206693u);
r0=((r1>>0)&65535u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L6df7bc;
L6df738:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L6df7ac;
L6df73d:steps+=2;
{u32 x=r0,y=(199u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf)goto L6df7e3;
L6df748:steps+=4;
r0=r1;
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L6df764;
L6df752:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf)goto L6df7e3;
L6df75b:steps+=2;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7206747u);r4=p;}
{u32 t=LD(u32,4,(7963444u),7206748u),p=r4-4;ST(u32,4,p,7206754u,7206748u);r4=p;pc=t;goto out;}
L6df762:steps+=1;
goto L6df7e3;
L6df764:steps+=6;
r7=LD(u32,4,(7963812u),7206756u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7206762u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7206764u);r4=p;}
{u32 x=392u,p=r4-4;ST(u32,4,p,x,7206766u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7206771u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,7206774u,7206772u);r4=p;pc=t;goto out;}
L6df776:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L6df79a;
L6df77a:steps+=6;
r1=(16u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7206782u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7206783u);r4=p;}
{u32 x=393u,p=r4-4;ST(u32,4,p,x,7206784u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7206789u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,7206792u,7206790u);r4=p;pc=t;goto out;}
L6df788:steps+=4;
r2=(16u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7206796u);r4=p;}
r1=(260u+r3);
{u32 t=4214160u,p=r4-4;ST(u32,4,p,7206808u,7206803u);r4=p;pc=t;goto out;}
L6df798:steps+=1;
goto L6df7e3;
L6df79a:steps+=3;
{u32 x=8037897u,p=r4-4;ST(u32,4,p,x,7206810u);r4=p;}
r1=(260u+r3);
{u32 t=4214160u,p=r4-4;ST(u32,4,p,7206826u,7206821u);r4=p;pc=t;goto out;}
L6df7aa:steps+=1;
goto L6df7e3;
L6df7ac:steps+=3;
{u32 x=8037897u,p=r4-4;ST(u32,4,p,x,7206828u);r4=p;}
r1=(260u+r3);
{u32 t=4214160u,p=r4-4;ST(u32,4,p,7206844u,7206839u);r4=p;pc=t;goto out;}
L6df7bc:steps+=2;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7206844u);r4=p;}
{u32 t=LD(u32,4,(7963444u),7206845u),p=r4-4;ST(u32,4,p,7206851u,7206845u);r4=p;pc=t;goto out;}
L6df7c3:steps+=1;
goto L6df7e3;
L6df7c5:steps+=4;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7206853u);r4=p;}
{u32 x=8037897u,p=r4-4;ST(u32,4,p,x,7206855u);r4=p;}
r1=(260u+r3);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,7206871u,7206866u);r4=p;pc=t;goto out;}
L6df7d7:steps+=1;
goto L6df7e3;
L6df7d9:steps+=1;
ST(u32,4,(256u+r3),0u,7206873u);
L6df7e3:steps+=7;
r0=LD(u32,4,(288u+r4),7206883u);
r1=LD(u32,4,(284u+r4),7206890u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7206897u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7206898u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7206899u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7206900u);r4=p;}
{u32 t=LD(u32,4,(7963788u),7206901u),p=r4-4;ST(u32,4,p,7206907u,7206901u);r4=p;pc=t;goto out;}
L6df7fb:steps+=7;
r1=LD(u32,4,(272u+r4),7206907u);
{u32 x=LD(u32,4,r4,7206914u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7206915u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7206916u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7206917u);r4+=4;r3=x;}
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,7206925u,7206920u);r4=p;pc=t;goto out;}
L6df80d:steps+=2;
{u32 x=r4,y=(260u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7206931u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6df820(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7206944u:goto L6df820;
case 7207032u:goto L6df878;
case 7207056u:goto L6df890;
case 7207072u:goto L6df8a0;
case 7207089u:goto L6df8b1;
case 7207117u:goto L6df8cd;
case 7207137u:goto L6df8e1;
case 7207141u:goto L6df8e5;
case 7207150u:goto L6df8ee;
case 7207170u:goto L6df902;
case 7207174u:goto L6df906;
case 7207185u:goto L6df911;
case 7207191u:goto L6df917;
case 7207199u:goto L6df91f;
case 7207207u:goto L6df927;
case 7207215u:goto L6df92f;
case 7207219u:goto L6df933;
case 7207229u:goto L6df93d;
case 7207231u:goto L6df93f;
case 7207242u:goto L6df94a;
case 7207283u:goto L6df973;
case 7207287u:goto L6df977;
case 7207334u:goto L6df9a6;
case 7207350u:goto L6df9b6;
case 7207362u:goto L6df9c2;
case 7207392u:goto L6df9e0;
case 7207404u:goto L6df9ec;
case 7207444u:goto L6dfa14;
case 7207458u:goto L6dfa22;
case 7207464u:goto L6dfa28;
case 7207507u:goto L6dfa53;
case 7207519u:goto L6dfa5f;
case 7207525u:goto L6dfa65;
case 7207571u:goto L6dfa93;
case 7207585u:goto L6dfaa1;
case 7207595u:goto L6dfaab;
case 7207599u:goto L6dfaaf;
case 7207626u:goto L6dfaca;
case 7207635u:goto L6dfad3;
case 7207645u:goto L6dfadd;
case 7207676u:goto L6dfafc;
case 7207681u:goto L6dfb01;
case 7207706u:goto L6dfb1a;
case 7207711u:goto L6dfb1f;
case 7207714u:goto L6dfb22;
case 7207725u:goto L6dfb2d;
case 7207729u:goto L6dfb31;
case 7207739u:goto L6dfb3b;
case 7207768u:goto L6dfb58;
case 7207773u:goto L6dfb5d;
case 7207795u:goto L6dfb73;
case 7207804u:goto L6dfb7c;
case 7207816u:goto L6dfb88;
case 7207823u:goto L6dfb8f;
case 7207837u:goto L6dfb9d;
case 7207845u:goto L6dfba5;
case 7207849u:goto L6dfba9;
case 7207866u:goto L6dfbba;
case 7207880u:goto L6dfbc8;
case 7207931u:goto L6dfbfb;
case 7207967u:goto L6dfc1f;
case 7207982u:goto L6dfc2e;
case 7207995u:goto L6dfc3b;
case 7208008u:goto L6dfc48;
case 7208020u:goto L6dfc54;
case 7208040u:goto L6dfc68;
case 7208048u:goto L6dfc70;
case 7208065u:goto L6dfc81;
case 7208068u:goto L6dfc84;
case 7208072u:goto L6dfc88;
case 7208085u:goto L6dfc95;
case 7208097u:goto L6dfca1;
case 7208115u:goto L6dfcb3;
case 7208124u:goto L6dfcbc;
case 7208126u:goto L6dfcbe;
case 7208131u:goto L6dfcc3;
case 7208134u:goto L6dfcc6;
case 7208136u:goto L6dfcc8;
case 7208150u:goto L6dfcd6;
case 7208164u:goto L6dfce4;
case 7208177u:goto L6dfcf1;
case 7208188u:goto L6dfcfc;
case 7208197u:goto L6dfd05;
case 7208207u:goto L6dfd0f;
case 7208255u:goto L6dfd3f;
case 7208276u:goto L6dfd54;
case 7208286u:goto L6dfd5e;
case 7208296u:goto L6dfd68;
case 7208299u:goto L6dfd6b;
case 7208331u:goto L6dfd8b;
case 7208352u:goto L6dfda0;
default:goto out_flags;}
L6df820:steps+=23;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7206944u);r4=p;}
{u32 x=7950411u,p=r4-4;ST(u32,4,p,x,7206946u);r4=p;}
r0=LD(u32,4,(0u+X->fs),7206951u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7206957u);r4=p;}
{u32 x=r4,y=(1196u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),7206964u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(1192u+r4),r0,7206971u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7206978u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7206979u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7206980u);r4=p;}
r0=LD(u32,4,(8474856u),7206981u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7206988u);r4=p;}
r0=(1212u+r4);
ST(u32,4,(0u+X->fs),r0,7206996u);
r5=LD(u32,4,(1228u+r4),7207002u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7207011u);r4=p;}
r1=(260u+r6);
{u32 x=8037897u,p=r4-4;ST(u32,4,p,x,7207018u);r4=p;}
ST(u32,4,(28u+r4),r5,7207023u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,7207032u,7207027u);r4=p;pc=t;goto out;}
L6df878:steps+=5;
{u32 x=15u,p=r4-4;ST(u32,4,p,x,7207032u);r4=p;}
ST(u32,4,(76u+r4),8u,7207034u);
ST(u32,4,(84u+r4),r3,7207042u);
ST(u32,4,(88u+r4),r3,7207046u);
{u32 t=LD(u32,4,(7963688u),7207050u),p=r4-4;ST(u32,4,p,7207056u,7207050u);r4=p;pc=t;goto out;}
L6df890:steps+=4;
{u32 x=32512u,p=r4-4;ST(u32,4,p,x,7207056u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7207061u);r4=p;}
ST(u32,4,(108u+r4),r0,7207062u);
{u32 t=LD(u32,4,(7963500u),7207066u),p=r4-4;ST(u32,4,p,7207072u,7207066u);r4=p;pc=t;goto out;}
L6df8a0:steps+=5;
r7=LD(u32,4,(7962784u),7207072u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7207078u);r4=p;}
ST(u32,4,(100u+r4),r0,7207079u);
ST(u32,4,(96u+r4),r3,7207083u);
{u32 t=r7,p=r4-4;ST(u32,4,p,7207089u,7207087u);r4=p;pc=t;goto out;}
L6df8b1:steps+=6;
{u32 x=r5,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(88u+r4),r0,7207091u);
ST(u32,4,(76u+r4),7206608u,7207095u);
ST(u32,4,(108u+r4),8160584u,7207103u);
ST(u32,4,(104u+r4),r3,7207111u);
if(zf)goto L6df911;
L6df8cd:steps+=5;
{u32 x=1024u,p=r4-4;ST(u32,4,p,x,7207117u);r4=p;}
r0=(188u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7207129u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7207130u);r4=p;}
{u32 t=LD(u32,4,(7963672u),7207131u),p=r4-4;ST(u32,4,p,7207137u,7207131u);r4=p;pc=t;goto out;}
L6df8e1:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6df911;
L6df8e5:steps+=3;
{u32 x=4294967290u,p=r4-4;ST(u32,4,p,x,7207141u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7207143u);r4=p;}
{u32 t=LD(u32,4,(7963796u),7207144u),p=r4-4;ST(u32,4,p,7207150u,7207144u);r4=p;pc=t;goto out;}
L6df8ee:steps+=6;
r1=(116u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7207154u);r4=p;}
r2=(188u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7207162u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7207163u);r4=p;}
{u32 t=LD(u32,4,(7963724u),7207164u),p=r4-4;ST(u32,4,p,7207170u,7207164u);r4=p;pc=t;goto out;}
L6df902:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6df911;
L6df906:steps+=2;
r0=LD(u32,4,(136u+r4),7207174u);
ST(u32,4,(92u+r4),r0,7207181u);
L6df911:steps+=1;
{u32 t=LD(u32,4,(7963736u),7207185u),p=r4-4;ST(u32,4,p,7207191u,7207185u);r4=p;pc=t;goto out;}
L6df917:steps+=3;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r0,7207193u);
if(zf)goto L6df93f;
L6df91f:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7207199u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7207200u);r4=p;}
{u32 t=LD(u32,4,(7963720u),7207201u),p=r4-4;ST(u32,4,p,7207207u,7207201u);r4=p;pc=t;goto out;}
L6df927:steps+=2;
r3=r0;
{u32 t=LD(u32,4,(7962776u),7207209u),p=r4-4;ST(u32,4,p,7207215u,7207209u);r4=p;pc=t;goto out;}
L6df92f:steps+=2;
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6df93d;
L6df933:steps+=3;
r1=LD(u32,4,(16u+r4),7207219u);
ST(u32,4,(20u+r4),r1,7207223u);
r5=r1;
L6df93d:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L6df93f:steps+=3;
r2=(72u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7207235u);r4=p;}
{u32 t=LD(u32,4,(7963772u),7207236u),p=r4-4;ST(u32,4,p,7207242u,7207236u);r4=p;pc=t;goto out;}
L6df94a:steps+=9;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7207242u);r4=p;}
{u32 x=2194145280u,p=r4-4;ST(u32,4,p,x,7207243u);r4=p;}
r0=(32u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7207252u);r4=p;}
ST(u32,4,(36u+r4),r3,7207253u);
ST(u32,4,(40u+r4),r3,7207257u);
ST(u32,4,(44u+r4),264u,7207261u);
ST(u32,4,(48u+r4),160u,7207269u);
{u32 t=LD(u32,4,(7963540u),7207277u),p=r4-4;ST(u32,4,p,7207283u,7207277u);r4=p;pc=t;goto out;}
L6df973:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7207283u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7207284u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,7207287u,7207285u);r4=p;pc=t;goto out;}
L6df977:steps+=17;
r1=LD(u32,4,(40u+r4),7207287u);
{u32 x=r1,y=(LD(u32,4,(32u+r4),7207291u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=LD(u32,4,(36u+r4),7207295u);
{u32 x=r2,y=(LD(u32,4,(28u+r4),7207299u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7207303u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7207304u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7207305u);r4=p;}
r5=LD(u32,4,(7963792u),7207306u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7207312u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7207313u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7207314u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7207315u);r4=p;}
{u32 x=2194145280u,p=r4-4;ST(u32,4,p,x,7207316u);r4=p;}
{u32 x=8160612u,p=r4-4;ST(u32,4,p,x,7207321u);r4=p;}
{u32 x=8160584u,p=r4-4;ST(u32,4,p,x,7207326u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7207331u);r4=p;}
{u32 t=r5,p=r4-4;ST(u32,4,p,7207334u,7207332u);r4=p;pc=t;goto out;}
L6df9a6:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7207334u);r4=p;}
{u32 x=4294967275u,p=r4-4;ST(u32,4,p,x,7207335u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7207337u);r4=p;}
ST(u32,4,(256u+r6),r0,7207338u);
{u32 t=LD(u32,4,(7963800u),7207344u),p=r4-4;ST(u32,4,p,7207350u,7207344u);r4=p;pc=t;goto out;}
L6df9b6:steps+=4;
{u32 x=72u,p=r4-4;ST(u32,4,p,x,7207350u);r4=p;}
{u32 x=96u,p=r4-4;ST(u32,4,p,x,7207352u);r4=p;}
{u32 x=8u,p=r4-4;ST(u32,4,p,x,7207354u);r4=p;}
{u32 t=LD(u32,4,(7962936u),7207356u),p=r4-4;ST(u32,4,p,7207362u,7207356u);r4=p;pc=t;goto out;}
L6df9c2:steps+=16;
{u32 x=8104764u,p=r4-4;ST(u32,4,p,x,7207362u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7207367u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7207368u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7207369u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7207370u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7207371u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7207372u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7207373u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7207374u);r4=p;}
{u32 x=400u,p=r4-4;ST(u32,4,p,x,7207375u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7207380u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7207381u);r4=p;}
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7207384u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7207385u);r4=p;}
{u32 t=LD(u32,4,(7962684u),7207386u),p=r4-4;ST(u32,4,p,7207392u,7207386u);r4=p;pc=t;goto out;}
L6df9e0:steps+=5;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7207392u);r4=p;}
r3=r0;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7207396u);r4=p;}
ST(u32,4,(24u+r4),r3,7207398u);
{u32 t=r7,p=r4-4;ST(u32,4,p,7207404u,7207402u);r4=p;pc=t;goto out;}
L6df9ec:steps+=13;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7207404u);r4=p;}
r0=LD(u32,4,(256u+r6),7207405u);
{u32 x=2u,p=r4-4;ST(u32,4,p,x,7207411u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7207413u);r4=p;}
{u32 x=26u,p=r4-4;ST(u32,4,p,x,7207414u);r4=p;}
{u32 x=90u,p=r4-4;ST(u32,4,p,x,7207416u);r4=p;}
{u32 x=128u,p=r4-4;ST(u32,4,p,x,7207418u);r4=p;}
{u32 x=6u,p=r4-4;ST(u32,4,p,x,7207423u);r4=p;}
{u32 x=1342242817u,p=r4-4;ST(u32,4,p,x,7207425u);r4=p;}
{u32 x=8104952u,p=r4-4;ST(u32,4,p,x,7207430u);r4=p;}
{u32 x=8108660u,p=r4-4;ST(u32,4,p,x,7207435u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7207440u);r4=p;}
{u32 t=r5,p=r4-4;ST(u32,4,p,7207444u,7207442u);r4=p;pc=t;goto out;}
L6dfa14:steps+=6;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7207444u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7207446u);r4=p;}
r3=LD(u32,4,(7963812u),7207447u);
{u32 x=48u,p=r4-4;ST(u32,4,p,x,7207453u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7207455u);r4=p;}
{u32 t=r3,p=r4-4;ST(u32,4,p,7207458u,7207456u);r4=p;pc=t;goto out;}
L6dfa22:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7207458u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7207460u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,7207464u,7207462u);r4=p;pc=t;goto out;}
L6dfa28:steps+=13;
r1=LD(u32,4,(256u+r6),7207464u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7207470u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7207471u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7207473u);r4=p;}
{u32 x=26u,p=r4-4;ST(u32,4,p,x,7207474u);r4=p;}
{u32 x=90u,p=r4-4;ST(u32,4,p,x,7207476u);r4=p;}
{u32 x=128u,p=r4-4;ST(u32,4,p,x,7207478u);r4=p;}
{u32 x=168u,p=r4-4;ST(u32,4,p,x,7207483u);r4=p;}
{u32 x=1342242816u,p=r4-4;ST(u32,4,p,x,7207488u);r4=p;}
{u32 x=8050104u,p=r4-4;ST(u32,4,p,x,7207493u);r4=p;}
{u32 x=8108660u,p=r4-4;ST(u32,4,p,x,7207498u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7207503u);r4=p;}
{u32 t=r5,p=r4-4;ST(u32,4,p,7207507u,7207505u);r4=p;pc=t;goto out;}
L6dfa53:steps+=6;
r2=LD(u32,4,(16u+r4),7207507u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7207511u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7207513u);r4=p;}
{u32 x=48u,p=r4-4;ST(u32,4,p,x,7207514u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7207516u);r4=p;}
{u32 t=r3,p=r4-4;ST(u32,4,p,7207519u,7207517u);r4=p;pc=t;goto out;}
L6dfa5f:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7207519u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7207521u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,7207525u,7207523u);r4=p;pc=t;goto out;}
L6dfa65:steps+=13;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7207525u);r4=p;}
r0=LD(u32,4,(256u+r6),7207526u);
{u32 x=201u,p=r4-4;ST(u32,4,p,x,7207532u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7207537u);r4=p;}
{u32 x=122u,p=r4-4;ST(u32,4,p,x,7207538u);r4=p;}
{u32 x=252u,p=r4-4;ST(u32,4,p,x,7207540u);r4=p;}
{u32 x=6u,p=r4-4;ST(u32,4,p,x,7207545u);r4=p;}
{u32 x=6u,p=r4-4;ST(u32,4,p,x,7207547u);r4=p;}
{u32 x=1342242817u,p=r4-4;ST(u32,4,p,x,7207549u);r4=p;}
{u32 x=8037897u,p=r4-4;ST(u32,4,p,x,7207554u);r4=p;}
{u32 x=8160636u,p=r4-4;ST(u32,4,p,x,7207559u);r4=p;}
{u32 x=512u,p=r4-4;ST(u32,4,p,x,7207564u);r4=p;}
{u32 t=r5,p=r4-4;ST(u32,4,p,7207571u,7207569u);r4=p;pc=t;goto out;}
L6dfa93:steps+=7;
r1=LD(u32,4,(16u+r4),7207571u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7207575u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7207577u);r4=p;}
r5=r0;
{u32 x=48u,p=r4-4;ST(u32,4,p,x,7207580u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7207582u);r4=p;}
{u32 t=r3,p=r4-4;ST(u32,4,p,7207585u,7207583u);r4=p;pc=t;goto out;}
L6dfaa1:steps+=3;
r0=LD(u32,4,(244u+r6),7207585u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6dfaaf;
L6dfaab:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L6dfaca;
L6dfaaf:steps+=9;
r1=LD(u32,4,(248u+r6),7207599u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=7207612u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7207612u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r7=r2;
{u32 k=(31u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L6dfaca:steps+=2;
{u32 x=r7,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(sf)goto L6dfb7c;
L6dfad3:steps+=3;
r0=LD(u32,4,(244u+r6),7207635u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6dfafc;
L6dfadd:steps+=11;
r1=LD(u32,4,(248u+r6),7207645u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=7207658u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7207658u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6dfb01;
L6dfafc:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7207681u,7207676u);r4=p;pc=t;goto out;}
L6dfb01:steps+=6;
r0=LD(u32,4,(244u+r6),7207681u);
r2=(0u+(r7<<3));
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u32,4,(24u+r0+(r2<<2)),7207696u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(0u+r0+(r2<<2));
if(cf)goto L6dfb1f;
L6dfb1a:steps+=2;
r0=LD(u32,4,(4u+r0),7207706u);
goto L6dfb22;
L6dfb1f:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6dfb22:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7207714u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7207715u);r4=p;}
{u32 x=384u,p=r4-4;ST(u32,4,p,x,7207717u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7207722u);r4=p;}
{u32 t=r3,p=r4-4;ST(u32,4,p,7207725u,7207723u);r4=p;pc=t;goto out;}
L6dfb2d:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6dfb73;
L6dfb31:steps+=3;
r0=LD(u32,4,(244u+r6),7207729u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6dfb58;
L6dfb3b:steps+=10;
r1=LD(u32,4,(248u+r6),7207739u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=7207752u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7207752u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=r2;
{u32 k=(31u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(!zf)goto L6dfb5d;
L6dfb58:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7207773u,7207768u);r4=p;pc=t;goto out;}
L6dfb5d:steps+=6;
r0=LD(u32,4,(244u+r6),7207773u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7207779u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7207781u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7207783u);r4=p;}
r1=(260u+r6);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,7207795u,7207790u);r4=p;pc=t;goto out;}
L6dfb73:steps+=2;
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!sf){if(steps>=X->end){pc=7207635u;goto out_flags;}goto L6dfad3;}
L6dfb7c:steps+=5;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7207804u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7207806u);r4=p;}
{u32 x=390u,p=r4-4;ST(u32,4,p,x,7207808u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7207813u);r4=p;}
{u32 t=r3,p=r4-4;ST(u32,4,p,7207816u,7207814u);r4=p;pc=t;goto out;}
L6dfb88:steps+=2;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7207816u);r4=p;}
{u32 t=LD(u32,4,(7963628u),7207817u),p=r4-4;ST(u32,4,p,7207823u,7207817u);r4=p;pc=t;goto out;}
L6dfb8f:steps+=4;
r0=LD(u32,4,(20u+r4),7207823u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(7963660u),7207829u);
if(zf)goto L6dfba9;
L6dfb9d:steps+=4;
r2=(40u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7207841u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7207842u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,7207845u,7207843u);r4=p;pc=t;goto out;}
L6dfba5:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6dfbba;
L6dfba9:steps+=6;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7207849u);r4=p;}
r0=(44u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7207855u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7207856u);r4=p;}
{u32 x=48u,p=r4-4;ST(u32,4,p,x,7207858u);r4=p;}
{u32 t=LD(u32,4,(7963560u),7207860u),p=r4-4;ST(u32,4,p,7207866u,7207860u);r4=p;pc=t;goto out;}
L6dfbba:steps+=5;
r2=LD(u32,4,(256u+r6),7207866u);
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7207876u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7207877u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,7207880u,7207878u);r4=p;pc=t;goto out;}
L6dfbc8:steps+=15;
r0=LD(u32,4,(68u+r4),7207880u);
{u32 x=r0,y=(LD(u32,4,(60u+r4),7207884u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(52u+r4),7207888u);
r3=LD(u32,4,(44u+r4),7207892u);
r7=LD(u32,4,(64u+r4),7207896u);
{u32 x=r7,y=(LD(u32,4,(56u+r4),7207900u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(20u+r4),r1,7207908u);
SAVE_REGS;SAVE_FLAGS;*X->eip=7207912u;if(X->exec(X->cpu,17,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7207912u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7207916u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7207918u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7207919u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7207920u;if(X->exec(X->cpu,27,70239903327936ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7207920u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,7207931u,7207926u);r4=p;pc=t;goto out;}
L6dfbfb:steps+=14;
r1=LD(u32,4,(52u+r4),7207931u);
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=LD(u32,4,(60u+r4),7207937u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(256u+r6),7207948u);
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7207956u);r4=p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7207959u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7207960u);r4=p;}
{u32 t=LD(u32,4,(7963452u),7207961u),p=r4-4;ST(u32,4,p,7207967u,7207961u);r4=p;pc=t;goto out;}
L6dfc1f:steps+=4;
r0=LD(u32,4,(256u+r6),7207967u);
{u32 x=5u,p=r4-4;ST(u32,4,p,x,7207973u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7207975u);r4=p;}
{u32 t=LD(u32,4,(7963764u),7207976u),p=r4-4;ST(u32,4,p,7207982u,7207976u);r4=p;pc=t;goto out;}
L6dfc2e:steps+=3;
r1=LD(u32,4,(256u+r6),7207982u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7207988u);r4=p;}
{u32 t=LD(u32,4,(7963648u),7207989u),p=r4-4;ST(u32,4,p,7207995u,7207989u);r4=p;pc=t;goto out;}
L6dfc3b:steps+=2;
{u32 x=LD(u32,4,(256u+r6),7207995u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6dfcf1;
L6dfc48:steps+=2;
r5=LD(u32,4,(7963740u),7208008u);
r3=LD(u32,4,(7963444u),7208014u);
L6dfc54:steps+=6;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7208020u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7208022u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7208024u);r4=p;}
r2=(168u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7208033u);r4=p;}
{u32 t=LD(u32,4,(7963448u),7208034u),p=r4-4;ST(u32,4,p,7208040u,7208034u);r4=p;pc=t;goto out;}
L6dfc68:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6dfcf1;
L6dfc70:steps+=4;
r7=LD(u32,4,(256u+r6),7208048u);
r0=LD(u32,4,(156u+r4),7208054u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6dfc88;
L6dfc81:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7208065u);r4=p;}
{u32 t=r5,p=r4-4;ST(u32,4,p,7208068u,7208066u);r4=p;pc=t;goto out;}
L6dfc84:steps+=2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6dfcc8;
L6dfc88:steps+=2;
{u32 x=LD(u32,4,(160u+r4),7208072u),y=(256u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6dfcc8;
L6dfc95:steps+=3;
r0=LD(u32,4,(164u+r4),7208085u);
{u32 x=r0,y=(27u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6dfcbe;
L6dfca1:steps+=4;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7208097u);r4=p;}
{u32 x=8037897u,p=r4-4;ST(u32,4,p,x,7208099u);r4=p;}
r1=(260u+r6);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,7208115u,7208110u);r4=p;pc=t;goto out;}
L6dfcb3:steps+=3;
r0=LD(u32,4,(256u+r6),7208115u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7208121u);r4=p;}
{u32 t=r3,p=r4-4;ST(u32,4,p,7208124u,7208122u);r4=p;pc=t;goto out;}
L6dfcbc:steps+=1;
goto L6dfce4;
L6dfcbe:steps+=2;
{u32 x=r0,y=(13u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6dfcc8;
L6dfcc3:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7208131u);r4=p;}
{u32 t=r3,p=r4-4;ST(u32,4,p,7208134u,7208132u);r4=p;pc=t;goto out;}
L6dfcc6:steps+=1;
goto L6dfce4;
L6dfcc8:steps+=3;
r1=(156u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7208143u);r4=p;}
{u32 t=LD(u32,4,(7963804u),7208144u),p=r4-4;ST(u32,4,p,7208150u,7208144u);r4=p;pc=t;goto out;}
L6dfcd6:steps+=3;
r2=(156u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7208157u);r4=p;}
{u32 t=LD(u32,4,(7963776u),7208158u),p=r4-4;ST(u32,4,p,7208164u,7208158u);r4=p;pc=t;goto out;}
L6dfce4:steps+=2;
{u32 x=LD(u32,4,(256u+r6),7208164u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7208020u;goto out_flags;}goto L6dfc54;}
L6dfcf1:steps+=3;
r0=LD(u32,4,(16u+r4),7208177u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7208181u);r4=p;}
{u32 t=LD(u32,4,(7962692u),7208182u),p=r4-4;ST(u32,4,p,7208188u,7208182u);r4=p;pc=t;goto out;}
L6dfcfc:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7208188u);r4=p;}
r1=r6;
{u32 t=7188640u,p=r4-4;ST(u32,4,p,7208197u,7208192u);r4=p;pc=t;goto out;}
L6dfd05:steps+=3;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(280u+r6),7208199u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L6dfd6b;
L6dfd0f:steps+=9;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7208207u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7208209u);r4=p;}
r0=(260u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7208216u);r4=p;}
r1=(128u+r4);
ST(u32,4,(152u+r4),15u,7208224u);
ST(u32,4,(148u+r4),r7,7208235u);
ST(u8,1,(132u+r4),0u,7208242u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,7208255u,7208250u);r4=p;pc=t;goto out;}
L6dfd3f:steps+=7;
ST(u32,4,(1220u+r4),r7,7208255u);
r2=LD(u32,4,(0u+r6),7208262u);
r2=LD(u32,4,(56u+r2),7208264u);
r0=(116u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7208271u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,7208276u,7208274u);r4=p;pc=t;goto out;}
L6dfd54:steps+=2;
{u32 x=LD(u32,4,(140u+r4),7208276u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6dfd6b;
L6dfd5e:steps+=3;
r0=LD(u32,4,(120u+r4),7208286u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7208290u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7208296u,7208291u);r4=p;pc=t;goto out;}
L6dfd68:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6dfd6b:steps+=9;
r1=LD(u32,4,(1212u+r4),7208299u);
ST(u32,4,(0u+X->fs),r1,7208306u);
{u32 x=LD(u32,4,r4,7208313u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7208314u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7208315u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7208316u);r4+=4;r3=x;}
r1=LD(u32,4,(1192u+r4),7208317u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,7208331u,7208326u);r4=p;pc=t;goto out;}
L6dfd8b:steps+=2;
{u32 x=r4,y=(1208u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7208337u);r4+=8;goto out;}
L6dfda0:steps+=1;
{pc=LD(u32,4,r4,7208352u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6dfdb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7208368u:goto L6dfdb0;
case 7208384u:goto L6dfdc0;
case 7208400u:goto L6dfdd0;
case 7208465u:goto L6dfe11;
case 7208470u:goto L6dfe16;
case 7208490u:goto L6dfe2a;
case 7208491u:goto L6dfe2b;
default:goto out_flags;}
L6dfdb0:steps+=2;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{pc=LD(u32,4,r4,7208370u);r4+=8;goto out;}
L6dfdc0:steps+=1;
{pc=LD(u32,4,r4,7208384u);r4+=8;goto out;}
L6dfdd0:steps+=1;
{pc=LD(u32,4,r4,7208400u);r4+=8;goto out;}
L6dfe11:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7208470u,7208465u);r4=p;pc=t;goto out;}
L6dfe16:steps+=9;
r2=LD(u32,4,(0u+r7),7208470u);
r0=LD(u32,4,(0u+r2+(r6<<2)),7208472u);
r0=LD(u32,4,(8u+r0),7208475u);
r1=r0;
{u32 x=r1,y=(63u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=((r1>>0)&255u),y=(47u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7208486u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7208487u);r4+=4;r6=x;}
if(!zf)goto L6dfe2b;
L6dfe2a:steps+=1;

L6dfe2b:steps+=1;
{pc=LD(u32,4,r4,7208491u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6dfe40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7208512u:goto L6dfe40;
case 7208561u:goto L6dfe71;
default:goto out_flags;}
L6dfe40:steps+=5;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(4u+r0),r1,7208514u);
ST(u32,4,(8u+r0),r1,7208517u);
ST(u32,4,(12u+r0),r1,7208520u);
{pc=LD(u32,4,r4,7208523u);r4+=4;goto out;}
L6dfe71:steps+=5;
ST(u32,4,(4u+r6),0u,7208561u);
ST(u32,4,(8u+r6),0u,7208568u);
ST(u32,4,(12u+r6),0u,7208575u);
{u32 x=LD(u32,4,r4,7208582u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7208583u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6dfe90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7208592u:goto L6dfe90;
case 7208599u:goto L6dfe97;
case 7208600u:goto L6dfe98;
case 7208675u:goto L6dfee3;
case 7208680u:goto L6dfee8;
default:goto out_flags;}
L6dfe90:steps+=3;
r0=LD(u32,4,(4u+r1),7208592u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6dfe98;
L6dfe97:steps+=1;
{pc=LD(u32,4,r4,7208599u);r4+=4;goto out;}
L6dfe98:steps+=10;
r1=LD(u32,4,(8u+r1),7208600u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=7208610u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7208610u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7208624u);r4+=4;goto out;}
L6dfee3:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7208680u,7208675u);r4=p;pc=t;goto out;}
L6dfee8:steps+=5;
r1=LD(u32,4,(4u+r6),7208680u);
r0=(0u+(r7<<3));
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r0=(0u+r1+(r0<<3));
{pc=LD(u32,4,r4,7208695u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6dff00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7208704u:goto L6dff00;
case 7208721u:goto L6dff11;
case 7208725u:goto L6dff15;
case 7208749u:goto L6dff2d;
case 7208753u:goto L6dff31;
case 7208781u:goto L6dff4d;
case 7208811u:goto L6dff6b;
case 7208829u:goto L6dff7d;
case 7208836u:goto L6dff84;
case 7208841u:goto L6dff89;
case 7208856u:goto L6dff98;
default:goto out_flags;}
L6dff00:steps+=8;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7208707u);r4=p;}
r3=LD(u32,4,(4u+r6),7208708u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7208713u);r4=p;}
r5=LD(u32,4,(24u+r4),7208714u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7208718u);r4=p;}
if(!zf)goto L6dff15;
L6dff11:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L6dff2d;
L6dff15:steps+=9;
r1=LD(u32,4,(8u+r6),7208725u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=7208735u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7208735u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r7=r2;
{u32 k=(31u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L6dff2d:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6dff7d;
L6dff31:steps+=11;
r1=LD(u32,4,(12u+r6),7208753u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=7208763u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7208763u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6dff7d;
L6dff4d:steps+=10;
r7=LD(u32,4,(8u+r6),7208781u);
ST(u8,1,(28u+r4),0u,7208784u);
r0=LD(u32,4,(28u+r4),7208789u);
r1=LD(u32,4,(28u+r4),7208793u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7208797u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7208798u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7208799u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7208800u);r4=p;}
r1=1u;
{u32 t=7265552u,p=r4-4;ST(u32,4,p,7208811u,7208806u);r4=p;pc=t;goto out;}
L6dff6b:steps+=8;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(56u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(8u+r6),r7,7208817u);
{u32 x=LD(u32,4,r4,7208820u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7208821u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7208822u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7208826u);r4+=8;goto out;}
L6dff7d:steps+=3;
r7=LD(u32,4,(8u+r6),7208829u);
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L6dff89;
L6dff84:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7208841u,7208836u);r4=p;pc=t;goto out;}
L6dff89:steps+=7;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7208841u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7208842u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7208843u);r4=p;}
r2=(28u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7208848u);r4=p;}
r0=r6;
{u32 t=7221312u,p=r4-4;ST(u32,4,p,7208856u,7208851u);r4=p;pc=t;goto out;}
L6dff98:steps+=5;
{u32 x=LD(u32,4,r4,7208856u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7208857u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7208858u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7208862u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6dffe0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7208928u:goto L6dffe0;
case 7208965u:goto L6e0005;
case 7208976u:goto L6e0010;
case 7208981u:goto L6e0015;
case 7208984u:goto L6e0018;
case 7208998u:goto L6e0026;
case 7208999u:goto L6e0027;
case 7209000u:goto L6e0028;
case 7209012u:goto L6e0034;
case 7209016u:goto L6e0038;
case 7209019u:goto L6e003b;
case 7209025u:goto L6e0041;
case 7209029u:goto L6e0045;
case 7209043u:goto L6e0053;
case 7209050u:goto L6e005a;
case 7209057u:goto L6e0061;
case 7209067u:goto L6e006b;
case 7209070u:goto L6e006e;
case 7209071u:goto L6e006f;
case 7209079u:goto L6e0077;
case 7209094u:goto L6e0086;
case 7209103u:goto L6e008f;
case 7209107u:goto L6e0093;
case 7209119u:goto L6e009f;
case 7209124u:goto L6e00a4;
case 7209127u:goto L6e00a7;
case 7209140u:goto L6e00b4;
case 7209144u:goto L6e00b8;
case 7209166u:goto L6e00ce;
case 7209193u:goto L6e00e9;
case 7209264u:goto L6e0130;
case 7209272u:goto L6e0138;
case 7209281u:goto L6e0141;
default:goto out_flags;}
L6dffe0:steps+=15;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=LD(u32,4,(16u+r4),7208931u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7208935u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7208936u);r4=p;}
r5=LD(u32,4,(28u+r4),7208937u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7208941u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7208942u);r4=p;}
r7=r0;
r0=LD(u32,4,(4u+r2),7208945u);
r6=LD(u32,4,(4u+r0),7208948u);
{u32 x=LD(u8,1,(53u+r6),7208951u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r3=r0;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
ST(u8,1,(36u+r4),((r0>>0)&255u),7208959u);
if(!zf)goto L6e0045;
L6e0005:steps+=4;
{u32 x=LD(u32,4,(36u+r6),7208965u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(32u+r6),7208969u);
r3=r6;
if(cf)goto L6e0015;
L6e0010:steps+=2;
r0=LD(u32,4,(16u+r6),7208976u);
goto L6e0018;
L6e0015:steps+=1;
r0=(16u+r6);
L6e0018:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7208984u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7208985u);r4=p;}
r0=LD(u32,4,(20u+r7),7208986u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7208989u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7208990u);r4=p;}
r1=r7;
{u32 t=4216400u,p=r4-4;ST(u32,4,p,7208999u,7208994u);r4=p;pc=t;goto out;}
L6e0026:steps+=4;
{u32 x=LD(u32,4,(3231453120u+r5),7208998u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(3231453120u+r5),z,7208998u);}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(36u+r4),((r0>>0)&255u),7209006u);
if(zf)goto L6e0038;
goto L6e0034;
L6e0027:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)((sf^of)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(36u+r4),((r0>>0)&255u),7209006u);
if(zf)goto L6e0038;
goto L6e0034;
L6e0028:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=7209000u;if(X->exec(X->cpu,10,67920612818944ull,17179869340ull,0ull)){X->fault=3;*X->steps=steps;return 7209000u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7209003u;if(X->exec(X->cpu,3,211132608693384ull,17179869300ull,0ull)){X->fault=3;*X->steps=steps;return 7209003u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>0)&255u),y=(139u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
goto L6e003b;
L6e0034:steps+=2;
r6=LD(u32,4,(0u+r6),7209012u);
goto L6e003b;
L6e0038:steps+=1;
r6=LD(u32,4,(8u+r6),7209016u);
L6e003b:steps+=2;
{u32 x=LD(u8,1,(53u+r6),7209019u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7208965u;goto out_flags;}goto L6e0005;}
L6e0041:steps+=1;
r2=LD(u32,4,(32u+r4),7209025u);
L6e0045:steps+=5;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=r3;
ST(u32,4,(20u+r4),r6,7209033u);
ST(u32,4,(16u+r4),r2,7209037u);
if(zf)goto L6e0093;
L6e0053:steps+=3;
r1=LD(u32,4,(4u+r2),7209043u);
{u32 x=r3,y=(LD(u32,4,(0u+r1),7209046u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e0086;
L6e005a:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7209050u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7209051u);r4=p;}
r0=(24u+r4);
L6e0061:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7209057u);r4=p;}
r1=r3;
r7=r2;
{u32 t=7221920u,p=r4-4;ST(u32,4,p,7209067u,7209062u);r4=p;pc=t;goto out;}
L6e006b:steps+=12;
r1=LD(u32,4,(0u+r0),7209067u);
r2=LD(u32,4,(4u+r0),7209069u);
ST(u32,4,(0u+r5),r1,7209072u);
ST(u32,4,(4u+r5),r2,7209075u);
ST(u8,1,(8u+r5),1u,7209078u);
r0=r5;
{u32 x=LD(u32,4,r4,7209084u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7209085u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7209086u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7209087u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7209091u);r4+=12;goto out;}
L6e006e:steps+=1;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7209070u);r4=p;}
L6e006f:steps+=11;
{u32 x=((r0>>0)&255u),y=(137u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r5,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=LD(u8,1,(1170605141u+r1),7209074u),y=(((r1>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(1170605141u+r1),z,7209074u);}
{u32 x=LD(u8,1,(0u+r1),7209080u),y=(((r0>>0)&255u))&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r1),z,7209080u);}
r0=r5;
{u32 x=LD(u32,4,r4,7209084u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7209085u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7209086u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7209087u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7209091u);r4+=12;goto out;}
L6e0077:steps+=9;
{u32 x=r5,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=LD(u8,1,(0u+r1),7209080u),y=(((r0>>0)&255u))&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r1),z,7209080u);}
r0=r5;
{u32 x=LD(u32,4,r4,7209084u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7209085u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7209086u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7209087u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7209091u);r4+=12;goto out;}
L6e0086:steps+=2;
r6=(16u+r4);
{u32 t=7254688u,p=r4-4;ST(u32,4,p,7209103u,7209098u);r4=p;pc=t;goto out;}
L6e008f:steps+=1;
r6=LD(u32,4,(20u+r4),7209103u);
L6e0093:steps+=4;
{u32 x=LD(u32,4,(24u+r7),7209107u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(20u+r7),7209111u);
r1=(12u+r6);
if(cf)goto L6e00a4;
L6e009f:steps+=2;
r0=LD(u32,4,(4u+r7),7209119u);
goto L6e00a7;
L6e00a4:steps+=1;
r0=(4u+r7);
L6e00a7:steps+=6;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7209127u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7209128u);r4=p;}
r0=LD(u32,4,(20u+r1),7209129u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7209132u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7209133u);r4=p;}
{u32 t=4216400u,p=r4-4;ST(u32,4,p,7209140u,7209135u);r4=p;pc=t;goto out;}
L6e00b4:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L6e00e9;
L6e00b8:steps+=8;
r1=LD(u32,4,(36u+r4),7209144u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7209148u);r4=p;}
r7=LD(u32,4,(36u+r4),7209149u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7209153u);r4=p;}
r2=(24u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7209158u);r4=p;}
r1=r3;
{u32 t=7221920u,p=r4-4;ST(u32,4,p,7209166u,7209161u);r4=p;pc=t;goto out;}
L6e00ce:steps+=12;
r1=LD(u32,4,(0u+r0),7209166u);
r2=LD(u32,4,(4u+r0),7209168u);
ST(u32,4,(0u+r5),r1,7209171u);
ST(u32,4,(4u+r5),r2,7209174u);
ST(u8,1,(8u+r5),1u,7209177u);
r0=r5;
{u32 x=LD(u32,4,r4,7209183u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7209184u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7209185u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7209186u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7209190u);r4+=12;goto out;}
L6e00e9:steps+=11;
r0=LD(u32,4,(16u+r4),7209193u);
{u32 x=LD(u32,4,r4,7209197u);r4+=4;r7=x;}
ST(u32,4,(4u+r5),r6,7209198u);
ST(u32,4,(0u+r5),r0,7209201u);
{u32 x=LD(u32,4,r4,7209204u);r4+=4;r6=x;}
ST(u8,1,(8u+r5),0u,7209205u);
r0=r5;
{u32 x=LD(u32,4,r4,7209211u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7209212u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7209216u);r4+=12;goto out;}
L6e0130:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7209264u);r4=p;}
r7=r0;
{u32 t=7209408u,p=r4-4;ST(u32,4,p,7209272u,7209267u);r4=p;pc=t;goto out;}
L6e0138:steps+=3;
r0=LD(u32,4,(4u+r7),7209272u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7209275u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7209281u,7209276u);r4=p;pc=t;goto out;}
L6e0141:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(4u+r7),0u,7209284u);
{u32 x=LD(u32,4,r4,7209291u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,7209292u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e0150(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7209296u:goto L6e0150;
default:goto out_flags;}
L6e0150:steps+=5;
r2=LD(u32,4,(4u+r1),7209296u);
r2=LD(u32,4,(0u+r2),7209299u);
ST(u32,4,(4u+r0),r2,7209301u);
ST(u32,4,(0u+r0),r1,7209304u);
{pc=LD(u32,4,r4,7209306u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e0160(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7209312u:goto L6e0160;
case 7209344u:goto L6e0180;
case 7209349u:goto L6e0185;
case 7209354u:goto L6e018a;
default:goto out_flags;}
L6e0160:steps+=4;
r2=LD(u32,4,(4u+r1),7209312u);
ST(u32,4,(4u+r0),r2,7209315u);
ST(u32,4,(0u+r0),r1,7209318u);
{pc=LD(u32,4,r4,7209320u);r4+=4;goto out;}
L6e0180:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r7),7209344u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e018a;
L6e0185:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7209354u,7209349u);r4=p;pc=t;goto out;}
L6e018a:steps+=3;
r0=(8u+r6);
{u32 x=LD(u32,4,r4,7209357u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7209358u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e0190(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7209360u:goto L6e0190;
case 7209378u:goto L6e01a2;
case 7209387u:goto L6e01ab;
default:goto out_flags;}
L6e0190:steps+=9;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7209360u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7209361u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7209362u);r4=p;}
r7=LD(u32,4,(4u+r3),7209363u);
r0=LD(u32,4,(4u+r7),7209366u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7209369u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7209370u);r4=p;}
r6=r1;
{u32 t=7236000u,p=r4-4;ST(u32,4,p,7209378u,7209373u);r4=p;pc=t;goto out;}
L6e01a2:steps+=3;
r1=r3;
r6=r0;
{u32 t=7236096u,p=r4-4;ST(u32,4,p,7209387u,7209382u);r4=p;pc=t;goto out;}
L6e01ab:steps+=7;
ST(u32,4,(4u+r7),r6,7209387u);
r1=LD(u32,4,(4u+r6),7209390u);
{u32 x=LD(u32,4,r4,7209393u);r4+=4;r7=x;}
ST(u32,4,(0u+r1),r6,7209394u);
{u32 x=LD(u32,4,r4,7209396u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7209397u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7209398u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e01c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7209408u:goto L6e01c0;
case 7209433u:goto L6e01d9;
case 7209440u:goto L6e01e0;
case 7209456u:goto L6e01f0;
case 7209468u:goto L6e01fc;
case 7209474u:goto L6e0202;
case 7209484u:goto L6e020c;
case 7209485u:goto L6e020d;
case 7209520u:goto L6e0230;
case 7209528u:goto L6e0238;
case 7209537u:goto L6e0241;
default:goto out_flags;}
L6e01c0:steps+=8;
r1=LD(u32,4,(4u+r7),7209408u);
r0=LD(u32,4,(0u+r1),7209411u);
ST(u32,4,(0u+r1),r1,7209413u);
r1=LD(u32,4,(4u+r7),7209415u);
ST(u32,4,(4u+r1),r1,7209418u);
{u32 x=r0,y=(LD(u32,4,(4u+r7),7209421u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8u+r7),0u,7209424u);
if(zf)goto L6e020d;
L6e01d9:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7209433u);r4=p;}
r3=(0u+r3);
L6e01e0:steps+=5;
r1=LD(u32,4,(20u+r0),7209440u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(0u+r0),7209445u);
ST(u32,4,(8u+r0),8160716u,7209447u);
if(zf)goto L6e01fc;
L6e01f0:steps+=3;
r2=LD(u32,4,(16u+r0),7209456u);
ST(u32,4,(0u+r1),r2,7209459u);
ST(u32,4,(20u+r0),0u,7209461u);
L6e01fc:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7209468u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7209474u,7209469u);r4=p;pc=t;goto out;}
L6e0202:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(LD(u32,4,(4u+r7),7209477u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r6;
if(!zf){if(steps>=X->end){pc=7209440u;goto out_flags;}goto L6e01e0;}
L6e020c:steps+=1;
{u32 x=LD(u32,4,r4,7209484u);r4+=4;r6=x;}
L6e020d:steps+=1;
{pc=LD(u32,4,r4,7209485u);r4+=4;goto out;}
L6e0230:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7209520u);r4=p;}
r6=r0;
{u32 t=7236384u,p=r4-4;ST(u32,4,p,7209528u,7209523u);r4=p;pc=t;goto out;}
L6e0238:steps+=3;
r0=LD(u32,4,(4u+r6),7209528u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7209531u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7209537u,7209532u);r4=p;pc=t;goto out;}
L6e0241:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(4u+r6),0u,7209540u);
{u32 x=LD(u32,4,r4,7209547u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7209548u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e0250(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7209552u:goto L6e0250;
default:goto out_flags;}
L6e0250:steps+=5;
r2=LD(u32,4,(4u+r1),7209552u);
r2=LD(u32,4,(0u+r2),7209555u);
ST(u32,4,(4u+r0),r2,7209557u);
ST(u32,4,(0u+r0),r1,7209560u);
{pc=LD(u32,4,r4,7209562u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e0260(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7209568u:goto L6e0260;
default:goto out_flags;}
L6e0260:steps+=4;
r2=LD(u32,4,(4u+r1),7209568u);
ST(u32,4,(4u+r0),r2,7209571u);
ST(u32,4,(0u+r0),r1,7209574u);
{pc=LD(u32,4,r4,7209576u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e02a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7209632u:goto L6e02a0;
case 7209654u:goto L6e02b6;
case 7209659u:goto L6e02bb;
case 7209664u:goto L6e02c0;
case 7209669u:goto L6e02c5;
case 7209676u:goto L6e02cc;
case 7209697u:goto L6e02e1;
case 7209704u:goto L6e02e8;
default:goto out_flags;}
L6e02a0:steps+=9;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7209635u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7209636u);r4=p;}
r6=LD(u32,4,(28u+r4),7209637u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7209641u);r4=p;}
r7=LD(u32,4,(28u+r4),7209642u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r7,7209648u);
if(!zf)goto L6e02bb;
L6e02b6:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7209659u,7209654u);r4=p;pc=t;goto out;}
L6e02bb:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r7),7209659u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e02c5;
L6e02c0:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7209669u,7209664u);r4=p;pc=t;goto out;}
L6e02c5:steps+=3;
{u32 x=r6,y=(LD(u32,4,(4u+r3),7209669u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=LD(u32,4,(0u+r6),7209672u);
if(zf)goto L6e02e8;
L6e02cc:steps+=8;
r0=LD(u32,4,(4u+r6),7209676u);
r1=r5;
ST(u32,4,(0u+r0),r1,7209681u);
r2=LD(u32,4,(0u+r6),7209683u);
r0=LD(u32,4,(4u+r6),7209685u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7209688u);r4=p;}
ST(u32,4,(4u+r2),r0,7209689u);
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7209697u,7209692u);r4=p;pc=t;goto out;}
L6e02e1:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(8u+r3),7209700u),y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,7209700u);}
L6e02e8:steps+=8;
r0=LD(u32,4,(24u+r4),7209704u);
ST(u32,4,(0u+r0),r7,7209708u);
{u32 x=LD(u32,4,r4,7209710u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7209711u);r4+=4;r6=x;}
ST(u32,4,(4u+r0),r5,7209712u);
{u32 x=LD(u32,4,r4,7209715u);r4+=4;r5=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7209719u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e0300(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7209728u:goto L6e0300;
case 7209764u:goto L6e0324;
case 7209769u:goto L6e0329;
case 7209780u:goto L6e0334;
default:goto out_flags;}
L6e0300:steps+=13;
r1=LD(u32,4,(12u+r4),7209728u);
r2=LD(u32,4,(16u+r4),7209732u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7209736u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7209737u);r4=p;}
r7=LD(u32,4,(16u+r4),7209738u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7209742u);r4=p;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r4;
ST(u32,4,(0u+r6),0u,7209750u);
ST(u32,4,(4u+r6),r1,7209756u);
ST(u32,4,(8u+r6),r2,7209759u);
if(!zf)goto L6e0329;
L6e0324:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7209769u,7209764u);r4=p;pc=t;goto out;}
L6e0329:steps+=3;
r0=LD(u32,4,(28u+r4),7209769u);
ST(u32,4,(0u+r6),r7,7209773u);
{u32 t=4327184u,p=r4-4;ST(u32,4,p,7209780u,7209775u);r4=p;pc=t;goto out;}
L6e0334:steps+=3;
{u32 x=LD(u32,4,r4,7209780u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7209781u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7209782u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e0340(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7209792u:goto L6e0340;
case 7209810u:goto L6e0352;
case 7209815u:goto L6e0357;
case 7209835u:goto L6e036b;
case 7209840u:goto L6e0370;
case 7209848u:goto L6e0378;
case 7209853u:goto L6e037d;
case 7209866u:goto L6e038a;
case 7209871u:goto L6e038f;
case 7209900u:goto L6e03ac;
default:goto out_flags;}
L6e0340:steps+=8;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7209795u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7209796u);r4=p;}
r7=LD(u32,4,(8u+r3),7209797u);
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(LD(u32,4,(12u+r3),7209803u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r4;
if((cf|zf))goto L6e0357;
L6e0352:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7209815u,7209810u);r4=p;pc=t;goto out;}
L6e0357:steps+=5;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r6),0u,7209817u);
ST(u32,4,(4u+r6),r7,7209823u);
ST(u32,4,(8u+r6),0u,7209826u);
if(!zf)goto L6e0370;
L6e036b:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7209840u,7209835u);r4=p;pc=t;goto out;}
L6e0370:steps+=4;
ST(u32,4,(0u+r6),r3,7209840u);
r7=LD(u32,4,(0u+r3),7209842u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L6e037d;
L6e0378:steps+=1;
{u32 t=4343328u,p=r4-4;ST(u32,4,p,7209853u,7209848u);r4=p;pc=t;goto out;}
L6e037d:steps+=5;
r7=LD(u32,4,(8u+r3),7209853u);
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(LD(u32,4,(12u+r3),7209859u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r4;
if((cf|zf))goto L6e038f;
L6e038a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7209871u,7209866u);r4=p;pc=t;goto out;}
L6e038f:steps+=8;
r0=(32u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7209875u);r4=p;}
ST(u32,4,(0u+r6),0u,7209876u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7209882u);r4=p;}
ST(u32,4,(4u+r6),r7,7209883u);
ST(u32,4,(8u+r6),0u,7209886u);
ST(u32,4,(0u+r6),r3,7209893u);
{u32 t=4326880u,p=r4-4;ST(u32,4,p,7209900u,7209895u);r4=p;pc=t;goto out;}
L6e03ac:steps+=4;
{u32 x=LD(u32,4,r4,7209900u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7209901u);r4+=4;r6=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7209905u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e03f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7209968u:goto L6e03f0;
default:goto out_flags;}
L6e03f0:steps+=1;
{pc=7223744u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e0400(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7209984u:goto L6e0400;
default:goto out_flags;}
L6e0400:steps+=5;
r2=LD(u32,4,(4u+r1),7209984u);
r2=LD(u32,4,(0u+r2),7209987u);
ST(u32,4,(4u+r0),r2,7209989u);
ST(u32,4,(0u+r0),r1,7209992u);
{pc=LD(u32,4,r4,7209994u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e0410(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7210000u:goto L6e0410;
default:goto out_flags;}
L6e0410:steps+=4;
r2=LD(u32,4,(4u+r1),7210000u);
ST(u32,4,(4u+r0),r2,7210003u);
ST(u32,4,(0u+r0),r1,7210006u);
{pc=LD(u32,4,r4,7210008u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e0420(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7210016u:goto L6e0420;
case 7210053u:goto L6e0445;
case 7210064u:goto L6e0450;
case 7210069u:goto L6e0455;
case 7210072u:goto L6e0458;
case 7210087u:goto L6e0467;
case 7210100u:goto L6e0474;
case 7210104u:goto L6e0478;
case 7210107u:goto L6e047b;
case 7210113u:goto L6e0481;
case 7210117u:goto L6e0485;
case 7210131u:goto L6e0493;
case 7210138u:goto L6e049a;
case 7210155u:goto L6e04ab;
case 7210182u:goto L6e04c6;
case 7210191u:goto L6e04cf;
case 7210195u:goto L6e04d3;
case 7210207u:goto L6e04df;
case 7210212u:goto L6e04e4;
case 7210215u:goto L6e04e7;
case 7210228u:goto L6e04f4;
case 7210232u:goto L6e04f8;
case 7210254u:goto L6e050e;
case 7210281u:goto L6e0529;
default:goto out_flags;}
L6e0420:steps+=15;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=LD(u32,4,(16u+r4),7210019u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7210023u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7210024u);r4=p;}
r5=LD(u32,4,(28u+r4),7210025u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7210029u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7210030u);r4=p;}
r7=r0;
r0=LD(u32,4,(4u+r2),7210033u);
r6=LD(u32,4,(4u+r0),7210036u);
{u32 x=LD(u8,1,(117u+r6),7210039u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r3=r0;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
ST(u8,1,(36u+r4),((r0>>0)&255u),7210047u);
if(!zf)goto L6e0485;
L6e0445:steps+=4;
{u32 x=LD(u32,4,(36u+r6),7210053u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(32u+r6),7210057u);
r3=r6;
if(cf)goto L6e0455;
L6e0450:steps+=2;
r0=LD(u32,4,(16u+r6),7210064u);
goto L6e0458;
L6e0455:steps+=1;
r0=(16u+r6);
L6e0458:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7210072u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7210073u);r4=p;}
r0=LD(u32,4,(20u+r7),7210074u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7210077u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7210078u);r4=p;}
r1=r7;
{u32 t=4216400u,p=r4-4;ST(u32,4,p,7210087u,7210082u);r4=p;pc=t;goto out;}
L6e0467:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)((sf^of)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(36u+r4),((r0>>0)&255u),7210094u);
if(zf)goto L6e0478;
L6e0474:steps+=2;
r6=LD(u32,4,(0u+r6),7210100u);
goto L6e047b;
L6e0478:steps+=1;
r6=LD(u32,4,(8u+r6),7210104u);
L6e047b:steps+=2;
{u32 x=LD(u8,1,(117u+r6),7210107u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7210053u;goto out_flags;}goto L6e0445;}
L6e0481:steps+=1;
r2=LD(u32,4,(32u+r4),7210113u);
L6e0485:steps+=5;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=r3;
ST(u32,4,(20u+r4),r6,7210121u);
ST(u32,4,(16u+r4),r2,7210125u);
if(zf)goto L6e04d3;
L6e0493:steps+=3;
r1=LD(u32,4,(4u+r2),7210131u);
{u32 x=r3,y=(LD(u32,4,(0u+r1),7210134u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e04c6;
L6e049a:steps+=7;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7210138u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7210139u);r4=p;}
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7210145u);r4=p;}
r1=r3;
r7=r2;
{u32 t=7223264u,p=r4-4;ST(u32,4,p,7210155u,7210150u);r4=p;pc=t;goto out;}
L6e04ab:steps+=12;
r1=LD(u32,4,(0u+r0),7210155u);
r2=LD(u32,4,(4u+r0),7210157u);
ST(u32,4,(0u+r5),r1,7210160u);
ST(u32,4,(4u+r5),r2,7210163u);
ST(u8,1,(8u+r5),1u,7210166u);
r0=r5;
{u32 x=LD(u32,4,r4,7210172u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7210173u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7210174u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7210175u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7210179u);r4+=12;goto out;}
L6e04c6:steps+=2;
r6=(16u+r4);
{u32 t=7254240u,p=r4-4;ST(u32,4,p,7210191u,7210186u);r4=p;pc=t;goto out;}
L6e04cf:steps+=1;
r6=LD(u32,4,(20u+r4),7210191u);
L6e04d3:steps+=4;
{u32 x=LD(u32,4,(24u+r7),7210195u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(20u+r7),7210199u);
r1=(12u+r6);
if(cf)goto L6e04e4;
L6e04df:steps+=2;
r0=LD(u32,4,(4u+r7),7210207u);
goto L6e04e7;
L6e04e4:steps+=1;
r0=(4u+r7);
L6e04e7:steps+=6;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7210215u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7210216u);r4=p;}
r0=LD(u32,4,(20u+r1),7210217u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7210220u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7210221u);r4=p;}
{u32 t=4216400u,p=r4-4;ST(u32,4,p,7210228u,7210223u);r4=p;pc=t;goto out;}
L6e04f4:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L6e0529;
L6e04f8:steps+=8;
r1=LD(u32,4,(36u+r4),7210232u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7210236u);r4=p;}
r7=LD(u32,4,(36u+r4),7210237u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7210241u);r4=p;}
r2=(24u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7210246u);r4=p;}
r1=r3;
{u32 t=7223264u,p=r4-4;ST(u32,4,p,7210254u,7210249u);r4=p;pc=t;goto out;}
L6e050e:steps+=12;
r1=LD(u32,4,(0u+r0),7210254u);
r2=LD(u32,4,(4u+r0),7210256u);
ST(u32,4,(0u+r5),r1,7210259u);
ST(u32,4,(4u+r5),r2,7210262u);
ST(u8,1,(8u+r5),1u,7210265u);
r0=r5;
{u32 x=LD(u32,4,r4,7210271u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7210272u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7210273u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7210274u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7210278u);r4+=12;goto out;}
L6e0529:steps+=11;
r0=LD(u32,4,(16u+r4),7210281u);
{u32 x=LD(u32,4,r4,7210285u);r4+=4;r7=x;}
ST(u32,4,(4u+r5),r6,7210286u);
ST(u32,4,(0u+r5),r0,7210289u);
{u32 x=LD(u32,4,r4,7210292u);r4+=4;r6=x;}
ST(u8,1,(8u+r5),0u,7210293u);
r0=r5;
{u32 x=LD(u32,4,r4,7210299u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7210300u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7210304u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e0550(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7210320u:goto L6e0550;
case 7210339u:goto L6e0563;
case 7210349u:goto L6e056d;
case 7210354u:goto L6e0572;
case 7210363u:goto L6e057b;
case 7210372u:goto L6e0584;
case 7210377u:goto L6e0589;
case 7210380u:goto L6e058c;
case 7210395u:goto L6e059b;
case 7210399u:goto L6e059f;
case 7210405u:goto L6e05a5;
case 7210420u:goto L6e05b4;
default:goto out_flags;}
L6e0550:steps+=8;
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7210323u);r4=p;}
r5=LD(u32,4,(28u+r4),7210324u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7210328u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7210329u);r4=p;}
r7=r0;
r0=r3;
{u32 t=7237120u,p=r4-4;ST(u32,4,p,7210339u,7210334u);r4=p;pc=t;goto out;}
L6e0563:steps+=4;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r0;
ST(u32,4,(20u+r4),r6,7210343u);
if(!zf)goto L6e0572;
L6e056d:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7210354u,7210349u);r4=p;pc=t;goto out;}
L6e0572:steps+=3;
{u32 x=r6,y=(LD(u32,4,(4u+r3),7210354u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r3,7210357u);
if(zf)goto L6e05a5;
L6e057b:steps+=3;
{u32 x=LD(u32,4,(36u+r6),7210363u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(32u+r6),7210367u);
if(cf)goto L6e0589;
L6e0584:steps+=2;
r6=LD(u32,4,(16u+r6),7210372u);
goto L6e058c;
L6e0589:steps+=1;
{u32 x=r6,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L6e058c:steps+=7;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7210380u);r4=p;}
r0=LD(u32,4,(20u+r7),7210381u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7210384u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7210385u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7210386u);r4=p;}
r1=r7;
{u32 t=4216400u,p=r4-4;ST(u32,4,p,7210395u,7210390u);r4=p;pc=t;goto out;}
L6e059b:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L6e05a5;
L6e059f:steps+=2;
r0=(16u+r4);
goto L6e05b4;
L6e05a5:steps+=4;
r1=LD(u32,4,(4u+r3),7210405u);
ST(u32,4,(28u+r4),r1,7210408u);
ST(u32,4,(24u+r4),r3,7210412u);
r0=(24u+r4);
L6e05b4:steps+=10;
r2=LD(u32,4,(0u+r0),7210420u);
r0=LD(u32,4,(4u+r0),7210422u);
{u32 x=LD(u32,4,r4,7210425u);r4+=4;r7=x;}
ST(u32,4,(4u+r5),r0,7210426u);
{u32 x=LD(u32,4,r4,7210429u);r4+=4;r6=x;}
ST(u32,4,(0u+r5),r2,7210430u);
r0=r5;
{u32 x=LD(u32,4,r4,7210435u);r4+=4;r5=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7210439u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e05d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7210448u:goto L6e05d0;
case 7210464u:goto L6e05e0;
case 7210471u:goto L6e05e7;
case 7210477u:goto L6e05ed;
case 7210480u:goto L6e05f0;
case 7210522u:goto L6e061a;
case 7210563u:goto L6e0643;
case 7210568u:goto L6e0648;
default:goto out_flags;}
L6e05d0:steps+=5;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(4u+r0),r1,7210450u);
ST(u32,4,(8u+r0),r1,7210453u);
ST(u32,4,(12u+r0),r1,7210456u);
{pc=LD(u32,4,r4,7210459u);r4+=4;goto out;}
L6e05e0:steps+=3;
r0=LD(u32,4,(4u+r6),7210464u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6e05f0;
L6e05e7:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7210471u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7210477u,7210472u);r4=p;pc=t;goto out;}
L6e05ed:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6e05f0:steps+=4;
ST(u32,4,(4u+r6),0u,7210480u);
ST(u32,4,(8u+r6),0u,7210487u);
ST(u32,4,(12u+r6),0u,7210494u);
{pc=LD(u32,4,r4,7210501u);r4+=4;goto out;}
L6e061a:steps+=4;
r0=LD(u32,4,(8u+r0),7210522u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{pc=LD(u32,4,r4,7210530u);r4+=4;goto out;}
L6e0643:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7210568u,7210563u);r4=p;pc=t;goto out;}
L6e0648:steps+=3;
r0=LD(u32,4,(4u+r6),7210568u);
r0=(0u+r0+(r7<<2));
{pc=LD(u32,4,r4,7210574u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e0650(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7210576u:goto L6e0650;
case 7210587u:goto L6e065b;
case 7210591u:goto L6e065f;
case 7210599u:goto L6e0667;
case 7210603u:goto L6e066b;
case 7210615u:goto L6e0677;
case 7210633u:goto L6e0689;
case 7210640u:goto L6e0690;
case 7210645u:goto L6e0695;
case 7210660u:goto L6e06a4;
default:goto out_flags;}
L6e0650:steps+=5;
r1=LD(u32,4,(4u+r6),7210576u);
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7210584u);r4=p;}
if(!zf)goto L6e065f;
L6e065b:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
goto L6e0667;
L6e065f:steps+=3;
r2=LD(u32,4,(8u+r6),7210591u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(2u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
L6e0667:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6e0689;
L6e066b:steps+=5;
r0=LD(u32,4,(12u+r6),7210603u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6e0689;
L6e0677:steps+=8;
r0=LD(u32,4,(8u+r6),7210615u);
r1=LD(u32,4,(0u+r3),7210618u);
ST(u32,4,(0u+r0),r1,7210620u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r6),r0,7210625u);
{u32 x=LD(u32,4,r4,7210628u);r4+=4;r7=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7210632u);r4+=4;goto out;}
L6e0689:steps+=3;
r7=LD(u32,4,(8u+r6),7210633u);
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L6e0695;
L6e0690:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7210645u,7210640u);r4=p;pc=t;goto out;}
L6e0695:steps+=7;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7210645u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7210646u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7210647u);r4=p;}
r2=(20u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7210652u);r4=p;}
r0=r6;
{u32 t=7223936u,p=r4-4;ST(u32,4,p,7210660u,7210655u);r4=p;pc=t;goto out;}
L6e06a4:steps+=3;
{u32 x=LD(u32,4,r4,7210660u);r4+=4;r7=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7210664u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e06b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7210672u:goto L6e06b0;
case 7210688u:goto L6e06c0;
case 7210693u:goto L6e06c5;
case 7210701u:goto L6e06cd;
case 7210706u:goto L6e06d2;
case 7210720u:goto L6e06e0;
default:goto out_flags;}
L6e06b0:steps+=8;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7210675u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7210676u);r4=p;}
r3=r0;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7210679u);r4=p;}
r7=LD(u32,4,(8u+r3),7210680u);
{u32 x=LD(u32,4,(4u+r3),7210683u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L6e06c5;
L6e06c0:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7210693u,7210688u);r4=p;pc=t;goto out;}
L6e06c5:steps+=3;
r6=LD(u32,4,(4u+r3),7210693u);
{u32 x=r6,y=(LD(u32,4,(8u+r3),7210696u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L6e06d2;
L6e06cd:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7210706u,7210701u);r4=p;pc=t;goto out;}
L6e06d2:steps+=7;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7210706u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7210707u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7210708u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7210709u);r4=p;}
r0=(32u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7210714u);r4=p;}
{u32 t=7224080u,p=r4-4;ST(u32,4,p,7210720u,7210715u);r4=p;pc=t;goto out;}
L6e06e0:steps+=5;
{u32 x=LD(u32,4,r4,7210720u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7210721u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7210722u);r4+=4;r3=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7210726u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e0720(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7210784u:goto L6e0720;
default:goto out_flags;}
L6e0720:steps+=1;
{pc=7225280u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e0730(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7210800u:goto L6e0730;
default:goto out_flags;}
L6e0730:steps+=5;
r2=LD(u32,4,(4u+r1),7210800u);
r2=LD(u32,4,(0u+r2),7210803u);
ST(u32,4,(4u+r0),r2,7210805u);
ST(u32,4,(0u+r0),r1,7210808u);
{pc=LD(u32,4,r4,7210810u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e0740(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7210816u:goto L6e0740;
default:goto out_flags;}
L6e0740:steps+=4;
r2=LD(u32,4,(4u+r1),7210816u);
ST(u32,4,(4u+r0),r2,7210819u);
ST(u32,4,(0u+r0),r1,7210822u);
{pc=LD(u32,4,r4,7210824u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e0750(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7210832u:goto L6e0750;
case 7210864u:goto L6e0770;
case 7210866u:goto L6e0772;
case 7210882u:goto L6e0782;
case 7210886u:goto L6e0786;
case 7210889u:goto L6e0789;
case 7210895u:goto L6e078f;
case 7210909u:goto L6e079d;
case 7210916u:goto L6e07a4;
case 7210933u:goto L6e07b5;
case 7210959u:goto L6e07cf;
case 7210968u:goto L6e07d8;
case 7210976u:goto L6e07e0;
case 7210983u:goto L6e07e7;
case 7211003u:goto L6e07fb;
case 7211029u:goto L6e0815;
default:goto out_flags;}
L6e0750:steps+=12;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7210835u);r4=p;}
r5=LD(u32,4,(24u+r4),7210836u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7210840u);r4=p;}
r6=LD(u32,4,(32u+r4),7210841u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7210845u);r4=p;}
r7=LD(u32,4,(4u+r3),7210846u);
r0=LD(u32,4,(4u+r7),7210849u);
{u32 x=LD(u8,1,(93u+r0),7210852u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(1u))<<0)&255u);
ST(u8,1,(32u+r4),((r1>>0)&255u),7210858u);
if(!zf)goto L6e078f;
L6e0770:steps+=1;
r2=LD(u32,4,(0u+r6),7210864u);
L6e0772:steps+=6;
{u32 x=r2,y=(LD(u32,4,(12u+r0),7210866u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=r0;
r1=(r1&4294967040u)|((((u32)((sf^of)))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(32u+r4),((r1>>0)&255u),7210876u);
if(zf)goto L6e0786;
L6e0782:steps+=2;
r0=LD(u32,4,(0u+r0),7210882u);
goto L6e0789;
L6e0786:steps+=1;
r0=LD(u32,4,(8u+r0),7210886u);
L6e0789:steps+=2;
{u32 x=LD(u8,1,(93u+r0),7210889u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7210866u;goto out_flags;}goto L6e0772;}
L6e078f:steps+=5;
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=r7;
ST(u32,4,(20u+r4),r0,7210899u);
ST(u32,4,(16u+r4),r3,7210903u);
if(zf)goto L6e07e0;
L6e079d:steps+=3;
r0=LD(u32,4,(4u+r3),7210909u);
{u32 x=r7,y=(LD(u32,4,(0u+r0),7210912u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e07cf;
L6e07a4:steps+=7;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7210916u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7210917u);r4=p;}
r1=(24u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7210923u);r4=p;}
r1=r7;
r7=r3;
{u32 t=7224576u,p=r4-4;ST(u32,4,p,7210933u,7210928u);r4=p;pc=t;goto out;}
L6e07b5:steps+=11;
r2=LD(u32,4,(0u+r0),7210933u);
r0=LD(u32,4,(4u+r0),7210935u);
ST(u32,4,(4u+r5),r0,7210938u);
ST(u32,4,(0u+r5),r2,7210941u);
ST(u8,1,(8u+r5),1u,7210944u);
r0=r5;
{u32 x=LD(u32,4,r4,7210950u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7210951u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7210952u);r4+=4;r5=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7210956u);r4+=12;goto out;}
L6e07cf:steps+=2;
r6=(16u+r4);
{u32 t=7255616u,p=r4-4;ST(u32,4,p,7210968u,7210963u);r4=p;pc=t;goto out;}
L6e07d8:steps+=2;
r0=LD(u32,4,(20u+r4),7210968u);
r6=LD(u32,4,(36u+r4),7210972u);
L6e07e0:steps+=3;
r1=LD(u32,4,(12u+r0),7210976u);
{u32 x=r1,y=(LD(u32,4,(0u+r6),7210979u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L6e0815;
L6e07e7:steps+=8;
r2=LD(u32,4,(32u+r4),7210983u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7210987u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7210988u);r4=p;}
r0=(24u+r4);
r1=r7;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7210995u);r4=p;}
r7=r3;
{u32 t=7224576u,p=r4-4;ST(u32,4,p,7211003u,7210998u);r4=p;pc=t;goto out;}
L6e07fb:steps+=11;
r1=LD(u32,4,(0u+r0),7211003u);
r2=LD(u32,4,(4u+r0),7211005u);
ST(u32,4,(0u+r5),r1,7211008u);
ST(u32,4,(4u+r5),r2,7211011u);
ST(u8,1,(8u+r5),1u,7211014u);
r0=r5;
{u32 x=LD(u32,4,r4,7211020u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7211021u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7211022u);r4+=4;r5=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7211026u);r4+=12;goto out;}
L6e0815:steps+=10;
r1=LD(u32,4,(16u+r4),7211029u);
{u32 x=LD(u32,4,r4,7211033u);r4+=4;r7=x;}
ST(u32,4,(4u+r5),r0,7211034u);
{u32 x=LD(u32,4,r4,7211037u);r4+=4;r6=x;}
ST(u32,4,(0u+r5),r1,7211038u);
ST(u8,1,(8u+r5),0u,7211041u);
r0=r5;
{u32 x=LD(u32,4,r4,7211047u);r4+=4;r5=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7211051u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
