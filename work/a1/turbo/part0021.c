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
u32 a1_f45cca0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4574368u:goto L45cca0;
case 4574469u:goto L45cd05;
case 4574473u:goto L45cd09;
case 4574478u:goto L45cd0e;
case 4574486u:goto L45cd16;
case 4574491u:goto L45cd1b;
case 4574495u:goto L45cd1f;
case 4574503u:goto L45cd27;
case 4574505u:goto L45cd29;
case 4574516u:goto L45cd34;
case 4574523u:goto L45cd3b;
case 4574525u:goto L45cd3d;
case 4574529u:goto L45cd41;
case 4574543u:goto L45cd4f;
case 4574548u:goto L45cd54;
case 4574557u:goto L45cd5d;
case 4574570u:goto L45cd6a;
case 4574590u:goto L45cd7e;
case 4574594u:goto L45cd82;
case 4574599u:goto L45cd87;
case 4574608u:goto L45cd90;
case 4574612u:goto L45cd94;
case 4574623u:goto L45cd9f;
case 4574634u:goto L45cdaa;
case 4574638u:goto L45cdae;
case 4574643u:goto L45cdb3;
case 4574652u:goto L45cdbc;
case 4574656u:goto L45cdc0;
case 4574671u:goto L45cdcf;
case 4574677u:goto L45cdd5;
case 4574696u:goto L45cde8;
case 4574700u:goto L45cdec;
case 4574705u:goto L45cdf1;
case 4574714u:goto L45cdfa;
case 4574718u:goto L45cdfe;
case 4574725u:goto L45ce05;
case 4574736u:goto L45ce10;
case 4574740u:goto L45ce14;
case 4574745u:goto L45ce19;
case 4574754u:goto L45ce22;
case 4574758u:goto L45ce26;
case 4574773u:goto L45ce35;
case 4574777u:goto L45ce39;
case 4574789u:goto L45ce45;
case 4574844u:goto L45ce7c;
case 4574856u:goto L45ce88;
case 4574891u:goto L45ceab;
case 4574901u:goto L45ceb5;
case 4574904u:goto L45ceb8;
case 4574935u:goto L45ced7;
default:goto out_flags;}
L45cca0:steps+=31;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4574368u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4574374u);r4=p;}
{u32 x=7945624u,p=r4-4;ST(u32,4,p,x,4574376u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4574381u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4574387u);r4=p;}
{u32 x=r4,y=(80u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),4574391u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(72u+r4),r0,4574398u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4574402u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4574403u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4574404u);r4=p;}
r0=LD(u32,4,(8474856u),4574405u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4574412u);r4=p;}
r0=(96u+r4);
ST(u32,4,(0u+X->fs),r0,4574417u);
r0=LD(u32,4,(8u+r5),4574423u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(24u+r4),r0,4574428u);
ST(u32,4,(84u+r4),15u,4574432u);
ST(u32,4,(80u+r4),r3,4574440u);
ST(u8,1,(64u+r4),((r3>>0)&255u),4574444u);
ST(u32,4,(104u+r4),r3,4574448u);
r1=LD(u32,4,(8547524u),4574452u);
r7=LD(u32,4,(120u+r1),4574458u);
r6=LD(u32,4,(12u+r7),4574461u);
{u32 x=r6,y=(LD(u32,4,(8u+r7),4574464u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L45cd41;
L45cd05:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45cd41;
L45cd09:steps+=2;
{u32 x=LD(u32,4,(0u+r6),4574473u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L45cd16;
L45cd0e:steps+=3;
r6=LD(u32,4,(8u+r6),4574478u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L45cd3d;
L45cd16:steps+=1;
{u32 t=7433040u,p=r4-4;ST(u32,4,p,4574491u,4574486u);r4=p;pc=t;goto out;}
L45cd1b:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45cd27;
L45cd1f:steps+=3;
r6=LD(u32,4,(8u+r6),4574495u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L45cd29;
L45cd27:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L45cd29:steps+=4;
r0=LD(u32,4,(16u+r7),4574505u);
r2=LD(u32,4,(60u+r0),4574508u);
{u32 x=r2,y=(LD(u32,4,(56u+r0),4574511u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L45cd3d;
L45cd34:steps+=2;
r3=r7;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,4574523u,4574518u);r4=p;pc=t;goto out;}
L45cd3b:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L45cd3d:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L45cd4f;
L45cd41:steps+=5;
r0=LD(u32,4,(7980676u),4574529u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4574534u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4574535u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4574537u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,4574543u,4574538u);r4=p;pc=t;goto out;}
L45cd4f:steps+=2;
r0=r6;
r2=(1u+r0);
L45cd54:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4574548u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4574548u;goto out_flags;}goto L45cd54;}
L45cd5d:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4574559u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4574560u);r4=p;}
r1=(68u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4574570u,4574565u);r4=p;pc=t;goto out;}
L45cd6a:steps+=6;
r1=LD(u32,4,(8547524u),4574570u);
r6=LD(u32,4,(120u+r1),4574576u);
r0=LD(u32,4,(12u+r6),4574579u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),4574585u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L45cdcf;
L45cd7e:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45cdcf;
L45cd82:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4574594u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45cd94;
L45cd87:steps+=2;
r7=(44u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,4574608u,4574603u);r4=p;pc=t;goto out;}
L45cd90:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45cdcf;
L45cd94:steps+=4;
r0=LD(u32,4,(8u+r0),4574612u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r0,4574617u);
if(!zf)goto L45cdd5;
L45cd9f:steps+=4;
r0=LD(u32,4,(12u+r6),4574623u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),4574629u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L45cdc0;
L45cdaa:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45cdc0;
L45cdae:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4574638u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45cdd5;
L45cdb3:steps+=2;
r7=(28u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,4574652u,4574647u);r4=p;pc=t;goto out;}
L45cdbc:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L45cdd5;
L45cdc0:steps+=5;
r2=LD(u32,4,(7980672u),4574656u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4574662u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,4574663u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4574665u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,4574671u,4574666u);r4=p;pc=t;goto out;}
L45cdcf:steps+=2;
ST(u32,4,(16u+r4),r3,4574671u);
{if(steps>=X->end){pc=4574623u;goto out_flags;}goto L45cd9f;}
L45cdd5:steps+=6;
r0=LD(u32,4,(8547524u),4574677u);
r3=LD(u32,4,(120u+r0),4574682u);
r0=LD(u32,4,(12u+r3),4574685u);
{u32 x=r0,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r3),4574691u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L45ce35;
L45cde8:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45ce35;
L45cdec:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4574700u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45cdfe;
L45cdf1:steps+=2;
r7=(28u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,4574714u,4574709u);r4=p;pc=t;goto out;}
L45cdfa:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45ce35;
L45cdfe:steps+=3;
r6=LD(u32,4,(8u+r0),4574718u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L45ce39;
L45ce05:steps+=4;
r0=LD(u32,4,(12u+r3),4574725u);
{u32 x=r0,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r3),4574731u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L45ce26;
L45ce10:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45ce26;
L45ce14:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4574740u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45ce39;
L45ce19:steps+=2;
r7=(44u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,4574754u,4574749u);r4=p;pc=t;goto out;}
L45ce22:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L45ce39;
L45ce26:steps+=5;
r1=LD(u32,4,(7980672u),4574758u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4574764u);r4=p;}
{u32 x=3u,p=r4-4;ST(u32,4,p,x,4574765u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4574767u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,4574773u,4574768u);r4=p;pc=t;goto out;}
L45ce35:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{if(steps>=X->end){pc=4574725u;goto out_flags;}goto L45ce05;}
L45ce39:steps+=4;
r2=(20u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4574781u);r4=p;}
{u32 x=4u,p=r4-4;ST(u32,4,p,x,4574782u);r4=p;}
{u32 t=4238592u,p=r4-4;ST(u32,4,p,4574789u,4574784u);r4=p;pc=t;goto out;}
L45ce45:steps+=17;
r0=LD(u32,4,(28u+r4),4574789u);
r1=LD(u32,4,(24u+r4),4574793u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4574800u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4574801u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4574802u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(60u+r4),r4,4574808u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4574812u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4574814u);r4=p;}
r2=(108u+r4);
ST(u32,4,(24u+r1),15u,4574820u);
ST(u32,4,(20u+r1),0u,4574827u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4574834u);r4=p;}
ST(u8,1,(4u+r1),0u,4574835u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4574844u,4574839u);r4=p;pc=t;goto out;}
L45ce7c:steps+=4;
r0=LD(u32,4,(16u+r5),4574844u);
r1=LD(u32,4,(64u+r4),4574847u);
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=LD(u32,4,(12u+r5),4574853u),p=r4-4;ST(u32,4,p,4574856u,4574853u);r4=p;pc=t;goto out;}
L45ce88:steps+=9;
r2=LD(u32,4,(8547524u),4574856u);
r1=LD(u32,4,(120u+r2),4574862u);
r2=LD(u32,4,(8u+r1),4574865u);
ST(u32,4,(8u+r2),r0,4574868u);
r0=16u;
ST(u32,4,(0u+r2),4u,4574876u);
{u32 x=LD(u32,4,(8u+r1),4574882u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r1),z,4574882u);}
{u32 x=LD(u32,4,(84u+r4),4574885u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L45ceb8;
L45ceab:steps+=3;
r0=LD(u32,4,(64u+r4),4574891u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4574895u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4574901u,4574896u);r4=p;pc=t;goto out;}
L45ceb5:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L45ceb8:steps+=10;
r0=1u;
r1=LD(u32,4,(96u+r4),4574909u);
ST(u32,4,(0u+X->fs),r1,4574913u);
{u32 x=LD(u32,4,r4,4574920u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4574921u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4574922u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4574923u);r4+=4;r3=x;}
r1=LD(u32,4,(72u+r4),4574924u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,4574935u,4574930u);r4=p;pc=t;goto out;}
L45ced7:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,4574937u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4574938u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f45cee0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4574944u:goto L45cee0;
case 4574972u:goto L45cefc;
case 4574976u:goto L45cf00;
case 4574981u:goto L45cf05;
case 4574990u:goto L45cf0e;
case 4574994u:goto L45cf12;
case 4575005u:goto L45cf1d;
case 4575013u:goto L45cf25;
case 4575017u:goto L45cf29;
case 4575022u:goto L45cf2e;
case 4575031u:goto L45cf37;
case 4575035u:goto L45cf3b;
case 4575050u:goto L45cf4a;
case 4575060u:goto L45cf54;
case 4575080u:goto L45cf68;
case 4575084u:goto L45cf6c;
case 4575089u:goto L45cf71;
case 4575098u:goto L45cf7a;
case 4575102u:goto L45cf7e;
case 4575109u:goto L45cf85;
case 4575120u:goto L45cf90;
case 4575124u:goto L45cf94;
case 4575129u:goto L45cf99;
case 4575138u:goto L45cfa2;
case 4575142u:goto L45cfa6;
case 4575156u:goto L45cfb4;
case 4575160u:goto L45cfb8;
case 4575178u:goto L45cfca;
default:goto out_flags;}
L45cee0:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4574944u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8547524u),4574950u);
{u32 x=r4,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4574958u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4574959u);r4=p;}
r6=LD(u32,4,(120u+r0),4574960u);
r0=LD(u32,4,(12u+r6),4574963u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),4574966u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4574969u);r4=p;}
if(!cf)goto L45cf4a;
L45cefc:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45cf4a;
L45cf00:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4574976u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45cf12;
L45cf05:steps+=2;
r7=(16u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,4574990u,4574985u);r4=p;pc=t;goto out;}
L45cf0e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45cf4a;
L45cf12:steps+=4;
r0=LD(u32,4,(8u+r0),4574994u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r0,4574999u);
if(!zf)goto L45cf54;
L45cf1d:steps+=3;
r0=LD(u32,4,(12u+r6),4575005u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),4575008u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L45cf3b;
L45cf25:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45cf3b;
L45cf29:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4575017u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45cf54;
L45cf2e:steps+=2;
r7=(32u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,4575031u,4575026u);r4=p;pc=t;goto out;}
L45cf37:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L45cf54;
L45cf3b:steps+=5;
r1=LD(u32,4,(7980672u),4575035u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4575041u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4575042u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4575044u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,4575050u,4575045u);r4=p;pc=t;goto out;}
L45cf4a:steps+=2;
ST(u32,4,(12u+r4),0u,4575050u);
{if(steps>=X->end){pc=4575005u;goto out_flags;}goto L45cf1d;}
L45cf54:steps+=6;
r2=LD(u32,4,(8547524u),4575060u);
r6=LD(u32,4,(120u+r2),4575066u);
r0=LD(u32,4,(12u+r6),4575069u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),4575075u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L45cfb4;
L45cf68:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45cfb4;
L45cf6c:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4575084u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45cf7e;
L45cf71:steps+=2;
r7=(32u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,4575098u,4575093u);r4=p;pc=t;goto out;}
L45cf7a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45cfb4;
L45cf7e:steps+=3;
r3=LD(u32,4,(8u+r0),4575102u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L45cfb8;
L45cf85:steps+=4;
r0=LD(u32,4,(12u+r6),4575109u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),4575115u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L45cfa6;
L45cf90:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45cfa6;
L45cf94:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4575124u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45cfb8;
L45cf99:steps+=2;
r7=(16u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,4575138u,4575133u);r4=p;pc=t;goto out;}
L45cfa2:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L45cfb8;
L45cfa6:steps+=5;
r0=LD(u32,4,(7980672u),4575142u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4575147u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,4575148u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4575150u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,4575156u,4575151u);r4=p;pc=t;goto out;}
L45cfb4:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{if(steps>=X->end){pc=4575109u;goto out_flags;}goto L45cf85;}
L45cfb8:steps+=7;
r1=LD(u32,4,(12u+r4),4575160u);
r2=LD(u32,4,(16u+r5),4575164u);
r0=LD(u32,4,(8u+r5),4575167u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4575170u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4575171u);r4=p;}
r1=(0u+r2+(r0<<0));
{u32 t=LD(u32,4,(12u+r5),4575175u),p=r4-4;ST(u32,4,p,4575178u,4575175u);r4=p;pc=t;goto out;}
L45cfca:steps+=7;
{u32 x=LD(u32,4,r4,4575178u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4575179u);r4+=4;r6=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,4575182u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4575185u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4575186u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f45cfe0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4575200u:goto L45cfe0;
case 4575228u:goto L45cffc;
case 4575232u:goto L45d000;
case 4575237u:goto L45d005;
case 4575246u:goto L45d00e;
case 4575250u:goto L45d012;
case 4575257u:goto L45d019;
case 4575265u:goto L45d021;
case 4575269u:goto L45d025;
case 4575274u:goto L45d02a;
case 4575283u:goto L45d033;
case 4575287u:goto L45d037;
case 4575302u:goto L45d046;
case 4575306u:goto L45d04a;
case 4575321u:goto L45d059;
case 4575343u:goto L45d06f;
case 4575347u:goto L45d073;
case 4575354u:goto L45d07a;
case 4575369u:goto L45d089;
case 4575380u:goto L45d094;
case 4575384u:goto L45d098;
case 4575390u:goto L45d09e;
case 4575395u:goto L45d0a3;
case 4575401u:goto L45d0a9;
case 4575408u:goto L45d0b0;
case 4575410u:goto L45d0b2;
case 4575436u:goto L45d0cc;
default:goto out_flags;}
L45cfe0:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4575200u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8547524u),4575206u);
{u32 x=r4,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4575214u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4575215u);r4=p;}
r6=LD(u32,4,(120u+r0),4575216u);
r0=LD(u32,4,(12u+r6),4575219u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),4575222u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4575225u);r4=p;}
if(!cf)goto L45d046;
L45cffc:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45d046;
L45d000:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4575232u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45d012;
L45d005:steps+=2;
r7=(16u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,4575246u,4575241u);r4=p;pc=t;goto out;}
L45d00e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45d046;
L45d012:steps+=3;
r3=LD(u32,4,(8u+r0),4575250u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L45d04a;
L45d019:steps+=3;
r0=LD(u32,4,(12u+r6),4575257u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),4575260u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L45d037;
L45d021:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45d037;
L45d025:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4575269u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45d04a;
L45d02a:steps+=2;
r7=(32u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,4575283u,4575278u);r4=p;pc=t;goto out;}
L45d033:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L45d04a;
L45d037:steps+=5;
r1=LD(u32,4,(7980672u),4575287u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4575293u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4575294u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4575296u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,4575302u,4575297u);r4=p;pc=t;goto out;}
L45d046:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{if(steps>=X->end){pc=4575257u;goto out_flags;}goto L45d019;}
L45d04a:steps+=4;
r2=(12u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4575310u);r4=p;}
r7=2u;
{u32 t=7124400u,p=r4-4;ST(u32,4,p,4575321u,4575316u);r4=p;pc=t;goto out;}
L45d059:steps+=7;
r0=LD(u32,4,(8547524u),4575321u);
r1=LD(u32,4,(120u+r0),4575326u);
r0=LD(u32,4,(12u+r1),4575329u);
{u32 x=r0,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r1),4575338u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L45d07a;
L45d06f:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45d07a;
L45d073:steps+=3;
r0=LD(u32,4,(0u+r0),4575347u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45d089;
L45d07a:steps+=5;
r2=LD(u32,4,(7980660u),4575354u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4575360u);r4=p;}
{u32 x=3u,p=r4-4;ST(u32,4,p,x,4575361u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4575363u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,4575369u,4575364u);r4=p;pc=t;goto out;}
L45d089:steps+=4;
r0=LD(u32,4,(12u+r1),4575369u);
{u32 x=r0,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r1),4575375u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L45d0b0;
L45d094:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45d0b0;
L45d098:steps+=3;
r1=LD(u32,4,(0u+r0),4575384u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45d0b0;
L45d09e:steps+=2;
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L45d0a9;
L45d0a3:steps+=2;
{u32 x=LD(u32,4,(8u+r0),4575395u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45d0b0;
L45d0a9:steps+=2;
r0=1u;
goto L45d0b2;
L45d0b0:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L45d0b2:steps+=11;
SAVE_REGS;SAVE_FLAGS;*X->eip=4575410u;if(X->exec(X->cpu,4,67147518705676ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4575410u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(8u+r5),4575414u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4575422u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4575423u);r4=p;}
r1=LD(u32,4,(16u+r5),4575424u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4575427u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4575427u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4575430u);r4=p;}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=LD(u32,4,(12u+r5),4575433u),p=r4-4;ST(u32,4,p,4575436u,4575433u);r4=p;pc=t;goto out;}
L45d0cc:steps+=7;
{u32 x=LD(u32,4,r4,4575436u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4575437u);r4+=4;r6=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,4575440u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4575443u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4575444u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f45d0e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4575456u:goto L45d0e0;
case 4575484u:goto L45d0fc;
case 4575488u:goto L45d100;
case 4575493u:goto L45d105;
case 4575502u:goto L45d10e;
case 4575506u:goto L45d112;
case 4575513u:goto L45d119;
case 4575521u:goto L45d121;
case 4575525u:goto L45d125;
case 4575530u:goto L45d12a;
case 4575539u:goto L45d133;
case 4575543u:goto L45d137;
case 4575558u:goto L45d146;
case 4575562u:goto L45d14a;
case 4575577u:goto L45d159;
case 4575597u:goto L45d16d;
default:goto out_flags;}
L45d0e0:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4575456u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967232u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8547524u),4575462u);
{u32 x=r4,y=(52u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4575470u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4575471u);r4=p;}
r6=LD(u32,4,(120u+r0),4575472u);
r0=LD(u32,4,(12u+r6),4575475u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),4575478u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4575481u);r4=p;}
if(!cf)goto L45d146;
L45d0fc:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45d146;
L45d100:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4575488u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45d112;
L45d105:steps+=2;
r7=(32u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,4575502u,4575497u);r4=p;pc=t;goto out;}
L45d10e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45d146;
L45d112:steps+=3;
r3=LD(u32,4,(8u+r0),4575506u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L45d14a;
L45d119:steps+=3;
r0=LD(u32,4,(12u+r6),4575513u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),4575516u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L45d137;
L45d121:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45d137;
L45d125:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4575525u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45d14a;
L45d12a:steps+=2;
r7=(48u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,4575539u,4575534u);r4=p;pc=t;goto out;}
L45d133:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L45d14a;
L45d137:steps+=5;
r1=LD(u32,4,(7980672u),4575543u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4575549u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4575550u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4575552u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,4575558u,4575553u);r4=p;pc=t;goto out;}
L45d146:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{if(steps>=X->end){pc=4575513u;goto out_flags;}goto L45d119;}
L45d14a:steps+=4;
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4575566u);r4=p;}
r7=2u;
{u32 t=7124496u,p=r4-4;ST(u32,4,p,4575577u,4575572u);r4=p;pc=t;goto out;}
L45d159:steps+=8;
SAVE_REGS;SAVE_FLAGS;*X->eip=4575577u;if(X->exec(X->cpu,4,67216238182436ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4575577u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(16u+r5),4575581u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4575584u);r4=p;}
r1=LD(u32,4,(8u+r5),4575585u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4575588u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4575588u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4575591u);r4=p;}
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=LD(u32,4,(12u+r5),4575594u),p=r4-4;ST(u32,4,p,4575597u,4575594u);r4=p;pc=t;goto out;}
L45d16d:steps+=7;
{u32 x=LD(u32,4,r4,4575597u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4575598u);r4+=4;r6=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,4575601u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4575604u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4575605u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f45d180(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4575616u:goto L45d180;
case 4575644u:goto L45d19c;
case 4575650u:goto L45d1a2;
case 4575655u:goto L45d1a7;
case 4575664u:goto L45d1b0;
case 4575668u:goto L45d1b4;
case 4575679u:goto L45d1bf;
case 4575687u:goto L45d1c7;
case 4575691u:goto L45d1cb;
case 4575696u:goto L45d1d0;
case 4575705u:goto L45d1d9;
case 4575709u:goto L45d1dd;
case 4575724u:goto L45d1ec;
case 4575732u:goto L45d1f4;
case 4575747u:goto L45d203;
case 4575769u:goto L45d219;
case 4575773u:goto L45d21d;
case 4575778u:goto L45d222;
case 4575787u:goto L45d22b;
case 4575791u:goto L45d22f;
case 4575802u:goto L45d23a;
case 4575813u:goto L45d245;
case 4575817u:goto L45d249;
case 4575822u:goto L45d24e;
case 4575831u:goto L45d257;
case 4575835u:goto L45d25b;
case 4575850u:goto L45d26a;
case 4575856u:goto L45d270;
case 4575876u:goto L45d284;
case 4575880u:goto L45d288;
case 4575885u:goto L45d28d;
case 4575894u:goto L45d296;
case 4575898u:goto L45d29a;
case 4575905u:goto L45d2a1;
case 4575916u:goto L45d2ac;
case 4575920u:goto L45d2b0;
case 4575925u:goto L45d2b5;
case 4575934u:goto L45d2be;
case 4575938u:goto L45d2c2;
case 4575952u:goto L45d2d0;
case 4575982u:goto L45d2ee;
default:goto out_flags;}
L45d180:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4575616u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8547524u),4575622u);
{u32 x=r4,y=(44u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4575630u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4575631u);r4=p;}
r6=LD(u32,4,(120u+r0),4575632u);
r0=LD(u32,4,(12u+r6),4575635u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),4575638u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4575641u);r4=p;}
if(!cf)goto L45d1ec;
L45d19c:steps+=3;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45d1ec;
L45d1a2:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4575650u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45d1b4;
L45d1a7:steps+=2;
r7=(24u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,4575664u,4575659u);r4=p;pc=t;goto out;}
L45d1b0:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45d1ec;
L45d1b4:steps+=4;
r0=LD(u32,4,(8u+r0),4575668u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r0,4575673u);
if(!zf)goto L45d1f4;
L45d1bf:steps+=3;
r0=LD(u32,4,(12u+r6),4575679u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),4575682u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L45d1dd;
L45d1c7:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45d1dd;
L45d1cb:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4575691u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45d1f4;
L45d1d0:steps+=2;
r7=(40u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,4575705u,4575700u);r4=p;pc=t;goto out;}
L45d1d9:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L45d1f4;
L45d1dd:steps+=5;
r1=LD(u32,4,(7980672u),4575709u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4575715u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4575716u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4575718u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,4575724u,4575719u);r4=p;pc=t;goto out;}
L45d1ec:steps+=3;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(16u+r4),r3,4575726u);
{if(steps>=X->end){pc=4575679u;goto out_flags;}goto L45d1bf;}
L45d1f4:steps+=4;
r2=(20u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4575736u);r4=p;}
r7=2u;
{u32 t=7124400u,p=r4-4;ST(u32,4,p,4575747u,4575742u);r4=p;pc=t;goto out;}
L45d203:steps+=7;
r0=LD(u32,4,(8547524u),4575747u);
r6=LD(u32,4,(120u+r0),4575752u);
r0=LD(u32,4,(12u+r6),4575755u);
{u32 x=r0,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),4575764u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L45d26a;
L45d219:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45d26a;
L45d21d:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4575773u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45d22f;
L45d222:steps+=2;
r7=(40u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,4575787u,4575782u);r4=p;pc=t;goto out;}
L45d22b:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45d26a;
L45d22f:steps+=4;
r0=LD(u32,4,(8u+r0),4575791u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r0,4575796u);
if(!zf)goto L45d270;
L45d23a:steps+=4;
r0=LD(u32,4,(12u+r6),4575802u);
{u32 x=r0,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),4575808u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L45d25b;
L45d245:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45d25b;
L45d249:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4575817u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45d270;
L45d24e:steps+=2;
r7=(24u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,4575831u,4575826u);r4=p;pc=t;goto out;}
L45d257:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L45d270;
L45d25b:steps+=5;
r1=LD(u32,4,(7980672u),4575835u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4575841u);r4=p;}
{u32 x=3u,p=r4-4;ST(u32,4,p,x,4575842u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4575844u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,4575850u,4575845u);r4=p;pc=t;goto out;}
L45d26a:steps+=2;
ST(u32,4,(12u+r4),r3,4575850u);
{if(steps>=X->end){pc=4575802u;goto out_flags;}goto L45d23a;}
L45d270:steps+=6;
r2=LD(u32,4,(8547524u),4575856u);
r6=LD(u32,4,(120u+r2),4575862u);
r0=LD(u32,4,(12u+r6),4575865u);
{u32 x=r0,y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),4575871u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L45d2a1;
L45d284:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45d2a1;
L45d288:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4575880u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45d29a;
L45d28d:steps+=2;
r7=(40u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,4575894u,4575889u);r4=p;pc=t;goto out;}
L45d296:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45d2a1;
L45d29a:steps+=3;
r3=LD(u32,4,(8u+r0),4575898u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L45d2d0;
L45d2a1:steps+=4;
r0=LD(u32,4,(12u+r6),4575905u);
{u32 x=r0,y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),4575911u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L45d2c2;
L45d2ac:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45d2c2;
L45d2b0:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4575920u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45d2d0;
L45d2b5:steps+=2;
r7=(24u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,4575934u,4575929u);r4=p;pc=t;goto out;}
L45d2be:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L45d2d0;
L45d2c2:steps+=5;
r0=LD(u32,4,(7980672u),4575938u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4575943u);r4=p;}
{u32 x=4u,p=r4-4;ST(u32,4,p,x,4575944u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4575946u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,4575952u,4575947u);r4=p;pc=t;goto out;}
L45d2d0:steps+=12;
r1=LD(u32,4,(12u+r4),4575952u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4575956u;if(X->exec(X->cpu,4,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4575956u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(16u+r4),4575960u);
r0=LD(u32,4,(16u+r5),4575964u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4575967u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4575968u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4575969u);r4=p;}
r1=LD(u32,4,(8u+r5),4575970u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4575973u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4575973u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4575976u);r4=p;}
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=LD(u32,4,(12u+r5),4575979u),p=r4-4;ST(u32,4,p,4575982u,4575979u);r4=p;pc=t;goto out;}
L45d2ee:steps+=7;
{u32 x=LD(u32,4,r4,4575982u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4575983u);r4+=4;r6=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,4575986u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4575989u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4575990u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f45d300(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4576000u:goto L45d300;
case 4576030u:goto L45d31e;
case 4576034u:goto L45d322;
case 4576039u:goto L45d327;
case 4576048u:goto L45d330;
case 4576052u:goto L45d334;
case 4576063u:goto L45d33f;
case 4576071u:goto L45d347;
case 4576075u:goto L45d34b;
case 4576080u:goto L45d350;
case 4576089u:goto L45d359;
case 4576093u:goto L45d35d;
case 4576108u:goto L45d36c;
case 4576114u:goto L45d372;
case 4576134u:goto L45d386;
case 4576138u:goto L45d38a;
case 4576143u:goto L45d38f;
case 4576152u:goto L45d398;
case 4576156u:goto L45d39c;
case 4576167u:goto L45d3a7;
case 4576178u:goto L45d3b2;
case 4576182u:goto L45d3b6;
case 4576187u:goto L45d3bb;
case 4576196u:goto L45d3c4;
case 4576200u:goto L45d3c8;
case 4576214u:goto L45d3d6;
case 4576220u:goto L45d3dc;
case 4576240u:goto L45d3f0;
case 4576244u:goto L45d3f4;
case 4576249u:goto L45d3f9;
case 4576258u:goto L45d402;
case 4576262u:goto L45d406;
case 4576273u:goto L45d411;
case 4576284u:goto L45d41c;
case 4576288u:goto L45d420;
case 4576293u:goto L45d425;
case 4576302u:goto L45d42e;
case 4576306u:goto L45d432;
case 4576321u:goto L45d441;
case 4576327u:goto L45d447;
case 4576346u:goto L45d45a;
case 4576350u:goto L45d45e;
case 4576355u:goto L45d463;
case 4576364u:goto L45d46c;
case 4576368u:goto L45d470;
case 4576375u:goto L45d477;
case 4576386u:goto L45d482;
case 4576390u:goto L45d486;
case 4576395u:goto L45d48b;
case 4576404u:goto L45d494;
case 4576408u:goto L45d498;
case 4576423u:goto L45d4a7;
case 4576451u:goto L45d4c3;
default:goto out_flags;}
L45d300:steps+=13;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4576000u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8547524u),4576006u);
{u32 x=r4,y=(108u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4576014u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4576015u);r4=p;}
r6=LD(u32,4,(120u+r0),4576016u);
r0=LD(u32,4,(12u+r6),4576019u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),4576024u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4576027u);r4=p;}
if(!cf)goto L45d36c;
L45d31e:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45d36c;
L45d322:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4576034u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45d334;
L45d327:steps+=2;
r7=(24u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,4576048u,4576043u);r4=p;pc=t;goto out;}
L45d330:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45d36c;
L45d334:steps+=4;
r0=LD(u32,4,(8u+r0),4576052u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,4576057u);
if(!zf)goto L45d372;
L45d33f:steps+=3;
r0=LD(u32,4,(12u+r6),4576063u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),4576066u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L45d35d;
L45d347:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45d35d;
L45d34b:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4576075u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45d372;
L45d350:steps+=2;
r7=(40u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,4576089u,4576084u);r4=p;pc=t;goto out;}
L45d359:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L45d372;
L45d35d:steps+=5;
r1=LD(u32,4,(7980672u),4576093u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4576099u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4576100u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4576102u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,4576108u,4576103u);r4=p;pc=t;goto out;}
L45d36c:steps+=2;
ST(u32,4,(20u+r4),r3,4576108u);
{if(steps>=X->end){pc=4576063u;goto out_flags;}goto L45d33f;}
L45d372:steps+=6;
r2=LD(u32,4,(8547524u),4576114u);
r6=LD(u32,4,(120u+r2),4576120u);
r0=LD(u32,4,(12u+r6),4576123u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),4576129u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L45d3d6;
L45d386:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45d3d6;
L45d38a:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4576138u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45d39c;
L45d38f:steps+=2;
r7=(56u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,4576152u,4576147u);r4=p;pc=t;goto out;}
L45d398:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45d3d6;
L45d39c:steps+=4;
r0=LD(u32,4,(8u+r0),4576156u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r0,4576161u);
if(!zf)goto L45d3dc;
L45d3a7:steps+=4;
r0=LD(u32,4,(12u+r6),4576167u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),4576173u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L45d3c8;
L45d3b2:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45d3c8;
L45d3b6:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4576182u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45d3dc;
L45d3bb:steps+=2;
r7=(72u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,4576196u,4576191u);r4=p;pc=t;goto out;}
L45d3c4:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L45d3dc;
L45d3c8:steps+=5;
r0=LD(u32,4,(7980672u),4576200u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4576205u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,4576206u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4576208u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,4576214u,4576209u);r4=p;pc=t;goto out;}
L45d3d6:steps+=2;
ST(u32,4,(16u+r4),r3,4576214u);
{if(steps>=X->end){pc=4576167u;goto out_flags;}goto L45d3a7;}
L45d3dc:steps+=6;
r1=LD(u32,4,(8547524u),4576220u);
r6=LD(u32,4,(120u+r1),4576226u);
r0=LD(u32,4,(12u+r6),4576229u);
{u32 x=r0,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),4576235u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L45d441;
L45d3f0:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45d441;
L45d3f4:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4576244u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45d406;
L45d3f9:steps+=2;
r7=(88u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,4576258u,4576253u);r4=p;pc=t;goto out;}
L45d402:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45d441;
L45d406:steps+=4;
r0=LD(u32,4,(8u+r0),4576262u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r0,4576267u);
if(!zf)goto L45d447;
L45d411:steps+=4;
r0=LD(u32,4,(12u+r6),4576273u);
{u32 x=r0,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),4576279u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L45d432;
L45d41c:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45d432;
L45d420:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4576288u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45d447;
L45d425:steps+=2;
r7=(104u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,4576302u,4576297u);r4=p;pc=t;goto out;}
L45d42e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L45d447;
L45d432:steps+=5;
r2=LD(u32,4,(7980672u),4576306u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4576312u);r4=p;}
{u32 x=3u,p=r4-4;ST(u32,4,p,x,4576313u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4576315u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,4576321u,4576316u);r4=p;pc=t;goto out;}
L45d441:steps+=2;
ST(u32,4,(12u+r4),r3,4576321u);
{if(steps>=X->end){pc=4576273u;goto out_flags;}goto L45d411;}
L45d447:steps+=6;
r0=LD(u32,4,(8547524u),4576327u);
r6=LD(u32,4,(120u+r0),4576332u);
r0=LD(u32,4,(12u+r6),4576335u);
{u32 x=r0,y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),4576341u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L45d477;
L45d45a:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45d477;
L45d45e:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4576350u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45d470;
L45d463:steps+=2;
r7=(104u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,4576364u,4576359u);r4=p;pc=t;goto out;}
L45d46c:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45d477;
L45d470:steps+=3;
r3=LD(u32,4,(8u+r0),4576368u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L45d4a7;
L45d477:steps+=4;
r0=LD(u32,4,(12u+r6),4576375u);
{u32 x=r0,y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),4576381u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L45d498;
L45d482:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45d498;
L45d486:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4576390u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45d4a7;
L45d48b:steps+=2;
r7=(88u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,4576404u,4576399u);r4=p;pc=t;goto out;}
L45d494:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L45d4a7;
L45d498:steps+=5;
r1=LD(u32,4,(7980672u),4576408u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4576414u);r4=p;}
{u32 x=4u,p=r4-4;ST(u32,4,p,x,4576415u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4576417u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,4576423u,4576418u);r4=p;pc=t;goto out;}
L45d4a7:steps+=11;
r2=LD(u32,4,(12u+r4),4576423u);
r0=LD(u32,4,(16u+r4),4576427u);
r1=LD(u32,4,(20u+r4),4576431u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4576435u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4576436u);r4=p;}
r2=LD(u32,4,(16u+r5),4576437u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4576440u);r4=p;}
r0=LD(u32,4,(8u+r5),4576441u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4576444u);r4=p;}
r1=(0u+r2+(r0<<0));
{u32 t=LD(u32,4,(12u+r5),4576448u),p=r4-4;ST(u32,4,p,4576451u,4576448u);r4=p;pc=t;goto out;}
L45d4c3:steps+=7;
{u32 x=LD(u32,4,r4,4576451u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4576452u);r4+=4;r6=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,4576455u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4576458u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4576459u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f45d4d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4576464u:goto L45d4d0;
case 4576483u:goto L45d4e3;
case 4576487u:goto L45d4e7;
case 4576492u:goto L45d4ec;
case 4576507u:goto L45d4fb;
case 4576512u:goto L45d500;
case 4576516u:goto L45d504;
case 4576522u:goto L45d50a;
case 4576527u:goto L45d50f;
case 4576533u:goto L45d515;
case 4576540u:goto L45d51c;
case 4576542u:goto L45d51e;
case 4576562u:goto L45d532;
case 4576566u:goto L45d536;
case 4576571u:goto L45d53b;
case 4576586u:goto L45d54a;
case 4576597u:goto L45d555;
case 4576601u:goto L45d559;
case 4576607u:goto L45d55f;
case 4576612u:goto L45d564;
case 4576618u:goto L45d56a;
case 4576625u:goto L45d571;
case 4576627u:goto L45d573;
case 4576646u:goto L45d586;
case 4576650u:goto L45d58a;
case 4576655u:goto L45d58f;
case 4576670u:goto L45d59e;
case 4576681u:goto L45d5a9;
case 4576685u:goto L45d5ad;
case 4576691u:goto L45d5b3;
case 4576696u:goto L45d5b8;
case 4576702u:goto L45d5be;
case 4576709u:goto L45d5c5;
case 4576711u:goto L45d5c7;
case 4576741u:goto L45d5e5;
default:goto out_flags;}
L45d4d0:steps+=6;
r0=LD(u32,4,(8547524u),4576464u);
r0=LD(u32,4,(120u+r0),4576469u);
r1=LD(u32,4,(12u+r0),4576472u);
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(LD(u32,4,(8u+r0),4576478u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L45d4ec;
L45d4e3:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45d4ec;
L45d4e7:steps+=2;
{u32 x=LD(u32,4,(0u+r1),4576487u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45d4fb;
L45d4ec:steps+=5;
r1=LD(u32,4,(7980660u),4576492u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4576498u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4576499u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4576501u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,4576507u,4576502u);r4=p;pc=t;goto out;}
L45d4fb:steps+=2;
{u32 x=r1,y=(LD(u32,4,(8u+r0),4576507u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L45d51c;
L45d500:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45d51c;
L45d504:steps+=3;
r2=LD(u32,4,(0u+r1),4576516u);
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45d51c;
L45d50a:steps+=2;
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L45d515;
L45d50f:steps+=2;
{u32 x=LD(u32,4,(8u+r1),4576527u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45d51c;
L45d515:steps+=2;
r1=1u;
goto L45d51e;
L45d51c:steps+=1;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L45d51e:steps+=7;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(12u+r0),4576544u);
r2=(r2&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=r1,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(LD(u32,4,(8u+r0),4576553u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(4u+r4),((r2>>0)&255u),4576556u);
if(!cf)goto L45d53b;
L45d532:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45d53b;
L45d536:steps+=2;
{u32 x=LD(u32,4,(0u+r1),4576566u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45d54a;
L45d53b:steps+=5;
r1=LD(u32,4,(7980660u),4576571u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4576577u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,4576578u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4576580u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,4576586u,4576581u);r4=p;pc=t;goto out;}
L45d54a:steps+=4;
r1=LD(u32,4,(12u+r0),4576586u);
{u32 x=r1,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(LD(u32,4,(8u+r0),4576592u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L45d571;
L45d555:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45d571;
L45d559:steps+=3;
r2=LD(u32,4,(0u+r1),4576601u);
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45d571;
L45d55f:steps+=2;
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L45d56a;
L45d564:steps+=2;
{u32 x=LD(u32,4,(8u+r1),4576612u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45d571;
L45d56a:steps+=2;
r1=1u;
goto L45d573;
L45d571:steps+=1;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L45d573:steps+=7;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(12u+r0),4576629u);
r2=(r2&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=r1,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(LD(u32,4,(8u+r0),4576638u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(0u+r4),((r2>>0)&255u),4576641u);
if(!cf)goto L45d58f;
L45d586:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45d58f;
L45d58a:steps+=2;
{u32 x=LD(u32,4,(0u+r1),4576650u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45d59e;
L45d58f:steps+=5;
r1=LD(u32,4,(7980660u),4576655u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4576661u);r4=p;}
{u32 x=3u,p=r4-4;ST(u32,4,p,x,4576662u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4576664u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,4576670u,4576665u);r4=p;pc=t;goto out;}
L45d59e:steps+=4;
r1=LD(u32,4,(12u+r0),4576670u);
{u32 x=r1,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(LD(u32,4,(8u+r0),4576676u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L45d5c5;
L45d5a9:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45d5c5;
L45d5ad:steps+=3;
r0=LD(u32,4,(0u+r1),4576685u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45d5c5;
L45d5b3:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L45d5be;
L45d5b8:steps+=2;
{u32 x=LD(u32,4,(8u+r1),4576696u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45d5c5;
L45d5be:steps+=2;
r0=1u;
goto L45d5c7;
L45d5c5:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L45d5c7:steps+=11;
r1=LD(u32,4,(4u+r4),4576711u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(0u+r4),4576717u);
r2=(r2&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4576723u);r4=p;}
r2=LD(u32,4,(24u+r4),4576724u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4576728u);r4=p;}
r0=LD(u32,4,(20u+r4),4576729u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4576733u);r4=p;}
r1=(0u+r2+(r0<<0));
{u32 t=LD(u32,4,(28u+r4),4576737u),p=r4-4;ST(u32,4,p,4576741u,4576737u);r4=p;pc=t;goto out;}
L45d5e5:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4576746u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f45d5f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4576752u:goto L45d5f0;
case 4576853u:goto L45d655;
case 4576857u:goto L45d659;
case 4576862u:goto L45d65e;
case 4576870u:goto L45d666;
case 4576875u:goto L45d66b;
case 4576879u:goto L45d66f;
case 4576887u:goto L45d677;
case 4576889u:goto L45d679;
case 4576900u:goto L45d684;
case 4576907u:goto L45d68b;
case 4576911u:goto L45d68f;
case 4576925u:goto L45d69d;
case 4576930u:goto L45d6a2;
case 4576939u:goto L45d6ab;
case 4576952u:goto L45d6b8;
case 4576967u:goto L45d6c7;
case 4576985u:goto L45d6d9;
case 4577003u:goto L45d6eb;
case 4577026u:goto L45d702;
case 4577030u:goto L45d706;
case 4577034u:goto L45d70a;
case 4577043u:goto L45d713;
case 4577047u:goto L45d717;
case 4577054u:goto L45d71e;
case 4577065u:goto L45d729;
case 4577069u:goto L45d72d;
case 4577074u:goto L45d732;
case 4577083u:goto L45d73b;
case 4577087u:goto L45d73f;
case 4577102u:goto L45d74e;
case 4577106u:goto L45d752;
case 4577118u:goto L45d75e;
case 4577170u:goto L45d792;
case 4577177u:goto L45d799;
case 4577187u:goto L45d7a3;
case 4577190u:goto L45d7a6;
case 4577218u:goto L45d7c2;
default:goto out_flags;}
L45d5f0:steps+=31;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4576752u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4576758u);r4=p;}
{u32 x=7945576u,p=r4-4;ST(u32,4,p,x,4576760u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4576765u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4576771u);r4=p;}
{u32 x=r4,y=(88u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),4576775u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(80u+r4),r0,4576782u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4576786u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4576787u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4576788u);r4=p;}
r0=LD(u32,4,(8474856u),4576789u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4576796u);r4=p;}
r0=(104u+r4);
ST(u32,4,(0u+X->fs),r0,4576801u);
r0=LD(u32,4,(8u+r5),4576807u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(20u+r4),r0,4576812u);
ST(u32,4,(92u+r4),15u,4576816u);
ST(u32,4,(88u+r4),r3,4576824u);
ST(u8,1,(72u+r4),((r3>>0)&255u),4576828u);
ST(u32,4,(112u+r4),r3,4576832u);
r1=LD(u32,4,(8547524u),4576836u);
r7=LD(u32,4,(120u+r1),4576842u);
r6=LD(u32,4,(12u+r7),4576845u);
{u32 x=r6,y=(LD(u32,4,(8u+r7),4576848u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L45d68f;
L45d655:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45d68f;
L45d659:steps+=2;
{u32 x=LD(u32,4,(0u+r6),4576857u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L45d666;
L45d65e:steps+=3;
r6=LD(u32,4,(8u+r6),4576862u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L45d68b;
L45d666:steps+=1;
{u32 t=7433040u,p=r4-4;ST(u32,4,p,4576875u,4576870u);r4=p;pc=t;goto out;}
L45d66b:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45d677;
L45d66f:steps+=3;
r6=LD(u32,4,(8u+r6),4576879u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L45d679;
L45d677:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L45d679:steps+=4;
r0=LD(u32,4,(16u+r7),4576889u);
r2=LD(u32,4,(60u+r0),4576892u);
{u32 x=r2,y=(LD(u32,4,(56u+r0),4576895u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L45d68b;
L45d684:steps+=2;
r3=r7;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,4576907u,4576902u);r4=p;pc=t;goto out;}
L45d68b:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L45d69d;
L45d68f:steps+=5;
r0=LD(u32,4,(7980676u),4576911u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4576916u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4576917u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4576919u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,4576925u,4576920u);r4=p;pc=t;goto out;}
L45d69d:steps+=2;
r0=r6;
r2=(1u+r0);
L45d6a2:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4576930u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4576930u;goto out_flags;}goto L45d6a2;}
L45d6ab:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4576941u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4576942u);r4=p;}
r1=(76u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4576952u,4576947u);r4=p;pc=t;goto out;}
L45d6b8:steps+=4;
r1=(16u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4576956u);r4=p;}
r7=2u;
{u32 t=7124400u,p=r4-4;ST(u32,4,p,4576967u,4576962u);r4=p;pc=t;goto out;}
L45d6c7:steps+=5;
r2=(36u+r4);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4576974u);r4=p;}
r7=3u;
{u32 t=7124400u,p=r4-4;ST(u32,4,p,4576985u,4576980u);r4=p;pc=t;goto out;}
L45d6d9:steps+=5;
r0=(28u+r4);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4576992u);r4=p;}
r7=4u;
{u32 t=7124400u,p=r4-4;ST(u32,4,p,4577003u,4576998u);r4=p;pc=t;goto out;}
L45d6eb:steps+=7;
r1=LD(u32,4,(8547524u),4577003u);
r6=LD(u32,4,(120u+r1),4577009u);
r0=LD(u32,4,(12u+r6),4577012u);
{u32 x=r0,y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),4577021u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L45d74e;
L45d702:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45d74e;
L45d706:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4577030u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45d717;
L45d70a:steps+=2;
r7=(36u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,4577043u,4577038u);r4=p;pc=t;goto out;}
L45d713:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45d74e;
L45d717:steps+=3;
r3=LD(u32,4,(8u+r0),4577047u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L45d752;
L45d71e:steps+=4;
r0=LD(u32,4,(12u+r6),4577054u);
{u32 x=r0,y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),4577060u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L45d73f;
L45d729:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45d73f;
L45d72d:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4577069u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45d752;
L45d732:steps+=2;
r7=(52u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,4577083u,4577078u);r4=p;pc=t;goto out;}
L45d73b:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L45d752;
L45d73f:steps+=5;
r2=LD(u32,4,(7980672u),4577087u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4577093u);r4=p;}
{u32 x=5u,p=r4-4;ST(u32,4,p,x,4577094u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4577096u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,4577102u,4577097u);r4=p;pc=t;goto out;}
L45d74e:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{if(steps>=X->end){pc=4577054u;goto out_flags;}goto L45d71e;}
L45d752:steps+=4;
r0=(28u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4577110u);r4=p;}
{u32 x=6u,p=r4-4;ST(u32,4,p,x,4577111u);r4=p;}
{u32 t=4238592u,p=r4-4;ST(u32,4,p,4577118u,4577113u);r4=p;pc=t;goto out;}
L45d75e:steps+=17;
SAVE_REGS;SAVE_FLAGS;*X->eip=4577118u;if(X->exec(X->cpu,4,67147518705696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4577118u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(36u+r4),4577122u);
r0=LD(u32,4,(16u+r5),4577126u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4577132u);r4=p;}
r1=LD(u32,4,(24u+r4),4577133u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4577137u);r4=p;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4577141u;if(X->exec(X->cpu,5,67147518705672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4577141u;}LOAD_REGS;LOAD_FLAGS;
r2=(88u+r4);
SAVE_REGS;SAVE_FLAGS;*X->eip=4577149u;if(X->exec(X->cpu,4,67147518705716ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4577149u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4577155u;if(X->exec(X->cpu,5,67147518705668ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4577155u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4577159u;if(X->exec(X->cpu,4,67147518705700ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4577159u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4577163u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4577163u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4577166u);r4=p;}
{u32 t=LD(u32,4,(12u+r5),4577167u),p=r4-4;ST(u32,4,p,4577170u,4577167u);r4=p;pc=t;goto out;}
L45d792:steps+=2;
{u32 x=LD(u32,4,(92u+r4),4577170u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L45d7a6;
L45d799:steps+=3;
r2=LD(u32,4,(72u+r4),4577177u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4577181u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4577187u,4577182u);r4=p;pc=t;goto out;}
L45d7a3:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L45d7a6:steps+=10;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(104u+r4),4577192u);
ST(u32,4,(0u+X->fs),r1,4577196u);
{u32 x=LD(u32,4,r4,4577203u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4577204u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4577205u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4577206u);r4+=4;r3=x;}
r1=LD(u32,4,(80u+r4),4577207u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,4577218u,4577213u);r4=p;pc=t;goto out;}
L45d7c2:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,4577220u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4577221u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f45d800(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4577280u:goto L45d800;
case 4577337u:goto L45d839;
case 4577343u:goto L45d83f;
default:goto out_flags;}
L45d800:steps+=16;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4577280u);r4=p;}
{u32 x=7812401u,p=r4-4;ST(u32,4,p,x,4577282u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4577287u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4577293u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4577294u);r4=p;}
r0=LD(u32,4,(8474856u),4577295u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4577302u);r4=p;}
r0=(8u+r4);
ST(u32,4,(0u+X->fs),r0,4577307u);
r0=LD(u32,4,(24u+r4),4577313u);
ST(u32,4,(24u+r4),r0,4577317u);
ST(u32,4,(4u+r4),r0,4577321u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),0u,4577327u);
if(zf)goto L45d83f;
L45d839:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4577337u);r4=p;}
{u32 t=4543968u,p=r4-4;ST(u32,4,p,4577343u,4577338u);r4=p;pc=t;goto out;}
L45d83f:steps+=5;
r1=LD(u32,4,(8u+r4),4577343u);
ST(u32,4,(0u+X->fs),r1,4577347u);
{u32 x=LD(u32,4,r4,4577354u);r4+=4;r1=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4577358u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f45d850(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4577360u:goto L45d850;
default:goto out_flags;}
L45d850:steps+=1;
{pc=4484224u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f45d860(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4577376u:goto L45d860;
case 4577433u:goto L45d899;
case 4577439u:goto L45d89f;
default:goto out_flags;}
L45d860:steps+=16;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4577376u);r4=p;}
{u32 x=7812353u,p=r4-4;ST(u32,4,p,x,4577378u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4577383u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4577389u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4577390u);r4=p;}
r0=LD(u32,4,(8474856u),4577391u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4577398u);r4=p;}
r0=(8u+r4);
ST(u32,4,(0u+X->fs),r0,4577403u);
r0=LD(u32,4,(24u+r4),4577409u);
ST(u32,4,(24u+r4),r0,4577413u);
ST(u32,4,(4u+r4),r0,4577417u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),0u,4577423u);
if(zf)goto L45d89f;
L45d899:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4577433u);r4=p;}
{u32 t=4543824u,p=r4-4;ST(u32,4,p,4577439u,4577434u);r4=p;pc=t;goto out;}
L45d89f:steps+=5;
r1=LD(u32,4,(8u+r4),4577439u);
ST(u32,4,(0u+X->fs),r1,4577443u);
{u32 x=LD(u32,4,r4,4577450u);r4+=4;r1=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4577454u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f45d8b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4577456u:goto L45d8b0;
default:goto out_flags;}
L45d8b0:steps+=1;
{pc=4516560u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f45d8e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4577504u:goto L45d8e0;
default:goto out_flags;}
L45d8e0:steps+=2;
r0=LD(u32,4,(4u+r0),4577504u);
{pc=LD(u32,4,r4,4577507u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f45d8f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4577520u:goto L45d8f0;
case 4577566u:goto L45d91e;
case 4577575u:goto L45d927;
case 4577579u:goto L45d92b;
case 4577581u:goto L45d92d;
case 4577618u:goto L45d952;
case 4577653u:goto L45d975;
case 4577660u:goto L45d97c;
case 4577670u:goto L45d986;
case 4577673u:goto L45d989;
case 4577781u:goto L45d9f5;
case 4577795u:goto L45da03;
case 4577796u:goto L45da04;
case 4577829u:goto L45da25;
case 4577843u:goto L45da33;
case 4577844u:goto L45da34;
default:goto out_flags;}
L45d8f0:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4577520u);r4=p;}
{u32 x=7892248u,p=r4-4;ST(u32,4,p,x,4577522u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4577527u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4577533u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4577537u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4577538u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4577539u);r4=p;}
r0=LD(u32,4,(8474856u),4577540u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4577547u);r4=p;}
r0=(44u+r4);
ST(u32,4,(0u+X->fs),r0,4577552u);
r3=r1;
r6=r2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45d92b;
L45d91e:steps+=4;
r0=LD(u32,4,(0u+r6),4577566u);
r2=LD(u32,4,(8u+r0),4577568u);
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4577575u,4577573u);r4=p;pc=t;goto out;}
L45d927:steps+=2;
r7=r0;
goto L45d92d;
L45d92b:steps+=1;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L45d92d:steps+=7;
{u32 x=13u,p=r4-4;ST(u32,4,p,x,4577581u);r4=p;}
{u32 x=8050024u,p=r4-4;ST(u32,4,p,x,4577583u);r4=p;}
r1=(24u+r4);
ST(u32,4,(48u+r4),15u,4577592u);
ST(u32,4,(44u+r4),0u,4577600u);
ST(u8,1,(28u+r4),0u,4577608u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4577618u,4577613u);r4=p;pc=t;goto out;}
L45d952:steps+=10;
{u32 x=r3,y=(4294967041u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4577624u);r4=p;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4577627u);r4=p;}
r0=(24u+r4);
ST(u32,4,(60u+r4),0u,4577632u);
r1=LD(u32,4,(8547524u),4577640u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4577646u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4577647u);r4=p;}
{u32 t=7156064u,p=r4-4;ST(u32,4,p,4577653u,4577648u);r4=p;pc=t;goto out;}
L45d975:steps+=2;
{u32 x=LD(u32,4,(40u+r4),4577653u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L45d989;
L45d97c:steps+=3;
r2=LD(u32,4,(20u+r4),4577660u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4577664u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4577670u,4577665u);r4=p;pc=t;goto out;}
L45d986:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L45d989:steps+=9;
r0=1u;
r1=LD(u32,4,(44u+r4),4577678u);
ST(u32,4,(0u+X->fs),r1,4577682u);
{u32 x=LD(u32,4,r4,4577689u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4577690u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4577691u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4577692u);r4+=4;r3=x;}
{u32 x=r4,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4577696u);r4+=4;goto out;}
L45d9f5:steps+=6;
r6=LD(u32,4,(0u+r2),4577781u);
ST(u32,4,(0u+r1),r6,4577783u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf)){if(steps>=X->end){pc=4577781u;goto out_flags;}goto L45d9f5;}
L45da03:steps+=1;
{u32 x=LD(u32,4,r4,4577795u);r4+=4;r6=x;}
L45da04:steps+=1;
{pc=LD(u32,4,r4,4577796u);r4+=4;goto out;}
L45da25:steps+=6;
r6=LD(u32,4,(0u+r2),4577829u);
ST(u32,4,(0u+r1),r6,4577831u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf)){if(steps>=X->end){pc=4577829u;goto out_flags;}goto L45da25;}
L45da33:steps+=1;
{u32 x=LD(u32,4,r4,4577843u);r4+=4;r6=x;}
L45da34:steps+=1;
{pc=LD(u32,4,r4,4577844u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f45da40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4577856u:goto L45da40;
case 4577885u:goto L45da5d;
default:goto out_flags;}
L45da40:steps+=11;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4577856u);r4=p;}
r1=LD(u32,4,(12u+r4),4577857u);
ST(u8,1,(0u+r4),0u,4577861u);
r0=LD(u32,4,(0u+r4),4577865u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4577868u);r4=p;}
r0=LD(u32,4,(16u+r4),4577869u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4577873u);r4=p;}
r1=LD(u32,4,(16u+r4),4577874u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4577878u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4577879u);r4=p;}
{u32 t=4578528u,p=r4-4;ST(u32,4,p,4577885u,4577880u);r4=p;pc=t;goto out;}
L45da5d:steps+=2;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4577888u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f45da70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4577904u:goto L45da70;
case 4577914u:goto L45da7a;
case 4577920u:goto L45da80;
case 4577938u:goto L45da92;
case 4577954u:goto L45daa2;
case 4577970u:goto L45dab2;
case 4577972u:goto L45dab4;
case 4578014u:goto L45dade;
default:goto out_flags;}
L45da70:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4577904u);r4=p;}
r6=r1;
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4577909u);r4=p;}
r7=r0;
if(zf)goto L45dab4;
L45da7a:steps+=1;
r3=(0u+r3);
L45da80:steps+=7;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4577920u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4577922u);r4=p;}
{u32 x=r6,y=(64u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(64u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4577930u);r4=p;}
r1=r7;
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4577938u,4577933u);r4=p;pc=t;goto out;}
L45da92:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4577938u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4577940u);r4=p;}
r0=(28u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4577945u);r4=p;}
r1=(28u+r7);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4577954u,4577949u);r4=p;pc=t;goto out;}
L45daa2:steps+=6;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(56u+r6),4577956u);
ST(u32,4,(56u+r7),r1,4577959u);
r2=LD(u32,4,(60u+r6),4577962u);
ST(u32,4,(60u+r7),r2,4577965u);
if(!zf){if(steps>=X->end){pc=4577920u;goto out_flags;}goto L45da80;}
L45dab2:steps+=1;
r0=r7;
L45dab4:steps+=3;
{u32 x=LD(u32,4,r4,4577972u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4577973u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4577974u);r4+=4;goto out;}
L45dade:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4578016u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4578017u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f45daf0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4578032u:goto L45daf0;
case 4578061u:goto L45db0d;
default:goto out_flags;}
L45daf0:steps+=11;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4578032u);r4=p;}
r1=LD(u32,4,(12u+r4),4578033u);
ST(u8,1,(0u+r4),0u,4578037u);
r0=LD(u32,4,(0u+r4),4578041u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4578044u);r4=p;}
r0=LD(u32,4,(16u+r4),4578045u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4578049u);r4=p;}
r1=LD(u32,4,(16u+r4),4578050u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4578054u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4578055u);r4=p;}
{u32 t=4578720u,p=r4-4;ST(u32,4,p,4578061u,4578056u);r4=p;pc=t;goto out;}
L45db0d:steps+=2;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4578064u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f45db20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4578080u:goto L45db20;
case 4578090u:goto L45db2a;
case 4578096u:goto L45db30;
case 4578114u:goto L45db42;
case 4578130u:goto L45db52;
case 4578134u:goto L45db56;
case 4578136u:goto L45db58;
case 4578174u:goto L45db7e;
default:goto out_flags;}
L45db20:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4578080u);r4=p;}
r6=r1;
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4578085u);r4=p;}
r7=r0;
if(zf)goto L45db58;
L45db2a:steps+=1;
r3=(0u+r3);
L45db30:steps+=7;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4578096u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4578098u);r4=p;}
{u32 x=r6,y=(56u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(56u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4578106u);r4=p;}
r1=r7;
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4578114u,4578109u);r4=p;pc=t;goto out;}
L45db42:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4578114u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4578116u);r4=p;}
r0=(28u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4578121u);r4=p;}
r1=(28u+r7);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4578130u,4578125u);r4=p;pc=t;goto out;}
L45db52:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4578096u;goto out_flags;}goto L45db30;}
L45db56:steps+=1;
r0=r7;
L45db58:steps+=3;
{u32 x=LD(u32,4,r4,4578136u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4578137u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4578138u);r4+=4;goto out;}
L45db7e:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4578176u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4578177u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f45db90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4578192u:goto L45db90;
case 4578267u:goto L45dbdb;
case 4578299u:goto L45dbfb;
case 4578303u:goto L45dbff;
case 4578308u:goto L45dc04;
case 4578310u:goto L45dc06;
case 4578321u:goto L45dc11;
case 4578331u:goto L45dc1b;
case 4578334u:goto L45dc1e;
case 4578353u:goto L45dc31;
case 4578362u:goto L45dc3a;
case 4578366u:goto L45dc3e;
case 4578381u:goto L45dc4d;
case 4578385u:goto L45dc51;
case 4578391u:goto L45dc57;
case 4578399u:goto L45dc5f;
case 4578418u:goto L45dc72;
case 4578432u:goto L45dc80;
case 4578437u:goto L45dc85;
case 4578440u:goto L45dc88;
case 4578452u:goto L45dc94;
case 4578469u:goto L45dca5;
case 4578483u:goto L45dcb3;
case 4578484u:goto L45dcb4;
case 4578501u:goto L45dcc5;
case 4578515u:goto L45dcd3;
case 4578516u:goto L45dcd4;
default:goto out_flags;}
L45db90:steps+=20;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4578192u);r4=p;}
{u32 x=7910320u,p=r4-4;ST(u32,4,p,x,4578194u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4578199u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4578205u);r4=p;}
{u32 x=r4,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4578209u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4578210u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4578211u);r4=p;}
r0=LD(u32,4,(8474856u),4578212u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4578219u);r4=p;}
r0=(76u+r4);
ST(u32,4,(0u+X->fs),r0,4578224u);
{u32 x=13u,p=r4-4;ST(u32,4,p,x,4578230u);r4=p;}
{u32 x=8050024u,p=r4-4;ST(u32,4,p,x,4578232u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,4578241u);
ST(u32,4,(48u+r4),0u,4578249u);
ST(u8,1,(32u+r4),0u,4578257u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4578267u,4578262u);r4=p;pc=t;goto out;}
L45dbdb:steps+=8;
ST(u32,4,(84u+r4),0u,4578267u);
r1=LD(u32,4,(8547524u),4578275u);
r0=LD(u32,4,(120u+r1),4578281u);
r2=LD(u32,4,(12u+r0),4578284u);
{u32 x=r2,y=(LD(u32,4,(8u+r0),4578287u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(44u+r4),4578290u);
r5=(120u+r1);
if(!cf)goto L45dc31;
L45dbfb:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45dc31;
L45dbff:steps+=2;
{u32 x=LD(u32,4,(0u+r2),4578303u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L45dc31;
L45dc04:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L45dc06:steps+=4;
{u32 x=r6,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(92u+r4),4578313u);
ST(u32,4,(0u+r1),r0,4578317u);
if(cf)goto L45dc1e;
L45dc11:steps+=3;
r2=LD(u32,4,(24u+r4),4578321u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4578325u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4578331u,4578326u);r4=p;pc=t;goto out;}
L45dc1b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L45dc1e:steps+=8;
r1=LD(u32,4,(76u+r4),4578334u);
ST(u32,4,(0u+X->fs),r1,4578338u);
{u32 x=LD(u32,4,r4,4578345u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4578346u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4578347u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4578348u);r4+=4;r5=x;}
{u32 x=r4,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4578352u);r4+=4;goto out;}
L45dc31:steps+=3;
{u32 x=r6,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(24u+r4),4578356u);
if(!cf)goto L45dc3e;
L45dc3a:steps+=1;
r7=(24u+r4);
L45dc3e:steps+=4;
r0=(16u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4578370u);r4=p;}
r0=1u;
{u32 t=7157344u,p=r4-4;ST(u32,4,p,4578381u,4578376u);r4=p;pc=t;goto out;}
L45dc4d:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45dc5f;
L45dc51:steps+=3;
r0=LD(u32,4,(0u+r0),4578385u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45dc5f;
L45dc57:steps+=3;
r1=LD(u32,4,(16u+r4),4578391u);
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf){if(steps>=X->end){pc=4578310u;goto out_flags;}goto L45dc06;}
L45dc5f:steps+=5;
r2=(20u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4578403u);r4=p;}
r7=8157836u;
r6=(52u+r4);
{u32 t=4547104u,p=r4-4;ST(u32,4,p,4578418u,4578413u);r4=p;pc=t;goto out;}
L45dc72:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(84u+r4),1u,4578421u);
{u32 x=LD(u32,4,(24u+r0),4578426u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L45dc85;
L45dc80:steps+=2;
r0=LD(u32,4,(4u+r0),4578432u);
goto L45dc88;
L45dc85:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L45dc88:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4578440u);r4=p;}
r0=LD(u32,4,(0u+r5),4578441u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4578444u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4578446u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,4578452u,4578447u);r4=p;pc=t;goto out;}
L45dc94:steps+=1;
X->fpc=4578452u;X->fault=2;goto fault;
L45dca5:steps+=6;
r6=LD(u32,4,(0u+r2),4578469u);
ST(u32,4,(0u+r1),r6,4578471u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf)){if(steps>=X->end){pc=4578469u;goto out_flags;}goto L45dca5;}
L45dcb3:steps+=1;
{u32 x=LD(u32,4,r4,4578483u);r4+=4;r6=x;}
L45dcb4:steps+=1;
{pc=LD(u32,4,r4,4578484u);r4+=4;goto out;}
L45dcc5:steps+=6;
r6=LD(u32,4,(0u+r2),4578501u);
ST(u32,4,(0u+r1),r6,4578503u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf)){if(steps>=X->end){pc=4578501u;goto out_flags;}goto L45dcc5;}
L45dcd3:steps+=1;
{u32 x=LD(u32,4,r4,4578515u);r4+=4;r6=x;}
L45dcd4:steps+=1;
{pc=LD(u32,4,r4,4578516u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f45dce0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4578528u:goto L45dce0;
case 4578584u:goto L45dd18;
case 4578589u:goto L45dd1d;
case 4578603u:goto L45dd2b;
case 4578609u:goto L45dd31;
case 4578623u:goto L45dd3f;
case 4578633u:goto L45dd49;
case 4578640u:goto L45dd50;
case 4578645u:goto L45dd55;
case 4578652u:goto L45dd5c;
case 4578661u:goto L45dd65;
default:goto out_flags;}
L45dce0:steps+=21;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4578528u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4578531u);r4=p;}
{u32 x=7836289u,p=r4-4;ST(u32,4,p,x,4578533u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4578538u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4578544u);r4=p;}
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4578548u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4578549u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4578550u);r4=p;}
r0=LD(u32,4,(8474856u),4578551u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4578558u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,4578562u);
ST(u32,4,(4294967280u+r5),r4,4578568u);
r6=LD(u32,4,(12u+r5),4578571u);
r7=r1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(4294967276u+r5),r6,4578578u);
ST(u32,4,(4294967292u+r5),r3,4578581u);
L45dd18:steps+=2;
{u32 x=r7,y=(LD(u32,4,(8u+r5),4578584u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45dd65;
L45dd1d:steps+=5;
ST(u32,4,(4294967272u+r5),r6,4578589u);
ST(u32,4,(4294967268u+r5),r6,4578592u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(4294967292u+r5),1u,4578597u);
if(zf)goto L45dd31;
L45dd2b:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4578603u);r4=p;}
{u32 t=4543824u,p=r4-4;ST(u32,4,p,4578609u,4578604u);r4=p;pc=t;goto out;}
L45dd31:steps+=5;
{u32 x=r6,y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4578612u);
ST(u32,4,(12u+r5),r6,4578615u);
{u32 x=r7,y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{if(steps>=X->end){pc=4578584u;goto out_flags;}goto L45dd18;}
L45dd3f:steps+=4;
r6=LD(u32,4,(4294967276u+r5),4578623u);
r7=LD(u32,4,(12u+r5),4578626u);
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45dd5c;
L45dd49:steps+=1;
r4=(0u+r4);
L45dd50:steps+=1;
{u32 t=4516560u,p=r4-4;ST(u32,4,p,4578645u,4578640u);r4=p;pc=t;goto out;}
L45dd55:steps+=3;
{u32 x=r6,y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4578640u;goto out_flags;}goto L45dd50;}
L45dd5c:steps+=4;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4578654u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4578655u);r4=p;}
{u32 t=7602747u,p=r4-4;ST(u32,4,p,4578661u,4578656u);r4=p;pc=t;goto out;}
L45dd65:steps+=10;
r0=r6;
r1=LD(u32,4,(4294967284u+r5),4578663u);
ST(u32,4,(0u+X->fs),r1,4578666u);
{u32 x=LD(u32,4,r4,4578673u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4578674u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4578675u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4578676u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4578679u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4578680u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f45dda0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4578720u:goto L45dda0;
case 4578776u:goto L45ddd8;
case 4578781u:goto L45dddd;
case 4578795u:goto L45ddeb;
case 4578803u:goto L45ddf3;
case 4578817u:goto L45de01;
case 4578827u:goto L45de0b;
case 4578832u:goto L45de10;
case 4578837u:goto L45de15;
case 4578844u:goto L45de1c;
case 4578853u:goto L45de25;
default:goto out_flags;}
L45dda0:steps+=21;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4578720u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4578723u);r4=p;}
{u32 x=7836241u,p=r4-4;ST(u32,4,p,x,4578725u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4578730u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4578736u);r4=p;}
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4578740u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4578741u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4578742u);r4=p;}
r0=LD(u32,4,(8474856u),4578743u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4578750u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,4578754u);
ST(u32,4,(4294967280u+r5),r4,4578760u);
r6=LD(u32,4,(12u+r5),4578763u);
r7=r1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(4294967276u+r5),r6,4578770u);
ST(u32,4,(4294967292u+r5),r3,4578773u);
L45ddd8:steps+=2;
{u32 x=r7,y=(LD(u32,4,(8u+r5),4578776u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45de25;
L45dddd:steps+=5;
ST(u32,4,(4294967272u+r5),r6,4578781u);
ST(u32,4,(4294967268u+r5),r6,4578784u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(4294967292u+r5),1u,4578789u);
if(zf)goto L45ddf3;
L45ddeb:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4578795u);r4=p;}
r1=r7;
{u32 t=4543968u,p=r4-4;ST(u32,4,p,4578803u,4578798u);r4=p;pc=t;goto out;}
L45ddf3:steps+=5;
{u32 x=r6,y=(56u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4578806u);
ST(u32,4,(12u+r5),r6,4578809u);
{u32 x=r7,y=(56u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{if(steps>=X->end){pc=4578776u;goto out_flags;}goto L45ddd8;}
L45de01:steps+=4;
r6=LD(u32,4,(4294967276u+r5),4578817u);
r7=LD(u32,4,(12u+r5),4578820u);
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45de1c;
L45de0b:steps+=1;
goto L45de10;
L45de10:steps+=1;
{u32 t=4484224u,p=r4-4;ST(u32,4,p,4578837u,4578832u);r4=p;pc=t;goto out;}
L45de15:steps+=3;
{u32 x=r6,y=(56u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4578832u;goto out_flags;}goto L45de10;}
L45de1c:steps+=4;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4578846u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4578847u);r4=p;}
{u32 t=7602747u,p=r4-4;ST(u32,4,p,4578853u,4578848u);r4=p;pc=t;goto out;}
L45de25:steps+=10;
r0=r6;
r1=LD(u32,4,(4294967284u+r5),4578855u);
ST(u32,4,(0u+X->fs),r1,4578858u);
{u32 x=LD(u32,4,r4,4578865u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4578866u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4578867u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4578868u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4578871u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4578872u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f45de60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4578912u:goto L45de60;
default:goto out_flags;}
L45de60:steps+=2;
{u32 x=r1,y=(1840u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{pc=4470800u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f45de70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4578928u:goto L45de70;
default:goto out_flags;}
L45de70:steps+=2;
r0=LD(u32,4,(0u+r1),4578928u);
{pc=LD(u32,4,(4u+r0),4578930u);if(steps>=X->end)goto out_flags;goto dispatch;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f45de80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4578944u:goto L45de80;
case 4579012u:goto L45dec4;
case 4579045u:goto L45dee5;
case 4579079u:goto L45df07;
default:goto out_flags;}
L45de80:steps+=22;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4578944u);r4=p;}
{u32 x=7797171u,p=r4-4;ST(u32,4,p,x,4578946u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4578951u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4578957u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4578958u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4578959u);r4=p;}
r0=LD(u32,4,(8474856u),4578960u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4578967u);r4=p;}
r0=(12u+r4);
ST(u32,4,(0u+X->fs),r0,4578972u);
r6=LD(u32,4,(28u+r4),4578978u);
r0=LD(u32,4,(32u+r4),4578982u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4578988u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4578990u);r4=p;}
ST(u32,4,(24u+r6),15u,4578991u);
ST(u32,4,(20u+r6),r3,4578998u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4579001u);r4=p;}
r1=r6;
ST(u8,1,(4u+r6),((r3>>0)&255u),4579004u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4579012u,4579007u);r4=p;pc=t;goto out;}
L45dec4:steps+=10;
r2=LD(u32,4,(36u+r4),4579012u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4579016u);r4=p;}
r1=(28u+r6);
ST(u32,4,(24u+r4),r3,4579021u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4579025u);r4=p;}
ST(u32,4,(24u+r1),15u,4579026u);
ST(u32,4,(20u+r1),r3,4579033u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4579036u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4579037u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4579045u,4579040u);r4=p;pc=t;goto out;}
L45dee5:steps+=10;
r0=LD(u32,4,(40u+r4),4579045u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4579049u);r4=p;}
r1=(56u+r6);
ST(u8,1,(24u+r4),1u,4579054u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4579059u);r4=p;}
ST(u32,4,(24u+r1),15u,4579060u);
ST(u32,4,(20u+r1),r3,4579067u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4579070u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4579071u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4579079u,4579074u);r4=p;pc=t;goto out;}
L45df07:steps+=10;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(44u+r4),4579079u)))<<0)&255u);
ST(u8,1,(84u+r6),((r1>>0)&255u),4579083u);
r0=r6;
r1=LD(u32,4,(12u+r4),4579088u);
ST(u32,4,(0u+X->fs),r1,4579092u);
{u32 x=LD(u32,4,r4,4579099u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4579100u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4579101u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4579105u);r4+=24;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f45df30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4579120u:goto L45df30;
case 4579188u:goto L45df74;
case 4579221u:goto L45df95;
default:goto out_flags;}
L45df30:steps+=22;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4579120u);r4=p;}
{u32 x=7797112u,p=r4-4;ST(u32,4,p,x,4579122u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4579127u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4579133u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4579134u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4579135u);r4=p;}
r0=LD(u32,4,(8474856u),4579136u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4579143u);r4=p;}
r0=(12u+r4);
ST(u32,4,(0u+X->fs),r0,4579148u);
r6=LD(u32,4,(28u+r4),4579154u);
r0=LD(u32,4,(32u+r4),4579158u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4579164u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4579166u);r4=p;}
ST(u32,4,(24u+r6),15u,4579167u);
ST(u32,4,(20u+r6),r3,4579174u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4579177u);r4=p;}
r1=r6;
ST(u8,1,(4u+r6),((r3>>0)&255u),4579180u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4579188u,4579183u);r4=p;pc=t;goto out;}
L45df74:steps+=10;
r2=LD(u32,4,(36u+r4),4579188u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4579192u);r4=p;}
r1=(28u+r6);
ST(u32,4,(24u+r4),r3,4579197u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4579201u);r4=p;}
ST(u32,4,(24u+r1),15u,4579202u);
ST(u32,4,(20u+r1),r3,4579209u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4579212u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4579213u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4579221u,4579216u);r4=p;pc=t;goto out;}
L45df95:steps+=12;
r0=LD(u32,4,(40u+r4),4579221u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(44u+r4),4579225u)))<<0)&255u);
ST(u32,4,(56u+r6),r0,4579229u);
ST(u8,1,(60u+r6),((r1>>0)&255u),4579232u);
r0=r6;
r1=LD(u32,4,(12u+r4),4579237u);
ST(u32,4,(0u+X->fs),r1,4579241u);
{u32 x=LD(u32,4,r4,4579248u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4579249u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4579250u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4579254u);r4+=24;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f45dfc0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4579264u:goto L45dfc0;
case 4579332u:goto L45e004;
case 4579365u:goto L45e025;
case 4579399u:goto L45e047;
default:goto out_flags;}
L45dfc0:steps+=22;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4579264u);r4=p;}
{u32 x=7797075u,p=r4-4;ST(u32,4,p,x,4579266u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4579271u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4579277u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4579278u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4579279u);r4=p;}
r0=LD(u32,4,(8474856u),4579280u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4579287u);r4=p;}
r0=(12u+r4);
ST(u32,4,(0u+X->fs),r0,4579292u);
r6=LD(u32,4,(28u+r4),4579298u);
r0=LD(u32,4,(32u+r4),4579302u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4579308u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4579310u);r4=p;}
ST(u32,4,(24u+r6),15u,4579311u);
ST(u32,4,(20u+r6),r3,4579318u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4579321u);r4=p;}
r1=r6;
ST(u8,1,(4u+r6),((r3>>0)&255u),4579324u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4579332u,4579327u);r4=p;pc=t;goto out;}
L45e004:steps+=10;
r2=LD(u32,4,(36u+r4),4579332u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4579336u);r4=p;}
r1=(28u+r6);
ST(u32,4,(24u+r4),r3,4579341u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4579345u);r4=p;}
ST(u32,4,(24u+r1),15u,4579346u);
ST(u32,4,(20u+r1),r3,4579353u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4579356u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4579357u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4579365u,4579360u);r4=p;pc=t;goto out;}
L45e025:steps+=10;
r0=LD(u32,4,(40u+r4),4579365u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4579369u);r4=p;}
r1=(56u+r6);
ST(u8,1,(24u+r4),1u,4579374u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4579379u);r4=p;}
ST(u32,4,(24u+r1),15u,4579380u);
ST(u32,4,(20u+r1),r3,4579387u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4579390u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4579391u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4579399u,4579394u);r4=p;pc=t;goto out;}
L45e047:steps+=10;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(44u+r4),4579399u)))<<0)&255u);
ST(u8,1,(84u+r6),((r1>>0)&255u),4579403u);
r0=r6;
r1=LD(u32,4,(12u+r4),4579408u);
ST(u32,4,(0u+X->fs),r1,4579412u);
{u32 x=LD(u32,4,r4,4579419u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4579420u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4579421u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4579425u);r4+=24;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f45e0b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4579504u:goto L45e0b0;
case 4579572u:goto L45e0f4;
case 4579605u:goto L45e115;
default:goto out_flags;}
L45e0b0:steps+=22;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4579504u);r4=p;}
{u32 x=7797016u,p=r4-4;ST(u32,4,p,x,4579506u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4579511u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4579517u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4579518u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4579519u);r4=p;}
r0=LD(u32,4,(8474856u),4579520u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4579527u);r4=p;}
r0=(12u+r4);
ST(u32,4,(0u+X->fs),r0,4579532u);
r6=LD(u32,4,(28u+r4),4579538u);
r0=LD(u32,4,(32u+r4),4579542u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4579548u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4579550u);r4=p;}
ST(u32,4,(24u+r6),15u,4579551u);
ST(u32,4,(20u+r6),r3,4579558u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4579561u);r4=p;}
r1=r6;
ST(u8,1,(4u+r6),((r3>>0)&255u),4579564u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4579572u,4579567u);r4=p;pc=t;goto out;}
L45e0f4:steps+=10;
r2=LD(u32,4,(36u+r4),4579572u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4579576u);r4=p;}
r1=(28u+r6);
ST(u32,4,(24u+r4),r3,4579581u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4579585u);r4=p;}
ST(u32,4,(24u+r1),15u,4579586u);
ST(u32,4,(20u+r1),r3,4579593u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4579596u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4579597u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4579605u,4579600u);r4=p;pc=t;goto out;}
L45e115:steps+=10;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(40u+r4),4579605u)))<<0)&255u);
ST(u8,1,(56u+r6),((r0>>0)&255u),4579609u);
r0=r6;
r1=LD(u32,4,(12u+r4),4579614u);
ST(u32,4,(0u+X->fs),r1,4579618u);
{u32 x=LD(u32,4,r4,4579625u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4579626u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4579627u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4579631u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f45e140(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4579648u:goto L45e140;
default:goto out_flags;}
L45e140:steps+=2;
ST(u32,4,(276u+r0),4910112u,4579648u);
{pc=LD(u32,4,r4,4579658u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f45e150(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4579664u:goto L45e150;
default:goto out_flags;}
L45e150:steps+=2;
ST(u32,4,(280u+r0),4946512u,4579664u);
{pc=LD(u32,4,r4,4579674u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f45e160(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4579680u:goto L45e160;
default:goto out_flags;}
L45e160:steps+=2;
ST(u32,4,(284u+r0),4946528u,4579680u);
{pc=LD(u32,4,r4,4579690u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f45e170(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4579696u:goto L45e170;
case 4579781u:goto L45e1c5;
case 4579790u:goto L45e1ce;
case 4579814u:goto L45e1e6;
case 4579821u:goto L45e1ed;
case 4579853u:goto L45e20d;
case 4579871u:goto L45e21f;
case 4579882u:goto L45e22a;
case 4579892u:goto L45e234;
case 4579895u:goto L45e237;
case 4579937u:goto L45e261;
case 4579952u:goto L45e270;
case 4579969u:goto L45e281;
case 4579984u:goto L45e290;
case 4580004u:goto L45e2a4;
case 4580016u:goto L45e2b0;
case 4580026u:goto L45e2ba;
case 4580029u:goto L45e2bd;
case 4580037u:goto L45e2c5;
case 4580039u:goto L45e2c7;
case 4580051u:goto L45e2d3;
case 4580061u:goto L45e2dd;
case 4580064u:goto L45e2e0;
case 4580070u:goto L45e2e6;
case 4580103u:goto L45e307;
case 4580126u:goto L45e31e;
case 4580140u:goto L45e32c;
case 4580150u:goto L45e336;
case 4580153u:goto L45e339;
case 4580180u:goto L45e354;
case 4580190u:goto L45e35e;
case 4580193u:goto L45e361;
case 4580197u:goto L45e365;
case 4580224u:goto L45e380;
default:goto out_flags;}
L45e170:steps+=28;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4579696u);r4=p;}
{u32 x=7812288u,p=r4-4;ST(u32,4,p,x,4579698u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4579703u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4579709u);r4=p;}
{u32 x=r4,y=(96u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),4579713u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(92u+r4),r0,4579720u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4579724u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4579725u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4579726u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4579727u);r4=p;}
r0=LD(u32,4,(8474856u),4579728u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4579735u);r4=p;}
r0=(116u+r4);
ST(u32,4,(0u+X->fs),r0,4579740u);
r7=LD(u32,4,(8540432u),4579746u);
r0=LD(u32,4,(0u+r7),4579752u);
r5=LD(u32,4,(132u+r4),4579754u);
r2=LD(u32,4,(28u+r0),4579761u);
r6=r1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4579768u);r4=p;}
r1=r7;
ST(u32,4,(28u+r4),r6,4579771u);
ST(u32,4,(24u+r4),r3,4579775u);
{u32 t=r2,p=r4-4;ST(u32,4,p,4579781u,4579779u);r4=p;pc=t;goto out;}
L45e1c5:steps+=2;
{u32 x=r0,y=(LD(u32,4,(136u+r4),4579781u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L45e1ed;
L45e1ce:steps+=8;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4579790u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4579792u);r4=p;}
ST(u32,4,(24u+r6),15u,4579793u);
ST(u32,4,(20u+r6),r3,4579800u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4579803u);r4=p;}
r1=r6;
ST(u8,1,(4u+r6),((r3>>0)&255u),4579806u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4579814u,4579809u);r4=p;pc=t;goto out;}
L45e1e6:steps+=2;
r0=r6;
goto L45e365;
L45e1ed:steps+=7;
{u32 x=3u,p=r4-4;ST(u32,4,p,x,4579821u);r4=p;}
{u32 x=8057076u,p=r4-4;ST(u32,4,p,x,4579823u);r4=p;}
r1=(64u+r4);
ST(u32,4,(88u+r4),15u,4579832u);
ST(u32,4,(84u+r4),r3,4579840u);
ST(u8,1,(68u+r4),((r3>>0)&255u),4579844u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4579853u,4579848u);r4=p;pc=t;goto out;}
L45e20d:steps+=7;
ST(u32,4,(124u+r4),r3,4579853u);
r0=LD(u32,4,(0u+r7),4579857u);
r2=LD(u32,4,(28u+r0),4579859u);
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4579866u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4579871u,4579869u);r4=p;pc=t;goto out;}
L45e21f:steps+=3;
{u32 x=LD(u32,4,(80u+r4),4579871u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,4579876u);
if(cf)goto L45e237;
L45e22a:steps+=3;
r0=LD(u32,4,(60u+r4),4579882u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4579886u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4579892u,4579887u);r4=p;pc=t;goto out;}
L45e234:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L45e237:steps+=8;
r1=LD(u32,4,(20u+r4),4579895u);
ST(u32,4,(20u+r4),r1,4579899u);
ST(u32,4,(108u+r4),15u,4579903u);
ST(u32,4,(104u+r4),r3,4579911u);
ST(u8,1,(88u+r4),0u,4579915u);
ST(u32,4,(124u+r4),1u,4579920u);
{u32 x=LD(u32,4,(20u+r5),4579928u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L45e2e6;
L45e261:steps+=5;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4579937u);r4=p;}
r1=r3;
r6=(60u+r4);
r2=r5;
{u32 t=4404752u,p=r4-4;ST(u32,4,p,4579952u,4579947u);r4=p;pc=t;goto out;}
L45e270:steps+=7;
ST(u8,1,(124u+r4),2u,4579952u);
r2=LD(u32,4,(0u+r7),4579957u);
r2=LD(u32,4,(28u+r2),4579959u);
r0=r6;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4579964u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4579969u,4579967u);r4=p;pc=t;goto out;}
L45e281:steps+=4;
r1=LD(u32,4,(20u+r4),4579969u);
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(136u+r4),4579975u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L45e2c7;
L45e290:steps+=7;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4579984u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4579986u);r4=p;}
r2=r6;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4579990u);r4=p;}
r1=(96u+r4);
ST(u32,4,(32u+r4),r0,4579995u);
{u32 t=4203312u,p=r4-4;ST(u32,4,p,4580004u,4579999u);r4=p;pc=t;goto out;}
L45e2a4:steps+=3;
ST(u8,1,(124u+r4),1u,4580004u);
{u32 x=LD(u32,4,(80u+r4),4580009u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L45e2bd;
L45e2b0:steps+=3;
r0=LD(u32,4,(60u+r4),4580016u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4580020u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4580026u,4580021u);r4=p;pc=t;goto out;}
L45e2ba:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L45e2bd:steps+=3;
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(LD(u32,4,(20u+r5),4580032u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=4579937u;goto out_flags;}goto L45e261;}
L45e2c5:steps+=1;
goto L45e2e0;
L45e2c7:steps+=3;
ST(u8,1,(124u+r4),1u,4580039u);
{u32 x=LD(u32,4,(80u+r4),4580044u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L45e2e0;
L45e2d3:steps+=3;
r1=LD(u32,4,(60u+r4),4580051u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4580055u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4580061u,4580056u);r4=p;pc=t;goto out;}
L45e2dd:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L45e2e0:steps+=2;
r6=LD(u32,4,(24u+r4),4580064u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L45e2e6:steps+=7;
{u32 x=3u,p=r4-4;ST(u32,4,p,x,4580070u);r4=p;}
{u32 x=8057076u,p=r4-4;ST(u32,4,p,x,4580072u);r4=p;}
r1=(36u+r4);
ST(u32,4,(60u+r4),15u,4580081u);
ST(u32,4,(56u+r4),r3,4580089u);
ST(u8,1,(40u+r4),0u,4580093u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4580103u,4580098u);r4=p;pc=t;goto out;}
L45e307:steps+=6;
r2=(28u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4580107u);r4=p;}
r0=(88u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4580112u);r4=p;}
ST(u8,1,(132u+r4),3u,4580113u);
{u32 t=4202864u,p=r4-4;ST(u32,4,p,4580126u,4580121u);r4=p;pc=t;goto out;}
L45e31e:steps+=4;
r6=16u;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(52u+r4),4580134u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L45e339;
L45e32c:steps+=3;
r1=LD(u32,4,(32u+r4),4580140u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4580144u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4580150u,4580145u);r4=p;pc=t;goto out;}
L45e336:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L45e339:steps+=5;
{u32 x=LD(u32,4,(108u+r4),4580153u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,4580157u);
ST(u32,4,(48u+r4),0u,4580165u);
ST(u8,1,(32u+r4),0u,4580173u);
if(cf)goto L45e361;
L45e354:steps+=3;
r2=LD(u32,4,(88u+r4),4580180u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4580184u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4580190u,4580185u);r4=p;pc=t;goto out;}
L45e35e:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L45e361:steps+=1;
r0=LD(u32,4,(24u+r4),4580193u);
L45e365:steps+=10;
r1=LD(u32,4,(116u+r4),4580197u);
ST(u32,4,(0u+X->fs),r1,4580201u);
{u32 x=LD(u32,4,r4,4580208u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4580209u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4580210u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4580211u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4580212u);r4+=4;r3=x;}
r1=LD(u32,4,(92u+r4),4580213u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,4580224u,4580219u);r4=p;pc=t;goto out;}
L45e380:steps+=2;
{u32 x=r4,y=(108u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4580227u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f45e390(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4580240u:goto L45e390;
case 4580407u:goto L45e437;
case 4580433u:goto L45e451;
case 4580444u:goto L45e45c;
case 4580477u:goto L45e47d;
case 4580504u:goto L45e498;
case 4580531u:goto L45e4b3;
case 4580542u:goto L45e4be;
case 4580552u:goto L45e4c8;
case 4580555u:goto L45e4cb;
case 4580580u:goto L45e4e4;
case 4580590u:goto L45e4ee;
case 4580593u:goto L45e4f1;
case 4580604u:goto L45e4fc;
case 4580614u:goto L45e506;
case 4580619u:goto L45e50b;
case 4580631u:goto L45e517;
case 4580636u:goto L45e51c;
case 4580647u:goto L45e527;
case 4580672u:goto L45e540;
case 4580698u:goto L45e55a;
case 4580717u:goto L45e56d;
case 4580731u:goto L45e57b;
case 4580741u:goto L45e585;
case 4580744u:goto L45e588;
case 4580767u:goto L45e59f;
case 4580777u:goto L45e5a9;
case 4580780u:goto L45e5ac;
case 4580798u:goto L45e5be;
case 4580808u:goto L45e5c8;
case 4580811u:goto L45e5cb;
case 4580832u:goto L45e5e0;
case 4580842u:goto L45e5ea;
case 4580845u:goto L45e5ed;
case 4580877u:goto L45e60d;
default:goto out_flags;}
L45e390:steps+=54;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4580240u);r4=p;}
{u32 x=7836176u,p=r4-4;ST(u32,4,p,x,4580242u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4580247u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4580253u);r4=p;}
{u32 x=r4,y=(128u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),4580260u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(124u+r4),r0,4580267u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4580271u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4580272u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4580273u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4580274u);r4=p;}
r0=LD(u32,4,(8474856u),4580275u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4580282u);r4=p;}
r0=(148u+r4);
ST(u32,4,(0u+X->fs),r0,4580290u);
r0=LD(u32,4,(164u+r4),4580296u);
ST(u32,4,(28u+r4),r0,4580303u);
r0=1374389535u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4580312u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4580312u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r6=60u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4580330u;if(X->exec(X->cpu,31,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4580330u;}LOAD_REGS;LOAD_FLAGS;
r0=91625969u;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(20u+r4),r3,4580339u);
r6=(116u+r4);
r7=r2;
SAVE_REGS;SAVE_FLAGS;*X->eip=4580349u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4580349u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(7u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=r2;
{u32 k=(31u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2290649225u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4580366u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4580366u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=r0;
{u32 k=(4u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 y=r2,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4580389u);r4=p;}
r1=(0u+r1+(r2<<2));
{u32 x=8057096u,p=r4-4;ST(u32,4,p,x,4580393u);r4=p;}
ST(u32,4,(28u+r4),r1,4580398u);
{u32 t=5696144u,p=r4-4;ST(u32,4,p,4580407u,4580402u);r4=p;pc=t;goto out;}
L45e437:steps+=5;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(156u+r4),r3,4580410u);
r0=LD(u32,4,(136u+r4),4580417u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L45e4fc;
L45e451:steps+=3;
r1=1u;
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(24u+r4),r1,4580440u);
L45e45c:steps+=8;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4580444u);r4=p;}
r5=15u;
{u32 x=8050012u,p=r4-4;ST(u32,4,p,x,4580451u);r4=p;}
r1=(40u+r4);
ST(u32,4,(64u+r4),r5,4580460u);
ST(u32,4,(60u+r4),r3,4580464u);
ST(u8,1,(44u+r4),((r3>>0)&255u),4580468u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4580477u,4580472u);r4=p;pc=t;goto out;}
L45e47d:steps+=7;
r2=(116u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4580481u);r4=p;}
r0=(36u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4580486u);r4=p;}
r6=(68u+r4);
ST(u8,1,(164u+r4),1u,4580491u);
{u32 t=4202864u,p=r4-4;ST(u32,4,p,4580504u,4580499u);r4=p;pc=t;goto out;}
L45e498:steps+=7;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4580507u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4580509u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4580510u);r4=p;}
r1=(128u+r4);
ST(u8,1,(168u+r4),2u,4580518u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4580531u,4580526u);r4=p;pc=t;goto out;}
L45e4b3:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(84u+r4),4580536u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L45e4cb;
L45e4be:steps+=3;
r1=LD(u32,4,(64u+r4),4580542u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4580546u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4580552u,4580547u);r4=p;pc=t;goto out;}
L45e4c8:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L45e4cb:steps+=6;
ST(u8,1,(156u+r4),((r3>>0)&255u),4580555u);
{u32 x=LD(u32,4,(56u+r4),4580562u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(84u+r4),r5,4580566u);
ST(u32,4,(80u+r4),r3,4580570u);
ST(u8,1,(64u+r4),((r3>>0)&255u),4580574u);
if(cf)goto L45e4f1;
L45e4e4:steps+=3;
r2=LD(u32,4,(36u+r4),4580580u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4580584u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4580590u,4580585u);r4=p;pc=t;goto out;}
L45e4ee:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L45e4f1:steps+=2;
{u32 x=LD(u32,4,(24u+r4),4580593u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,4580593u);}
if(!zf){if(steps>=X->end){pc=4580444u;goto out_flags;}goto L45e45c;}
L45e4fc:steps+=3;
{u32 x=r7,y=(10u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=8057100u;
if((sf^of))goto L45e50b;
L45e506:steps+=1;
r0=8057108u;
L45e50b:steps+=3;
{u32 x=LD(u32,4,(20u+r4),4580619u),y=(10u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=8057100u;
if((sf^of))goto L45e51c;
L45e517:steps+=1;
r5=8057108u;
L45e51c:steps+=4;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4580636u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4580637u);r4=p;}
r6=(96u+r4);
{u32 t=5696144u,p=r4-4;ST(u32,4,p,4580647u,4580642u);r4=p;pc=t;goto out;}
L45e527:steps+=7;
r7=r0;
r0=LD(u32,4,(28u+r4),4580649u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4580653u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4580654u);r4=p;}
r6=(48u+r4);
ST(u8,1,(172u+r4),3u,4580659u);
{u32 t=5696144u,p=r4-4;ST(u32,4,p,4580672u,4580667u);r4=p;pc=t;goto out;}
L45e540:steps+=6;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4580672u);r4=p;}
r1=(136u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4580680u);r4=p;}
r6=(84u+r4);
ST(u8,1,(180u+r4),4u,4580685u);
{u32 t=4202864u,p=r4-4;ST(u32,4,p,4580698u,4580693u);r4=p;pc=t;goto out;}
L45e55a:steps+=5;
r6=LD(u32,4,(52u+r4),4580698u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4580702u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4580703u);r4=p;}
ST(u8,1,(188u+r4),5u,4580704u);
{u32 t=4202864u,p=r4-4;ST(u32,4,p,4580717u,4580712u);r4=p;pc=t;goto out;}
L45e56d:steps+=4;
r7=16u;
{u32 x=r4,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(84u+r4),4580725u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L45e588;
L45e57b:steps+=3;
r2=LD(u32,4,(64u+r4),4580731u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4580735u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4580741u,4580736u);r4=p;pc=t;goto out;}
L45e585:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L45e588:steps+=6;
{u32 x=LD(u32,4,(56u+r4),4580744u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=15u;
ST(u32,4,(84u+r4),r5,4580753u);
ST(u32,4,(80u+r4),r3,4580757u);
ST(u8,1,(64u+r4),((r3>>0)&255u),4580761u);
if(cf)goto L45e5ac;
L45e59f:steps+=3;
r0=LD(u32,4,(36u+r4),4580767u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4580771u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4580777u,4580772u);r4=p;pc=t;goto out;}
L45e5a9:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L45e5ac:steps+=5;
{u32 x=LD(u32,4,(112u+r4),4580780u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(56u+r4),r5,4580784u);
ST(u32,4,(52u+r4),r3,4580788u);
ST(u8,1,(36u+r4),((r3>>0)&255u),4580792u);
if(cf)goto L45e5cb;
L45e5be:steps+=3;
r1=LD(u32,4,(92u+r4),4580798u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4580802u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4580808u,4580803u);r4=p;pc=t;goto out;}
L45e5c8:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L45e5cb:steps+=5;
{u32 x=LD(u32,4,(140u+r4),4580811u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(112u+r4),r5,4580818u);
ST(u32,4,(108u+r4),r3,4580822u);
ST(u8,1,(92u+r4),((r3>>0)&255u),4580826u);
if(cf)goto L45e5ed;
L45e5e0:steps+=3;
r2=LD(u32,4,(120u+r4),4580832u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4580836u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4580842u,4580837u);r4=p;pc=t;goto out;}
L45e5ea:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L45e5ed:steps+=11;
r0=r6;
r1=LD(u32,4,(148u+r4),4580847u);
ST(u32,4,(0u+X->fs),r1,4580854u);
{u32 x=LD(u32,4,r4,4580861u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4580862u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4580863u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4580864u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4580865u);r4+=4;r3=x;}
r1=LD(u32,4,(124u+r4),4580866u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,4580877u,4580872u);r4=p;pc=t;goto out;}
L45e60d:steps+=2;
{u32 x=r4,y=(140u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4580883u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f45e620(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4580896u:goto L45e620;
case 4580964u:goto L45e664;
case 4580997u:goto L45e685;
default:goto out_flags;}
L45e620:steps+=22;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4580896u);r4=p;}
{u32 x=7796968u,p=r4-4;ST(u32,4,p,x,4580898u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4580903u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4580909u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4580910u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4580911u);r4=p;}
r0=LD(u32,4,(8474856u),4580912u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4580919u);r4=p;}
r0=(12u+r4);
ST(u32,4,(0u+X->fs),r0,4580924u);
r6=LD(u32,4,(28u+r4),4580930u);
r0=LD(u32,4,(32u+r4),4580934u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4580940u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4580942u);r4=p;}
ST(u32,4,(24u+r6),15u,4580943u);
ST(u32,4,(20u+r6),r3,4580950u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4580953u);r4=p;}
r1=r6;
ST(u8,1,(4u+r6),((r3>>0)&255u),4580956u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4580964u,4580959u);r4=p;pc=t;goto out;}
L45e664:steps+=10;
r2=LD(u32,4,(36u+r4),4580964u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4580968u);r4=p;}
r1=(28u+r6);
ST(u32,4,(24u+r4),r3,4580973u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4580977u);r4=p;}
ST(u32,4,(24u+r1),15u,4580978u);
ST(u32,4,(20u+r1),r3,4580985u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4580988u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4580989u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4580997u,4580992u);r4=p;pc=t;goto out;}
L45e685:steps+=12;
r0=LD(u32,4,(40u+r4),4580997u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(44u+r4),4581001u)))<<0)&255u);
ST(u32,4,(56u+r6),r0,4581005u);
ST(u8,1,(60u+r6),((r1>>0)&255u),4581008u);
r0=r6;
r1=LD(u32,4,(12u+r4),4581013u);
ST(u32,4,(0u+X->fs),r1,4581017u);
{u32 x=LD(u32,4,r4,4581024u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4581025u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4581026u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4581030u);r4+=24;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f45e6b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4581040u:goto L45e6b0;
default:goto out_flags;}
L45e6b0:steps+=7;
r0=LD(u32,4,(4u+r4),4581040u);
r1=LD(u32,4,(56u+r0),4581044u);
r2=LD(u32,4,(8u+r4),4581047u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(LD(u32,4,(56u+r2),4581053u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!((sf^of)|zf)))<<0)&255u);
{pc=LD(u32,4,r4,4581059u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f45e710(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4581136u:goto L45e710;
default:goto out_flags;}
L45e710:steps+=7;
r0=LD(u32,4,(4u+r4),4581136u);
r1=LD(u32,4,(28u+r0),4581140u);
r2=LD(u32,4,(8u+r4),4581143u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(LD(u32,4,(28u+r2),4581149u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!((sf^of)|zf)))<<0)&255u);
{pc=LD(u32,4,r4,4581155u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f45e770(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4581232u:goto L45e770;
case 4581251u:goto L45e783;
case 4581266u:goto L45e792;
default:goto out_flags;}
L45e770:steps+=7;
r2=LD(u32,4,(4u+r4),4581232u);
r0=LD(u32,4,(28u+r2),4581236u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4581239u);r4=p;}
r6=LD(u32,4,(12u+r4),4581240u);
r1=LD(u32,4,(28u+r6),4581244u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L45e792;
L45e783:steps+=7;
r0=LD(u32,4,(32u+r2),4581251u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(32u+r6),4581256u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,4581259u);r4+=4;r6=x;}
r1=(r1&4294967040u)|((((u32)(!((sf^of)|zf)))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{pc=LD(u32,4,r4,4581265u);r4+=4;goto out;}
L45e792:steps+=6;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(!((sf^of)|zf)))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r2>>0)&255u)))<<0)&255u);
{u32 x=LD(u32,4,r4,4581275u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4581276u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f45e7e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4581344u:goto L45e7e0;
case 4581363u:goto L45e7f3;
case 4581367u:goto L45e7f7;
case 4581369u:goto L45e7f9;
case 4581373u:goto L45e7fd;
case 4581380u:goto L45e804;
default:goto out_flags;}
L45e7e0:steps+=7;
r2=LD(u32,4,(4u+r4),4581344u);
r0=LD(u32,4,(32u+r2),4581348u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4581351u);r4=p;}
r6=LD(u32,4,(12u+r4),4581352u);
r1=LD(u32,4,(32u+r6),4581356u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L45e7f7;
L45e7f3:steps+=3;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,4581365u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4581366u);r4+=4;goto out;}
L45e7f7:steps+=1;
if(((sf^of)|zf))goto L45e7fd;
L45e7f9:steps+=3;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u32,4,r4,4581371u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4581372u);r4+=4;goto out;}
L45e7fd:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4581373u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4581374u);r4=p;}
{u32 t=6985840u,p=r4-4;ST(u32,4,p,4581380u,4581375u);r4=p;pc=t;goto out;}
L45e804:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,4581383u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4581384u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f45e850(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4581456u:goto L45e850;
case 4581475u:goto L45e863;
case 4581490u:goto L45e872;
default:goto out_flags;}
L45e850:steps+=7;
r2=LD(u32,4,(4u+r4),4581456u);
r0=LD(u32,4,(32u+r2),4581460u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4581463u);r4=p;}
r6=LD(u32,4,(12u+r4),4581464u);
r1=LD(u32,4,(32u+r6),4581468u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L45e872;
L45e863:steps+=7;
r0=LD(u32,4,(28u+r2),4581475u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(28u+r6),4581480u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,4581483u);r4+=4;r6=x;}
r1=(r1&4294967040u)|((((u32)(!((sf^of)|zf)))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{pc=LD(u32,4,r4,4581489u);r4+=4;goto out;}
L45e872:steps+=6;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(!((sf^of)|zf)))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r2>>0)&255u)))<<0)&255u);
{u32 x=LD(u32,4,r4,4581499u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4581500u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f45e880(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4581504u:goto L45e880;
case 4581561u:goto L45e8b9;
case 4581778u:goto L45e992;
case 4581797u:goto L45e9a5;
case 4581803u:goto L45e9ab;
case 4581805u:goto L45e9ad;
case 4581807u:goto L45e9af;
case 4581920u:goto L45ea20;
case 4581952u:goto L45ea40;
case 4581974u:goto L45ea56;
case 4581984u:goto L45ea60;
case 4581987u:goto L45ea63;
case 4581993u:goto L45ea69;
case 4582005u:goto L45ea75;
case 4582022u:goto L45ea86;
case 4582026u:goto L45ea8a;
case 4582038u:goto L45ea96;
case 4582137u:goto L45eaf9;
case 4582169u:goto L45eb19;
case 4582198u:goto L45eb36;
case 4582210u:goto L45eb42;
case 4582217u:goto L45eb49;
case 4582222u:goto L45eb4e;
case 4582224u:goto L45eb50;
case 4582233u:goto L45eb59;
case 4582254u:goto L45eb6e;
case 4582264u:goto L45eb78;
case 4582267u:goto L45eb7b;
case 4582273u:goto L45eb81;
case 4582278u:goto L45eb86;
case 4582299u:goto L45eb9b;
default:goto out_flags;}
L45e880:steps+=16;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4581504u);r4=p;}
{u32 x=7945532u,p=r4-4;ST(u32,4,p,x,4581506u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4581511u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4581517u);r4=p;}
{u32 x=r4,y=(180u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4581524u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4581525u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4581526u);r4=p;}
r0=LD(u32,4,(8474856u),4581527u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4581534u);r4=p;}
r0=(196u+r4);
ST(u32,4,(0u+X->fs),r0,4581542u);
r7=LD(u32,4,(212u+r4),4581548u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4581555u);r4=p;}
{u32 t=5355552u,p=r4-4;ST(u32,4,p,4581561u,4581556u);r4=p;pc=t;goto out;}
L45e8b9:steps+=36;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(204u+r4),r3,4581563u);
ST(u32,4,(136u+r7),8040076u,4581570u);
ST(u32,4,(0u+r7),8058236u,4581580u);
ST(u32,4,(136u+r7),8058524u,4581586u);
ST(u32,4,(180u+r7),r3,4581596u);
ST(u32,4,(184u+r7),r3,4581602u);
ST(u32,4,(188u+r7),r3,4581608u);
ST(u32,4,(196u+r7),r3,4581614u);
ST(u32,4,(200u+r7),r3,4581620u);
ST(u32,4,(204u+r7),r3,4581626u);
ST(u32,4,(212u+r7),r3,4581632u);
ST(u32,4,(216u+r7),r3,4581638u);
ST(u32,4,(220u+r7),r3,4581644u);
ST(u32,4,(228u+r7),r3,4581650u);
ST(u32,4,(232u+r7),r3,4581656u);
ST(u32,4,(236u+r7),r3,4581662u);
ST(u32,4,(244u+r7),r3,4581668u);
ST(u32,4,(248u+r7),r3,4581674u);
ST(u32,4,(252u+r7),r3,4581680u);
ST(u32,4,(260u+r7),r3,4581686u);
ST(u32,4,(264u+r7),r3,4581692u);
ST(u32,4,(268u+r7),r3,4581698u);
ST(u32,4,(276u+r7),r3,4581704u);
ST(u32,4,(280u+r7),r3,4581710u);
ST(u32,4,(284u+r7),r3,4581716u);
r6=(288u+r7);
ST(u32,4,(24u+r6),15u,4581728u);
ST(u32,4,(20u+r6),r3,4581735u);
ST(u8,1,(4u+r6),((r3>>0)&255u),4581738u);
r0=LD(u32,4,(216u+r4),4581741u);
ST(u8,1,(204u+r4),8u,4581748u);
{u32 x=316u,p=r4-4;ST(u32,4,p,x,4581756u);r4=p;}
ST(u32,4,(144u+r7),r0,4581761u);
ST(u32,4,(320u+r7),r3,4581767u);
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4581778u,4581773u);r4=p;pc=t;goto out;}
L45e992:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(48u+r4),r0,4581781u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(204u+r4),9u,4581787u);
if(zf)goto L45e9ad;
L45e9a5:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4581797u);r4=p;}
{u32 t=5015984u,p=r4-4;ST(u32,4,p,4581803u,4581798u);r4=p;pc=t;goto out;}
L45e9ab:steps+=1;
goto L45e9af;
L45e9ad:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L45e9af:steps+=18;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(236u+r4),4581807u)))<<0)&255u);
ST(u8,1,(204u+r4),8u,4581814u);
ST(u32,4,(140u+r7),r0,4581822u);
ST(u32,4,(276u+r0),4910112u,4581828u);
r0=LD(u32,4,(140u+r7),4581838u);
ST(u32,4,(280u+r0),4946512u,4581844u);
r0=LD(u32,4,(140u+r7),4581854u);
ST(u32,4,(284u+r0),4946528u,4581860u);
{u32 x=10u,p=r4-4;ST(u32,4,p,x,4581870u);r4=p;}
ST(u8,1,(330u+r7),((r1>>0)&255u),4581872u);
{u32 x=8057112u,p=r4-4;ST(u32,4,p,x,4581878u);r4=p;}
r1=(28u+r4);
ST(u8,1,(331u+r7),((r3>>0)&255u),4581887u);
ST(u32,4,(324u+r7),r3,4581893u);
ST(u32,4,(52u+r4),15u,4581899u);
ST(u32,4,(48u+r4),r3,4581907u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4581911u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4581920u,4581915u);r4=p;pc=t;goto out;}
L45ea20:steps+=8;
ST(u8,1,(204u+r4),10u,4581920u);
r2=LD(u32,4,(144u+r7),4581928u);
r1=LD(u32,4,(1588u+r2),4581934u);
r0=LD(u32,4,(0u+r1),4581940u);
r0=LD(u32,4,(60u+r0),4581942u);
r2=(20u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4581949u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4581952u,4581950u);r4=p;pc=t;goto out;}
L45ea40:steps+=5;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(19u+r4),zf,4581954u);
ST(u8,1,(204u+r4),8u,4581959u);
{u32 x=LD(u32,4,(44u+r4),4581967u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L45ea63;
L45ea56:steps+=3;
r1=LD(u32,4,(24u+r4),4581974u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4581978u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4581984u,4581979u);r4=p;pc=t;goto out;}
L45ea60:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L45ea63:steps+=2;
{u32 x=LD(u8,1,(19u+r4),4581987u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45ea75;
L45ea69:steps+=3;
r1=LD(u32,4,(144u+r7),4581993u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4581999u);r4=p;}
{u32 t=5548528u,p=r4-4;ST(u32,4,p,4582005u,4582000u);r4=p;pc=t;goto out;}
L45ea75:steps+=3;
r2=LD(u32,4,(144u+r7),4582005u);
r1=LD(u32,4,(1588u+r2),4582011u);
{u32 t=4927888u,p=r4-4;ST(u32,4,p,4582022u,4582017u);r4=p;pc=t;goto out;}
L45ea86:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L45ea96;
L45ea8a:steps+=3;
r1=LD(u32,4,(144u+r7),4582026u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4582032u);r4=p;}
{u32 t=5548528u,p=r4-4;ST(u32,4,p,4582038u,4582033u);r4=p;pc=t;goto out;}
L45ea96:steps+=19;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(224u+r4),4582038u)))<<0)&255u);
r1=LD(u32,4,(220u+r4),4582045u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(228u+r4),4582052u)))<<0)&255u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4582059u);r4=p;}
ST(u8,1,(328u+r7),((r0>>0)&255u),4582061u);
r0=LD(u32,4,(236u+r4),4582067u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4582074u);r4=p;}
ST(u32,4,(316u+r7),r1,4582075u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4582081u);r4=p;}
r1=r6;
ST(u32,4,(160u+r7),r3,4582084u);
ST(u32,4,(164u+r7),r3,4582090u);
ST(u32,4,(156u+r7),r3,4582096u);
ST(u32,4,(152u+r7),r3,4582102u);
ST(u32,4,(148u+r7),r3,4582108u);
ST(u32,4,(172u+r7),r3,4582114u);
ST(u32,4,(168u+r7),r3,4582120u);
ST(u8,1,(329u+r7),((r2>>0)&255u),4582126u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4582137u,4582132u);r4=p;pc=t;goto out;}
L45eaf9:steps+=7;
{u32 x=20u,p=r4-4;ST(u32,4,p,x,4582137u);r4=p;}
{u32 x=8057124u,p=r4-4;ST(u32,4,p,x,4582139u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,4582148u);
ST(u32,4,(48u+r4),r3,4582156u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4582160u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4582169u,4582164u);r4=p;pc=t;goto out;}
L45eb19:steps+=9;
ST(u8,1,(204u+r4),11u,4582169u);
r1=LD(u32,4,(8547524u),4582177u);
r2=LD(u32,4,(0u+r1),4582183u);
r2=LD(u32,4,(32u+r2),4582185u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4582188u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4582190u);r4=p;}
r0=(28u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4582195u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4582198u,4582196u);r4=p;pc=t;goto out;}
L45eb36:steps+=4;
r1=(52u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4582202u);r4=p;}
r1=r0;
{u32 t=7117200u,p=r4-4;ST(u32,4,p,4582210u,4582205u);r4=p;pc=t;goto out;}
L45eb42:steps+=2;
{u32 x=LD(u32,4,(52u+r4),4582210u),y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45eb50;
L45eb49:steps+=1;
{u32 t=7118304u,p=r4-4;ST(u32,4,p,4582222u,4582217u);r4=p;pc=t;goto out;}
L45eb4e:steps+=1;
goto L45eb59;
L45eb50:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=4582224u;if(X->exec(X->cpu,4,67216238182460ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4582224u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,4582233u,4582228u);r4=p;pc=t;goto out;}
L45eb59:steps+=4;
ST(u8,1,(204u+r4),8u,4582233u);
{u32 x=LD(u32,4,(44u+r4),4582241u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(320u+r7),r0,4582246u);
if(cf)goto L45eb7b;
L45eb6e:steps+=3;
r2=LD(u32,4,(24u+r4),4582254u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4582258u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4582264u,4582259u);r4=p;pc=t;goto out;}
L45eb78:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L45eb7b:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4582267u);r4=p;}
{u32 t=4590416u,p=r4-4;ST(u32,4,p,4582273u,4582268u);r4=p;pc=t;goto out;}
L45eb81:steps+=1;
{u32 t=4582912u,p=r4-4;ST(u32,4,p,4582278u,4582273u);r4=p;pc=t;goto out;}
L45eb86:steps+=5;
r0=LD(u32,4,(220u+r4),4582278u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4582285u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4582286u);r4=p;}
ST(u32,4,(76u+r7),3u,4582287u);
{u32 t=4589968u,p=r4-4;ST(u32,4,p,4582299u,4582294u);r4=p;pc=t;goto out;}
L45eb9b:steps+=9;
r0=r7;
r1=LD(u32,4,(196u+r4),4582301u);
ST(u32,4,(0u+X->fs),r1,4582308u);
{u32 x=LD(u32,4,r4,4582315u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4582316u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4582317u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4582318u);r4+=4;r3=x;}
{u32 x=r4,y=(192u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4582325u);r4+=32;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f45ebc0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4582336u:goto L45ebc0;
case 4582344u:goto L45ebc8;
case 4582351u:goto L45ebcf;
case 4582357u:goto L45ebd5;
case 4582360u:goto L45ebd8;
default:goto out_flags;}
L45ebc0:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4582336u);r4=p;}
r6=r1;
{u32 t=4582368u,p=r4-4;ST(u32,4,p,4582344u,4582339u);r4=p;pc=t;goto out;}
L45ebc8:steps+=2;
{u32 x=LD(u8,1,(8u+r4),4582344u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45ebd8;
L45ebcf:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4582351u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4582357u,4582352u);r4=p;pc=t;goto out;}
L45ebd5:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L45ebd8:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4582362u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4582363u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f45ebe0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4582368u:goto L45ebe0;
case 4582445u:goto L45ec2d;
case 4582479u:goto L45ec4f;
case 4582508u:goto L45ec6c;
case 4582519u:goto L45ec77;
case 4582529u:goto L45ec81;
case 4582532u:goto L45ec84;
case 4582540u:goto L45ec8c;
case 4582552u:goto L45ec98;
case 4582555u:goto L45ec9b;
case 4582587u:goto L45ecbb;
case 4582593u:goto L45ecc1;
case 4582596u:goto L45ecc4;
case 4582624u:goto L45ece0;
case 4582641u:goto L45ecf1;
case 4582653u:goto L45ecfd;
case 4582656u:goto L45ed00;
case 4582684u:goto L45ed1c;
case 4582701u:goto L45ed2d;
case 4582713u:goto L45ed39;
case 4582716u:goto L45ed3c;
case 4582745u:goto L45ed59;
case 4582756u:goto L45ed64;
case 4582768u:goto L45ed70;
case 4582784u:goto L45ed80;
case 4582796u:goto L45ed8c;
case 4582799u:goto L45ed8f;
case 4582827u:goto L45edab;
case 4582844u:goto L45edbc;
case 4582856u:goto L45edc8;
case 4582859u:goto L45edcb;
case 4582884u:goto L45ede4;
default:goto out_flags;}
L45ebe0:steps+=21;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4582368u);r4=p;}
{u32 x=7812224u,p=r4-4;ST(u32,4,p,x,4582370u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4582375u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4582381u);r4=p;}
{u32 x=r4,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4582385u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4582386u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4582387u);r4=p;}
r0=LD(u32,4,(8474856u),4582388u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4582395u);r4=p;}
r0=(48u+r4);
ST(u32,4,(0u+X->fs),r0,4582400u);
r6=r1;
ST(u32,4,(16u+r4),r6,4582408u);
ST(u32,4,(0u+r6),8058236u,4582412u);
ST(u32,4,(136u+r6),8058524u,4582418u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4582428u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4582430u);r4=p;}
ST(u32,4,(64u+r4),8u,4582432u);
{u32 t=5345056u,p=r4-4;ST(u32,4,p,4582445u,4582440u);r4=p;pc=t;goto out;}
L45ec2d:steps+=8;
{u32 x=10u,p=r4-4;ST(u32,4,p,x,4582445u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=8057112u,p=r4-4;ST(u32,4,p,x,4582449u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,4582458u);
ST(u32,4,(48u+r4),r3,4582466u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4582470u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4582479u,4582474u);r4=p;pc=t;goto out;}
L45ec4f:steps+=8;
ST(u8,1,(56u+r4),9u,4582479u);
r0=LD(u32,4,(144u+r6),4582484u);
r1=LD(u32,4,(1588u+r0),4582490u);
r2=LD(u32,4,(0u+r1),4582496u);
r2=LD(u32,4,(24u+r2),4582498u);
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4582505u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4582508u,4582506u);r4=p;pc=t;goto out;}
L45ec6c:steps+=3;
r7=16u;
{u32 x=LD(u32,4,(44u+r4),4582513u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L45ec84;
L45ec77:steps+=3;
r0=LD(u32,4,(24u+r4),4582519u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4582523u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4582529u,4582524u);r4=p;pc=t;goto out;}
L45ec81:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L45ec84:steps+=2;
{u32 x=LD(u32,4,(312u+r6),4582532u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L45ec9b;
L45ec8c:steps+=3;
r1=LD(u32,4,(292u+r6),4582540u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4582546u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4582552u,4582547u);r4=p;pc=t;goto out;}
L45ec98:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L45ec9b:steps+=6;
ST(u32,4,(312u+r6),15u,4582555u);
ST(u32,4,(308u+r6),r3,4582565u);
ST(u8,1,(292u+r6),((r3>>0)&255u),4582571u);
r0=LD(u32,4,(276u+r6),4582577u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45ecc4;
L45ecbb:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4582587u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4582593u,4582588u);r4=p;pc=t;goto out;}
L45ecc1:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L45ecc4:steps+=6;
ST(u32,4,(276u+r6),r3,4582596u);
ST(u32,4,(280u+r6),r3,4582602u);
ST(u32,4,(284u+r6),r3,4582608u);
r0=LD(u32,4,(260u+r6),4582614u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45ed00;
L45ece0:steps+=5;
r2=LD(u32,4,(16u+r4),4582624u);
r1=LD(u32,4,(264u+r6),4582628u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4582634u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4582635u);r4=p;}
{u32 t=4657808u,p=r4-4;ST(u32,4,p,4582641u,4582636u);r4=p;pc=t;goto out;}
L45ecf1:steps+=3;
r2=LD(u32,4,(260u+r6),4582641u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4582647u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4582653u,4582648u);r4=p;pc=t;goto out;}
L45ecfd:steps+=1;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L45ed00:steps+=6;
ST(u32,4,(260u+r6),r3,4582656u);
ST(u32,4,(264u+r6),r3,4582662u);
ST(u32,4,(268u+r6),r3,4582668u);
r0=LD(u32,4,(244u+r6),4582674u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45ed3c;
L45ed1c:steps+=5;
r1=LD(u32,4,(16u+r4),4582684u);
r2=LD(u32,4,(248u+r6),4582688u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4582694u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4582695u);r4=p;}
{u32 t=4657568u,p=r4-4;ST(u32,4,p,4582701u,4582696u);r4=p;pc=t;goto out;}
L45ed2d:steps+=3;
r0=LD(u32,4,(244u+r6),4582701u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4582707u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4582713u,4582708u);r4=p;pc=t;goto out;}
L45ed39:steps+=1;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L45ed3c:steps+=5;
ST(u32,4,(244u+r6),r3,4582716u);
ST(u32,4,(248u+r6),r3,4582722u);
ST(u32,4,(252u+r6),r3,4582728u);
r3=(224u+r6);
{u32 t=4620256u,p=r4-4;ST(u32,4,p,4582745u,4582740u);r4=p;pc=t;goto out;}
L45ed59:steps+=2;
r3=(208u+r6);
{u32 t=4619648u,p=r4-4;ST(u32,4,p,4582756u,4582751u);r4=p;pc=t;goto out;}
L45ed64:steps+=4;
r0=LD(u32,4,(196u+r6),4582756u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45ed8f;
L45ed70:steps+=4;
r1=LD(u32,4,(16u+r4),4582768u);
r7=LD(u32,4,(200u+r6),4582772u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4582778u);r4=p;}
{u32 t=4656896u,p=r4-4;ST(u32,4,p,4582784u,4582779u);r4=p;pc=t;goto out;}
L45ed80:steps+=3;
r2=LD(u32,4,(196u+r6),4582784u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4582790u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4582796u,4582791u);r4=p;pc=t;goto out;}
L45ed8c:steps+=1;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L45ed8f:steps+=6;
ST(u32,4,(196u+r6),r3,4582799u);
ST(u32,4,(200u+r6),r3,4582805u);
ST(u32,4,(204u+r6),r3,4582811u);
r0=LD(u32,4,(180u+r6),4582817u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45edcb;
L45edab:steps+=5;
r1=LD(u32,4,(16u+r4),4582827u);
r2=LD(u32,4,(184u+r6),4582831u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4582837u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4582838u);r4=p;}
{u32 t=4656624u,p=r4-4;ST(u32,4,p,4582844u,4582839u);r4=p;pc=t;goto out;}
L45edbc:steps+=3;
r0=LD(u32,4,(180u+r6),4582844u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4582850u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4582856u,4582851u);r4=p;pc=t;goto out;}
L45edc8:steps+=1;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L45edcb:steps+=5;
r1=r6;
ST(u32,4,(180u+r6),r3,4582861u);
ST(u32,4,(184u+r6),r3,4582867u);
ST(u32,4,(188u+r6),r3,4582873u);
{u32 t=5355728u,p=r4-4;ST(u32,4,p,4582884u,4582879u);r4=p;pc=t;goto out;}
L45ede4:steps+=8;
r1=LD(u32,4,(48u+r4),4582884u);
ST(u32,4,(0u+X->fs),r1,4582888u);
{u32 x=LD(u32,4,r4,4582895u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4582896u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4582897u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4582898u);r4+=4;r3=x;}
{u32 x=r4,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4582902u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f45ee00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4582912u:goto L45ee00;
case 4582971u:goto L45ee3b;
case 4582987u:goto L45ee4b;
case 4582992u:goto L45ee50;
case 4583024u:goto L45ee70;
case 4583050u:goto L45ee8a;
case 4583072u:goto L45eea0;
case 4583082u:goto L45eeaa;
case 4583090u:goto L45eeb2;
case 4583122u:goto L45eed2;
case 4583148u:goto L45eeec;
case 4583166u:goto L45eefe;
case 4583173u:goto L45ef05;
case 4583208u:goto L45ef28;
case 4583230u:goto L45ef3e;
case 4583248u:goto L45ef50;
case 4583253u:goto L45ef55;
case 4583258u:goto L45ef5a;
case 4583261u:goto L45ef5d;
case 4583266u:goto L45ef62;
case 4583274u:goto L45ef6a;
case 4583284u:goto L45ef74;
case 4583306u:goto L45ef8a;
case 4583321u:goto L45ef99;
case 4583323u:goto L45ef9b;
case 4583325u:goto L45ef9d;
case 4583358u:goto L45efbe;
case 4583364u:goto L45efc4;
case 4583369u:goto L45efc9;
case 4583385u:goto L45efd9;
case 4583390u:goto L45efde;
case 4583398u:goto L45efe6;
case 4583410u:goto L45eff2;
case 4583420u:goto L45effc;
case 4583442u:goto L45f012;
case 4583460u:goto L45f024;
case 4583462u:goto L45f026;
case 4583464u:goto L45f028;
case 4583494u:goto L45f046;
case 4583510u:goto L45f056;
case 4583515u:goto L45f05b;
case 4583527u:goto L45f067;
case 4583555u:goto L45f083;
case 4583582u:goto L45f09e;
case 4583602u:goto L45f0b2;
case 4583612u:goto L45f0bc;
case 4583615u:goto L45f0bf;
case 4583657u:goto L45f0e9;
case 4583667u:goto L45f0f3;
case 4583682u:goto L45f102;
case 4583714u:goto L45f122;
case 4583741u:goto L45f13d;
case 4583761u:goto L45f151;
case 4583771u:goto L45f15b;
case 4583774u:goto L45f15e;
case 4583816u:goto L45f188;
case 4583826u:goto L45f192;
case 4583841u:goto L45f1a1;
case 4583851u:goto L45f1ab;
case 4583879u:goto L45f1c7;
case 4583906u:goto L45f1e2;
case 4583928u:goto L45f1f8;
case 4583938u:goto L45f202;
case 4583945u:goto L45f209;
case 4583984u:goto L45f230;
case 4583996u:goto L45f23c;
case 4584011u:goto L45f24b;
case 4584019u:goto L45f253;
case 4584029u:goto L45f25d;
case 4584051u:goto L45f273;
case 4584069u:goto L45f285;
case 4584071u:goto L45f287;
case 4584073u:goto L45f289;
case 4584103u:goto L45f2a7;
case 4584119u:goto L45f2b7;
case 4584124u:goto L45f2bc;
case 4584152u:goto L45f2d8;
case 4584179u:goto L45f2f3;
case 4584201u:goto L45f309;
case 4584211u:goto L45f313;
case 4584218u:goto L45f31a;
case 4584257u:goto L45f341;
case 4584269u:goto L45f34d;
case 4584284u:goto L45f35c;
case 4584292u:goto L45f364;
case 4584302u:goto L45f36e;
case 4584324u:goto L45f384;
case 4584342u:goto L45f396;
case 4584344u:goto L45f398;
case 4584346u:goto L45f39a;
case 4584376u:goto L45f3b8;
case 4584392u:goto L45f3c8;
case 4584397u:goto L45f3cd;
case 4584425u:goto L45f3e9;
case 4584452u:goto L45f404;
case 4584474u:goto L45f41a;
case 4584484u:goto L45f424;
case 4584491u:goto L45f42b;
case 4584530u:goto L45f452;
case 4584542u:goto L45f45e;
case 4584557u:goto L45f46d;
case 4584565u:goto L45f475;
case 4584575u:goto L45f47f;
case 4584597u:goto L45f495;
case 4584615u:goto L45f4a7;
case 4584617u:goto L45f4a9;
case 4584619u:goto L45f4ab;
case 4584649u:goto L45f4c9;
case 4584665u:goto L45f4d9;
case 4584670u:goto L45f4de;
case 4584698u:goto L45f4fa;
case 4584725u:goto L45f515;
case 4584747u:goto L45f52b;
case 4584757u:goto L45f535;
case 4584764u:goto L45f53c;
case 4584803u:goto L45f563;
case 4584815u:goto L45f56f;
case 4584830u:goto L45f57e;
case 4584838u:goto L45f586;
case 4584847u:goto L45f58f;
case 4584857u:goto L45f599;
case 4584879u:goto L45f5af;
case 4584897u:goto L45f5c1;
case 4584899u:goto L45f5c3;
case 4584901u:goto L45f5c5;
case 4584931u:goto L45f5e3;
case 4584947u:goto L45f5f3;
case 4584952u:goto L45f5f8;
case 4584960u:goto L45f600;
case 4584969u:goto L45f609;
case 4584979u:goto L45f613;
case 4584997u:goto L45f625;
case 4585015u:goto L45f637;
case 4585017u:goto L45f639;
case 4585019u:goto L45f63b;
case 4585049u:goto L45f659;
case 4585065u:goto L45f669;
case 4585070u:goto L45f66e;
case 4585083u:goto L45f67b;
case 4585095u:goto L45f687;
case 4585109u:goto L45f695;
case 4585136u:goto L45f6b0;
case 4585158u:goto L45f6c6;
case 4585168u:goto L45f6d0;
case 4585175u:goto L45f6d7;
case 4585214u:goto L45f6fe;
case 4585226u:goto L45f70a;
case 4585241u:goto L45f719;
case 4585253u:goto L45f725;
case 4585267u:goto L45f733;
case 4585294u:goto L45f74e;
case 4585316u:goto L45f764;
case 4585326u:goto L45f76e;
case 4585333u:goto L45f775;
case 4585372u:goto L45f79c;
case 4585384u:goto L45f7a8;
case 4585399u:goto L45f7b7;
case 4585430u:goto L45f7d6;
case 4585457u:goto L45f7f1;
case 4585466u:goto L45f7fa;
case 4585484u:goto L45f80c;
case 4585494u:goto L45f816;
case 4585497u:goto L45f819;
case 4585528u:goto L45f838;
case 4585555u:goto L45f853;
case 4585564u:goto L45f85c;
case 4585582u:goto L45f86e;
case 4585592u:goto L45f878;
case 4585595u:goto L45f87b;
case 4585626u:goto L45f89a;
case 4585653u:goto L45f8b5;
case 4585662u:goto L45f8be;
case 4585680u:goto L45f8d0;
case 4585690u:goto L45f8da;
case 4585693u:goto L45f8dd;
case 4585728u:goto L45f900;
case 4585742u:goto L45f90e;
case 4585757u:goto L45f91d;
case 4585764u:goto L45f924;
case 4585774u:goto L45f92e;
case 4585789u:goto L45f93d;
case 4585794u:goto L45f942;
case 4585816u:goto L45f958;
case 4585851u:goto L45f97b;
case 4585878u:goto L45f996;
case 4585888u:goto L45f9a0;
case 4585892u:goto L45f9a4;
case 4585902u:goto L45f9ae;
case 4585903u:goto L45f9af;
case 4585910u:goto L45f9b6;
case 4585920u:goto L45f9c0;
case 4585928u:goto L45f9c8;
default:goto out_flags;}
L45ee00:steps+=18;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4582912u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4582918u);r4=p;}
{u32 x=7945341u,p=r4-4;ST(u32,4,p,x,4582920u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4582925u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4582931u);r4=p;}
{u32 x=r4,y=(116u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4582935u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4582936u);r4=p;}
r0=LD(u32,4,(8474856u),4582937u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4582944u);r4=p;}
r0=(128u+r4);
ST(u32,4,(0u+X->fs),r0,4582952u);
r6=LD(u32,4,(140u+r7),4582958u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4582964u);r4=p;}
{u32 t=5018288u,p=r4-4;ST(u32,4,p,4582971u,4582966u);r4=p;pc=t;goto out;}
L45ee3b:steps+=4;
r0=LD(u32,4,(316u+r7),4582971u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L45ef05;
L45ee4b:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L45eeb2;
L45ee50:steps+=8;
r6=15u;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4582997u);r4=p;}
{u32 x=8057192u,p=r4-4;ST(u32,4,p,x,4582998u);r4=p;}
r1=(48u+r4);
ST(u32,4,(72u+r4),r6,4583007u);
ST(u32,4,(68u+r4),r3,4583011u);
ST(u8,1,(52u+r4),((r3>>0)&255u),4583015u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4583024u,4583019u);r4=p;pc=t;goto out;}
L45ee70:steps+=4;
ST(u32,4,(136u+r4),2u,4583024u);
r1=LD(u32,4,(140u+r7),4583035u);
r2=(40u+r4);
{u32 t=7029312u,p=r4-4;ST(u32,4,p,4583050u,4583045u);r4=p;pc=t;goto out;}
L45ee8a:steps+=3;
ST(u32,4,(136u+r4),4294967295u,4583050u);
{u32 x=LD(u32,4,(64u+r4),4583061u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L45ef62;
L45eea0:steps+=3;
r0=LD(u32,4,(44u+r4),4583072u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4583076u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4583082u,4583077u);r4=p;pc=t;goto out;}
L45eeaa:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L45ef62;
L45eeb2:steps+=7;
{u32 x=18u,p=r4-4;ST(u32,4,p,x,4583090u);r4=p;}
{u32 x=8057172u,p=r4-4;ST(u32,4,p,x,4583092u);r4=p;}
r1=(76u+r4);
ST(u32,4,(100u+r4),15u,4583101u);
ST(u32,4,(96u+r4),r3,4583109u);
ST(u8,1,(80u+r4),((r3>>0)&255u),4583113u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4583122u,4583117u);r4=p;pc=t;goto out;}
L45eed2:steps+=4;
ST(u32,4,(136u+r4),1u,4583122u);
r1=LD(u32,4,(140u+r7),4583133u);
r2=(68u+r4);
{u32 t=7029312u,p=r4-4;ST(u32,4,p,4583148u,4583143u);r4=p;pc=t;goto out;}
L45eeec:steps+=3;
ST(u32,4,(136u+r4),4294967295u,4583148u);
{u32 x=LD(u32,4,(92u+r4),4583159u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L45ef5d;
L45eefe:steps+=3;
r1=LD(u32,4,(72u+r4),4583166u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4583170u);r4=p;}
goto L45ef55;
L45ef05:steps+=7;
{u32 x=22u,p=r4-4;ST(u32,4,p,x,4583173u);r4=p;}
{u32 x=8057148u,p=r4-4;ST(u32,4,p,x,4583175u);r4=p;}
r1=(104u+r4);
ST(u32,4,(128u+r4),15u,4583184u);
ST(u32,4,(124u+r4),r3,4583195u);
ST(u8,1,(108u+r4),((r3>>0)&255u),4583199u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4583208u,4583203u);r4=p;pc=t;goto out;}
L45ef28:steps+=4;
ST(u32,4,(136u+r4),r3,4583208u);
r1=LD(u32,4,(140u+r7),4583215u);
r2=(96u+r4);
{u32 t=7029312u,p=r4-4;ST(u32,4,p,4583230u,4583225u);r4=p;pc=t;goto out;}
L45ef3e:steps+=3;
ST(u32,4,(136u+r4),4294967295u,4583230u);
{u32 x=LD(u32,4,(120u+r4),4583241u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L45ef5d;
L45ef50:steps+=2;
r2=LD(u32,4,(100u+r4),4583248u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4583252u);r4=p;}
L45ef55:steps+=1;
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4583258u,4583253u);r4=p;pc=t;goto out;}
L45ef5a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L45ef5d:steps+=1;
r6=15u;
L45ef62:steps+=2;
{u32 x=LD(u32,4,(148u+r7),4583266u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L45efde;
L45ef6a:steps+=2;
{u32 x=424u,p=r4-4;ST(u32,4,p,x,4583274u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4583284u,4583279u);r4=p;pc=t;goto out;}
L45ef74:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(20u+r4),r0,4583287u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(136u+r4),3u,4583293u);
if(zf)goto L45ef9b;
L45ef8a:steps+=5;
r1=(136u+r7);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4583312u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4583313u);r4=p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=4464096u,p=r4-4;ST(u32,4,p,4583321u,4583316u);r4=p;pc=t;goto out;}
L45ef99:steps+=1;
goto L45ef9d;
L45ef9b:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L45ef9d:steps+=6;
ST(u32,4,(136u+r4),4294967295u,4583325u);
{u32 x=LD(u8,1,(330u+r7),4583336u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(148u+r7),r0,4583342u);
r1=LD(u32,4,(8540384u),4583348u);
r6=r0;
if(zf)goto L45efc4;
L45efbe:steps+=1;
r1=LD(u32,4,(8539036u),4583358u);
L45efc4:steps+=1;
{u32 t=4973776u,p=r4-4;ST(u32,4,p,4583369u,4583364u);r4=p;pc=t;goto out;}
L45efc9:steps+=6;
r2=LD(u32,4,(0u+r7),4583369u);
r0=LD(u32,4,(148u+r7),4583371u);
r2=LD(u32,4,(12u+r2),4583377u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4583380u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4583385u,4583383u);r4=p;pc=t;goto out;}
L45efd9:steps+=1;
r6=15u;
L45efde:steps+=2;
{u32 x=LD(u32,4,(152u+r7),4583390u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L45f05b;
L45efe6:steps+=2;
{u32 x=LD(u8,1,(328u+r7),4583398u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45f1ab;
L45eff2:steps+=2;
{u32 x=424u,p=r4-4;ST(u32,4,p,x,4583410u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4583420u,4583415u);r4=p;pc=t;goto out;}
L45effc:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(20u+r4),r0,4583423u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(136u+r4),4u,4583429u);
if(zf)goto L45f026;
L45f012:steps+=5;
r1=(136u+r7);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4583448u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4583449u);r4=p;}
r1=1u;
{u32 t=4464096u,p=r4-4;ST(u32,4,p,4583460u,4583455u);r4=p;pc=t;goto out;}
L45f024:steps+=1;
goto L45f028;
L45f026:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L45f028:steps+=5;
ST(u32,4,(136u+r4),4294967295u,4583464u);
ST(u32,4,(152u+r7),r0,4583475u);
r1=LD(u32,4,(8539420u),4583481u);
r6=r0;
{u32 t=4973776u,p=r4-4;ST(u32,4,p,4583494u,4583489u);r4=p;pc=t;goto out;}
L45f046:steps+=6;
r2=LD(u32,4,(0u+r7),4583494u);
r0=LD(u32,4,(152u+r7),4583496u);
r2=LD(u32,4,(12u+r2),4583502u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4583505u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4583510u,4583508u);r4=p;pc=t;goto out;}
L45f056:steps+=1;
r6=15u;
L45f05b:steps+=2;
{u32 x=LD(u8,1,(328u+r7),4583515u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45f1ab;
L45f067:steps+=7;
{u32 x=10u,p=r4-4;ST(u32,4,p,x,4583527u);r4=p;}
{u32 x=8057208u,p=r4-4;ST(u32,4,p,x,4583529u);r4=p;}
r1=(48u+r4);
ST(u32,4,(72u+r4),r6,4583538u);
ST(u32,4,(68u+r4),r3,4583542u);
ST(u8,1,(52u+r4),((r3>>0)&255u),4583546u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4583555u,4583550u);r4=p;pc=t;goto out;}
L45f083:steps+=5;
r0=(40u+r4);
ST(u32,4,(136u+r4),5u,4583559u);
r1=LD(u32,4,(140u+r7),4583570u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4583576u);r4=p;}
{u32 t=5019344u,p=r4-4;ST(u32,4,p,4583582u,4583577u);r4=p;pc=t;goto out;}
L45f09e:steps+=4;
ST(u32,4,(136u+r4),4294967295u,4583582u);
{u32 x=LD(u32,4,(64u+r4),4583593u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r0;
if(cf)goto L45f0bf;
L45f0b2:steps+=3;
r1=LD(u32,4,(44u+r4),4583602u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4583606u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4583612u,4583607u);r4=p;pc=t;goto out;}
L45f0bc:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L45f0bf:steps+=11;
r2=LD(u32,4,(148u+r7),4583615u);
r0=LD(u32,4,(0u+r2),4583621u);
{u32 x=r0,y=(164u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(64u+r4),15u,4583628u);
ST(u32,4,(60u+r4),r3,4583636u);
ST(u8,1,(44u+r4),((r3>>0)&255u),4583640u);
ST(u32,4,(20u+r4),r0,4583644u);
r0=LD(u32,4,(0u+r6),4583648u);
r2=LD(u32,4,(120u+r0),4583650u);
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4583657u,4583655u);r4=p;pc=t;goto out;}
L45f0e9:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4583657u);r4=p;}
r0=LD(u32,4,(0u+r6),4583658u);
r2=LD(u32,4,(116u+r0),4583660u);
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4583667u,4583665u);r4=p;pc=t;goto out;}
L45f0f3:steps+=5;
r1=LD(u32,4,(148u+r7),4583667u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4583673u);r4=p;}
r0=LD(u32,4,(28u+r4),4583674u);
r2=LD(u32,4,(0u+r0),4583678u);
{u32 t=r2,p=r4-4;ST(u32,4,p,4583682u,4583680u);r4=p;pc=t;goto out;}
L45f102:steps+=7;
{u32 x=12u,p=r4-4;ST(u32,4,p,x,4583682u);r4=p;}
{u32 x=8057220u,p=r4-4;ST(u32,4,p,x,4583684u);r4=p;}
r1=(48u+r4);
ST(u32,4,(72u+r4),15u,4583693u);
ST(u32,4,(68u+r4),r3,4583701u);
ST(u8,1,(52u+r4),((r3>>0)&255u),4583705u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4583714u,4583709u);r4=p;pc=t;goto out;}
L45f122:steps+=5;
r0=(40u+r4);
ST(u32,4,(136u+r4),6u,4583718u);
r1=LD(u32,4,(140u+r7),4583729u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4583735u);r4=p;}
{u32 t=5019344u,p=r4-4;ST(u32,4,p,4583741u,4583736u);r4=p;pc=t;goto out;}
L45f13d:steps+=4;
ST(u32,4,(136u+r4),4294967295u,4583741u);
{u32 x=LD(u32,4,(64u+r4),4583752u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r0;
if(cf)goto L45f15e;
L45f151:steps+=3;
r1=LD(u32,4,(44u+r4),4583761u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4583765u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4583771u,4583766u);r4=p;pc=t;goto out;}
L45f15b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L45f15e:steps+=11;
r2=LD(u32,4,(152u+r7),4583774u);
r0=LD(u32,4,(0u+r2),4583780u);
{u32 x=r0,y=(164u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(64u+r4),15u,4583787u);
ST(u32,4,(60u+r4),r3,4583795u);
ST(u8,1,(44u+r4),((r3>>0)&255u),4583799u);
ST(u32,4,(20u+r4),r0,4583803u);
r0=LD(u32,4,(0u+r6),4583807u);
r2=LD(u32,4,(120u+r0),4583809u);
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4583816u,4583814u);r4=p;pc=t;goto out;}
L45f188:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4583816u);r4=p;}
r0=LD(u32,4,(0u+r6),4583817u);
r2=LD(u32,4,(116u+r0),4583819u);
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4583826u,4583824u);r4=p;pc=t;goto out;}
L45f192:steps+=5;
r1=LD(u32,4,(152u+r7),4583826u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4583832u);r4=p;}
r0=LD(u32,4,(28u+r4),4583833u);
r2=LD(u32,4,(0u+r0),4583837u);
{u32 t=r2,p=r4-4;ST(u32,4,p,4583841u,4583839u);r4=p;pc=t;goto out;}
L45f1a1:steps+=2;
r6=15u;
goto L45f24b;
L45f1ab:steps+=7;
{u32 x=11u,p=r4-4;ST(u32,4,p,x,4583851u);r4=p;}
{u32 x=8057236u,p=r4-4;ST(u32,4,p,x,4583853u);r4=p;}
r1=(48u+r4);
ST(u32,4,(72u+r4),r6,4583862u);
ST(u32,4,(68u+r4),r3,4583866u);
ST(u8,1,(52u+r4),((r3>>0)&255u),4583870u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4583879u,4583874u);r4=p;pc=t;goto out;}
L45f1c7:steps+=5;
r0=(40u+r4);
ST(u32,4,(136u+r4),7u,4583883u);
r1=LD(u32,4,(140u+r7),4583894u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4583900u);r4=p;}
{u32 t=5019344u,p=r4-4;ST(u32,4,p,4583906u,4583901u);r4=p;pc=t;goto out;}
L45f1e2:steps+=4;
ST(u32,4,(136u+r4),4294967295u,4583906u);
{u32 x=LD(u32,4,(64u+r4),4583917u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,4583922u);
if(cf)goto L45f209;
L45f1f8:steps+=3;
r1=LD(u32,4,(44u+r4),4583928u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4583932u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4583938u,4583933u);r4=p;pc=t;goto out;}
L45f202:steps+=2;
r0=LD(u32,4,(24u+r4),4583938u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L45f209:steps+=11;
r2=LD(u32,4,(148u+r7),4583945u);
r2=LD(u32,4,(0u+r2),4583951u);
{u32 x=r2,y=(164u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(64u+r4),r6,4583959u);
ST(u32,4,(60u+r4),r3,4583963u);
ST(u8,1,(44u+r4),((r3>>0)&255u),4583967u);
ST(u32,4,(16u+r4),r2,4583971u);
r2=LD(u32,4,(0u+r0),4583975u);
r1=r0;
r0=LD(u32,4,(120u+r2),4583979u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4583984u,4583982u);r4=p;pc=t;goto out;}
L45f230:steps+=5;
r1=LD(u32,4,(20u+r4),4583984u);
r2=LD(u32,4,(0u+r1),4583988u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4583990u);r4=p;}
r0=LD(u32,4,(116u+r2),4583991u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4583996u,4583994u);r4=p;pc=t;goto out;}
L45f23c:steps+=5;
r2=LD(u32,4,(20u+r4),4583996u);
r1=LD(u32,4,(148u+r7),4584000u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4584006u);r4=p;}
r0=LD(u32,4,(0u+r2),4584007u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4584011u,4584009u);r4=p;pc=t;goto out;}
L45f24b:steps+=2;
{u32 x=LD(u32,4,(156u+r7),4584011u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L45f2bc;
L45f253:steps+=2;
{u32 x=424u,p=r4-4;ST(u32,4,p,x,4584019u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4584029u,4584024u);r4=p;pc=t;goto out;}
L45f25d:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(20u+r4),r0,4584032u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(136u+r4),8u,4584038u);
if(zf)goto L45f287;
L45f273:steps+=5;
r1=(136u+r7);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4584057u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4584058u);r4=p;}
r1=2u;
{u32 t=4464096u,p=r4-4;ST(u32,4,p,4584069u,4584064u);r4=p;pc=t;goto out;}
L45f285:steps+=1;
goto L45f289;
L45f287:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L45f289:steps+=5;
ST(u32,4,(136u+r4),4294967295u,4584073u);
ST(u32,4,(156u+r7),r0,4584084u);
r1=LD(u32,4,(8539200u),4584090u);
r6=r0;
{u32 t=4973776u,p=r4-4;ST(u32,4,p,4584103u,4584098u);r4=p;pc=t;goto out;}
L45f2a7:steps+=6;
r2=LD(u32,4,(0u+r7),4584103u);
r0=LD(u32,4,(156u+r7),4584105u);
r2=LD(u32,4,(12u+r2),4584111u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4584114u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4584119u,4584117u);r4=p;pc=t;goto out;}
L45f2b7:steps+=1;
r6=15u;
L45f2bc:steps+=7;
{u32 x=6u,p=r4-4;ST(u32,4,p,x,4584124u);r4=p;}
{u32 x=8057248u,p=r4-4;ST(u32,4,p,x,4584126u);r4=p;}
r1=(48u+r4);
ST(u32,4,(72u+r4),r6,4584135u);
ST(u32,4,(68u+r4),r3,4584139u);
ST(u8,1,(52u+r4),((r3>>0)&255u),4584143u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4584152u,4584147u);r4=p;pc=t;goto out;}
L45f2d8:steps+=5;
r0=(40u+r4);
ST(u32,4,(136u+r4),9u,4584156u);
r1=LD(u32,4,(140u+r7),4584167u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4584173u);r4=p;}
{u32 t=5019344u,p=r4-4;ST(u32,4,p,4584179u,4584174u);r4=p;pc=t;goto out;}
L45f2f3:steps+=4;
ST(u32,4,(136u+r4),4294967295u,4584179u);
{u32 x=LD(u32,4,(64u+r4),4584190u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r0,4584195u);
if(cf)goto L45f31a;
L45f309:steps+=3;
r1=LD(u32,4,(44u+r4),4584201u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4584205u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4584211u,4584206u);r4=p;pc=t;goto out;}
L45f313:steps+=2;
r0=LD(u32,4,(16u+r4),4584211u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L45f31a:steps+=11;
r2=LD(u32,4,(156u+r7),4584218u);
r2=LD(u32,4,(0u+r2),4584224u);
{u32 x=r2,y=(164u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(64u+r4),r6,4584232u);
ST(u32,4,(60u+r4),r3,4584236u);
ST(u8,1,(44u+r4),((r3>>0)&255u),4584240u);
ST(u32,4,(20u+r4),r2,4584244u);
r2=LD(u32,4,(0u+r0),4584248u);
r1=r0;
r0=LD(u32,4,(120u+r2),4584252u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4584257u,4584255u);r4=p;pc=t;goto out;}
L45f341:steps+=5;
r1=LD(u32,4,(12u+r4),4584257u);
r2=LD(u32,4,(0u+r1),4584261u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4584263u);r4=p;}
r0=LD(u32,4,(116u+r2),4584264u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4584269u,4584267u);r4=p;pc=t;goto out;}
L45f34d:steps+=5;
r2=LD(u32,4,(24u+r4),4584269u);
r1=LD(u32,4,(156u+r7),4584273u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4584279u);r4=p;}
r0=LD(u32,4,(0u+r2),4584280u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4584284u,4584282u);r4=p;pc=t;goto out;}
L45f35c:steps+=2;
{u32 x=LD(u32,4,(160u+r7),4584284u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L45f3cd;
L45f364:steps+=2;
{u32 x=424u,p=r4-4;ST(u32,4,p,x,4584292u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4584302u,4584297u);r4=p;pc=t;goto out;}
L45f36e:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(20u+r4),r0,4584305u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(136u+r4),10u,4584311u);
if(zf)goto L45f398;
L45f384:steps+=5;
r1=(136u+r7);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4584330u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4584331u);r4=p;}
r1=3u;
{u32 t=4464096u,p=r4-4;ST(u32,4,p,4584342u,4584337u);r4=p;pc=t;goto out;}
L45f396:steps+=1;
goto L45f39a;
L45f398:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L45f39a:steps+=5;
ST(u32,4,(136u+r4),4294967295u,4584346u);
ST(u32,4,(160u+r7),r0,4584357u);
r1=LD(u32,4,(8540584u),4584363u);
r6=r0;
{u32 t=4973776u,p=r4-4;ST(u32,4,p,4584376u,4584371u);r4=p;pc=t;goto out;}
L45f3b8:steps+=6;
r2=LD(u32,4,(0u+r7),4584376u);
r0=LD(u32,4,(160u+r7),4584378u);
r2=LD(u32,4,(12u+r2),4584384u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4584387u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4584392u,4584390u);r4=p;pc=t;goto out;}
L45f3c8:steps+=1;
r6=15u;
L45f3cd:steps+=7;
{u32 x=8u,p=r4-4;ST(u32,4,p,x,4584397u);r4=p;}
{u32 x=8057256u,p=r4-4;ST(u32,4,p,x,4584399u);r4=p;}
r1=(48u+r4);
ST(u32,4,(72u+r4),r6,4584408u);
ST(u32,4,(68u+r4),r3,4584412u);
ST(u8,1,(52u+r4),((r3>>0)&255u),4584416u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4584425u,4584420u);r4=p;pc=t;goto out;}
L45f3e9:steps+=5;
r0=(40u+r4);
ST(u32,4,(136u+r4),11u,4584429u);
r1=LD(u32,4,(140u+r7),4584440u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4584446u);r4=p;}
{u32 t=5019344u,p=r4-4;ST(u32,4,p,4584452u,4584447u);r4=p;pc=t;goto out;}
L45f404:steps+=4;
ST(u32,4,(136u+r4),4294967295u,4584452u);
{u32 x=LD(u32,4,(64u+r4),4584463u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r0,4584468u);
if(cf)goto L45f42b;
L45f41a:steps+=3;
r1=LD(u32,4,(44u+r4),4584474u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4584478u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4584484u,4584479u);r4=p;pc=t;goto out;}
L45f424:steps+=2;
r0=LD(u32,4,(16u+r4),4584484u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L45f42b:steps+=11;
r2=LD(u32,4,(160u+r7),4584491u);
r2=LD(u32,4,(0u+r2),4584497u);
{u32 x=r2,y=(164u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(64u+r4),r6,4584505u);
ST(u32,4,(60u+r4),r3,4584509u);
ST(u8,1,(44u+r4),((r3>>0)&255u),4584513u);
ST(u32,4,(20u+r4),r2,4584517u);
r2=LD(u32,4,(0u+r0),4584521u);
r1=r0;
r0=LD(u32,4,(120u+r2),4584525u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4584530u,4584528u);r4=p;pc=t;goto out;}
L45f452:steps+=5;
r1=LD(u32,4,(12u+r4),4584530u);
r2=LD(u32,4,(0u+r1),4584534u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4584536u);r4=p;}
r0=LD(u32,4,(116u+r2),4584537u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4584542u,4584540u);r4=p;pc=t;goto out;}
L45f45e:steps+=5;
r2=LD(u32,4,(24u+r4),4584542u);
r1=LD(u32,4,(160u+r7),4584546u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4584552u);r4=p;}
r0=LD(u32,4,(0u+r2),4584553u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4584557u,4584555u);r4=p;pc=t;goto out;}
L45f46d:steps+=2;
{u32 x=LD(u32,4,(164u+r7),4584557u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L45f4de;
L45f475:steps+=2;
{u32 x=424u,p=r4-4;ST(u32,4,p,x,4584565u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4584575u,4584570u);r4=p;pc=t;goto out;}
L45f47f:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(20u+r4),r0,4584578u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(136u+r4),12u,4584584u);
if(zf)goto L45f4a9;
L45f495:steps+=5;
r1=(136u+r7);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4584603u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4584604u);r4=p;}
r1=4u;
{u32 t=4464096u,p=r4-4;ST(u32,4,p,4584615u,4584610u);r4=p;pc=t;goto out;}
L45f4a7:steps+=1;
goto L45f4ab;
L45f4a9:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L45f4ab:steps+=5;
ST(u32,4,(136u+r4),4294967295u,4584619u);
ST(u32,4,(164u+r7),r0,4584630u);
r1=LD(u32,4,(8539736u),4584636u);
r6=r0;
{u32 t=4973776u,p=r4-4;ST(u32,4,p,4584649u,4584644u);r4=p;pc=t;goto out;}
L45f4c9:steps+=6;
r2=LD(u32,4,(0u+r7),4584649u);
r0=LD(u32,4,(164u+r7),4584651u);
r2=LD(u32,4,(12u+r2),4584657u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4584660u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4584665u,4584663u);r4=p;pc=t;goto out;}
L45f4d9:steps+=1;
r6=15u;
L45f4de:steps+=7;
{u32 x=12u,p=r4-4;ST(u32,4,p,x,4584670u);r4=p;}
{u32 x=8057268u,p=r4-4;ST(u32,4,p,x,4584672u);r4=p;}
r1=(48u+r4);
ST(u32,4,(72u+r4),r6,4584681u);
ST(u32,4,(68u+r4),r3,4584685u);
ST(u8,1,(52u+r4),((r3>>0)&255u),4584689u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4584698u,4584693u);r4=p;pc=t;goto out;}
L45f4fa:steps+=5;
r0=(40u+r4);
ST(u32,4,(136u+r4),13u,4584702u);
r1=LD(u32,4,(140u+r7),4584713u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4584719u);r4=p;}
{u32 t=5019344u,p=r4-4;ST(u32,4,p,4584725u,4584720u);r4=p;pc=t;goto out;}
L45f515:steps+=4;
ST(u32,4,(136u+r4),4294967295u,4584725u);
{u32 x=LD(u32,4,(64u+r4),4584736u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r0,4584741u);
if(cf)goto L45f53c;
L45f52b:steps+=3;
r1=LD(u32,4,(44u+r4),4584747u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4584751u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4584757u,4584752u);r4=p;pc=t;goto out;}
L45f535:steps+=2;
r0=LD(u32,4,(16u+r4),4584757u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L45f53c:steps+=11;
r2=LD(u32,4,(164u+r7),4584764u);
r2=LD(u32,4,(0u+r2),4584770u);
{u32 x=r2,y=(164u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(64u+r4),r6,4584778u);
ST(u32,4,(60u+r4),r3,4584782u);
ST(u8,1,(44u+r4),((r3>>0)&255u),4584786u);
ST(u32,4,(20u+r4),r2,4584790u);
r2=LD(u32,4,(0u+r0),4584794u);
r1=r0;
r0=LD(u32,4,(120u+r2),4584798u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4584803u,4584801u);r4=p;pc=t;goto out;}
L45f563:steps+=5;
r1=LD(u32,4,(12u+r4),4584803u);
r2=LD(u32,4,(0u+r1),4584807u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4584809u);r4=p;}
r0=LD(u32,4,(116u+r2),4584810u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4584815u,4584813u);r4=p;pc=t;goto out;}
L45f56f:steps+=5;
r2=LD(u32,4,(24u+r4),4584815u);
r1=LD(u32,4,(164u+r7),4584819u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4584825u);r4=p;}
r0=LD(u32,4,(0u+r2),4584826u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4584830u,4584828u);r4=p;pc=t;goto out;}
L45f57e:steps+=2;
{u32 x=LD(u32,4,(168u+r7),4584830u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L45f5f8;
L45f586:steps+=2;
{u32 x=LD(u32,4,(320u+r7),4584838u),y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L45f5f8;
L45f58f:steps+=2;
{u32 x=424u,p=r4-4;ST(u32,4,p,x,4584847u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4584857u,4584852u);r4=p;pc=t;goto out;}
L45f599:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(20u+r4),r0,4584860u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(136u+r4),14u,4584866u);
if(zf)goto L45f5c3;
L45f5af:steps+=5;
r1=(136u+r7);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4584885u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4584886u);r4=p;}
r1=5u;
{u32 t=4464096u,p=r4-4;ST(u32,4,p,4584897u,4584892u);r4=p;pc=t;goto out;}
L45f5c1:steps+=1;
goto L45f5c5;
L45f5c3:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L45f5c5:steps+=5;
ST(u32,4,(136u+r4),4294967295u,4584901u);
ST(u32,4,(168u+r7),r0,4584912u);
r1=LD(u32,4,(8540144u),4584918u);
r6=r0;
{u32 t=4973776u,p=r4-4;ST(u32,4,p,4584931u,4584926u);r4=p;pc=t;goto out;}
L45f5e3:steps+=6;
r2=LD(u32,4,(0u+r7),4584931u);
r0=LD(u32,4,(168u+r7),4584933u);
r2=LD(u32,4,(12u+r2),4584939u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4584942u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4584947u,4584945u);r4=p;pc=t;goto out;}
L45f5f3:steps+=1;
r6=15u;
L45f5f8:steps+=2;
{u32 x=LD(u32,4,(172u+r7),4584952u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L45f66e;
L45f600:steps+=2;
{u32 x=LD(u32,4,(320u+r7),4584960u),y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L45f66e;
L45f609:steps+=2;
{u32 x=424u,p=r4-4;ST(u32,4,p,x,4584969u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4584979u,4584974u);r4=p;pc=t;goto out;}
L45f613:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(20u+r4),r0,4584982u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(136u+r4),r6,4584988u);
if(zf)goto L45f639;
L45f625:steps+=5;
r1=(136u+r7);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4585003u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4585004u);r4=p;}
r1=6u;
{u32 t=4464096u,p=r4-4;ST(u32,4,p,4585015u,4585010u);r4=p;pc=t;goto out;}
L45f637:steps+=1;
goto L45f63b;
L45f639:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L45f63b:steps+=5;
ST(u32,4,(136u+r4),4294967295u,4585019u);
ST(u32,4,(172u+r7),r0,4585030u);
r1=LD(u32,4,(8539352u),4585036u);
r6=r0;
{u32 t=4973776u,p=r4-4;ST(u32,4,p,4585049u,4585044u);r4=p;pc=t;goto out;}
L45f659:steps+=6;
r2=LD(u32,4,(0u+r7),4585049u);
r0=LD(u32,4,(172u+r7),4585051u);
r2=LD(u32,4,(12u+r2),4585057u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4585060u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4585065u,4585063u);r4=p;pc=t;goto out;}
L45f669:steps+=1;
r6=15u;
L45f66e:steps+=2;
{u32 x=LD(u32,4,(316u+r7),4585070u),y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L45f9a4;
L45f67b:steps+=2;
{u32 x=LD(u32,4,(168u+r7),4585083u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45f719;
L45f687:steps+=3;
{u32 x=8057284u,p=r4-4;ST(u32,4,p,x,4585095u);r4=p;}
r1=(100u+r4);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4585109u,4585104u);r4=p;pc=t;goto out;}
L45f695:steps+=5;
r0=(96u+r4);
ST(u32,4,(136u+r4),16u,4585113u);
r1=LD(u32,4,(140u+r7),4585124u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4585130u);r4=p;}
{u32 t=5019344u,p=r4-4;ST(u32,4,p,4585136u,4585131u);r4=p;pc=t;goto out;}
L45f6b0:steps+=4;
ST(u32,4,(136u+r4),4294967295u,4585136u);
{u32 x=LD(u32,4,(120u+r4),4585147u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r0,4585152u);
if(cf)goto L45f6d7;
L45f6c6:steps+=3;
r1=LD(u32,4,(100u+r4),4585158u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4585162u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4585168u,4585163u);r4=p;pc=t;goto out;}
L45f6d0:steps+=2;
r0=LD(u32,4,(16u+r4),4585168u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L45f6d7:steps+=11;
r2=LD(u32,4,(168u+r7),4585175u);
r2=LD(u32,4,(0u+r2),4585181u);
{u32 x=r2,y=(164u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(120u+r4),r6,4585189u);
ST(u32,4,(116u+r4),r3,4585193u);
ST(u8,1,(100u+r4),((r3>>0)&255u),4585197u);
ST(u32,4,(20u+r4),r2,4585201u);
r2=LD(u32,4,(0u+r0),4585205u);
r1=r0;
r0=LD(u32,4,(120u+r2),4585209u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4585214u,4585212u);r4=p;pc=t;goto out;}
L45f6fe:steps+=5;
r1=LD(u32,4,(12u+r4),4585214u);
r2=LD(u32,4,(0u+r1),4585218u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4585220u);r4=p;}
r0=LD(u32,4,(116u+r2),4585221u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4585226u,4585224u);r4=p;pc=t;goto out;}
L45f70a:steps+=5;
r2=LD(u32,4,(24u+r4),4585226u);
r1=LD(u32,4,(168u+r7),4585230u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4585236u);r4=p;}
r0=LD(u32,4,(0u+r2),4585237u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4585241u,4585239u);r4=p;pc=t;goto out;}
L45f719:steps+=2;
{u32 x=LD(u32,4,(172u+r7),4585241u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45f7b7;
L45f725:steps+=3;
{u32 x=8057292u,p=r4-4;ST(u32,4,p,x,4585253u);r4=p;}
r1=(100u+r4);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4585267u,4585262u);r4=p;pc=t;goto out;}
L45f733:steps+=5;
r1=(96u+r4);
ST(u32,4,(136u+r4),17u,4585271u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4585282u);r4=p;}
r1=LD(u32,4,(140u+r7),4585283u);
{u32 t=5019344u,p=r4-4;ST(u32,4,p,4585294u,4585289u);r4=p;pc=t;goto out;}
L45f74e:steps+=4;
ST(u32,4,(136u+r4),4294967295u,4585294u);
{u32 x=LD(u32,4,(120u+r4),4585305u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r0,4585310u);
if(cf)goto L45f775;
L45f764:steps+=3;
r2=LD(u32,4,(100u+r4),4585316u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4585320u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4585326u,4585321u);r4=p;pc=t;goto out;}
L45f76e:steps+=2;
r0=LD(u32,4,(16u+r4),4585326u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L45f775:steps+=11;
r1=LD(u32,4,(172u+r7),4585333u);
r2=LD(u32,4,(0u+r1),4585339u);
{u32 x=r2,y=(164u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(120u+r4),r6,4585347u);
ST(u32,4,(116u+r4),r3,4585351u);
ST(u8,1,(100u+r4),((r3>>0)&255u),4585355u);
ST(u32,4,(20u+r4),r2,4585359u);
r2=LD(u32,4,(0u+r0),4585363u);
r1=r0;
r0=LD(u32,4,(120u+r2),4585367u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4585372u,4585370u);r4=p;pc=t;goto out;}
L45f79c:steps+=5;
r1=LD(u32,4,(12u+r4),4585372u);
r2=LD(u32,4,(0u+r1),4585376u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4585378u);r4=p;}
r0=LD(u32,4,(116u+r2),4585379u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4585384u,4585382u);r4=p;pc=t;goto out;}
L45f7a8:steps+=5;
r2=LD(u32,4,(24u+r4),4585384u);
r1=LD(u32,4,(172u+r7),4585388u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4585394u);r4=p;}
r0=LD(u32,4,(0u+r2),4585395u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4585399u,4585397u);r4=p;pc=t;goto out;}
L45f7b7:steps+=7;
{u32 x=5u,p=r4-4;ST(u32,4,p,x,4585399u);r4=p;}
{u32 x=8057300u,p=r4-4;ST(u32,4,p,x,4585401u);r4=p;}
r1=(104u+r4);
ST(u32,4,(128u+r4),r6,4585410u);
ST(u32,4,(124u+r4),r3,4585417u);
ST(u8,1,(108u+r4),((r3>>0)&255u),4585421u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4585430u,4585425u);r4=p;pc=t;goto out;}
L45f7d6:steps+=5;
r1=(96u+r4);
ST(u32,4,(136u+r4),18u,4585434u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4585445u);r4=p;}
r1=LD(u32,4,(140u+r7),4585446u);
{u32 t=5019344u,p=r4-4;ST(u32,4,p,4585457u,4585452u);r4=p;pc=t;goto out;}
L45f7f1:steps+=4;
r2=LD(u32,4,(0u+r0),4585457u);
r1=r0;
r0=LD(u32,4,(44u+r2),4585461u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4585466u,4585464u);r4=p;pc=t;goto out;}
L45f7fa:steps+=3;
ST(u32,4,(136u+r4),4294967295u,4585466u);
{u32 x=LD(u32,4,(120u+r4),4585477u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L45f819;
L45f80c:steps+=3;
r1=LD(u32,4,(100u+r4),4585484u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4585488u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4585494u,4585489u);r4=p;pc=t;goto out;}
L45f816:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L45f819:steps+=7;
{u32 x=5u,p=r4-4;ST(u32,4,p,x,4585497u);r4=p;}
{u32 x=8057308u,p=r4-4;ST(u32,4,p,x,4585499u);r4=p;}
r1=(104u+r4);
ST(u32,4,(128u+r4),r6,4585508u);
ST(u32,4,(124u+r4),r3,4585515u);
ST(u8,1,(108u+r4),((r3>>0)&255u),4585519u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4585528u,4585523u);r4=p;pc=t;goto out;}
L45f838:steps+=5;
r2=(96u+r4);
ST(u32,4,(136u+r4),19u,4585532u);
r1=LD(u32,4,(140u+r7),4585543u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4585549u);r4=p;}
{u32 t=5019344u,p=r4-4;ST(u32,4,p,4585555u,4585550u);r4=p;pc=t;goto out;}
L45f853:steps+=4;
r2=LD(u32,4,(0u+r0),4585555u);
r1=r0;
r0=LD(u32,4,(44u+r2),4585559u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4585564u,4585562u);r4=p;pc=t;goto out;}
L45f85c:steps+=3;
ST(u32,4,(136u+r4),4294967295u,4585564u);
{u32 x=LD(u32,4,(120u+r4),4585575u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L45f87b;
L45f86e:steps+=3;
r1=LD(u32,4,(100u+r4),4585582u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4585586u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4585592u,4585587u);r4=p;pc=t;goto out;}
L45f878:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L45f87b:steps+=7;
{u32 x=5u,p=r4-4;ST(u32,4,p,x,4585595u);r4=p;}
{u32 x=8057316u,p=r4-4;ST(u32,4,p,x,4585597u);r4=p;}
r1=(104u+r4);
ST(u32,4,(128u+r4),r6,4585606u);
ST(u32,4,(124u+r4),r3,4585613u);
ST(u8,1,(108u+r4),((r3>>0)&255u),4585617u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4585626u,4585621u);r4=p;pc=t;goto out;}
L45f89a:steps+=5;
r2=(96u+r4);
ST(u32,4,(136u+r4),20u,4585630u);
r1=LD(u32,4,(140u+r7),4585641u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4585647u);r4=p;}
{u32 t=5019344u,p=r4-4;ST(u32,4,p,4585653u,4585648u);r4=p;pc=t;goto out;}
L45f8b5:steps+=4;
r2=LD(u32,4,(0u+r0),4585653u);
r1=r0;
r0=LD(u32,4,(44u+r2),4585657u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4585662u,4585660u);r4=p;pc=t;goto out;}
L45f8be:steps+=3;
ST(u32,4,(136u+r4),4294967295u,4585662u);
{u32 x=LD(u32,4,(120u+r4),4585673u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L45f8dd;
L45f8d0:steps+=3;
r1=LD(u32,4,(100u+r4),4585680u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4585684u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4585690u,4585685u);r4=p;pc=t;goto out;}
L45f8da:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L45f8dd:steps+=9;
r0=LD(u32,4,(316u+r7),4585693u);
{u32 x=r0,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=(0u+r0+(r0<<1));
r0=r1;
{u32 k=(6u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u32,4,(20u+r4),r1,4585710u);
ST(u32,4,(16u+r4),r3,4585714u);
ST(u32,4,(12u+r4),r0,4585718u);
r3=(0u+r3);
L45f900:steps+=3;
r2=LD(u32,4,(244u+r7),4585728u);
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45f996;
L45f90e:steps+=5;
r0=LD(u32,4,(248u+r7),4585742u);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(4u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L45f996;
L45f91d:steps+=2;
{u32 x=LD(u32,4,(16u+r4),4585757u),y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L45f996;
L45f924:steps+=3;
r2=LD(u32,4,(260u+r7),4585764u);
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45f93d;
L45f92e:steps+=5;
r0=LD(u32,4,(264u+r7),4585774u);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(6u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L45f942;
L45f93d:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4585794u,4585789u);r4=p;pc=t;goto out;}
L45f942:steps+=5;
r6=LD(u32,4,(260u+r7),4585794u);
{u32 x=r6,y=(LD(u32,4,(12u+r4),4585800u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r1=LD(u32,4,(140u+r7),4585804u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4585810u);r4=p;}
{u32 t=5019344u,p=r4-4;ST(u32,4,p,4585816u,4585811u);r4=p;pc=t;goto out;}
L45f958:steps+=13;
r2=LD(u32,4,(0u+r0),4585816u);
r2=LD(u32,4,(40u+r2),4585818u);
r1=(24u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4585825u);r4=p;}
r1=LD(u32,4,(56u+r6),4585826u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4585829u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4585830u);r4=p;}
r1=r0;
ST(u32,4,(36u+r4),r3,4585833u);
ST(u32,4,(40u+r4),r3,4585837u);
ST(u32,4,(44u+r4),r3,4585841u);
ST(u32,4,(48u+r4),r3,4585845u);
{u32 t=r2,p=r4-4;ST(u32,4,p,4585851u,4585849u);r4=p;pc=t;goto out;}
L45f97b:steps+=6;
{u32 x=LD(u32,4,(12u+r4),4585851u),y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(12u+r4),z,4585851u);}
r0=1u;
{u32 x=LD(u32,4,(20u+r4),4585861u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,4585861u);}
{u32 x=LD(u32,4,(16u+r4),4585865u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,4585865u);}
r1=LD(u32,4,(20u+r4),4585869u);
{if(steps>=X->end){pc=4585728u;goto out_flags;}goto L45f900;}
L45f996:steps+=3;
r1=LD(u32,4,(172u+r7),4585878u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45f9b6;
L45f9a0:steps+=2;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4585888u);r4=p;}
goto L45f9af;
L45f9a4:steps+=3;
r1=LD(u32,4,(172u+r7),4585892u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45f9b6;
L45f9ae:steps+=1;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4585902u);r4=p;}
L45f9af:steps+=3;
r0=LD(u32,4,(0u+r1),4585903u);
r2=LD(u32,4,(124u+r0),4585905u);
{u32 t=r2,p=r4-4;ST(u32,4,p,4585910u,4585908u);r4=p;pc=t;goto out;}
L45f9b6:steps+=3;
r1=LD(u32,4,(168u+r7),4585910u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45f9c8;
L45f9c0:steps+=4;
r0=LD(u32,4,(0u+r1),4585920u);
r2=LD(u32,4,(124u+r0),4585922u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4585925u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4585928u,4585926u);r4=p;pc=t;goto out;}
L45f9c8:steps+=8;
r1=LD(u32,4,(128u+r4),4585928u);
ST(u32,4,(0u+X->fs),r1,4585935u);
{u32 x=LD(u32,4,r4,4585942u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4585943u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4585944u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4585947u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4585948u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f45f9e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4585952u:goto L45f9e0;
case 4586036u:goto L45fa34;
case 4586056u:goto L45fa48;
case 4586076u:goto L45fa5c;
case 4586090u:goto L45fa6a;
case 4586103u:goto L45fa77;
case 4586149u:goto L45faa5;
case 4586172u:goto L45fabc;
case 4586195u:goto L45fad3;
case 4586205u:goto L45fadd;
case 4586208u:goto L45fae0;
case 4586251u:goto L45fb0b;
case 4586272u:goto L45fb20;
case 4586286u:goto L45fb2e;
case 4586323u:goto L45fb53;
case 4586333u:goto L45fb5d;
case 4586366u:goto L45fb7e;
case 4586371u:goto L45fb83;
case 4586391u:goto L45fb97;
case 4586400u:goto L45fba0;
case 4586421u:goto L45fbb5;
case 4586428u:goto L45fbbc;
case 4586437u:goto L45fbc5;
case 4586455u:goto L45fbd7;
case 4586471u:goto L45fbe7;
case 4586495u:goto L45fbff;
case 4586502u:goto L45fc06;
case 4586511u:goto L45fc0f;
case 4586532u:goto L45fc24;
case 4586595u:goto L45fc63;
case 4586615u:goto L45fc77;
case 4586640u:goto L45fc90;
case 4586654u:goto L45fc9e;
case 4586687u:goto L45fcbf;
case 4586697u:goto L45fcc9;
case 4586726u:goto L45fce6;
case 4586731u:goto L45fceb;
case 4586751u:goto L45fcff;
case 4586760u:goto L45fd08;
case 4586787u:goto L45fd23;
case 4586794u:goto L45fd2a;
case 4586803u:goto L45fd33;
case 4586821u:goto L45fd45;
case 4586839u:goto L45fd57;
case 4586848u:goto L45fd60;
case 4586866u:goto L45fd72;
case 4586891u:goto L45fd8b;
case 4586915u:goto L45fda3;
case 4586924u:goto L45fdac;
case 4586944u:goto L45fdc0;
case 4586958u:goto L45fdce;
case 4586991u:goto L45fdef;
case 4587001u:goto L45fdf9;
case 4587030u:goto L45fe16;
case 4587035u:goto L45fe1b;
case 4587051u:goto L45fe2b;
case 4587060u:goto L45fe34;
case 4587084u:goto L45fe4c;
case 4587091u:goto L45fe53;
case 4587100u:goto L45fe5c;
case 4587118u:goto L45fe6e;
case 4587130u:goto L45fe7a;
case 4587139u:goto L45fe83;
case 4587157u:goto L45fe95;
case 4587175u:goto L45fea7;
case 4587199u:goto L45febf;
case 4587206u:goto L45fec6;
case 4587215u:goto L45fecf;
case 4587236u:goto L45fee4;
case 4587293u:goto L45ff1d;
case 4587305u:goto L45ff29;
case 4587314u:goto L45ff32;
case 4587335u:goto L45ff47;
case 4587392u:goto L45ff80;
case 4587420u:goto L45ff9c;
case 4587433u:goto L45ffa9;
case 4587456u:goto L45ffc0;
case 4587470u:goto L45ffce;
case 4587503u:goto L45ffef;
case 4587513u:goto L45fff9;
case 4587542u:goto L460016;
case 4587547u:goto L46001b;
case 4587567u:goto L46002f;
case 4587576u:goto L460038;
case 4587603u:goto L460053;
case 4587610u:goto L46005a;
case 4587619u:goto L460063;
case 4587637u:goto L460075;
case 4587651u:goto L460083;
case 4587663u:goto L46008f;
case 4587672u:goto L460098;
case 4587693u:goto L4600ad;
case 4587752u:goto L4600e8;
case 4587761u:goto L4600f1;
case 4587779u:goto L460103;
case 4587798u:goto L460116;
case 4587807u:goto L46011f;
case 4587824u:goto L460130;
case 4587883u:goto L46016b;
case 4587919u:goto L46018f;
case 4587928u:goto L460198;
case 4587968u:goto L4601c0;
case 4587982u:goto L4601ce;
case 4588001u:goto L4601e1;
case 4588012u:goto L4601ec;
case 4588016u:goto L4601f0;
case 4588031u:goto L4601ff;
case 4588036u:goto L460204;
case 4588060u:goto L46021c;
case 4588075u:goto L46022b;
case 4588080u:goto L460230;
case 4588106u:goto L46024a;
case 4588129u:goto L460261;
case 4588136u:goto L460268;
case 4588155u:goto L46027b;
case 4588160u:goto L460280;
case 4588180u:goto L460294;
case 4588193u:goto L4602a1;
case 4588203u:goto L4602ab;
case 4588208u:goto L4602b0;
case 4588228u:goto L4602c4;
case 4588241u:goto L4602d1;
case 4588259u:goto L4602e3;
case 4588277u:goto L4602f5;
case 4588287u:goto L4602ff;
case 4588290u:goto L460302;
case 4588304u:goto L460310;
case 4588324u:goto L460324;
case 4588337u:goto L460331;
case 4588342u:goto L460336;
case 4588355u:goto L460343;
case 4588373u:goto L460355;
case 4588383u:goto L46035f;
case 4588386u:goto L460362;
case 4588403u:goto L460373;
case 4588411u:goto L46037b;
case 4588437u:goto L460395;
case 4588448u:goto L4603a0;
case 4588476u:goto L4603bc;
case 4588481u:goto L4603c1;
case 4588494u:goto L4603ce;
case 4588503u:goto L4603d7;
case 4588527u:goto L4603ef;
case 4588534u:goto L4603f6;
case 4588543u:goto L4603ff;
case 4588561u:goto L460411;
case 4588573u:goto L46041d;
case 4588594u:goto L460432;
case 4588601u:goto L460439;
case 4588610u:goto L460442;
case 4588631u:goto L460457;
case 4588674u:goto L460482;
case 4588684u:goto L46048c;
case 4588693u:goto L460495;
case 4588714u:goto L4604aa;
case 4588771u:goto L4604e3;
case 4588801u:goto L460501;
case 4588809u:goto L460509;
case 4588813u:goto L46050d;
case 4588845u:goto L46052d;
default:goto out_flags;}
L45f9e0:steps+=24;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4585952u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4585958u);r4=p;}
{u32 x=7863072u,p=r4-4;ST(u32,4,p,x,4585960u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4585965u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4585971u);r4=p;}
{u32 x=r4,y=(184u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4585978u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4585979u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4585980u);r4=p;}
r0=LD(u32,4,(8474856u),4585981u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4585988u);r4=p;}
r0=(200u+r4);
ST(u32,4,(0u+X->fs),r0,4585996u);
r6=r1;
ST(u32,4,(24u+r4),r6,4586004u);
r0=LD(u32,4,(324u+r6),4586008u);
r1=LD(u32,4,(8546708u),4586014u);
{u32 x=128u,p=r4-4;ST(u32,4,p,x,4586020u);r4=p;}
{u32 x=255u,p=r4-4;ST(u32,4,p,x,4586025u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4586030u);r4=p;}
{u32 t=5561600u,p=r4-4;ST(u32,4,p,4586036u,4586031u);r4=p;pc=t;goto out;}
L45fa34:steps+=4;
r1=r0;
{u32 x=r1,y=(16777215u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=(148u+r4);
{u32 t=5049296u,p=r4-4;ST(u32,4,p,4586056u,4586051u);r4=p;pc=t;goto out;}
L45fa48:steps+=6;
r7=LD(u32,4,(8u+r5),4586056u);
r3=LD(u32,4,(8540332u),4586059u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4586065u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4586067u);r4=p;}
r0=r7;
{u32 t=5196704u,p=r4-4;ST(u32,4,p,4586076u,4586071u);r4=p;pc=t;goto out;}
L45fa5c:steps+=5;
r1=LD(u32,4,(140u+r6),4586076u);
r2=LD(u32,4,(0u+r1),4586082u);
r0=LD(u32,4,(20u+r2),4586084u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4586087u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4586090u,4586088u);r4=p;pc=t;goto out;}
L45fa6a:steps+=3;
r1=LD(u32,4,(8540432u),4586090u);
r0=r7;
{u32 t=5191904u,p=r4-4;ST(u32,4,p,4586103u,4586098u);r4=p;pc=t;goto out;}
L45fa77:steps+=8;
{u32 x=5u,p=r4-4;ST(u32,4,p,x,4586103u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=8057324u,p=r4-4;ST(u32,4,p,x,4586107u);r4=p;}
r1=(128u+r4);
ST(u32,4,(152u+r4),15u,4586119u);
ST(u32,4,(148u+r4),r3,4586130u);
ST(u8,1,(132u+r4),((r3>>0)&255u),4586137u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4586149u,4586144u);r4=p;pc=t;goto out;}
L45faa5:steps+=5;
r1=(120u+r4);
ST(u32,4,(208u+r4),r3,4586153u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4586160u);r4=p;}
r1=LD(u32,4,(140u+r6),4586161u);
{u32 t=5019344u,p=r4-4;ST(u32,4,p,4586172u,4586167u);r4=p;pc=t;goto out;}
L45fabc:steps+=4;
ST(u32,4,(208u+r4),4294967295u,4586172u);
{u32 x=LD(u32,4,(144u+r4),4586183u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r0;
if(cf)goto L45fae0;
L45fad3:steps+=3;
r2=LD(u32,4,(124u+r4),4586195u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4586199u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4586205u,4586200u);r4=p;pc=t;goto out;}
L45fadd:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L45fae0:steps+=8;
ST(u32,4,(140u+r4),r3,4586208u);
r3=LD(u32,4,(24u+r4),4586215u);
r0=LD(u32,4,(316u+r3),4586219u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(144u+r4),15u,4586229u);
ST(u8,1,(124u+r4),0u,4586240u);
if(!zf)goto L45fda3;
L45fb0b:steps+=4;
ST(u32,4,(16u+r4),r1,4586251u);
ST(u32,4,(20u+r4),r1,4586255u);
ST(u32,4,(24u+r4),r1,4586259u);
goto L45fb20;
L45fb20:steps+=3;
r0=LD(u32,4,(180u+r3),4586272u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45fc77;
L45fb2e:steps+=11;
r1=LD(u32,4,(184u+r3),4586286u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2290649225u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4586299u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4586299u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(16u+r4),4586313u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L45fc77;
L45fb53:steps+=3;
r0=LD(u32,4,(180u+r3),4586323u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45fb7e;
L45fb5d:steps+=11;
r1=LD(u32,4,(184u+r3),4586333u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2290649225u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4586346u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4586346u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(16u+r4),4586360u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L45fb83;
L45fb7e:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4586371u,4586366u);r4=p;pc=t;goto out;}
L45fb83:steps+=5;
r0=LD(u32,4,(180u+r3),4586371u);
{u32 x=r0,y=(LD(u32,4,(24u+r4),4586377u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u8,1,(56u+r0),4586381u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),r0,4586385u);
if(zf)goto L45fba0;
L45fb97:steps+=2;
r0=(148u+r4);
goto L45fbb5;
L45fba0:steps+=5;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4586400u);r4=p;}
r2=140u;
r1=220u;
r0=(68u+r4);
{u32 t=5049408u,p=r4-4;ST(u32,4,p,4586421u,4586416u);r4=p;pc=t;goto out;}
L45fbb5:steps+=2;
r1=r7;
{u32 t=5191920u,p=r4-4;ST(u32,4,p,4586428u,4586423u);r4=p;pc=t;goto out;}
L45fbbc:steps+=4;
r0=LD(u32,4,(0u+r6),4586428u);
r2=LD(u32,4,(120u+r0),4586430u);
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4586437u,4586435u);r4=p;pc=t;goto out;}
L45fbc5:steps+=7;
r1=LD(u32,4,(20u+r4),4586437u);
r2=(110u+r0+(r1<<0));
r0=LD(u32,4,(0u+r6),4586445u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4586447u);r4=p;}
r2=LD(u32,4,(116u+r0),4586448u);
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4586455u,4586453u);r4=p;pc=t;goto out;}
L45fbd7:steps+=6;
{u32 x=r0,y=(30u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4586458u);r4=p;}
r0=LD(u32,4,(36u+r4),4586459u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4586463u);r4=p;}
r0=r7;
{u32 t=5196656u,p=r4-4;ST(u32,4,p,4586471u,4586466u);r4=p;pc=t;goto out;}
L45fbe7:steps+=5;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4586471u);r4=p;}
r2=100u;
r1=160u;
r0=(168u+r4);
{u32 t=5049408u,p=r4-4;ST(u32,4,p,4586495u,4586490u);r4=p;pc=t;goto out;}
L45fbff:steps+=2;
r1=r7;
{u32 t=5191920u,p=r4-4;ST(u32,4,p,4586502u,4586497u);r4=p;pc=t;goto out;}
L45fc06:steps+=4;
r2=LD(u32,4,(0u+r6),4586502u);
r0=LD(u32,4,(120u+r2),4586504u);
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,4586511u,4586509u);r4=p;pc=t;goto out;}
L45fc0f:steps+=7;
r1=LD(u32,4,(20u+r4),4586511u);
r2=(97u+r0+(r1<<0));
r0=LD(u32,4,(0u+r6),4586519u);
ST(u32,4,(36u+r4),r2,4586521u);
r2=LD(u32,4,(116u+r0),4586525u);
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4586532u,4586530u);r4=p;pc=t;goto out;}
L45fc24:steps+=18;
r1=LD(u32,4,(28u+r4),4586532u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4586536u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4586538u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4586540u);r4=p;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4586542u);r4=p;}
{u32 x=r1,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(140u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4586552u);r4=p;}
r2=(64u+r4);
ST(u32,4,(64u+r4),r0,4586557u);
r0=LD(u32,4,(56u+r4),4586561u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4586565u);r4=p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=r7;
ST(u32,4,(72u+r4),r0,4586570u);
ST(u32,4,(76u+r4),305u,4586574u);
ST(u32,4,(80u+r4),300u,4586582u);
{u32 t=5203840u,p=r4-4;ST(u32,4,p,4586595u,4586590u);r4=p;pc=t;goto out;}
L45fc63:steps+=4;
{u32 x=LD(u32,4,(16u+r4),4586595u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,4586595u);}
{u32 x=LD(u32,4,(24u+r4),4586600u),y=(60u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,4586600u);}
{u32 x=LD(u32,4,(20u+r4),4586605u),y=(25u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,4586605u);}
{if(steps>=X->end){pc=4586272u;goto out_flags;}goto L45fb20;}
L45fc77:steps+=5;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(16u+r4),r1,4586617u);
ST(u32,4,(20u+r4),r1,4586621u);
ST(u32,4,(24u+r4),r1,4586625u);
goto L45fc90;
L45fc90:steps+=3;
r0=LD(u32,4,(196u+r3),4586640u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L46052d;
L45fc9e:steps+=10;
r2=LD(u32,4,(200u+r3),4586654u);
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=954437177u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4586667u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4586667u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L46052d;
L45fcbf:steps+=3;
r0=LD(u32,4,(196u+r3),4586687u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45fce6;
L45fcc9:steps+=10;
r2=LD(u32,4,(200u+r3),4586697u);
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=954437177u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4586710u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4586710u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L45fceb;
L45fce6:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4586731u,4586726u);r4=p;pc=t;goto out;}
L45fceb:steps+=5;
r0=LD(u32,4,(196u+r3),4586731u);
{u32 x=r0,y=(LD(u32,4,(24u+r4),4586737u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u8,1,(32u+r0),4586741u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),r0,4586745u);
if(zf)goto L45fd08;
L45fcff:steps+=2;
r0=(148u+r4);
goto L45fd23;
L45fd08:steps+=5;
{u32 x=180u,p=r4-4;ST(u32,4,p,x,4586760u);r4=p;}
r2=130u;
r1=50u;
r0=(168u+r4);
{u32 t=5049408u,p=r4-4;ST(u32,4,p,4586787u,4586782u);r4=p;pc=t;goto out;}
L45fd23:steps+=2;
r1=r7;
{u32 t=5191920u,p=r4-4;ST(u32,4,p,4586794u,4586789u);r4=p;pc=t;goto out;}
L45fd2a:steps+=4;
r0=LD(u32,4,(0u+r6),4586794u);
r2=LD(u32,4,(120u+r0),4586796u);
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4586803u,4586801u);r4=p;pc=t;goto out;}
L45fd33:steps+=7;
r1=LD(u32,4,(20u+r4),4586803u);
r2=(110u+r0+(r1<<0));
r0=LD(u32,4,(0u+r6),4586811u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4586813u);r4=p;}
r2=LD(u32,4,(116u+r0),4586814u);
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4586821u,4586819u);r4=p;pc=t;goto out;}
L45fd45:steps+=6;
{u32 x=r0,y=(480u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4586826u);r4=p;}
r0=LD(u32,4,(36u+r4),4586827u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4586831u);r4=p;}
r0=r7;
{u32 t=5196656u,p=r4-4;ST(u32,4,p,4586839u,4586834u);r4=p;pc=t;goto out;}
L45fd57:steps+=4;
r2=LD(u32,4,(0u+r6),4586839u);
r0=LD(u32,4,(120u+r2),4586841u);
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,4586848u,4586846u);r4=p;pc=t;goto out;}
L45fd60:steps+=7;
r1=LD(u32,4,(20u+r4),4586848u);
r2=(93u+r0+(r1<<0));
r0=LD(u32,4,(0u+r6),4586856u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4586858u);r4=p;}
r2=LD(u32,4,(116u+r0),4586859u);
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4586866u,4586864u);r4=p;pc=t;goto out;}
L45fd72:steps+=7;
r1=LD(u32,4,(8540244u),4586866u);
{u32 x=r0,y=(635u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4586877u);r4=p;}
r0=LD(u32,4,(36u+r4),4586878u);
r0=LD(u32,4,(28u+r0),4586882u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4586885u);r4=p;}
{u32 t=5202448u,p=r4-4;ST(u32,4,p,4586891u,4586886u);r4=p;pc=t;goto out;}
L45fd8b:steps+=5;
{u32 x=LD(u32,4,(16u+r4),4586891u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,4586891u);}
{u32 x=LD(u32,4,(24u+r4),4586896u),y=(36u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,4586896u);}
{u32 x=LD(u32,4,(20u+r4),4586901u),y=(25u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,4586901u);}
r1=LD(u32,4,(16u+r4),4586906u);
{if(steps>=X->end){pc=4586640u;goto out_flags;}goto L45fc90;}
L45fda3:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L46018f;
L45fdac:steps+=4;
ST(u32,4,(32u+r4),r1,4586924u);
ST(u32,4,(16u+r4),r1,4586928u);
ST(u32,4,(20u+r4),r1,4586932u);
goto L45fdc0;
L45fdc0:steps+=3;
r0=LD(u32,4,(212u+r3),4586944u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45ff9c;
L45fdce:steps+=10;
r2=LD(u32,4,(216u+r3),4586958u);
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=715827883u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4586971u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4586971u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L45ff9c;
L45fdef:steps+=3;
r0=LD(u32,4,(212u+r3),4586991u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45fe16;
L45fdf9:steps+=10;
r2=LD(u32,4,(216u+r3),4587001u);
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=715827883u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4587014u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4587014u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L45fe1b;
L45fe16:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4587035u,4587030u);r4=p;pc=t;goto out;}
L45fe1b:steps+=4;
r3=LD(u32,4,(212u+r3),4587035u);
{u32 x=r3,y=(LD(u32,4,(20u+r4),4587041u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(92u+r3),4587045u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45fe34;
L45fe2b:steps+=2;
r0=(148u+r4);
goto L45fe4c;
L45fe34:steps+=5;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4587060u);r4=p;}
r2=140u;
r1=220u;
r0=(168u+r4);
{u32 t=5049408u,p=r4-4;ST(u32,4,p,4587084u,4587079u);r4=p;pc=t;goto out;}
L45fe4c:steps+=2;
r1=r7;
{u32 t=5191920u,p=r4-4;ST(u32,4,p,4587091u,4587086u);r4=p;pc=t;goto out;}
L45fe53:steps+=4;
r2=LD(u32,4,(0u+r6),4587091u);
r0=LD(u32,4,(120u+r2),4587093u);
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,4587100u,4587098u);r4=p;pc=t;goto out;}
L45fe5c:steps+=7;
r1=LD(u32,4,(16u+r4),4587100u);
r2=(110u+r0+(r1<<0));
r0=LD(u32,4,(0u+r6),4587108u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4587110u);r4=p;}
r2=LD(u32,4,(116u+r0),4587111u);
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4587118u,4587116u);r4=p;pc=t;goto out;}
L45fe6e:steps+=5;
{u32 x=r0,y=(30u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4587121u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4587122u);r4=p;}
r0=r7;
{u32 t=5196656u,p=r4-4;ST(u32,4,p,4587130u,4587125u);r4=p;pc=t;goto out;}
L45fe7a:steps+=4;
r0=LD(u32,4,(0u+r6),4587130u);
r2=LD(u32,4,(120u+r0),4587132u);
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4587139u,4587137u);r4=p;pc=t;goto out;}
L45fe83:steps+=7;
r1=LD(u32,4,(16u+r4),4587139u);
r2=(97u+r0+(r1<<0));
r0=LD(u32,4,(0u+r6),4587147u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4587149u);r4=p;}
r2=LD(u32,4,(116u+r0),4587150u);
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4587157u,4587155u);r4=p;pc=t;goto out;}
L45fe95:steps+=6;
r1=LD(u32,4,(84u+r3),4587157u);
{u32 x=r0,y=(435u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4587165u);r4=p;}
r0=LD(u32,4,(88u+r3),4587166u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4587169u);r4=p;}
{u32 t=5202448u,p=r4-4;ST(u32,4,p,4587175u,4587170u);r4=p;pc=t;goto out;}
L45fea7:steps+=5;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4587175u);r4=p;}
r2=100u;
r1=160u;
r0=(184u+r4);
{u32 t=5049408u,p=r4-4;ST(u32,4,p,4587199u,4587194u);r4=p;pc=t;goto out;}
L45febf:steps+=2;
r1=r7;
{u32 t=5191920u,p=r4-4;ST(u32,4,p,4587206u,4587201u);r4=p;pc=t;goto out;}
L45fec6:steps+=4;
r0=LD(u32,4,(0u+r6),4587206u);
r2=LD(u32,4,(120u+r0),4587208u);
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4587215u,4587213u);r4=p;pc=t;goto out;}
L45fecf:steps+=7;
r1=LD(u32,4,(16u+r4),4587215u);
r2=(97u+r0+(r1<<0));
r0=LD(u32,4,(0u+r6),4587223u);
ST(u32,4,(36u+r4),r2,4587225u);
r2=LD(u32,4,(116u+r0),4587229u);
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4587236u,4587234u);r4=p;pc=t;goto out;}
L45fee4:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4587236u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4587238u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4587240u);r4=p;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4587242u);r4=p;}
{u32 x=r0,y=(120u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=(56u+r3);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4587250u);r4=p;}
r2=(64u+r4);
ST(u32,4,(64u+r4),r0,4587255u);
r0=LD(u32,4,(56u+r4),4587259u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4587263u);r4=p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=r7;
ST(u32,4,(72u+r4),r0,4587268u);
ST(u32,4,(76u+r4),305u,4587272u);
ST(u32,4,(80u+r4),300u,4587280u);
{u32 t=5203840u,p=r4-4;ST(u32,4,p,4587293u,4587288u);r4=p;pc=t;goto out;}
L45ff1d:steps+=3;
r0=8548032u;
r1=r7;
{u32 t=5191920u,p=r4-4;ST(u32,4,p,4587305u,4587300u);r4=p;pc=t;goto out;}
L45ff29:steps+=4;
r0=LD(u32,4,(0u+r6),4587305u);
r2=LD(u32,4,(120u+r0),4587307u);
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4587314u,4587312u);r4=p;pc=t;goto out;}
L45ff32:steps+=7;
r1=LD(u32,4,(16u+r4),4587314u);
r2=(97u+r0+(r1<<0));
r0=LD(u32,4,(0u+r6),4587322u);
ST(u32,4,(36u+r4),r2,4587324u);
r2=LD(u32,4,(116u+r0),4587328u);
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4587335u,4587333u);r4=p;pc=t;goto out;}
L45ff47:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4587335u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4587337u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4587339u);r4=p;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4587341u);r4=p;}
{u32 x=r0,y=(60u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4587349u);r4=p;}
r1=(84u+r4);
ST(u32,4,(84u+r4),r0,4587354u);
r0=LD(u32,4,(56u+r4),4587358u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4587362u);r4=p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=r7;
ST(u32,4,(92u+r4),r0,4587367u);
ST(u32,4,(96u+r4),305u,4587371u);
ST(u32,4,(100u+r4),300u,4587379u);
{u32 t=5203840u,p=r4-4;ST(u32,4,p,4587392u,4587387u);r4=p;pc=t;goto out;}
L45ff80:steps+=6;
{u32 x=LD(u32,4,(32u+r4),4587392u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(32u+r4),z,4587392u);}
{u32 x=LD(u32,4,(20u+r4),4587397u),y=(96u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,4587397u);}
{u32 x=LD(u32,4,(16u+r4),4587402u),y=(25u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,4587402u);}
r1=LD(u32,4,(32u+r4),4587407u);
r3=LD(u32,4,(24u+r4),4587411u);
{if(steps>=X->end){pc=4586944u;goto out_flags;}goto L45fdc0;}
L45ff9c:steps+=4;
r1=LD(u32,4,(8540432u),4587420u);
r2=LD(u32,4,(0u+r1),4587426u);
r0=LD(u32,4,(4u+r2),4587428u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4587433u,4587431u);r4=p;pc=t;goto out;}
L45ffa9:steps+=7;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(40u+r4),r1,4587437u);
ST(u32,4,(20u+r4),r1,4587441u);
ST(u32,4,(32u+r4),r1,4587445u);
ST(u32,4,(16u+r4),r0,4587449u);
r1=(0u+r1);
L45ffc0:steps+=3;
r0=LD(u32,4,(228u+r3),4587456u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L46052d;
L45ffce:steps+=10;
r2=LD(u32,4,(232u+r3),4587470u);
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=780903145u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4587483u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4587483u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L46052d;
L45ffef:steps+=3;
r0=LD(u32,4,(228u+r3),4587503u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L460016;
L45fff9:steps+=10;
r2=LD(u32,4,(232u+r3),4587513u);
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=780903145u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4587526u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4587526u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L46001b;
L460016:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4587547u,4587542u);r4=p;pc=t;goto out;}
L46001b:steps+=5;
r3=LD(u32,4,(228u+r3),4587547u);
{u32 x=r3,y=(LD(u32,4,(32u+r4),4587553u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(84u+r3),4587557u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),r3,4587561u);
if(zf)goto L460038;
L46002f:steps+=2;
r0=(148u+r4);
goto L460053;
L460038:steps+=5;
{u32 x=180u,p=r4-4;ST(u32,4,p,x,4587576u);r4=p;}
r2=130u;
r1=50u;
r0=(184u+r4);
{u32 t=5049408u,p=r4-4;ST(u32,4,p,4587603u,4587598u);r4=p;pc=t;goto out;}
L460053:steps+=2;
r1=r7;
{u32 t=5191920u,p=r4-4;ST(u32,4,p,4587610u,4587605u);r4=p;pc=t;goto out;}
L46005a:steps+=4;
r2=LD(u32,4,(0u+r6),4587610u);
r0=LD(u32,4,(120u+r2),4587612u);
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,4587619u,4587617u);r4=p;pc=t;goto out;}
L460063:steps+=7;
r1=LD(u32,4,(20u+r4),4587619u);
r2=(110u+r0+(r1<<0));
r0=LD(u32,4,(0u+r6),4587627u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4587629u);r4=p;}
r2=LD(u32,4,(116u+r0),4587630u);
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4587637u,4587635u);r4=p;pc=t;goto out;}
L460075:steps+=5;
{u32 x=r0,y=(485u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4587642u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4587643u);r4=p;}
r0=r7;
{u32 t=5196656u,p=r4-4;ST(u32,4,p,4587651u,4587646u);r4=p;pc=t;goto out;}
L460083:steps+=3;
r0=8548032u;
r1=r7;
{u32 t=5191920u,p=r4-4;ST(u32,4,p,4587663u,4587658u);r4=p;pc=t;goto out;}
L46008f:steps+=4;
r0=LD(u32,4,(0u+r6),4587663u);
r2=LD(u32,4,(120u+r0),4587665u);
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4587672u,4587670u);r4=p;pc=t;goto out;}
L460098:steps+=7;
r1=LD(u32,4,(16u+r4),4587672u);
r2=(112u+r0+(r1<<0));
r0=LD(u32,4,(0u+r6),4587680u);
ST(u32,4,(36u+r4),r2,4587682u);
r2=LD(u32,4,(116u+r0),4587686u);
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4587693u,4587691u);r4=p;pc=t;goto out;}
L4600ad:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4587693u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4587695u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4587697u);r4=p;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4587699u);r4=p;}
{u32 x=r0,y=(580u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4587709u);r4=p;}
r1=(84u+r4);
ST(u32,4,(84u+r4),r0,4587714u);
r0=LD(u32,4,(56u+r4),4587718u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4587722u);r4=p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=r7;
ST(u32,4,(92u+r4),r0,4587727u);
ST(u32,4,(96u+r4),50u,4587731u);
ST(u32,4,(100u+r4),100u,4587739u);
{u32 t=5203840u,p=r4-4;ST(u32,4,p,4587752u,4587747u);r4=p;pc=t;goto out;}
L4600e8:steps+=4;
r2=LD(u32,4,(0u+r6),4587752u);
r0=LD(u32,4,(120u+r2),4587754u);
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,4587761u,4587759u);r4=p;pc=t;goto out;}
L4600f1:steps+=7;
r1=LD(u32,4,(20u+r4),4587761u);
r2=(94u+r0+(r1<<0));
r0=LD(u32,4,(0u+r6),4587769u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4587771u);r4=p;}
r2=LD(u32,4,(116u+r0),4587772u);
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4587779u,4587777u);r4=p;pc=t;goto out;}
L460103:steps+=5;
r3=LD(u32,4,(8539788u),4587779u);
{u32 x=r0,y=(640u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4587790u);r4=p;}
r0=r7;
{u32 t=5196704u,p=r4-4;ST(u32,4,p,4587798u,4587793u);r4=p;pc=t;goto out;}
L460116:steps+=4;
r0=LD(u32,4,(0u+r6),4587798u);
r2=LD(u32,4,(120u+r0),4587800u);
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4587807u,4587805u);r4=p;pc=t;goto out;}
L46011f:steps+=6;
r1=LD(u32,4,(16u+r4),4587807u);
r2=LD(u32,4,(0u+r6),4587811u);
r3=(112u+r0+(r1<<0));
r0=LD(u32,4,(116u+r2),4587817u);
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,4587824u,4587822u);r4=p;pc=t;goto out;}
L460130:steps+=17;
{u32 x=r0,y=(650u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(44u+r4),r0,4587829u);
ST(u32,4,(48u+r4),r3,4587833u);
ST(u32,4,(52u+r4),50u,4587837u);
ST(u32,4,(56u+r4),100u,4587845u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4587853u);r4=p;}
r1=LD(u32,4,(32u+r4),4587855u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4587859u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4587861u);r4=p;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4587863u);r4=p;}
{u32 x=r1,y=(56u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4587868u);r4=p;}
r2=(64u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4587873u);r4=p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=r7;
{u32 t=5203840u,p=r4-4;ST(u32,4,p,4587883u,4587878u);r4=p;pc=t;goto out;}
L46016b:steps+=8;
{u32 x=LD(u32,4,(40u+r4),4587883u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r4),z,4587883u);}
{u32 x=LD(u32,4,(32u+r4),4587888u),y=(88u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(32u+r4),z,4587888u);}
r1=LD(u32,4,(40u+r4),4587893u);
r3=LD(u32,4,(24u+r4),4587897u);
r0=25u;
{u32 x=LD(u32,4,(20u+r4),4587906u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,4587906u);}
{u32 x=LD(u32,4,(16u+r4),4587910u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,4587910u);}
{if(steps>=X->end){pc=4587456u;goto out_flags;}goto L45ffc0;}
L46018f:steps+=2;
{u32 x=r0,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L46052d;
L460198:steps+=10;
r6=(4294967290u+r0+(r0<<1));
r0=r6;
{u32 k=(6u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u32,4,(80u+r4),r0,4587937u);
r0=r6;
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u32,4,(28u+r4),r6,4587946u);
ST(u32,4,(84u+r4),r1,4587950u);
ST(u32,4,(88u+r4),r0,4587954u);
goto L4601c0;
L4601c0:steps+=3;
r1=LD(u32,4,(244u+r3),4587968u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L46052d;
L4601ce:steps+=5;
r0=LD(u32,4,(248u+r3),4587982u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(4u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L46052d;
L4601e1:steps+=2;
{u32 x=LD(u32,4,(84u+r4),4588001u),y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L46052d;
L4601ec:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4601ff;
L4601f0:steps+=5;
r0=LD(u32,4,(248u+r3),4588016u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(4u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L460204;
L4601ff:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4588036u,4588031u);r4=p;pc=t;goto out;}
L460204:steps+=6;
r0=LD(u32,4,(244u+r3),4588036u);
{u32 x=r0,y=(LD(u32,4,(88u+r4),4588042u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(260u+r3),4588046u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,4588054u);
if(zf)goto L46022b;
L46021c:steps+=5;
r0=LD(u32,4,(264u+r3),4588060u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(6u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L460230;
L46022b:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4588080u,4588075u);r4=p;pc=t;goto out;}
L460230:steps+=6;
r0=LD(u32,4,(260u+r3),4588080u);
{u32 x=r0,y=(LD(u32,4,(80u+r4),4588086u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(140u+r3),4588090u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4588096u);r4=p;}
ST(u32,4,(40u+r4),r0,4588097u);
{u32 t=5019344u,p=r4-4;ST(u32,4,p,4588106u,4588101u);r4=p;pc=t;goto out;}
L46024a:steps+=6;
r6=r0;
{u32 x=20u,p=r4-4;ST(u32,4,p,x,4588108u);r4=p;}
r2=160u;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=(184u+r4);
{u32 t=5049408u,p=r4-4;ST(u32,4,p,4588129u,4588124u);r4=p;pc=t;goto out;}
L460261:steps+=2;
r1=r7;
{u32 t=5191920u,p=r4-4;ST(u32,4,p,4588136u,4588131u);r4=p;pc=t;goto out;}
L460268:steps+=5;
r0=LD(u32,4,(36u+r4),4588136u);
{u32 x=LD(u8,1,(60u+r0),4588140u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=8057332u,p=r4-4;ST(u32,4,p,x,4588144u);r4=p;}
r1=(96u+r4);
if(!zf)goto L4602ab;
L46027b:steps+=1;
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4588160u,4588155u);r4=p;pc=t;goto out;}
L460280:steps+=5;
ST(u32,4,(208u+r4),1u,4588160u);
r2=LD(u32,4,(0u+r6),4588171u);
r0=LD(u32,4,(120u+r2),4588173u);
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,4588180u,4588178u);r4=p;pc=t;goto out;}
L460294:steps+=6;
r2=LD(u32,4,(0u+r6),4588180u);
{u32 x=r0,y=(65u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4588185u);r4=p;}
r0=LD(u32,4,(116u+r2),4588186u);
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,4588193u,4588191u);r4=p;pc=t;goto out;}
L4602a1:steps+=2;
{u32 x=r0,y=(185u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L460336;
L4602ab:steps+=1;
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4588208u,4588203u);r4=p;pc=t;goto out;}
L4602b0:steps+=5;
ST(u32,4,(208u+r4),2u,4588208u);
r0=LD(u32,4,(0u+r6),4588219u);
r2=LD(u32,4,(120u+r0),4588221u);
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4588228u,4588226u);r4=p;pc=t;goto out;}
L4602c4:steps+=6;
{u32 x=r0,y=(65u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4588231u);r4=p;}
r0=LD(u32,4,(0u+r6),4588232u);
r2=LD(u32,4,(116u+r0),4588234u);
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4588241u,4588239u);r4=p;pc=t;goto out;}
L4602d1:steps+=6;
{u32 x=r0,y=(185u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4588246u);r4=p;}
r0=(100u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4588251u);r4=p;}
r0=r7;
{u32 t=5196656u,p=r4-4;ST(u32,4,p,4588259u,4588254u);r4=p;pc=t;goto out;}
L4602e3:steps+=3;
ST(u32,4,(208u+r4),4294967295u,4588259u);
{u32 x=LD(u32,4,(116u+r4),4588270u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L460302;
L4602f5:steps+=3;
r1=LD(u32,4,(96u+r4),4588277u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4588281u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4588287u,4588282u);r4=p;pc=t;goto out;}
L4602ff:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L460302:steps+=3;
{u32 x=8057340u,p=r4-4;ST(u32,4,p,x,4588290u);r4=p;}
r1=(96u+r4);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4588304u,4588299u);r4=p;pc=t;goto out;}
L460310:steps+=5;
ST(u32,4,(208u+r4),3u,4588304u);
r2=LD(u32,4,(0u+r6),4588315u);
r0=LD(u32,4,(120u+r2),4588317u);
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,4588324u,4588322u);r4=p;pc=t;goto out;}
L460324:steps+=6;
r2=LD(u32,4,(0u+r6),4588324u);
{u32 x=r0,y=(65u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4588329u);r4=p;}
r0=LD(u32,4,(116u+r2),4588330u);
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,4588337u,4588335u);r4=p;pc=t;goto out;}
L460331:steps+=1;
{u32 x=r0,y=(135u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L460336:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4588342u);r4=p;}
r1=(100u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4588347u);r4=p;}
r0=r7;
{u32 t=5196656u,p=r4-4;ST(u32,4,p,4588355u,4588350u);r4=p;pc=t;goto out;}
L460343:steps+=3;
ST(u32,4,(208u+r4),4294967295u,4588355u);
{u32 x=LD(u32,4,(116u+r4),4588366u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L460362;
L460355:steps+=3;
r2=LD(u32,4,(96u+r4),4588373u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4588377u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4588383u,4588378u);r4=p;pc=t;goto out;}
L46035f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L460362:steps+=3;
r1=LD(u32,4,(20u+r4),4588386u);
ST(u32,4,(40u+r4),0u,4588390u);
{u32 t=4615424u,p=r4-4;ST(u32,4,p,4588403u,4588398u);r4=p;pc=t;goto out;}
L460373:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L46050d;
L46037b:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(72u+r4),75u,4588413u);
ST(u32,4,(76u+r4),100u,4588421u);
ST(u32,4,(16u+r4),r0,4588429u);
ST(u32,4,(32u+r4),r0,4588433u);
L460395:steps+=4;
r3=LD(u32,4,(20u+r4),4588437u);
r0=LD(u32,4,(4u+r3),4588441u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4603bc;
L4603a0:steps+=10;
r1=LD(u32,4,(8u+r3),4588448u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=780903145u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4588458u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4588458u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(40u+r4),4588470u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4603c1;
L4603bc:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4588481u,4588476u);r4=p;pc=t;goto out;}
L4603c1:steps+=4;
r3=LD(u32,4,(4u+r3),4588481u);
{u32 x=r3,y=(LD(u32,4,(32u+r4),4588484u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(84u+r3),4588488u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4603d7;
L4603ce:steps+=2;
r0=(148u+r4);
goto L4603ef;
L4603d7:steps+=5;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4588503u);r4=p;}
r2=140u;
r1=220u;
r0=(168u+r4);
{u32 t=5049408u,p=r4-4;ST(u32,4,p,4588527u,4588522u);r4=p;pc=t;goto out;}
L4603ef:steps+=2;
r1=r7;
{u32 t=5191920u,p=r4-4;ST(u32,4,p,4588534u,4588529u);r4=p;pc=t;goto out;}
L4603f6:steps+=4;
r0=LD(u32,4,(0u+r6),4588534u);
r2=LD(u32,4,(120u+r0),4588536u);
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4588543u,4588541u);r4=p;pc=t;goto out;}
L4603ff:steps+=7;
r1=LD(u32,4,(16u+r4),4588543u);
r2=(87u+r0+(r1<<0));
r0=LD(u32,4,(0u+r6),4588551u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4588553u);r4=p;}
r2=LD(u32,4,(116u+r0),4588554u);
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4588561u,4588559u);r4=p;pc=t;goto out;}
L460411:steps+=5;
{u32 x=r0,y=(10u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4588564u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4588565u);r4=p;}
r0=r7;
{u32 t=5196656u,p=r4-4;ST(u32,4,p,4588573u,4588568u);r4=p;pc=t;goto out;}
L46041d:steps+=5;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4588573u);r4=p;}
r2=100u;
r1=160u;
r0=(124u+r4);
{u32 t=5049408u,p=r4-4;ST(u32,4,p,4588594u,4588589u);r4=p;pc=t;goto out;}
L460432:steps+=2;
r1=r7;
{u32 t=5191920u,p=r4-4;ST(u32,4,p,4588601u,4588596u);r4=p;pc=t;goto out;}
L460439:steps+=4;
r0=LD(u32,4,(0u+r6),4588601u);
r2=LD(u32,4,(120u+r0),4588603u);
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4588610u,4588608u);r4=p;pc=t;goto out;}
L460442:steps+=7;
r1=LD(u32,4,(16u+r4),4588610u);
r2=(73u+r0+(r1<<0));
r0=LD(u32,4,(0u+r6),4588618u);
ST(u32,4,(60u+r4),r2,4588620u);
r2=LD(u32,4,(116u+r0),4588624u);
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4588631u,4588629u);r4=p;pc=t;goto out;}
L460457:steps+=15;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4588631u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4588633u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4588635u);r4=p;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4588637u);r4=p;}
{u32 x=r0,y=(168u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=(56u+r3);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4588647u);r4=p;}
r2=(84u+r4);
ST(u32,4,(84u+r4),r0,4588652u);
r0=LD(u32,4,(80u+r4),4588656u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4588660u);r4=p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=r7;
ST(u32,4,(92u+r4),r0,4588665u);
{u32 t=5203840u,p=r4-4;ST(u32,4,p,4588674u,4588669u);r4=p;pc=t;goto out;}
L460482:steps+=3;
r0=LD(u32,4,(36u+r4),4588674u);
{u32 x=LD(u8,1,(60u+r0),4588678u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4604e3;
L46048c:steps+=4;
r2=LD(u32,4,(0u+r6),4588684u);
r0=LD(u32,4,(120u+r2),4588686u);
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,4588693u,4588691u);r4=p;pc=t;goto out;}
L460495:steps+=7;
r1=LD(u32,4,(16u+r4),4588693u);
r2=(73u+r0+(r1<<0));
r0=LD(u32,4,(0u+r6),4588701u);
ST(u32,4,(60u+r4),r2,4588703u);
r2=LD(u32,4,(116u+r0),4588707u);
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4588714u,4588712u);r4=p;pc=t;goto out;}
L4604aa:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4588714u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4588716u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4588718u);r4=p;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4588720u);r4=p;}
{u32 x=r0,y=(114u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4588728u);r4=p;}
r1=(64u+r4);
ST(u32,4,(64u+r4),r0,4588733u);
r0=LD(u32,4,(80u+r4),4588737u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4588741u);r4=p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=r7;
ST(u32,4,(72u+r4),r0,4588746u);
ST(u32,4,(76u+r4),75u,4588750u);
ST(u32,4,(80u+r4),100u,4588758u);
{u32 t=5203840u,p=r4-4;ST(u32,4,p,4588771u,4588766u);r4=p;pc=t;goto out;}
L4604e3:steps+=7;
r3=LD(u32,4,(40u+r4),4588771u);
r1=LD(u32,4,(20u+r4),4588775u);
{u32 x=LD(u32,4,(32u+r4),4588779u),y=(88u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(32u+r4),z,4588779u);}
{u32 x=LD(u32,4,(16u+r4),4588784u),y=(25u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,4588784u);}
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(40u+r4),r3,4588792u);
{u32 t=4615424u,p=r4-4;ST(u32,4,p,4588801u,4588796u);r4=p;pc=t;goto out;}
L460501:steps+=2;
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=4588437u;goto out_flags;}goto L460395;}
L460509:steps+=1;
r3=LD(u32,4,(24u+r4),4588809u);
L46050d:steps+=7;
{u32 x=LD(u32,4,(88u+r4),4588813u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(88u+r4),z,4588813u);}
{u32 x=LD(u32,4,(80u+r4),4588818u),y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(80u+r4),z,4588818u);}
r0=1u;
{u32 x=LD(u32,4,(28u+r4),4588828u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,4588828u);}
{u32 x=LD(u32,4,(84u+r4),4588832u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(84u+r4),z,4588832u);}
r6=LD(u32,4,(28u+r4),4588836u);
{if(steps>=X->end){pc=4587968u;goto out_flags;}goto L4601c0;}
L46052d:steps+=9;
r1=LD(u32,4,(200u+r4),4588845u);
ST(u32,4,(0u+X->fs),r1,4588852u);
{u32 x=LD(u32,4,r4,4588859u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4588860u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4588861u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4588862u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4588865u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4588866u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f460550(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4588880u:goto L460550;
case 4588896u:goto L460560;
case 4588905u:goto L460569;
default:goto out_flags;}
L460550:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4588880u);r4=p;}
r6=r1;
r1=LD(u32,4,(140u+r6),4588883u);
r0=LD(u32,4,(0u+r1),4588889u);
r2=LD(u32,4,(24u+r0),4588891u);
{u32 t=r2,p=r4-4;ST(u32,4,p,4588896u,4588894u);r4=p;pc=t;goto out;}
L460560:steps+=4;
r0=LD(u32,4,(0u+r6),4588896u);
r2=LD(u32,4,(68u+r0),4588898u);
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4588905u,4588903u);r4=p;pc=t;goto out;}
L460569:steps+=8;
r0=LD(u32,4,(324u+r6),4588905u);
{u32 x=r0,y=(5u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r1=255u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4588920u;if(X->exec(X->cpu,31,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4588920u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(324u+r6),r2,4588922u);
{u32 x=LD(u32,4,r4,4588928u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4588929u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f460590(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4588944u:goto L460590;
case 4588956u:goto L46059c;
case 4588971u:goto L4605ab;
case 4588982u:goto L4605b6;
default:goto out_flags;}
L460590:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4588944u);r4=p;}
r6=r1;
{u32 x=LD(u8,1,(331u+r6),4588947u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4605ab;
L46059c:steps+=4;
r1=LD(u32,4,(144u+r6),4588956u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4588962u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4588964u);r4=p;}
{u32 t=4494640u,p=r4-4;ST(u32,4,p,4588971u,4588966u);r4=p;pc=t;goto out;}
L4605ab:steps+=2;
r6=LD(u32,4,(144u+r6),4588971u);
{u32 t=4525040u,p=r4-4;ST(u32,4,p,4588982u,4588977u);r4=p;pc=t;goto out;}
L4605b6:steps+=2;
{u32 x=LD(u32,4,r4,4588982u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4588983u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4605c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4588992u:goto L4605c0;
case 4589061u:goto L460605;
case 4589073u:goto L460611;
case 4589080u:goto L460618;
case 4589092u:goto L460624;
case 4589111u:goto L460637;
case 4589123u:goto L460643;
case 4589137u:goto L460651;
case 4589161u:goto L460669;
case 4589168u:goto L460670;
case 4589178u:goto L46067a;
case 4589181u:goto L46067d;
case 4589228u:goto L4606ac;
case 4589236u:goto L4606b4;
case 4589259u:goto L4606cb;
case 4589270u:goto L4606d6;
case 4589282u:goto L4606e2;
case 4589294u:goto L4606ee;
case 4589301u:goto L4606f5;
case 4589313u:goto L460701;
case 4589327u:goto L46070f;
case 4589336u:goto L460718;
case 4589350u:goto L460726;
case 4589374u:goto L46073e;
case 4589383u:goto L460747;
case 4589430u:goto L460776;
case 4589434u:goto L46077a;
case 4589443u:goto L460783;
case 4589466u:goto L46079a;
case 4589480u:goto L4607a8;
case 4589536u:goto L4607e0;
case 4589548u:goto L4607ec;
case 4589568u:goto L460800;
case 4589592u:goto L460818;
case 4589600u:goto L460820;
case 4589623u:goto L460837;
case 4589636u:goto L460844;
case 4589645u:goto L46084d;
case 4589656u:goto L460858;
case 4589663u:goto L46085f;
case 4589669u:goto L460865;
case 4589684u:goto L460874;
case 4589689u:goto L460879;
case 4589712u:goto L460890;
case 4589723u:goto L46089b;
case 4589736u:goto L4608a8;
case 4589751u:goto L4608b7;
case 4589756u:goto L4608bc;
case 4589779u:goto L4608d3;
case 4589786u:goto L4608da;
case 4589794u:goto L4608e2;
case 4589812u:goto L4608f4;
case 4589829u:goto L460905;
case 4589833u:goto L460909;
case 4589835u:goto L46090b;
case 4589837u:goto L46090d;
case 4589844u:goto L460914;
case 4589848u:goto L460918;
case 4589855u:goto L46091f;
case 4589863u:goto L460927;
case 4589881u:goto L460939;
case 4589888u:goto L460940;
case 4589897u:goto L460949;
case 4589932u:goto L46096c;
case 4589937u:goto L460971;
case 4589944u:goto L460978;
default:goto out_flags;}
L4605c0:steps+=20;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4588992u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4588998u);r4=p;}
{u32 x=7949681u,p=r4-4;ST(u32,4,p,x,4589000u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4589005u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4589011u);r4=p;}
{u32 x=r4,y=(196u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4589018u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4589019u);r4=p;}
r0=LD(u32,4,(8474856u),4589020u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4589027u);r4=p;}
r0=(208u+r4);
ST(u32,4,(0u+X->fs),r0,4589035u);
r6=r1;
r1=LD(u32,4,(12u+r6),4589043u);
r0=LD(u32,4,(8u+r5),4589046u);
{u32 x=r0,y=(LD(u32,4,(136u+r1),4589049u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4606cb;
L460605:steps+=4;
r0=LD(u32,4,(0u+r1),4589061u);
r2=LD(u32,4,(148u+r0),4589063u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4589069u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4589073u,4589071u);r4=p;pc=t;goto out;}
L460611:steps+=3;
r1=LD(u32,4,(16u+r6),4589073u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L460624;
L460618:steps+=4;
r0=LD(u32,4,(0u+r1),4589080u);
r2=LD(u32,4,(148u+r0),4589082u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4589088u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4589092u,4589090u);r4=p;pc=t;goto out;}
L460624:steps+=4;
r0=LD(u32,4,(8u+r6),4589092u);
ST(u8,1,(2415u+r0),0u,4589095u);
{u32 x=LD(u8,1,(194u+r6),4589102u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4606ac;
L460637:steps+=4;
r1=LD(u32,4,(8u+r6),4589111u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4589114u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4589116u);r4=p;}
{u32 t=4494640u,p=r4-4;ST(u32,4,p,4589123u,4589118u);r4=p;pc=t;goto out;}
L460643:steps+=3;
{u32 x=8037897u,p=r4-4;ST(u32,4,p,x,4589123u);r4=p;}
r1=(16u+r4);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4589137u,4589132u);r4=p;pc=t;goto out;}
L460651:steps+=5;
r1=(12u+r4);
ST(u32,4,(216u+r4),0u,4589141u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4589152u);r4=p;}
r1=LD(u32,4,(8u+r6),4589153u);
{u32 t=4509888u,p=r4-4;ST(u32,4,p,4589161u,4589156u);r4=p;pc=t;goto out;}
L460669:steps+=2;
{u32 x=LD(u32,4,(36u+r4),4589161u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L46067d;
L460670:steps+=3;
r2=LD(u32,4,(16u+r4),4589168u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4589172u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4589178u,4589173u);r4=p;pc=t;goto out;}
L46067a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L46067d:steps+=13;
r0=(4294967160u+r6);
r6=LD(u32,4,(8u+r6),4589187u);
{u32 x=r6,y=(2196u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(4u+r6),4588944u,4589196u);
ST(u32,4,(0u+r6),r0,4589203u);
r1=LD(u32,4,(208u+r4),4589205u);
ST(u32,4,(0u+X->fs),r1,4589212u);
{u32 x=LD(u32,4,r4,4589219u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4589220u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4589221u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4589224u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4589225u);r4+=8;goto out;}
L4606ac:steps+=2;
r6=LD(u32,4,(8u+r6),4589228u);
{u32 t=4526288u,p=r4-4;ST(u32,4,p,4589236u,4589231u);r4=p;pc=t;goto out;}
L4606b4:steps+=8;
r1=LD(u32,4,(208u+r4),4589236u);
ST(u32,4,(0u+X->fs),r1,4589243u);
{u32 x=LD(u32,4,r4,4589250u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4589251u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4589252u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4589255u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4589256u);r4+=8;goto out;}
L4606cb:steps+=3;
r1=LD(u32,4,(16u+r6),4589259u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L460837;
L4606d6:steps+=2;
{u32 x=r0,y=(LD(u32,4,(136u+r1),4589270u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L460837;
L4606e2:steps+=4;
r0=LD(u32,4,(0u+r1),4589282u);
r2=LD(u32,4,(148u+r0),4589284u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4589290u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4589294u,4589292u);r4=p;pc=t;goto out;}
L4606ee:steps+=3;
r1=LD(u32,4,(12u+r6),4589294u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L460701;
L4606f5:steps+=4;
r0=LD(u32,4,(0u+r1),4589301u);
r2=LD(u32,4,(148u+r0),4589303u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4589309u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4589313u,4589311u);r4=p;pc=t;goto out;}
L460701:steps+=3;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(193u+r6),4589313u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L46079a;
L46070f:steps+=2;
{u32 x=LD(u32,4,(172u+r6),4589327u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L460776;
L460718:steps+=3;
{u32 x=8037897u,p=r4-4;ST(u32,4,p,x,4589336u);r4=p;}
r1=(16u+r4);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4589350u,4589345u);r4=p;pc=t;goto out;}
L460726:steps+=5;
r0=(12u+r4);
ST(u32,4,(216u+r4),1u,4589354u);
r1=LD(u32,4,(8u+r6),4589365u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4589368u);r4=p;}
{u32 t=4509888u,p=r4-4;ST(u32,4,p,4589374u,4589369u);r4=p;pc=t;goto out;}
L46073e:steps+=2;
r1=(12u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,4589383u,4589378u);r4=p;pc=t;goto out;}
L460747:steps+=13;
r0=(4294967160u+r6);
r6=LD(u32,4,(8u+r6),4589389u);
{u32 x=r6,y=(2196u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(4u+r6),4685072u,4589398u);
ST(u32,4,(0u+r6),r0,4589405u);
r1=LD(u32,4,(208u+r4),4589407u);
ST(u32,4,(0u+X->fs),r1,4589414u);
{u32 x=LD(u32,4,r4,4589421u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4589422u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4589423u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4589426u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4589427u);r4+=8;goto out;}
L460776:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L46079a;
L46077a:steps+=3;
r1=LD(u32,4,(8u+r6),4589434u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4589437u);r4=p;}
{u32 t=4493360u,p=r4-4;ST(u32,4,p,4589443u,4589438u);r4=p;pc=t;goto out;}
L460783:steps+=8;
r1=LD(u32,4,(208u+r4),4589443u);
ST(u32,4,(0u+X->fs),r1,4589450u);
{u32 x=LD(u32,4,r4,4589457u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4589458u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4589459u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4589462u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4589463u);r4+=8;goto out;}
L46079a:steps+=3;
{u32 x=8054984u,p=r4-4;ST(u32,4,p,x,4589466u);r4=p;}
r1=(44u+r4);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4589480u,4589475u);r4=p;pc=t;goto out;}
L4607a8:steps+=14;
ST(u32,4,(216u+r4),2u,4589480u);
r1=LD(u32,4,(8547524u),4589491u);
r0=LD(u32,4,(120u+r1),4589497u);
r2=LD(u32,4,(8u+r0),4589500u);
ST(u32,4,(0u+r2),1u,4589503u);
ST(u32,4,(8u+r2),1u,4589509u);
{u32 x=LD(u32,4,(8u+r0),4589516u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,4589516u);}
r2=LD(u32,4,(0u+r1),4589520u);
r2=LD(u32,4,(32u+r2),4589522u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4589525u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4589527u);r4=p;}
r0=(48u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4589533u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4589536u,4589534u);r4=p;pc=t;goto out;}
L4607e0:steps+=4;
r1=(68u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4589540u);r4=p;}
r1=r0;
{u32 t=7117200u,p=r4-4;ST(u32,4,p,4589548u,4589543u);r4=p;pc=t;goto out;}
L4607ec:steps+=3;
r1=(40u+r4);
ST(u32,4,(216u+r4),4294967295u,4589552u);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,4589568u,4589563u);r4=p;pc=t;goto out;}
L460800:steps+=5;
r2=LD(u32,4,(8u+r6),4589568u);
ST(u8,1,(2414u+r2),1u,4589571u);
r0=LD(u32,4,(8u+r6),4589578u);
r1=LD(u32,4,(2384u+r0),4589581u);
{u32 t=4772208u,p=r4-4;ST(u32,4,p,4589592u,4589587u);r4=p;pc=t;goto out;}
L460818:steps+=2;
r6=LD(u32,4,(8u+r6),4589592u);
{u32 t=4513456u,p=r4-4;ST(u32,4,p,4589600u,4589595u);r4=p;pc=t;goto out;}
L460820:steps+=8;
r1=LD(u32,4,(208u+r4),4589600u);
ST(u32,4,(0u+X->fs),r1,4589607u);
{u32 x=LD(u32,4,r4,4589614u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4589615u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4589616u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4589619u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4589620u);r4+=8;goto out;}
L460837:steps+=4;
r1=LD(u32,4,(20u+r6),4589623u);
r1=LD(u32,4,(136u+r1),4589626u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L46084d;
L460844:steps+=2;
{u32 x=LD(u32,4,(180u+r6),4589636u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
goto L46085f;
L46084d:steps+=3;
r2=LD(u32,4,(24u+r6),4589645u);
{u32 x=r0,y=(LD(u32,4,(136u+r2),4589648u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L460890;
L460858:steps+=1;
{u32 x=LD(u32,4,(180u+r6),4589656u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
L46085f:steps+=1;
if(zf)goto L460978;
L460865:steps+=5;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4589671u);r4=p;}
r7=(4294967160u+r6);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4589678u);r4=p;}
{u32 t=4589968u,p=r4-4;ST(u32,4,p,4589684u,4589679u);r4=p;pc=t;goto out;}
L460874:steps+=1;
{u32 t=4582912u,p=r4-4;ST(u32,4,p,4589689u,4589684u);r4=p;pc=t;goto out;}
L460879:steps+=8;
r1=LD(u32,4,(208u+r4),4589689u);
ST(u32,4,(0u+X->fs),r1,4589696u);
{u32 x=LD(u32,4,r4,4589703u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4589704u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4589705u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4589708u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4589709u);r4+=8;goto out;}
L460890:steps+=3;
r2=LD(u32,4,(28u+r6),4589712u);
{u32 x=r0,y=(LD(u32,4,(136u+r2),4589715u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4608d3;
L46089b:steps+=2;
{u32 x=LD(u32,4,(180u+r6),4589723u),y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L460978;
L4608a8:steps+=5;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4589738u);r4=p;}
r7=(4294967160u+r6);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4589745u);r4=p;}
{u32 t=4589968u,p=r4-4;ST(u32,4,p,4589751u,4589746u);r4=p;pc=t;goto out;}
L4608b7:steps+=1;
{u32 t=4582912u,p=r4-4;ST(u32,4,p,4589756u,4589751u);r4=p;pc=t;goto out;}
L4608bc:steps+=8;
r1=LD(u32,4,(208u+r4),4589756u);
ST(u32,4,(0u+X->fs),r1,4589763u);
{u32 x=LD(u32,4,r4,4589770u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4589771u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4589772u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4589775u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4589776u);r4+=8;goto out;}
L4608d3:steps+=3;
r1=LD(u32,4,(32u+r6),4589779u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L460918;
L4608da:steps+=2;
{u32 x=r0,y=(LD(u32,4,(136u+r1),4589786u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L460918;
L4608e2:steps+=3;
{u32 x=LD(u32,4,(180u+r6),4589794u),y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(180u+r6),z,4589794u);}
r7=(4294967160u+r6);
{u32 t=4582912u,p=r4-4;ST(u32,4,p,4589812u,4589807u);r4=p;pc=t;goto out;}
L4608f4:steps+=5;
{u32 x=LD(u32,4,(180u+r6),4589812u),y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(32u+r6),4589819u);
r0=LD(u32,4,(0u+r1),4589822u);
r2=LD(u32,4,(124u+r0),4589824u);
if(!zf)goto L460909;
L460905:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4589829u);r4=p;}
goto L46090b;
L460909:steps+=1;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4589833u);r4=p;}
L46090b:steps+=1;
{u32 t=r2,p=r4-4;ST(u32,4,p,4589837u,4589835u);r4=p;pc=t;goto out;}
L46090d:steps+=3;
r1=LD(u32,4,(36u+r6),4589837u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L460978;
L460914:steps+=2;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4589844u);r4=p;}
goto L460971;
L460918:steps+=3;
r1=LD(u32,4,(36u+r6),4589848u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L460978;
L46091f:steps+=2;
{u32 x=r0,y=(LD(u32,4,(136u+r1),4589855u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L460978;
L460927:steps+=3;
{u32 x=LD(u32,4,(180u+r6),4589863u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(180u+r6),z,4589863u);}
r7=(4294967160u+r6);
{u32 t=4582912u,p=r4-4;ST(u32,4,p,4589881u,4589876u);r4=p;pc=t;goto out;}
L460939:steps+=3;
r1=LD(u32,4,(32u+r6),4589881u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L460949;
L460940:steps+=4;
r0=LD(u32,4,(0u+r1),4589888u);
r2=LD(u32,4,(124u+r0),4589890u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4589893u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4589897u,4589895u);r4=p;pc=t;goto out;}
L460949:steps+=10;
r1=LD(u32,4,(184u+r6),4589897u);
r0=1431655766u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4589908u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4589908u;}LOAD_REGS;LOAD_FLAGS;
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r1=(4294967295u+r2+(r0<<0));
r2=LD(u32,4,(180u+r6),4589919u);
{u32 x=r2,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L460978;
L46096c:steps+=2;
r1=LD(u32,4,(36u+r6),4589932u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4589935u);r4=p;}
L460971:steps+=3;
r0=LD(u32,4,(0u+r1),4589937u);
r2=LD(u32,4,(124u+r0),4589939u);
{u32 t=r2,p=r4-4;ST(u32,4,p,4589944u,4589942u);r4=p;pc=t;goto out;}
L460978:steps+=8;
r1=LD(u32,4,(208u+r4),4589944u);
ST(u32,4,(0u+X->fs),r1,4589951u);
{u32 x=LD(u32,4,r4,4589958u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4589959u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4589960u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4589963u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4589964u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f460990(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4589968u:goto L460990;
case 4590032u:goto L4609d0;
case 4590053u:goto L4609e5;
case 4590105u:goto L460a19;
case 4590157u:goto L460a4d;
case 4590208u:goto L460a80;
case 4590232u:goto L460a98;
case 4590388u:goto L460b34;
case 4590398u:goto L460b3e;
case 4590407u:goto L460b47;
default:goto out_flags;}
L460990:steps+=18;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4589968u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8u+r5),4589977u);
r1=LD(u32,4,(12u+r5),4589980u);
r2=LD(u32,4,(156u+r0),4589983u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4589989u);r4=p;}
ST(u32,4,(316u+r0),r1,4589990u);
r1=LD(u32,4,(160u+r0),4589996u);
ST(u32,4,(4u+r4),r2,4590002u);
r2=LD(u32,4,(164u+r0),4590006u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4590012u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4590013u);r4=p;}
ST(u32,4,(16u+r4),r1,4590014u);
ST(u32,4,(20u+r4),r2,4590018u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
goto L4609d0;
L4609d0:steps+=5;
r7=LD(u32,4,(12u+r4+(r3<<2)),4590032u);
r1=LD(u32,4,(176u+r7),4590036u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4590042u);r4=p;}
r6=(28u+r4);
{u32 t=5206032u,p=r4-4;ST(u32,4,p,4590053u,4590048u);r4=p;pc=t;goto out;}
L4609e5:steps+=12;
r1=LD(u32,4,(0u+r0),4590053u);
ST(u32,4,(192u+r7),r1,4590055u);
r2=LD(u32,4,(4u+r0),4590061u);
ST(u32,4,(196u+r7),r2,4590064u);
r1=LD(u32,4,(8u+r0),4590070u);
ST(u32,4,(200u+r7),r1,4590073u);
r2=LD(u32,4,(12u+r0),4590079u);
ST(u32,4,(204u+r7),r2,4590082u);
r1=LD(u32,4,(176u+r7),4590088u);
{u32 x=2u,p=r4-4;ST(u32,4,p,x,4590094u);r4=p;}
r6=(44u+r4);
{u32 t=5206032u,p=r4-4;ST(u32,4,p,4590105u,4590100u);r4=p;pc=t;goto out;}
L460a19:steps+=12;
r1=LD(u32,4,(0u+r0),4590105u);
ST(u32,4,(208u+r7),r1,4590107u);
r2=LD(u32,4,(4u+r0),4590113u);
ST(u32,4,(212u+r7),r2,4590116u);
r1=LD(u32,4,(8u+r0),4590122u);
ST(u32,4,(216u+r7),r1,4590125u);
r2=LD(u32,4,(12u+r0),4590131u);
ST(u32,4,(220u+r7),r2,4590134u);
r1=LD(u32,4,(176u+r7),4590140u);
{u32 x=3u,p=r4-4;ST(u32,4,p,x,4590146u);r4=p;}
r6=(60u+r4);
{u32 t=5206032u,p=r4-4;ST(u32,4,p,4590157u,4590152u);r4=p;pc=t;goto out;}
L460a4d:steps+=12;
r1=LD(u32,4,(0u+r0),4590157u);
ST(u32,4,(224u+r7),r1,4590159u);
r2=LD(u32,4,(4u+r0),4590165u);
ST(u32,4,(228u+r7),r2,4590168u);
r1=LD(u32,4,(8u+r0),4590174u);
ST(u32,4,(232u+r7),r1,4590177u);
r2=LD(u32,4,(12u+r0),4590183u);
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(236u+r7),r2,4590192u);
ST(u8,1,(86u+r7),0u,4590198u);
if((sf^of)){if(steps>=X->end){pc=4590032u;goto out_flags;}goto L4609d0;}
L460a80:steps+=6;
r0=LD(u32,4,(12u+r5),4590208u);
r7=LD(u32,4,(12u+r4+(r0<<2)),4590211u);
r1=LD(u32,4,(176u+r7),4590215u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4590221u);r4=p;}
r6=(60u+r4);
{u32 t=5206032u,p=r4-4;ST(u32,4,p,4590232u,4590227u);r4=p;pc=t;goto out;}
L460a98:steps+=36;
r1=LD(u32,4,(0u+r0),4590232u);
ST(u32,4,(240u+r7),r1,4590234u);
r2=LD(u32,4,(4u+r0),4590240u);
ST(u32,4,(244u+r7),r2,4590243u);
r1=LD(u32,4,(8u+r0),4590249u);
ST(u32,4,(248u+r7),r1,4590252u);
r2=LD(u32,4,(12u+r0),4590258u);
ST(u32,4,(252u+r7),r2,4590261u);
r1=LD(u32,4,(0u+r0),4590267u);
ST(u32,4,(208u+r7),r1,4590269u);
r2=LD(u32,4,(4u+r0),4590275u);
ST(u32,4,(212u+r7),r2,4590278u);
r1=LD(u32,4,(8u+r0),4590284u);
ST(u32,4,(216u+r7),r1,4590287u);
r2=LD(u32,4,(12u+r0),4590293u);
ST(u32,4,(220u+r7),r2,4590296u);
r1=LD(u32,4,(0u+r0),4590302u);
ST(u32,4,(224u+r7),r1,4590304u);
r2=LD(u32,4,(4u+r0),4590310u);
ST(u32,4,(228u+r7),r2,4590313u);
r1=LD(u32,4,(8u+r0),4590319u);
ST(u32,4,(232u+r7),r1,4590322u);
r2=LD(u32,4,(12u+r0),4590328u);
ST(u32,4,(236u+r7),r2,4590331u);
r1=LD(u32,4,(0u+r0),4590337u);
ST(u32,4,(192u+r7),r1,4590339u);
r2=LD(u32,4,(4u+r0),4590345u);
ST(u32,4,(196u+r7),r2,4590348u);
r1=LD(u32,4,(8u+r0),4590354u);
ST(u32,4,(200u+r7),r1,4590357u);
r2=LD(u32,4,(12u+r0),4590363u);
r0=LD(u32,4,(8u+r5),4590366u);
ST(u32,4,(204u+r7),r2,4590369u);
ST(u8,1,(86u+r7),1u,4590375u);
{u32 x=LD(u32,4,(316u+r0),4590379u),y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L460b47;
L460b34:steps+=3;
r1=LD(u32,4,(168u+r0),4590388u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L460b47;
L460b3e:steps+=4;
r0=LD(u32,4,(0u+r1),4590398u);
r2=LD(u32,4,(124u+r0),4590400u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4590403u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4590407u,4590405u);r4=p;pc=t;goto out;}
L460b47:steps+=6;
{u32 x=LD(u32,4,r4,4590407u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4590408u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4590409u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4590412u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4590413u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f460b50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4590416u:goto L460b50;
case 4590542u:goto L460bce;
case 4590559u:goto L460bdf;
case 4590587u:goto L460bfb;
case 4590599u:goto L460c07;
case 4590613u:goto L460c15;
case 4590623u:goto L460c1f;
case 4590626u:goto L460c22;
case 4590653u:goto L460c3d;
case 4590663u:goto L460c47;
case 4590666u:goto L460c4a;
case 4590689u:goto L460c61;
case 4590701u:goto L460c6d;
case 4590734u:goto L460c8e;
case 4590756u:goto L460ca4;
case 4590766u:goto L460cae;
case 4590797u:goto L460ccd;
case 4590802u:goto L460cd2;
case 4590806u:goto L460cd6;
case 4590827u:goto L460ceb;
case 4590843u:goto L460cfb;
case 4590864u:goto L460d10;
case 4590904u:goto L460d38;
case 4590911u:goto L460d3f;
case 4590915u:goto L460d43;
case 4590917u:goto L460d45;
case 4590937u:goto L460d59;
case 4590941u:goto L460d5d;
case 4590953u:goto L460d69;
case 4590973u:goto L460d7d;
case 4590986u:goto L460d8a;
case 4590992u:goto L460d90;
case 4590997u:goto L460d95;
case 4591021u:goto L460dad;
case 4591023u:goto L460daf;
case 4591027u:goto L460db3;
case 4591033u:goto L460db9;
case 4591039u:goto L460dbf;
case 4591042u:goto L460dc2;
case 4591060u:goto L460dd4;
case 4591073u:goto L460de1;
case 4591076u:goto L460de4;
case 4591097u:goto L460df9;
case 4591111u:goto L460e07;
case 4591121u:goto L460e11;
case 4591131u:goto L460e1b;
case 4591141u:goto L460e25;
case 4591152u:goto L460e30;
case 4591158u:goto L460e36;
case 4591162u:goto L460e3a;
case 4591175u:goto L460e47;
case 4591182u:goto L460e4e;
case 4591188u:goto L460e54;
case 4591194u:goto L460e5a;
case 4591201u:goto L460e61;
case 4591206u:goto L460e66;
case 4591215u:goto L460e6f;
case 4591229u:goto L460e7d;
case 4591242u:goto L460e8a;
case 4591247u:goto L460e8f;
case 4591267u:goto L460ea3;
case 4591273u:goto L460ea9;
case 4591276u:goto L460eac;
case 4591308u:goto L460ecc;
default:goto out_flags;}
L460b50:steps+=34;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4590416u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4590422u);r4=p;}
{u32 x=7903628u,p=r4-4;ST(u32,4,p,x,4590424u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4590429u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4590435u);r4=p;}
{u32 x=r4,y=(152u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),4590442u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(144u+r4),r0,4590449u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4590456u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4590457u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4590458u);r4=p;}
r0=LD(u32,4,(8474856u),4590459u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4590466u);r4=p;}
r0=(168u+r4);
ST(u32,4,(0u+X->fs),r0,4590474u);
r0=LD(u32,4,(8u+r5),4590480u);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(64u+r4),r0,4590485u);
ST(u32,4,(20u+r4),r7,4590489u);
ST(u32,4,(24u+r4),r7,4590493u);
ST(u32,4,(28u+r4),r7,4590497u);
ST(u32,4,(176u+r4),r7,4590501u);
{u32 x=11u,p=r4-4;ST(u32,4,p,x,4590508u);r4=p;}
r3=15u;
{u32 x=8050136u,p=r4-4;ST(u32,4,p,x,4590515u);r4=p;}
r1=(76u+r4);
ST(u32,4,(100u+r4),r3,4590524u);
ST(u32,4,(96u+r4),r7,4590528u);
ST(u8,1,(80u+r4),0u,4590532u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4590542u,4590537u);r4=p;pc=t;goto out;}
L460bce:steps+=3;
r6=(96u+r4);
ST(u8,1,(176u+r4),1u,4590546u);
{u32 t=5687968u,p=r4-4;ST(u32,4,p,4590559u,4590554u);r4=p;pc=t;goto out;}
L460bdf:steps+=8;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(204u+r4),2u,4590562u);
r6=r4;
r1=(96u+r4);
ST(u32,4,(68u+r4),r4,4590576u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4590580u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4590581u);r4=p;}
{u32 t=4202864u,p=r4-4;ST(u32,4,p,4590587u,4590582u);r4=p;pc=t;goto out;}
L460bfb:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=(72u+r4);
{u32 t=6984880u,p=r4-4;ST(u32,4,p,4590599u,4590594u);r4=p;pc=t;goto out;}
L460c07:steps+=4;
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=16u;
{u32 x=LD(u32,4,(120u+r4),4590607u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L460c22;
L460c15:steps+=3;
r2=LD(u32,4,(100u+r4),4590613u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4590617u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4590623u,4590618u);r4=p;pc=t;goto out;}
L460c1f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L460c22:steps+=6;
ST(u32,4,(120u+r4),r3,4590626u);
ST(u32,4,(116u+r4),r7,4590630u);
ST(u8,1,(100u+r4),0u,4590634u);
ST(u8,1,(176u+r4),5u,4590639u);
{u32 x=LD(u32,4,(92u+r4),4590647u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L460c4a;
L460c3d:steps+=3;
r0=LD(u32,4,(72u+r4),4590653u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4590657u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4590663u,4590658u);r4=p;pc=t;goto out;}
L460c47:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L460c4a:steps+=6;
ST(u32,4,(92u+r4),r3,4590666u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(88u+r4),r7,4590672u);
ST(u8,1,(72u+r4),0u,4590676u);
ST(u32,4,(32u+r4),r3,4590681u);
ST(u32,4,(36u+r4),r7,4590685u);
L460c61:steps+=3;
r6=LD(u32,4,(48u+r4),4590689u);
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L460df9;
L460c6d:steps+=11;
r1=LD(u32,4,(52u+r4),4590701u);
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4590712u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4590712u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L460df9;
L460c8e:steps+=7;
r1=LD(u32,4,(36u+r4),4590734u);
{u32 x=4u,p=r4-4;ST(u32,4,p,x,4590738u);r4=p;}
r0=(0u+r1+(r6<<0));
{u32 x=8050148u,p=r4-4;ST(u32,4,p,x,4590743u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4590748u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 t=4326096u,p=r4-4;ST(u32,4,p,4590756u,4590751u);r4=p;pc=t;goto out;}
L460ca4:steps+=4;
r6=LD(u32,4,(48u+r4),4590756u);
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=r0;
if(zf)goto L460ccd;
L460cae:steps+=11;
r1=LD(u32,4,(52u+r4),4590766u);
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4590777u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4590777u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(32u+r4),4590791u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L460cd6;
L460ccd:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4590802u,4590797u);r4=p;pc=t;goto out;}
L460cd2:steps+=1;
r6=LD(u32,4,(48u+r4),4590802u);
L460cd6:steps+=6;
r2=LD(u32,4,(36u+r4),4590806u);
{u32 x=r2,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4590812u);r4=p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=(136u+r4);
{u32 t=4404752u,p=r4-4;ST(u32,4,p,4590827u,4590822u);r4=p;pc=t;goto out;}
L460ceb:steps+=4;
r3=(r3&4294967040u)|((((u32)(6u))<<0)&255u);
{u32 x=108u,p=r4-4;ST(u32,4,p,x,4590829u);r4=p;}
ST(u8,1,(180u+r4),((r3>>0)&255u),4590831u);
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4590843u,4590838u);r4=p;pc=t;goto out;}
L460cfb:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(40u+r4),r6,4590848u);
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(176u+r4),7u,4590854u);
if(zf)goto L460d43;
L460d10:steps+=12;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4590864u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(92u+r4),r4,4590870u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4590874u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4590876u);r4=p;}
r0=(172u+r4);
ST(u32,4,(24u+r1),15u,4590884u);
ST(u32,4,(20u+r1),r7,4590891u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4590894u);r4=p;}
ST(u8,1,(4u+r1),0u,4590895u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4590904u,4590899u);r4=p;pc=t;goto out;}
L460d38:steps+=2;
r1=r6;
{u32 t=4750304u,p=r4-4;ST(u32,4,p,4590911u,4590906u);r4=p;pc=t;goto out;}
L460d3f:steps+=2;
r6=r0;
goto L460d45;
L460d43:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L460d45:steps+=5;
ST(u8,1,(176u+r4),((r3>>0)&255u),4590917u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4590924u);r4=p;}
r3=r6;
ST(u32,4,(44u+r4),r6,4590928u);
{u32 t=4760528u,p=r4-4;ST(u32,4,p,4590937u,4590932u);r4=p;pc=t;goto out;}
L460d59:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L460daf;
L460d5d:steps+=4;
r3=LD(u32,4,(20u+r4),4590941u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(24u+r4),4590947u);
if(zf)goto L460d8a;
L460d69:steps+=8;
r1=LD(u32,4,(28u+r4),4590953u);
r0=r2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L460d8a;
L460d7d:steps+=5;
r0=r2;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(0u+r2),r6,4590978u);
ST(u32,4,(24u+r4),r0,4590980u);
goto L460dc2;
L460d8a:steps+=3;
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r2;
if((cf|zf))goto L460d95;
L460d90:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4590997u,4590992u);r4=p;pc=t;goto out;}
L460d95:steps+=8;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4590997u);r4=p;}
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4591002u);r4=p;}
r1=(48u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4591007u);r4=p;}
r2=(136u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4591015u);r4=p;}
{u32 t=4621504u,p=r4-4;ST(u32,4,p,4591021u,4591016u);r4=p;pc=t;goto out;}
L460dad:steps+=1;
goto L460dc2;
L460daf:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L460dc2;
L460db3:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4591027u);r4=p;}
{u32 t=4753088u,p=r4-4;ST(u32,4,p,4591033u,4591028u);r4=p;pc=t;goto out;}
L460db9:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4591033u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4591039u,4591034u);r4=p;pc=t;goto out;}
L460dbf:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L460dc2:steps+=3;
ST(u8,1,(176u+r4),5u,4591042u);
{u32 x=LD(u32,4,(156u+r4),4591050u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L460de4;
L460dd4:steps+=3;
r0=LD(u32,4,(136u+r4),4591060u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4591067u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4591073u,4591068u);r4=p;pc=t;goto out;}
L460de1:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L460de4:steps+=5;
{u32 x=LD(u32,4,(32u+r4),4591076u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(32u+r4),z,4591076u);}
{u32 x=LD(u32,4,(36u+r4),4591081u),y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r4),z,4591081u);}
r3=LD(u32,4,(32u+r4),4591086u);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{if(steps>=X->end){pc=4590689u;goto out_flags;}goto L460c61;}
L460df9:steps+=4;
r6=LD(u32,4,(64u+r4),4591097u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4591101u);r4=p;}
r1=(20u+r4);
{u32 t=4591328u,p=r4-4;ST(u32,4,p,4591111u,4591106u);r4=p;pc=t;goto out;}
L460e07:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4591111u);r4=p;}
r1=(20u+r4);
{u32 t=4596784u,p=r4-4;ST(u32,4,p,4591121u,4591116u);r4=p;pc=t;goto out;}
L460e11:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4591121u);r4=p;}
r1=(20u+r4);
{u32 t=4600544u,p=r4-4;ST(u32,4,p,4591131u,4591126u);r4=p;pc=t;goto out;}
L460e1b:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4591131u);r4=p;}
r1=(20u+r4);
{u32 t=4605200u,p=r4-4;ST(u32,4,p,4591141u,4591136u);r4=p;pc=t;goto out;}
L460e25:steps+=4;
r1=(16u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4591145u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4591146u);r4=p;}
{u32 t=4608720u,p=r4-4;ST(u32,4,p,4591152u,4591147u);r4=p;pc=t;goto out;}
L460e30:steps+=2;
r1=LD(u32,4,(20u+r4),4591152u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L460e36:steps+=2;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L460e66;
L460e3a:steps+=5;
r0=LD(u32,4,(24u+r4),4591162u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L460e66;
L460e47:steps+=3;
r6=LD(u32,4,(0u+r1+(r3<<2)),4591175u);
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L460e61;
L460e4e:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4591182u);r4=p;}
{u32 t=4753088u,p=r4-4;ST(u32,4,p,4591188u,4591183u);r4=p;pc=t;goto out;}
L460e54:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4591188u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4591194u,4591189u);r4=p;pc=t;goto out;}
L460e5a:steps+=2;
r1=LD(u32,4,(24u+r4),4591194u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L460e61:steps+=2;
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{if(steps>=X->end){pc=4591158u;goto out_flags;}goto L460e36;}
L460e66:steps+=4;

r0=LD(u32,4,(48u+r4),4591207u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L460e8f;
L460e6f:steps+=4;
r2=LD(u32,4,(60u+r4),4591215u);
r7=LD(u32,4,(52u+r4),4591219u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4591223u);r4=p;}
{u32 t=4234880u,p=r4-4;ST(u32,4,p,4591229u,4591224u);r4=p;pc=t;goto out;}
L460e7d:steps+=4;
r0=LD(u32,4,(52u+r4),4591229u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4591236u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4591242u,4591237u);r4=p;pc=t;goto out;}
L460e8a:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L460e8f:steps+=6;
r0=LD(u32,4,(20u+r4),4591247u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(48u+r4),r7,4591253u);
ST(u32,4,(52u+r4),r7,4591257u);
ST(u32,4,(56u+r4),r7,4591261u);
if(zf)goto L460eac;
L460ea3:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4591267u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4591273u,4591268u);r4=p;pc=t;goto out;}
L460ea9:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L460eac:steps+=9;
r1=LD(u32,4,(168u+r4),4591276u);
ST(u32,4,(0u+X->fs),r1,4591283u);
{u32 x=LD(u32,4,r4,4591290u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4591291u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4591292u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4591293u);r4+=4;r3=x;}
r1=LD(u32,4,(144u+r4),4591294u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,4591308u,4591303u);r4=p;pc=t;goto out;}
L460ecc:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,4591310u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4591311u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f460ee0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4591328u:goto L460ee0;
case 4591359u:goto L460eff;
case 4591465u:goto L460f69;
case 4591513u:goto L460f99;
case 4591547u:goto L460fbb;
case 4591566u:goto L460fce;
case 4591580u:goto L460fdc;
case 4591590u:goto L460fe6;
case 4591593u:goto L460fe9;
case 4591621u:goto L461005;
case 4591631u:goto L46100f;
case 4591634u:goto L461012;
case 4591655u:goto L461027;
case 4591668u:goto L461034;
case 4591671u:goto L461037;
case 4591705u:goto L461059;
case 4591715u:goto L461063;
case 4591718u:goto L461066;
case 4591746u:goto L461082;
case 4591794u:goto L4610b2;
case 4591828u:goto L4610d4;
case 4591847u:goto L4610e7;
case 4591861u:goto L4610f5;
case 4591871u:goto L4610ff;
case 4591874u:goto L461102;
case 4591902u:goto L46111e;
case 4591912u:goto L461128;
case 4591915u:goto L46112b;
case 4591936u:goto L461140;
case 4591949u:goto L46114d;
case 4591952u:goto L461150;
case 4591986u:goto L461172;
case 4591996u:goto L46117c;
case 4591999u:goto L46117f;
case 4592027u:goto L46119b;
case 4592075u:goto L4611cb;
case 4592109u:goto L4611ed;
case 4592128u:goto L461200;
case 4592142u:goto L46120e;
case 4592152u:goto L461218;
case 4592155u:goto L46121b;
case 4592183u:goto L461237;
case 4592193u:goto L461241;
case 4592196u:goto L461244;
case 4592217u:goto L461259;
case 4592230u:goto L461266;
case 4592233u:goto L461269;
case 4592267u:goto L46128b;
case 4592277u:goto L461295;
case 4592280u:goto L461298;
case 4592308u:goto L4612b4;
case 4592356u:goto L4612e4;
case 4592390u:goto L461306;
case 4592409u:goto L461319;
case 4592423u:goto L461327;
case 4592433u:goto L461331;
case 4592436u:goto L461334;
case 4592464u:goto L461350;
case 4592474u:goto L46135a;
case 4592477u:goto L46135d;
case 4592498u:goto L461372;
case 4592511u:goto L46137f;
case 4592514u:goto L461382;
case 4592548u:goto L4613a4;
case 4592558u:goto L4613ae;
case 4592561u:goto L4613b1;
case 4592589u:goto L4613cd;
case 4592637u:goto L4613fd;
case 4592671u:goto L46141f;
case 4592690u:goto L461432;
case 4592704u:goto L461440;
case 4592714u:goto L46144a;
case 4592717u:goto L46144d;
case 4592745u:goto L461469;
case 4592755u:goto L461473;
case 4592758u:goto L461476;
case 4592779u:goto L46148b;
case 4592792u:goto L461498;
case 4592795u:goto L46149b;
case 4592829u:goto L4614bd;
case 4592839u:goto L4614c7;
case 4592842u:goto L4614ca;
case 4592870u:goto L4614e6;
case 4592918u:goto L461516;
case 4592952u:goto L461538;
case 4592971u:goto L46154b;
case 4592985u:goto L461559;
case 4592995u:goto L461563;
case 4592998u:goto L461566;
case 4593026u:goto L461582;
case 4593036u:goto L46158c;
case 4593039u:goto L46158f;
case 4593060u:goto L4615a4;
case 4593073u:goto L4615b1;
case 4593076u:goto L4615b4;
case 4593110u:goto L4615d6;
case 4593120u:goto L4615e0;
case 4593123u:goto L4615e3;
case 4593151u:goto L4615ff;
case 4593199u:goto L46162f;
case 4593233u:goto L461651;
case 4593252u:goto L461664;
case 4593266u:goto L461672;
case 4593276u:goto L46167c;
case 4593279u:goto L46167f;
case 4593307u:goto L46169b;
case 4593317u:goto L4616a5;
case 4593320u:goto L4616a8;
case 4593341u:goto L4616bd;
case 4593354u:goto L4616ca;
case 4593357u:goto L4616cd;
case 4593391u:goto L4616ef;
case 4593401u:goto L4616f9;
case 4593404u:goto L4616fc;
case 4593432u:goto L461718;
case 4593457u:goto L461731;
case 4593491u:goto L461753;
case 4593510u:goto L461766;
case 4593519u:goto L46176f;
case 4593533u:goto L46177d;
case 4593546u:goto L46178a;
case 4593549u:goto L46178d;
case 4593589u:goto L4617b5;
case 4593599u:goto L4617bf;
case 4593602u:goto L4617c2;
case 4593619u:goto L4617d3;
case 4593644u:goto L4617ec;
case 4593681u:goto L461811;
case 4593700u:goto L461824;
case 4593709u:goto L46182d;
case 4593723u:goto L46183b;
case 4593736u:goto L461848;
case 4593739u:goto L46184b;
case 4593782u:goto L461876;
case 4593795u:goto L461883;
case 4593798u:goto L461886;
case 4593815u:goto L461897;
case 4593840u:goto L4618b0;
case 4593877u:goto L4618d5;
case 4593896u:goto L4618e8;
case 4593905u:goto L4618f1;
case 4593919u:goto L4618ff;
case 4593932u:goto L46190c;
case 4593935u:goto L46190f;
case 4593982u:goto L46193e;
case 4593995u:goto L46194b;
case 4593998u:goto L46194e;
case 4594021u:goto L461965;
case 4594029u:goto L46196d;
case 4594036u:goto L461974;
case 4594048u:goto L461980;
case 4594053u:goto L461985;
case 4594107u:goto L4619bb;
case 4594114u:goto L4619c2;
case 4594122u:goto L4619ca;
case 4594173u:goto L4619fd;
case 4594196u:goto L461a14;
case 4594213u:goto L461a25;
case 4594218u:goto L461a2a;
case 4594221u:goto L461a2d;
case 4594236u:goto L461a3c;
case 4594257u:goto L461a51;
case 4594270u:goto L461a5e;
case 4594273u:goto L461a61;
case 4594320u:goto L461a90;
case 4594333u:goto L461a9d;
case 4594336u:goto L461aa0;
case 4594347u:goto L461aab;
case 4594368u:goto L461ac0;
case 4594389u:goto L461ad5;
case 4594393u:goto L461ad9;
case 4594416u:goto L461af0;
case 4594433u:goto L461b01;
case 4594441u:goto L461b09;
case 4594447u:goto L461b0f;
case 4594468u:goto L461b24;
case 4594485u:goto L461b35;
case 4594502u:goto L461b46;
case 4594512u:goto L461b50;
case 4594530u:goto L461b62;
case 4594585u:goto L461b99;
case 4594606u:goto L461bae;
case 4594614u:goto L461bb6;
case 4594658u:goto L461be2;
case 4594683u:goto L461bfb;
case 4594701u:goto L461c0d;
case 4594719u:goto L461c1f;
case 4594732u:goto L461c2c;
case 4594735u:goto L461c2f;
case 4594782u:goto L461c5e;
case 4594799u:goto L461c6f;
case 4594803u:goto L461c73;
case 4594821u:goto L461c85;
case 4594834u:goto L461c92;
case 4594837u:goto L461c95;
case 4594854u:goto L461ca6;
case 4594856u:goto L461ca8;
case 4594860u:goto L461cac;
case 4594878u:goto L461cbe;
case 4594885u:goto L461cc5;
case 4594925u:goto L461ced;
case 4594940u:goto L461cfc;
case 4594945u:goto L461d01;
case 4595019u:goto L461d4b;
case 4595036u:goto L461d5c;
case 4595092u:goto L461d94;
case 4595097u:goto L461d99;
case 4595118u:goto L461dae;
case 4595133u:goto L461dbd;
case 4595151u:goto L461dcf;
case 4595168u:goto L461de0;
case 4595177u:goto L461de9;
case 4595193u:goto L461df9;
case 4595203u:goto L461e03;
case 4595232u:goto L461e20;
case 4595262u:goto L461e3e;
case 4595283u:goto L461e53;
case 4595288u:goto L461e58;
case 4595291u:goto L461e5b;
case 4595306u:goto L461e6a;
case 4595320u:goto L461e78;
case 4595333u:goto L461e85;
case 4595336u:goto L461e88;
case 4595383u:goto L461eb7;
case 4595396u:goto L461ec4;
case 4595399u:goto L461ec7;
case 4595407u:goto L461ecf;
case 4595411u:goto L461ed3;
case 4595423u:goto L461edf;
case 4595456u:goto L461f00;
case 4595476u:goto L461f14;
case 4595483u:goto L461f1b;
case 4595503u:goto L461f2f;
case 4595507u:goto L461f33;
case 4595515u:goto L461f3b;
case 4595535u:goto L461f4f;
case 4595540u:goto L461f54;
case 4595544u:goto L461f58;
case 4595575u:goto L461f77;
case 4595579u:goto L461f7b;
case 4595584u:goto L461f80;
case 4595602u:goto L461f92;
case 4595636u:goto L461fb4;
case 4595644u:goto L461fbc;
case 4595650u:goto L461fc2;
case 4595655u:goto L461fc7;
case 4595664u:goto L461fd0;
case 4595684u:goto L461fe4;
case 4595727u:goto L46200f;
case 4595746u:goto L462022;
case 4595755u:goto L46202b;
case 4595773u:goto L46203d;
case 4595786u:goto L46204a;
case 4595789u:goto L46204d;
case 4595817u:goto L462069;
case 4595835u:goto L46207b;
case 4595848u:goto L462088;
case 4595851u:goto L46208b;
case 4595873u:goto L4620a1;
case 4595902u:goto L4620be;
case 4595932u:goto L4620dc;
case 4595949u:goto L4620ed;
case 4595954u:goto L4620f2;
case 4595957u:goto L4620f5;
case 4595973u:goto L462105;
case 4595992u:goto L462118;
case 4596005u:goto L462125;
case 4596008u:goto L462128;
case 4596051u:goto L462153;
case 4596064u:goto L462160;
case 4596067u:goto L462163;
case 4596071u:goto L462167;
case 4596080u:goto L462170;
case 4596123u:goto L46219b;
case 4596136u:goto L4621a8;
case 4596170u:goto L4621ca;
case 4596184u:goto L4621d8;
case 4596201u:goto L4621e9;
case 4596209u:goto L4621f1;
case 4596223u:goto L4621ff;
case 4596228u:goto L462204;
case 4596236u:goto L46220c;
case 4596244u:goto L462214;
case 4596249u:goto L462219;
case 4596262u:goto L462226;
case 4596286u:goto L46223e;
case 4596290u:goto L462242;
case 4596298u:goto L46224a;
case 4596313u:goto L462259;
case 4596318u:goto L46225e;
case 4596326u:goto L462266;
case 4596340u:goto L462274;
case 4596351u:goto L46227f;
case 4596356u:goto L462284;
case 4596364u:goto L46228c;
case 4596371u:goto L462293;
case 4596380u:goto L46229c;
case 4596385u:goto L4622a1;
case 4596389u:goto L4622a5;
case 4596418u:goto L4622c2;
case 4596439u:goto L4622d7;
case 4596456u:goto L4622e8;
case 4596474u:goto L4622fa;
case 4596482u:goto L462302;
case 4596500u:goto L462314;
case 4596510u:goto L46231e;
case 4596513u:goto L462321;
case 4596545u:goto L462341;
default:goto out_flags;}
L460ee0:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4591328u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4591334u);r4=p;}
{u32 x=7903519u,p=r4-4;ST(u32,4,p,x,4591336u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4591341u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4591347u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4591348u);r4=p;}
r0=8492u;
{u32 t=7739328u,p=r4-4;ST(u32,4,p,4591359u,4591354u);r4=p;pc=t;goto out;}
L460eff:steps+=27;
r0=LD(u32,4,(8474856u),4591359u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8488u+r4),r0,4591366u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4591373u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4591374u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4591375u);r4=p;}
r0=LD(u32,4,(8474856u),4591376u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4591383u);r4=p;}
r0=(8512u+r4);
ST(u32,4,(0u+X->fs),r0,4591391u);
r0=LD(u32,4,(8u+r5),4591397u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(48u+r4),r0,4591402u);
ST(u32,4,(204u+r4),r1,4591406u);
ST(u32,4,(60u+r4),r3,4591413u);
ST(u32,4,(64u+r4),r3,4591417u);
ST(u32,4,(68u+r4),r3,4591421u);
ST(u32,4,(8520u+r4),r3,4591425u);
{u32 x=6u,p=r4-4;ST(u32,4,p,x,4591432u);r4=p;}
r6=15u;
{u32 x=8057348u,p=r4-4;ST(u32,4,p,x,4591439u);r4=p;}
r1=(24u+r4);
ST(u32,4,(48u+r4),r6,4591448u);
ST(u32,4,(44u+r4),r3,4591452u);
ST(u8,1,(28u+r4),((r3>>0)&255u),4591456u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4591465u,4591460u);r4=p;pc=t;goto out;}
L460f69:steps+=8;
ST(u8,1,(8520u+r4),1u,4591465u);
{u32 x=9u,p=r4-4;ST(u32,4,p,x,4591473u);r4=p;}
{u32 x=8057356u,p=r4-4;ST(u32,4,p,x,4591475u);r4=p;}
r1=(280u+r4);
ST(u32,4,(304u+r4),r6,4591487u);
ST(u32,4,(300u+r4),r3,4591494u);
ST(u8,1,(284u+r4),((r3>>0)&255u),4591501u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4591513u,4591508u);r4=p;pc=t;goto out;}
L460f99:steps+=10;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4591513u);r4=p;}
{u32 x=6u,p=r4-4;ST(u32,4,p,x,4591514u);r4=p;}
r2=(24u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4591520u);r4=p;}
r0=(284u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4591528u);r4=p;}
r1=(92u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4591533u);r4=p;}
ST(u8,1,(8540u+r4),2u,4591534u);
{u32 t=4580896u,p=r4-4;ST(u32,4,p,4591547u,4591542u);r4=p;pc=t;goto out;}
L460fbb:steps+=4;
r3=r0;
r6=(56u+r4);
ST(u8,1,(8520u+r4),3u,4591553u);
{u32 t=4615856u,p=r4-4;ST(u32,4,p,4591566u,4591561u);r4=p;pc=t;goto out;}
L460fce:steps+=3;
r7=16u;
{u32 x=LD(u32,4,(128u+r4),4591571u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L460fe9;
L460fdc:steps+=3;
r2=LD(u32,4,(108u+r4),4591580u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4591584u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4591590u,4591585u);r4=p;pc=t;goto out;}
L460fe6:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L460fe9:steps+=7;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(100u+r4),4591595u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=15u;
ST(u32,4,(128u+r4),r6,4591604u);
ST(u32,4,(124u+r4),r3,4591611u);
ST(u8,1,(108u+r4),((r3>>0)&255u),4591615u);
if(cf)goto L461012;
L461005:steps+=3;
r0=LD(u32,4,(80u+r4),4591621u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4591625u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4591631u,4591626u);r4=p;pc=t;goto out;}
L46100f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L461012:steps+=5;
{u32 x=LD(u32,4,(296u+r4),4591634u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(100u+r4),r6,4591641u);
ST(u32,4,(96u+r4),r3,4591645u);
ST(u8,1,(80u+r4),((r3>>0)&255u),4591649u);
if(cf)goto L461037;
L461027:steps+=3;
r1=LD(u32,4,(276u+r4),4591655u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4591662u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4591668u,4591663u);r4=p;pc=t;goto out;}
L461034:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L461037:steps+=6;
ST(u8,1,(8520u+r4),((r3>>0)&255u),4591671u);
{u32 x=LD(u32,4,(40u+r4),4591678u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(296u+r4),r6,4591682u);
ST(u32,4,(292u+r4),r3,4591689u);
ST(u8,1,(276u+r4),((r3>>0)&255u),4591696u);
if(cf)goto L461066;
L461059:steps+=3;
r2=LD(u32,4,(20u+r4),4591705u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4591709u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4591715u,4591710u);r4=p;pc=t;goto out;}
L461063:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L461066:steps+=7;
{u32 x=5u,p=r4-4;ST(u32,4,p,x,4591718u);r4=p;}
{u32 x=8057368u,p=r4-4;ST(u32,4,p,x,4591720u);r4=p;}
r1=(24u+r4);
ST(u32,4,(48u+r4),r6,4591729u);
ST(u32,4,(44u+r4),r3,4591733u);
ST(u8,1,(28u+r4),((r3>>0)&255u),4591737u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4591746u,4591741u);r4=p;pc=t;goto out;}
L461082:steps+=8;
ST(u8,1,(8520u+r4),4u,4591746u);
{u32 x=5u,p=r4-4;ST(u32,4,p,x,4591754u);r4=p;}
{u32 x=8057376u,p=r4-4;ST(u32,4,p,x,4591756u);r4=p;}
r1=(280u+r4);
ST(u32,4,(304u+r4),r6,4591768u);
ST(u32,4,(300u+r4),r3,4591775u);
ST(u8,1,(284u+r4),((r3>>0)&255u),4591782u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4591794u,4591789u);r4=p;pc=t;goto out;}
L4610b2:steps+=10;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4591794u);r4=p;}
{u32 x=5u,p=r4-4;ST(u32,4,p,x,4591795u);r4=p;}
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4591801u);r4=p;}
r1=(284u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4591809u);r4=p;}
r2=(92u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4591814u);r4=p;}
ST(u8,1,(8540u+r4),5u,4591815u);
{u32 t=4580896u,p=r4-4;ST(u32,4,p,4591828u,4591823u);r4=p;pc=t;goto out;}
L4610d4:steps+=4;
r3=r0;
r6=(56u+r4);
ST(u8,1,(8520u+r4),6u,4591834u);
{u32 t=4615856u,p=r4-4;ST(u32,4,p,4591847u,4591842u);r4=p;pc=t;goto out;}
L4610e7:steps+=3;
r7=16u;
{u32 x=LD(u32,4,(128u+r4),4591852u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L461102;
L4610f5:steps+=3;
r0=LD(u32,4,(108u+r4),4591861u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4591865u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4591871u,4591866u);r4=p;pc=t;goto out;}
L4610ff:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L461102:steps+=7;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(100u+r4),4591876u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=15u;
ST(u32,4,(128u+r4),r6,4591885u);
ST(u32,4,(124u+r4),r3,4591892u);
ST(u8,1,(108u+r4),((r3>>0)&255u),4591896u);
if(cf)goto L46112b;
L46111e:steps+=3;
r1=LD(u32,4,(80u+r4),4591902u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4591906u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4591912u,4591907u);r4=p;pc=t;goto out;}
L461128:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L46112b:steps+=5;
{u32 x=LD(u32,4,(296u+r4),4591915u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(100u+r4),r6,4591922u);
ST(u32,4,(96u+r4),r3,4591926u);
ST(u8,1,(80u+r4),((r3>>0)&255u),4591930u);
if(cf)goto L461150;
L461140:steps+=3;
r2=LD(u32,4,(276u+r4),4591936u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4591943u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4591949u,4591944u);r4=p;pc=t;goto out;}
L46114d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L461150:steps+=6;
ST(u8,1,(8520u+r4),((r3>>0)&255u),4591952u);
{u32 x=LD(u32,4,(40u+r4),4591959u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(296u+r4),r6,4591963u);
ST(u32,4,(292u+r4),r3,4591970u);
ST(u8,1,(276u+r4),((r3>>0)&255u),4591977u);
if(cf)goto L46117f;
L461172:steps+=3;
r0=LD(u32,4,(20u+r4),4591986u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4591990u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4591996u,4591991u);r4=p;pc=t;goto out;}
L46117c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L46117f:steps+=7;
{u32 x=5u,p=r4-4;ST(u32,4,p,x,4591999u);r4=p;}
{u32 x=8057384u,p=r4-4;ST(u32,4,p,x,4592001u);r4=p;}
r1=(24u+r4);
ST(u32,4,(48u+r4),r6,4592010u);
ST(u32,4,(44u+r4),r3,4592014u);
ST(u8,1,(28u+r4),((r3>>0)&255u),4592018u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4592027u,4592022u);r4=p;pc=t;goto out;}
L46119b:steps+=8;
ST(u8,1,(8520u+r4),7u,4592027u);
{u32 x=5u,p=r4-4;ST(u32,4,p,x,4592035u);r4=p;}
{u32 x=8057392u,p=r4-4;ST(u32,4,p,x,4592037u);r4=p;}
r1=(280u+r4);
ST(u32,4,(304u+r4),r6,4592049u);
ST(u32,4,(300u+r4),r3,4592056u);
ST(u8,1,(284u+r4),((r3>>0)&255u),4592063u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4592075u,4592070u);r4=p;pc=t;goto out;}
L4611cb:steps+=10;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4592075u);r4=p;}
{u32 x=5u,p=r4-4;ST(u32,4,p,x,4592076u);r4=p;}
r1=(24u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4592082u);r4=p;}
r2=(284u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4592090u);r4=p;}
r0=(92u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4592095u);r4=p;}
ST(u8,1,(8540u+r4),8u,4592096u);
{u32 t=4580896u,p=r4-4;ST(u32,4,p,4592109u,4592104u);r4=p;pc=t;goto out;}
L4611ed:steps+=4;
r3=r0;
r6=(56u+r4);
ST(u8,1,(8520u+r4),9u,4592115u);
{u32 t=4615856u,p=r4-4;ST(u32,4,p,4592128u,4592123u);r4=p;pc=t;goto out;}
L461200:steps+=3;
r7=16u;
{u32 x=LD(u32,4,(128u+r4),4592133u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L46121b;
L46120e:steps+=3;
r1=LD(u32,4,(108u+r4),4592142u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4592146u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4592152u,4592147u);r4=p;pc=t;goto out;}
L461218:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L46121b:steps+=7;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(100u+r4),4592157u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=15u;
ST(u32,4,(128u+r4),r6,4592166u);
ST(u32,4,(124u+r4),r3,4592173u);
ST(u8,1,(108u+r4),((r3>>0)&255u),4592177u);
if(cf)goto L461244;
L461237:steps+=3;
r2=LD(u32,4,(80u+r4),4592183u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4592187u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4592193u,4592188u);r4=p;pc=t;goto out;}
L461241:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L461244:steps+=5;
{u32 x=LD(u32,4,(296u+r4),4592196u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(100u+r4),r6,4592203u);
ST(u32,4,(96u+r4),r3,4592207u);
ST(u8,1,(80u+r4),((r3>>0)&255u),4592211u);
if(cf)goto L461269;
L461259:steps+=3;
r0=LD(u32,4,(276u+r4),4592217u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4592224u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4592230u,4592225u);r4=p;pc=t;goto out;}
L461266:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L461269:steps+=6;
ST(u8,1,(8520u+r4),((r3>>0)&255u),4592233u);
{u32 x=LD(u32,4,(40u+r4),4592240u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(296u+r4),r6,4592244u);
ST(u32,4,(292u+r4),r3,4592251u);
ST(u8,1,(276u+r4),((r3>>0)&255u),4592258u);
if(cf)goto L461298;
L46128b:steps+=3;
r1=LD(u32,4,(20u+r4),4592267u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4592271u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4592277u,4592272u);r4=p;pc=t;goto out;}
L461295:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L461298:steps+=7;
{u32 x=5u,p=r4-4;ST(u32,4,p,x,4592280u);r4=p;}
{u32 x=8057400u,p=r4-4;ST(u32,4,p,x,4592282u);r4=p;}
r1=(24u+r4);
ST(u32,4,(48u+r4),r6,4592291u);
ST(u32,4,(44u+r4),r3,4592295u);
ST(u8,1,(28u+r4),((r3>>0)&255u),4592299u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4592308u,4592303u);r4=p;pc=t;goto out;}
L4612b4:steps+=8;
ST(u8,1,(8520u+r4),10u,4592308u);
{u32 x=5u,p=r4-4;ST(u32,4,p,x,4592316u);r4=p;}
{u32 x=8057408u,p=r4-4;ST(u32,4,p,x,4592318u);r4=p;}
r1=(280u+r4);
ST(u32,4,(304u+r4),r6,4592330u);
ST(u32,4,(300u+r4),r3,4592337u);
ST(u8,1,(284u+r4),((r3>>0)&255u),4592344u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4592356u,4592351u);r4=p;pc=t;goto out;}
L4612e4:steps+=10;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4592356u);r4=p;}
{u32 x=5u,p=r4-4;ST(u32,4,p,x,4592357u);r4=p;}
r2=(24u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4592363u);r4=p;}
r0=(284u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4592371u);r4=p;}
r1=(92u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4592376u);r4=p;}
ST(u8,1,(8540u+r4),11u,4592377u);
{u32 t=4580896u,p=r4-4;ST(u32,4,p,4592390u,4592385u);r4=p;pc=t;goto out;}
L461306:steps+=4;
r3=r0;
r6=(56u+r4);
ST(u8,1,(8520u+r4),12u,4592396u);
{u32 t=4615856u,p=r4-4;ST(u32,4,p,4592409u,4592404u);r4=p;pc=t;goto out;}
L461319:steps+=3;
r7=16u;
{u32 x=LD(u32,4,(128u+r4),4592414u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L461334;
L461327:steps+=3;
r2=LD(u32,4,(108u+r4),4592423u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4592427u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4592433u,4592428u);r4=p;pc=t;goto out;}
L461331:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L461334:steps+=7;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(100u+r4),4592438u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=15u;
ST(u32,4,(128u+r4),r6,4592447u);
ST(u32,4,(124u+r4),r3,4592454u);
ST(u8,1,(108u+r4),((r3>>0)&255u),4592458u);
if(cf)goto L46135d;
L461350:steps+=3;
r0=LD(u32,4,(80u+r4),4592464u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4592468u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4592474u,4592469u);r4=p;pc=t;goto out;}
L46135a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L46135d:steps+=5;
{u32 x=LD(u32,4,(296u+r4),4592477u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(100u+r4),r6,4592484u);
ST(u32,4,(96u+r4),r3,4592488u);
ST(u8,1,(80u+r4),((r3>>0)&255u),4592492u);
if(cf)goto L461382;
L461372:steps+=3;
r1=LD(u32,4,(276u+r4),4592498u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4592505u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4592511u,4592506u);r4=p;pc=t;goto out;}
L46137f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L461382:steps+=6;
ST(u8,1,(8520u+r4),((r3>>0)&255u),4592514u);
{u32 x=LD(u32,4,(40u+r4),4592521u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(296u+r4),r6,4592525u);
ST(u32,4,(292u+r4),r3,4592532u);
ST(u8,1,(276u+r4),((r3>>0)&255u),4592539u);
if(cf)goto L4613b1;
L4613a4:steps+=3;
r2=LD(u32,4,(20u+r4),4592548u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4592552u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4592558u,4592553u);r4=p;pc=t;goto out;}
L4613ae:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4613b1:steps+=7;
{u32 x=5u,p=r4-4;ST(u32,4,p,x,4592561u);r4=p;}
{u32 x=8057416u,p=r4-4;ST(u32,4,p,x,4592563u);r4=p;}
r1=(24u+r4);
ST(u32,4,(48u+r4),r6,4592572u);
ST(u32,4,(44u+r4),r3,4592576u);
ST(u8,1,(28u+r4),((r3>>0)&255u),4592580u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4592589u,4592584u);r4=p;pc=t;goto out;}
L4613cd:steps+=8;
ST(u8,1,(8520u+r4),13u,4592589u);
{u32 x=6u,p=r4-4;ST(u32,4,p,x,4592597u);r4=p;}
{u32 x=8057424u,p=r4-4;ST(u32,4,p,x,4592599u);r4=p;}
r1=(280u+r4);
ST(u32,4,(304u+r4),r6,4592611u);
ST(u32,4,(300u+r4),r3,4592618u);
ST(u8,1,(284u+r4),((r3>>0)&255u),4592625u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4592637u,4592632u);r4=p;pc=t;goto out;}
L4613fd:steps+=10;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4592637u);r4=p;}
{u32 x=5u,p=r4-4;ST(u32,4,p,x,4592638u);r4=p;}
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4592644u);r4=p;}
r1=(284u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4592652u);r4=p;}
r2=(92u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4592657u);r4=p;}
ST(u8,1,(8540u+r4),14u,4592658u);
{u32 t=4580896u,p=r4-4;ST(u32,4,p,4592671u,4592666u);r4=p;pc=t;goto out;}
L46141f:steps+=4;
r3=r0;
r6=(56u+r4);
ST(u8,1,(8520u+r4),15u,4592677u);
{u32 t=4615856u,p=r4-4;ST(u32,4,p,4592690u,4592685u);r4=p;pc=t;goto out;}
L461432:steps+=3;
r7=16u;
{u32 x=LD(u32,4,(128u+r4),4592695u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L46144d;
L461440:steps+=3;
r0=LD(u32,4,(108u+r4),4592704u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4592708u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4592714u,4592709u);r4=p;pc=t;goto out;}
L46144a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L46144d:steps+=7;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(100u+r4),4592719u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=15u;
ST(u32,4,(128u+r4),r6,4592728u);
ST(u32,4,(124u+r4),r3,4592735u);
ST(u8,1,(108u+r4),((r3>>0)&255u),4592739u);
if(cf)goto L461476;
L461469:steps+=3;
r1=LD(u32,4,(80u+r4),4592745u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4592749u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4592755u,4592750u);r4=p;pc=t;goto out;}
L461473:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L461476:steps+=5;
{u32 x=LD(u32,4,(296u+r4),4592758u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(100u+r4),r6,4592765u);
ST(u32,4,(96u+r4),r3,4592769u);
ST(u8,1,(80u+r4),((r3>>0)&255u),4592773u);
if(cf)goto L46149b;
L46148b:steps+=3;
r2=LD(u32,4,(276u+r4),4592779u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4592786u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4592792u,4592787u);r4=p;pc=t;goto out;}
L461498:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L46149b:steps+=6;
ST(u8,1,(8520u+r4),((r3>>0)&255u),4592795u);
{u32 x=LD(u32,4,(40u+r4),4592802u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(296u+r4),r6,4592806u);
ST(u32,4,(292u+r4),r3,4592813u);
ST(u8,1,(276u+r4),((r3>>0)&255u),4592820u);
if(cf)goto L4614ca;
L4614bd:steps+=3;
r0=LD(u32,4,(20u+r4),4592829u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4592833u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4592839u,4592834u);r4=p;pc=t;goto out;}
L4614c7:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4614ca:steps+=7;
{u32 x=5u,p=r4-4;ST(u32,4,p,x,4592842u);r4=p;}
{u32 x=8057432u,p=r4-4;ST(u32,4,p,x,4592844u);r4=p;}
r1=(24u+r4);
ST(u32,4,(48u+r4),r6,4592853u);
ST(u32,4,(44u+r4),r3,4592857u);
ST(u8,1,(28u+r4),((r3>>0)&255u),4592861u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4592870u,4592865u);r4=p;pc=t;goto out;}
L4614e6:steps+=8;
ST(u8,1,(8520u+r4),16u,4592870u);
{u32 x=6u,p=r4-4;ST(u32,4,p,x,4592878u);r4=p;}
{u32 x=8057440u,p=r4-4;ST(u32,4,p,x,4592880u);r4=p;}
r1=(280u+r4);
ST(u32,4,(304u+r4),r6,4592892u);
ST(u32,4,(300u+r4),r3,4592899u);
ST(u8,1,(284u+r4),((r3>>0)&255u),4592906u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4592918u,4592913u);r4=p;pc=t;goto out;}
L461516:steps+=10;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4592918u);r4=p;}
{u32 x=5u,p=r4-4;ST(u32,4,p,x,4592919u);r4=p;}
r1=(24u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4592925u);r4=p;}
r2=(284u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4592933u);r4=p;}
r0=(92u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4592938u);r4=p;}
ST(u8,1,(8540u+r4),17u,4592939u);
{u32 t=4580896u,p=r4-4;ST(u32,4,p,4592952u,4592947u);r4=p;pc=t;goto out;}
L461538:steps+=4;
r3=r0;
r6=(56u+r4);
ST(u8,1,(8520u+r4),18u,4592958u);
{u32 t=4615856u,p=r4-4;ST(u32,4,p,4592971u,4592966u);r4=p;pc=t;goto out;}
L46154b:steps+=3;
r7=16u;
{u32 x=LD(u32,4,(128u+r4),4592976u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L461566;
L461559:steps+=3;
r1=LD(u32,4,(108u+r4),4592985u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4592989u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4592995u,4592990u);r4=p;pc=t;goto out;}
L461563:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L461566:steps+=7;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(100u+r4),4593000u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=15u;
ST(u32,4,(128u+r4),r6,4593009u);
ST(u32,4,(124u+r4),r3,4593016u);
ST(u8,1,(108u+r4),((r3>>0)&255u),4593020u);
if(cf)goto L46158f;
L461582:steps+=3;
r2=LD(u32,4,(80u+r4),4593026u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4593030u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4593036u,4593031u);r4=p;pc=t;goto out;}
L46158c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L46158f:steps+=5;
{u32 x=LD(u32,4,(296u+r4),4593039u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(100u+r4),r6,4593046u);
ST(u32,4,(96u+r4),r3,4593050u);
ST(u8,1,(80u+r4),((r3>>0)&255u),4593054u);
if(cf)goto L4615b4;
L4615a4:steps+=3;
r0=LD(u32,4,(276u+r4),4593060u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4593067u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4593073u,4593068u);r4=p;pc=t;goto out;}
L4615b1:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4615b4:steps+=6;
ST(u8,1,(8520u+r4),((r3>>0)&255u),4593076u);
{u32 x=LD(u32,4,(40u+r4),4593083u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(296u+r4),r6,4593087u);
ST(u32,4,(292u+r4),r3,4593094u);
ST(u8,1,(276u+r4),((r3>>0)&255u),4593101u);
if(cf)goto L4615e3;
L4615d6:steps+=3;
r1=LD(u32,4,(20u+r4),4593110u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4593114u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4593120u,4593115u);r4=p;pc=t;goto out;}
L4615e0:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4615e3:steps+=7;
{u32 x=5u,p=r4-4;ST(u32,4,p,x,4593123u);r4=p;}
{u32 x=8057448u,p=r4-4;ST(u32,4,p,x,4593125u);r4=p;}
r1=(24u+r4);
ST(u32,4,(48u+r4),r6,4593134u);
ST(u32,4,(44u+r4),r3,4593138u);
ST(u8,1,(28u+r4),((r3>>0)&255u),4593142u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4593151u,4593146u);r4=p;pc=t;goto out;}
L4615ff:steps+=8;
ST(u8,1,(8520u+r4),19u,4593151u);
{u32 x=5u,p=r4-4;ST(u32,4,p,x,4593159u);r4=p;}
{u32 x=8057456u,p=r4-4;ST(u32,4,p,x,4593161u);r4=p;}
r1=(280u+r4);
ST(u32,4,(304u+r4),r6,4593173u);
ST(u32,4,(300u+r4),r3,4593180u);
ST(u8,1,(284u+r4),((r3>>0)&255u),4593187u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4593199u,4593194u);r4=p;pc=t;goto out;}
L46162f:steps+=10;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4593199u);r4=p;}
{u32 x=5u,p=r4-4;ST(u32,4,p,x,4593200u);r4=p;}
r2=(24u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4593206u);r4=p;}
r0=(284u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4593214u);r4=p;}
r1=(92u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4593219u);r4=p;}
ST(u8,1,(8540u+r4),20u,4593220u);
{u32 t=4580896u,p=r4-4;ST(u32,4,p,4593233u,4593228u);r4=p;pc=t;goto out;}
L461651:steps+=4;
r3=r0;
r6=(56u+r4);
ST(u8,1,(8520u+r4),21u,4593239u);
{u32 t=4615856u,p=r4-4;ST(u32,4,p,4593252u,4593247u);r4=p;pc=t;goto out;}
L461664:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(128u+r4),4593257u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L46167f;
L461672:steps+=3;
r2=LD(u32,4,(108u+r4),4593266u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4593270u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4593276u,4593271u);r4=p;pc=t;goto out;}
L46167c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L46167f:steps+=7;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(100u+r4),4593281u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=15u;
ST(u32,4,(128u+r4),r7,4593290u);
ST(u32,4,(124u+r4),r3,4593297u);
ST(u8,1,(108u+r4),((r3>>0)&255u),4593301u);
if(cf)goto L4616a8;
L46169b:steps+=3;
r0=LD(u32,4,(80u+r4),4593307u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4593311u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4593317u,4593312u);r4=p;pc=t;goto out;}
L4616a5:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4616a8:steps+=5;
{u32 x=LD(u32,4,(296u+r4),4593320u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(100u+r4),r7,4593327u);
ST(u32,4,(96u+r4),r3,4593331u);
ST(u8,1,(80u+r4),((r3>>0)&255u),4593335u);
if(cf)goto L4616cd;
L4616bd:steps+=3;
r1=LD(u32,4,(276u+r4),4593341u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4593348u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4593354u,4593349u);r4=p;pc=t;goto out;}
L4616ca:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4616cd:steps+=6;
ST(u8,1,(8520u+r4),((r3>>0)&255u),4593357u);
{u32 x=LD(u32,4,(40u+r4),4593364u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(296u+r4),r7,4593368u);
ST(u32,4,(292u+r4),r3,4593375u);
ST(u8,1,(276u+r4),((r3>>0)&255u),4593382u);
if(cf)goto L4616fc;
L4616ef:steps+=3;
r2=LD(u32,4,(20u+r4),4593391u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4593395u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4593401u,4593396u);r4=p;pc=t;goto out;}
L4616f9:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4616fc:steps+=7;
{u32 x=4u,p=r4-4;ST(u32,4,p,x,4593404u);r4=p;}
{u32 x=8057464u,p=r4-4;ST(u32,4,p,x,4593406u);r4=p;}
r1=(24u+r4);
ST(u32,4,(48u+r4),r7,4593415u);
ST(u32,4,(44u+r4),r3,4593419u);
ST(u8,1,(28u+r4),((r3>>0)&255u),4593423u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4593432u,4593427u);r4=p;pc=t;goto out;}
L461718:steps+=4;
{u32 x=8057472u,p=r4-4;ST(u32,4,p,x,4593432u);r4=p;}
r1=(276u+r4);
ST(u8,1,(8524u+r4),22u,4593444u);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4593457u,4593452u);r4=p;pc=t;goto out;}
L461731:steps+=10;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4593457u);r4=p;}
{u32 x=4u,p=r4-4;ST(u32,4,p,x,4593458u);r4=p;}
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4593464u);r4=p;}
r1=(284u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4593472u);r4=p;}
r2=(92u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4593477u);r4=p;}
ST(u8,1,(8540u+r4),23u,4593478u);
{u32 t=4580896u,p=r4-4;ST(u32,4,p,4593491u,4593486u);r4=p;pc=t;goto out;}
L461753:steps+=4;
r3=r0;
r6=(56u+r4);
ST(u8,1,(8520u+r4),24u,4593497u);
{u32 t=4615856u,p=r4-4;ST(u32,4,p,4593510u,4593505u);r4=p;pc=t;goto out;}
L461766:steps+=2;
r6=(76u+r4);
{u32 t=4596560u,p=r4-4;ST(u32,4,p,4593519u,4593514u);r4=p;pc=t;goto out;}
L46176f:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(296u+r4),4593524u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L46178d;
L46177d:steps+=3;
r0=LD(u32,4,(276u+r4),4593533u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4593540u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4593546u,4593541u);r4=p;pc=t;goto out;}
L46178a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L46178d:steps+=7;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u8,1,(8520u+r4),((r3>>0)&255u),4593551u);
{u32 x=LD(u32,4,(40u+r4),4593558u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(296u+r4),15u,4593562u);
ST(u32,4,(292u+r4),r3,4593573u);
ST(u8,1,(276u+r4),((r3>>0)&255u),4593580u);
if(cf)goto L4617c2;
L4617b5:steps+=3;
r1=LD(u32,4,(20u+r4),4593589u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4593593u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4593599u,4593594u);r4=p;pc=t;goto out;}
L4617bf:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4617c2:steps+=3;
{u32 x=8057480u,p=r4-4;ST(u32,4,p,x,4593602u);r4=p;}
r1=(168u+r4);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4593619u,4593614u);r4=p;pc=t;goto out;}
L4617d3:steps+=4;
{u32 x=8057484u,p=r4-4;ST(u32,4,p,x,4593619u);r4=p;}
r1=(276u+r4);
ST(u8,1,(8524u+r4),25u,4593631u);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4593644u,4593639u);r4=p;pc=t;goto out;}
L4617ec:steps+=10;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4593644u);r4=p;}
{u32 x=3u,p=r4-4;ST(u32,4,p,x,4593645u);r4=p;}
r2=(172u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4593654u);r4=p;}
r0=(284u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4593662u);r4=p;}
r1=(92u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4593667u);r4=p;}
ST(u8,1,(8540u+r4),26u,4593668u);
{u32 t=4580896u,p=r4-4;ST(u32,4,p,4593681u,4593676u);r4=p;pc=t;goto out;}
L461811:steps+=4;
r3=r0;
r6=(56u+r4);
ST(u8,1,(8520u+r4),27u,4593687u);
{u32 t=4615856u,p=r4-4;ST(u32,4,p,4593700u,4593695u);r4=p;pc=t;goto out;}
L461824:steps+=2;
r6=(76u+r4);
{u32 t=4596560u,p=r4-4;ST(u32,4,p,4593709u,4593704u);r4=p;pc=t;goto out;}
L46182d:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(296u+r4),4593714u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L46184b;
L46183b:steps+=3;
r2=LD(u32,4,(276u+r4),4593723u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4593730u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4593736u,4593731u);r4=p;pc=t;goto out;}
L461848:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L46184b:steps+=7;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u8,1,(8520u+r4),((r3>>0)&255u),4593741u);
{u32 x=LD(u32,4,(188u+r4),4593748u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(296u+r4),15u,4593755u);
ST(u32,4,(292u+r4),r3,4593766u);
ST(u8,1,(276u+r4),((r3>>0)&255u),4593773u);
if(cf)goto L461886;
L461876:steps+=3;
r0=LD(u32,4,(168u+r4),4593782u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4593789u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4593795u,4593790u);r4=p;pc=t;goto out;}
L461883:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L461886:steps+=3;
{u32 x=8057492u,p=r4-4;ST(u32,4,p,x,4593798u);r4=p;}
r1=(168u+r4);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4593815u,4593810u);r4=p;pc=t;goto out;}
L461897:steps+=4;
{u32 x=8057496u,p=r4-4;ST(u32,4,p,x,4593815u);r4=p;}
r1=(276u+r4);
ST(u8,1,(8524u+r4),28u,4593827u);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4593840u,4593835u);r4=p;pc=t;goto out;}
L4618b0:steps+=10;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4593840u);r4=p;}
{u32 x=3u,p=r4-4;ST(u32,4,p,x,4593841u);r4=p;}
r1=(172u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4593850u);r4=p;}
r2=(284u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4593858u);r4=p;}
r0=(92u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4593863u);r4=p;}
ST(u8,1,(8540u+r4),29u,4593864u);
{u32 t=4580896u,p=r4-4;ST(u32,4,p,4593877u,4593872u);r4=p;pc=t;goto out;}
L4618d5:steps+=4;
r3=r0;
r6=(56u+r4);
ST(u8,1,(8520u+r4),30u,4593883u);
{u32 t=4615856u,p=r4-4;ST(u32,4,p,4593896u,4593891u);r4=p;pc=t;goto out;}
L4618e8:steps+=2;
r6=(76u+r4);
{u32 t=4596560u,p=r4-4;ST(u32,4,p,4593905u,4593900u);r4=p;pc=t;goto out;}
L4618f1:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(296u+r4),4593910u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L46190f;
L4618ff:steps+=3;
r1=LD(u32,4,(276u+r4),4593919u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4593926u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4593932u,4593927u);r4=p;pc=t;goto out;}
L46190c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L46190f:steps+=6;
ST(u8,1,(8520u+r4),0u,4593935u);
{u32 x=LD(u32,4,(188u+r4),4593943u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(296u+r4),15u,4593950u);
ST(u32,4,(292u+r4),0u,4593961u);
ST(u8,1,(276u+r4),0u,4593972u);
if(cf)goto L46194e;
L46193e:steps+=3;
r2=LD(u32,4,(168u+r4),4593982u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4593989u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4593995u,4593990u);r4=p;pc=t;goto out;}
L46194b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L46194e:steps+=5;
r7=LD(u32,4,(204u+r4),4593998u);
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=r7;
ST(u32,4,(152u+r4),r6,4594009u);
{u32 t=4615232u,p=r4-4;ST(u32,4,p,4594021u,4594016u);r4=p;pc=t;goto out;}
L461965:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L4621f1;
L46196d:steps+=3;
r1=LD(u32,4,(4u+r7),4594029u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L461980;
L461974:steps+=5;
r0=LD(u32,4,(8u+r7),4594036u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L461985;
L461980:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4594053u,4594048u);r4=p;pc=t;goto out;}
L461985:steps+=13;
r0=LD(u32,4,(4u+r7),4594053u);
r3=LD(u32,4,(0u+r0+(r6<<2)),4594056u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4594059u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(104u+r4),r4,4594066u);
{u32 x=19u,p=r4-4;ST(u32,4,p,x,4594070u);r4=p;}
ST(u32,4,(24u+r1),15u,4594072u);
ST(u32,4,(20u+r1),0u,4594079u);
{u32 x=8057504u,p=r4-4;ST(u32,4,p,x,4594086u);r4=p;}
ST(u32,4,(196u+r4),r3,4594091u);
ST(u8,1,(4u+r1),0u,4594098u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4594107u,4594102u);r4=p;pc=t;goto out;}
L4619bb:steps+=2;
r1=r3;
{u32 t=4758160u,p=r4-4;ST(u32,4,p,4594114u,4594109u);r4=p;pc=t;goto out;}
L4619c2:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4621d8;
L4619ca:steps+=11;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(20u+r4),r0,4594124u);
ST(u32,4,(24u+r4),r0,4594128u);
ST(u32,4,(28u+r4),r0,4594132u);
r1=LD(u32,4,(48u+r4),4594136u);
ST(u8,1,(8520u+r4),31u,4594140u);
r2=LD(u32,4,(144u+r1),4594148u);
r0=LD(u32,4,(2384u+r2),4594154u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4594160u);r4=p;}
r6=(168u+r4);
{u32 t=4388016u,p=r4-4;ST(u32,4,p,4594173u,4594168u);r4=p;pc=t;goto out;}
L4619fd:steps+=5;
r7=r0;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4594175u);r4=p;}
r6=(276u+r4);
ST(u8,1,(8524u+r4),32u,4594183u);
{u32 t=4388016u,p=r4-4;ST(u32,4,p,4594196u,4594191u);r4=p;pc=t;goto out;}
L461a14:steps+=4;
ST(u8,1,(8520u+r4),33u,4594196u);
{u32 x=LD(u32,4,(24u+r7),4594204u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(20u+r7),4594208u);
if(cf)goto L461a2a;
L461a25:steps+=2;
r7=LD(u32,4,(4u+r7),4594213u);
goto L461a2d;
L461a2a:steps+=1;
{u32 x=r7,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L461a2d:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4594221u);r4=p;}
r1=LD(u32,4,(20u+r0),4594222u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4594225u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4594226u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4594227u);r4=p;}
r1=r0;
{u32 t=4216400u,p=r4-4;ST(u32,4,p,4594236u,4594231u);r4=p;pc=t;goto out;}
L461a3c:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=16u;
ST(u8,1,(55u+r4),zf,4594243u);
{u32 x=LD(u32,4,(296u+r4),4594248u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L461a61;
L461a51:steps+=3;
r2=LD(u32,4,(276u+r4),4594257u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4594264u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4594270u,4594265u);r4=p;pc=t;goto out;}
L461a5e:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L461a61:steps+=6;
ST(u8,1,(8520u+r4),31u,4594273u);
{u32 x=LD(u32,4,(188u+r4),4594281u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(296u+r4),15u,4594288u);
ST(u32,4,(292u+r4),0u,4594299u);
ST(u8,1,(276u+r4),0u,4594310u);
if(cf)goto L461aa0;
L461a90:steps+=3;
r0=LD(u32,4,(168u+r4),4594320u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4594327u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4594333u,4594328u);r4=p;pc=t;goto out;}
L461a9d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L461aa0:steps+=2;
{u32 x=LD(u8,1,(55u+r4),4594336u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L461cc5;
L461aab:steps+=6;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4594347u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(104u+r4),r4,4594354u);
{u32 x=8057524u,p=r4-4;ST(u32,4,p,x,4594358u);r4=p;}
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4594368u,4594363u);r4=p;pc=t;goto out;}
L461ac0:steps+=4;
r7=LD(u32,4,(80u+r4),4594368u);
r1=LD(u32,4,(144u+r7),4594372u);
r1=LD(u32,4,(2384u+r1),4594378u);
{u32 t=4758160u,p=r4-4;ST(u32,4,p,4594389u,4594384u);r4=p;pc=t;goto out;}
L461ad5:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L461b09;
L461ad9:steps+=7;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4594393u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4594395u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(108u+r4),r4,4594402u);
{u32 x=8057524u,p=r4-4;ST(u32,4,p,x,4594406u);r4=p;}
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4594416u,4594411u);r4=p;pc=t;goto out;}
L461af0:steps+=3;
r2=LD(u32,4,(144u+r7),4594416u);
r1=LD(u32,4,(2384u+r2),4594422u);
{u32 t=4764384u,p=r4-4;ST(u32,4,p,4594433u,4594428u);r4=p;pc=t;goto out;}
L461b01:steps+=3;
r6=r0;
ST(u32,4,(72u+r4),r0,4594435u);
goto L461b0f;
L461b09:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(72u+r4),r6,4594443u);
L461b0f:steps+=6;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4594447u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(76u+r4),r4,4594454u);
{u32 x=8057524u,p=r4-4;ST(u32,4,p,x,4594458u);r4=p;}
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4594468u,4594463u);r4=p;pc=t;goto out;}
L461b24:steps+=3;
r0=LD(u32,4,(144u+r7),4594468u);
r7=LD(u32,4,(2384u+r0),4594474u);
{u32 t=4754032u,p=r4-4;ST(u32,4,p,4594485u,4594480u);r4=p;pc=t;goto out;}
L461b35:steps+=3;
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),1u,4594488u);
if((sf^of))goto L461ca8;
L461b46:steps+=2;
r7=LD(u32,4,(44u+r4),4594502u);
r3=(0u+r3);
L461b50:steps+=4;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4594512u);r4=p;}
{u32 x=8057544u,p=r4-4;ST(u32,4,p,x,4594513u);r4=p;}
r6=(280u+r4);
{u32 t=5696144u,p=r4-4;ST(u32,4,p,4594530u,4594525u);r4=p;pc=t;goto out;}
L461b62:steps+=14;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4594533u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u8,1,(8552u+r4),34u,4594540u);
ST(u32,4,(224u+r4),r4,4594548u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4594555u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4594557u);r4=p;}
r2=r6;
ST(u32,4,(24u+r1),15u,4594561u);
ST(u32,4,(20u+r1),0u,4594568u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4594575u);r4=p;}
ST(u8,1,(4u+r1),0u,4594576u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4594585u,4594580u);r4=p;pc=t;goto out;}
L461b99:steps+=4;
r3=LD(u32,4,(80u+r4),4594585u);
r0=LD(u32,4,(144u+r3),4594589u);
r1=LD(u32,4,(2384u+r0),4594595u);
{u32 t=4758160u,p=r4-4;ST(u32,4,p,4594606u,4594601u);r4=p;pc=t;goto out;}
L461bae:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L461c73;
L461bb6:steps+=12;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4594614u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(224u+r4),r4,4594621u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4594628u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4594630u);r4=p;}
r2=r6;
ST(u32,4,(24u+r1),15u,4594634u);
ST(u32,4,(20u+r1),0u,4594641u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4594648u);r4=p;}
ST(u8,1,(4u+r1),0u,4594649u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4594658u,4594653u);r4=p;pc=t;goto out;}
L461be2:steps+=5;
r0=LD(u32,4,(144u+r3),4594658u);
r1=LD(u32,4,(2384u+r0),4594664u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4594670u);r4=p;}
r6=(200u+r4);
{u32 t=4765152u,p=r4-4;ST(u32,4,p,4594683u,4594678u);r4=p;pc=t;goto out;}
L461bfb:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4594683u);r4=p;}
r6=(20u+r4);
ST(u8,1,(8524u+r4),35u,4594688u);
{u32 t=4214528u,p=r4-4;ST(u32,4,p,4594701u,4594696u);r4=p;pc=t;goto out;}
L461c0d:steps+=3;
ST(u8,1,(8520u+r4),34u,4594701u);
{u32 x=LD(u32,4,(188u+r4),4594709u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L461c2f;
L461c1f:steps+=3;
r2=LD(u32,4,(168u+r4),4594719u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4594726u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4594732u,4594727u);r4=p;pc=t;goto out;}
L461c2c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L461c2f:steps+=11;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(220u+r4),r4,4594740u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4594747u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4594749u);r4=p;}
r0=(308u+r4);
ST(u32,4,(24u+r1),15u,4594758u);
ST(u32,4,(20u+r1),0u,4594765u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4594772u);r4=p;}
ST(u8,1,(4u+r1),0u,4594773u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4594782u,4594777u);r4=p;pc=t;goto out;}
L461c5e:steps+=3;
r1=LD(u32,4,(144u+r3),4594782u);
r7=LD(u32,4,(2384u+r1),4594788u);
{u32 t=4767856u,p=r4-4;ST(u32,4,p,4594799u,4594794u);r4=p;pc=t;goto out;}
L461c6f:steps+=1;
r7=LD(u32,4,(44u+r4),4594799u);
L461c73:steps+=3;
ST(u8,1,(8520u+r4),31u,4594803u);
{u32 x=LD(u32,4,(296u+r4),4594811u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L461c95;
L461c85:steps+=3;
r2=LD(u32,4,(276u+r4),4594821u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4594828u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4594834u,4594829u);r4=p;pc=t;goto out;}
L461c92:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L461c95:steps+=4;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(LD(u32,4,(72u+r4),4594840u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),r7,4594844u);
if(((sf^of)|zf)){if(steps>=X->end){pc=4594512u;goto out_flags;}goto L461b50;}
L461ca6:steps+=1;
goto L461cac;
L461ca8:steps+=1;
r3=LD(u32,4,(48u+r4),4594856u);
L461cac:steps+=4;
r0=LD(u32,4,(144u+r3),4594860u);
r1=LD(u32,4,(2384u+r0),4594866u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4594872u);r4=p;}
{u32 t=4759376u,p=r4-4;ST(u32,4,p,4594878u,4594873u);r4=p;pc=t;goto out;}
L461cbe:steps+=1;
r3=LD(u32,4,(156u+r4),4594878u);
L461cc5:steps+=10;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(220u+r4),r4,4594890u);
{u32 x=19u,p=r4-4;ST(u32,4,p,x,4594897u);r4=p;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(24u+r1),15u,4594901u);
ST(u32,4,(20u+r1),r7,4594908u);
{u32 x=8057504u,p=r4-4;ST(u32,4,p,x,4594911u);r4=p;}
ST(u8,1,(4u+r1),0u,4594916u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4594925u,4594920u);r4=p;pc=t;goto out;}
L461ced:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4594925u);r4=p;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
r6=(332u+r4);
{u32 t=4765312u,p=r4-4;ST(u32,4,p,4594940u,4594935u);r4=p;pc=t;goto out;}
L461cfc:steps+=1;
{u32 t=4644032u,p=r4-4;ST(u32,4,p,4594945u,4594940u);r4=p;pc=t;goto out;}
L461d01:steps+=14;
ST(u32,4,(144u+r4),r0,4594945u);
ST(u8,1,(41u+r0),1u,4594952u);
r0=LD(u32,4,(144u+r4),4594956u);
ST(u32,4,(4u+r0),r0,4594963u);
r0=LD(u32,4,(144u+r4),4594966u);
ST(u32,4,(0u+r0),r0,4594973u);
r0=LD(u32,4,(144u+r4),4594975u);
ST(u32,4,(8u+r0),r0,4594982u);
ST(u32,4,(148u+r4),r7,4594985u);
ST(u8,1,(8520u+r4),36u,4594992u);
r0=LD(u32,4,(304u+r4),4595000u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),r0,4595009u);
if(zf)goto L4620a1;
L461d4b:steps+=3;
r0=LD(u32,4,(44u+r4),4595019u);
{u32 x=LD(u32,4,(1028u+r0),4595023u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L46208b;
L461d5c:steps+=8;
ST(u32,4,(296u+r4),15u,4595036u);
ST(u32,4,(292u+r4),0u,4595047u);
ST(u8,1,(276u+r4),0u,4595058u);
ST(u8,1,(8520u+r4),37u,4595066u);
r3=LD(u32,4,(1032u+r0),4595074u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(200u+r4),0u,4595082u);
if(zf)goto L461e03;
L461d94:steps+=2;
{u32 x=LD(u8,1,(0u+r3),4595092u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L461df9;
L461d99:steps+=7;
r0=(4u+r3);
r7=8057560u;
r6=r0;
r1=7u;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4595114u;if(X->exec(X->cpu,44,67645734912000ull,67920612818944ull,0ull)){X->fault=3;*X->steps=steps;return 4595114u;}LOAD_REGS;LOAD_FLAGS;
if(!zf)goto L461dbd;
L461dae:steps+=3;
r0=LD(u32,4,(1032u+r3),4595118u);
ST(u32,4,(160u+r4),r0,4595124u);
goto L461df9;
L461dbd:steps+=6;
r7=8057568u;
r6=r0;
r1=6u;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4595147u;if(X->exec(X->cpu,44,67645734912000ull,67920612818944ull,0ull)){X->fault=3;*X->steps=steps;return 4595147u;}LOAD_REGS;LOAD_FLAGS;
if(!zf)goto L461df9;
L461dcf:steps+=4;
r2=(1032u+r3);
r0=r2;
r6=(1u+r0);
r3=(0u+r3);
L461de0:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4595168u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4595168u;goto out_flags;}goto L461de0;}
L461de9:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4595179u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4595180u);r4=p;}
r1=(280u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4595193u,4595188u);r4=p;pc=t;goto out;}
L461df9:steps+=3;
r3=LD(u32,4,(9224u+r3),4595193u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4595092u;goto out_flags;}goto L461d94;}
L461e03:steps+=6;
r0=LD(u32,4,(48u+r4),4595203u);
r1=LD(u32,4,(144u+r0),4595207u);
r2=LD(u32,4,(2384u+r1),4595213u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4595219u);r4=p;}
r6=(212u+r4);
{u32 t=4388016u,p=r4-4;ST(u32,4,p,4595232u,4595227u);r4=p;pc=t;goto out;}
L461e20:steps+=6;
r7=r0;
r0=LD(u32,4,(156u+r4),4595234u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4595241u);r4=p;}
r6=(168u+r4);
ST(u8,1,(8524u+r4),38u,4595249u);
{u32 t=4388016u,p=r4-4;ST(u32,4,p,4595262u,4595257u);r4=p;pc=t;goto out;}
L461e3e:steps+=5;
ST(u8,1,(8520u+r4),39u,4595262u);
r1=LD(u32,4,(20u+r7),4595270u);
r6=16u;
{u32 x=LD(u32,4,(24u+r7),4595278u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L461e58;
L461e53:steps+=2;
r7=LD(u32,4,(4u+r7),4595283u);
goto L461e5b;
L461e58:steps+=1;
{u32 x=r7,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L461e5b:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4595291u);r4=p;}
r1=LD(u32,4,(20u+r0),4595292u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4595295u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4595296u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4595297u);r4=p;}
r1=r0;
{u32 t=4216400u,p=r4-4;ST(u32,4,p,4595306u,4595301u);r4=p;pc=t;goto out;}
L461e6a:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=(r3&4294967040u)|((((u32)(zf))<<0)&255u);
{u32 x=LD(u32,4,(188u+r4),4595311u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L461e88;
L461e78:steps+=3;
r2=LD(u32,4,(168u+r4),4595320u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4595327u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4595333u,4595328u);r4=p;pc=t;goto out;}
L461e85:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L461e88:steps+=6;
ST(u8,1,(8520u+r4),37u,4595336u);
{u32 x=LD(u32,4,(232u+r4),4595344u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(188u+r4),15u,4595351u);
ST(u32,4,(184u+r4),0u,4595362u);
ST(u8,1,(168u+r4),0u,4595373u);
if(cf)goto L461ec7;
L461eb7:steps+=3;
r0=LD(u32,4,(212u+r4),4595383u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4595390u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4595396u,4595391u);r4=p;pc=t;goto out;}
L461ec4:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L461ec7:steps+=2;
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L461f92;
L461ecf:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L461ed3:steps+=3;
r7=LD(u32,4,(20u+r4),4595411u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L461f92;
L461edf:steps+=11;
r1=LD(u32,4,(24u+r4),4595423u);
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4595434u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4595434u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L461f92;
L461f00:steps+=4;
{u32 x=LD(u32,4,(296u+r4),4595456u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(276u+r4),4595464u);
r1=(0u+r7+(r3<<0));
if(!cf)goto L461f1b;
L461f14:steps+=1;
r0=(276u+r4);
L461f1b:steps+=7;
r2=LD(u32,4,(292u+r4),4595483u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4595490u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4595491u);r4=p;}
r0=LD(u32,4,(20u+r1),4595492u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4595495u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4595496u);r4=p;}
{u32 t=4216400u,p=r4-4;ST(u32,4,p,4595503u,4595498u);r4=p;pc=t;goto out;}
L461f2f:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L461f3b;
L461f33:steps+=3;
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r3,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{if(steps>=X->end){pc=4595411u;goto out_flags;}goto L461ed3;}
L461f3b:steps+=5;
r1=LD(u32,4,(20u+r4),4595515u);
{u32 x=r1,y=(LD(u32,4,(24u+r4),4595519u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(200u+r4),1u,4595523u);
r7=r1;
if((cf|zf))goto L461f58;
L461f4f:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4595540u,4595535u);r4=p;pc=t;goto out;}
L461f54:steps+=1;
r1=LD(u32,4,(20u+r4),4595540u);
L461f58:steps+=8;
r2=(0u+(r6<<3));
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r6=(0u+r7+(r2<<2));
{u32 x=r6,y=(LD(u32,4,(24u+r4),4595556u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(16u+r4);
r3=r0;
ST(u32,4,(196u+r4),r7,4595566u);
if(!(cf|zf))goto L461f7b;
L461f77:steps+=2;
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L461f80;
L461f7b:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4595584u,4595579u);r4=p;pc=t;goto out;}
L461f80:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4595584u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4595585u);r4=p;}
r3=(244u+r4);
r6=(24u+r4);
{u32 t=4322288u,p=r4-4;ST(u32,4,p,4595602u,4595597u);r4=p;pc=t;goto out;}
L461f92:steps+=6;
r7=LD(u32,4,(144u+r4),4595602u);
r0=(252u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4595616u);r4=p;}
r0=(276u+r4);
r3=(144u+r4);
{u32 t=4616416u,p=r4-4;ST(u32,4,p,4595636u,4595631u);r4=p;pc=t;goto out;}
L461fb4:steps+=4;
r6=r0;
r0=LD(u32,4,(0u+r6),4595638u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L461fc2;
L461fbc:steps+=3;
r1=r3;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L461fc7;
L461fc2:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4595655u,4595650u);r4=p;pc=t;goto out;}
L461fc7:steps+=2;
{u32 x=LD(u32,4,(4u+r6),4595655u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L462069;
L461fd0:steps+=4;
r2=LD(u32,4,(156u+r4),4595664u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4595671u);r4=p;}
r6=(212u+r4);
{u32 t=4388016u,p=r4-4;ST(u32,4,p,4595684u,4595679u);r4=p;pc=t;goto out;}
L461fe4:steps+=11;
r1=LD(u32,4,(200u+r4),4595684u);
r2=LD(u32,4,(160u+r4),4595691u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4595698u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4595699u);r4=p;}
r1=(280u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4595707u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4595708u);r4=p;}
r2=(92u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4595713u);r4=p;}
ST(u8,1,(8540u+r4),40u,4595714u);
{u32 t=4580896u,p=r4-4;ST(u32,4,p,4595727u,4595722u);r4=p;pc=t;goto out;}
L46200f:steps+=4;
r3=r0;
r6=(56u+r4);
ST(u8,1,(8520u+r4),41u,4595733u);
{u32 t=4615856u,p=r4-4;ST(u32,4,p,4595746u,4595741u);r4=p;pc=t;goto out;}
L462022:steps+=2;
r6=(76u+r4);
{u32 t=4596560u,p=r4-4;ST(u32,4,p,4595755u,4595750u);r4=p;pc=t;goto out;}
L46202b:steps+=3;
ST(u8,1,(8520u+r4),37u,4595755u);
{u32 x=LD(u32,4,(232u+r4),4595763u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L46204d;
L46203d:steps+=3;
r0=LD(u32,4,(212u+r4),4595773u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4595780u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4595786u,4595781u);r4=p;pc=t;goto out;}
L46204a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L46204d:steps+=6;
r1=(260u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4595796u);r4=p;}
r2=(144u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4595804u);r4=p;}
r0=(280u+r4);
{u32 t=4616112u,p=r4-4;ST(u32,4,p,4595817u,4595812u);r4=p;pc=t;goto out;}
L462069:steps+=3;
ST(u8,1,(8520u+r4),36u,4595817u);
{u32 x=LD(u32,4,(296u+r4),4595825u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L46208b;
L46207b:steps+=3;
r0=LD(u32,4,(276u+r4),4595835u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4595842u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4595848u,4595843u);r4=p;pc=t;goto out;}
L462088:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L46208b:steps+=5;
r1=LD(u32,4,(44u+r4),4595851u);
r0=LD(u32,4,(9224u+r1),4595855u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),r0,4595863u);
if(!zf){if(steps>=X->end){pc=4595019u;goto out_flags;}goto L461d4b;}
L4620a1:steps+=6;
r2=LD(u32,4,(48u+r4),4595873u);
r0=LD(u32,4,(144u+r2),4595877u);
r1=LD(u32,4,(2384u+r0),4595883u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4595889u);r4=p;}
r6=(212u+r4);
{u32 t=4388016u,p=r4-4;ST(u32,4,p,4595902u,4595897u);r4=p;pc=t;goto out;}
L4620be:steps+=6;
r7=r0;
r2=LD(u32,4,(156u+r4),4595904u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4595911u);r4=p;}
r6=(168u+r4);
ST(u8,1,(8524u+r4),42u,4595919u);
{u32 t=4388016u,p=r4-4;ST(u32,4,p,4595932u,4595927u);r4=p;pc=t;goto out;}
L4620dc:steps+=4;
ST(u8,1,(8520u+r4),43u,4595932u);
{u32 x=LD(u32,4,(24u+r7),4595940u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(20u+r7),4595944u);
if(cf)goto L4620f2;
L4620ed:steps+=2;
r7=LD(u32,4,(4u+r7),4595949u);
goto L4620f5;
L4620f2:steps+=1;
{u32 x=r7,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L4620f5:steps+=8;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4595957u);r4=p;}
r1=LD(u32,4,(20u+r0),4595958u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4595961u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4595962u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4595965u);r4=p;}
r1=r0;
{u32 t=4216400u,p=r4-4;ST(u32,4,p,4595973u,4595968u);r4=p;pc=t;goto out;}
L462105:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=16u;
r3=(r3&4294967040u)|((((u32)(zf))<<0)&255u);
{u32 x=LD(u32,4,(188u+r4),4595983u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L462128;
L462118:steps+=3;
r2=LD(u32,4,(168u+r4),4595992u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4595999u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4596005u,4596000u);r4=p;pc=t;goto out;}
L462125:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L462128:steps+=6;
ST(u8,1,(8520u+r4),36u,4596008u);
{u32 x=LD(u32,4,(232u+r4),4596016u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(188u+r4),15u,4596023u);
ST(u32,4,(184u+r4),r6,4596034u);
ST(u8,1,(168u+r4),0u,4596041u);
if(cf)goto L462163;
L462153:steps+=3;
r0=LD(u32,4,(212u+r4),4596051u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4596058u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4596064u,4596059u);r4=p;pc=t;goto out;}
L462160:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L462163:steps+=2;
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L462170;
L462167:steps+=2;
r0=(16u+r4);
{u32 t=4214704u,p=r4-4;ST(u32,4,p,4596080u,4596075u);r4=p;pc=t;goto out;}
L462170:steps+=12;
ST(u8,1,(8520u+r4),31u,4596080u);
r0=LD(u32,4,(144u+r4),4596088u);
r2=LD(u32,4,(0u+r0),4596095u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4596097u);r4=p;}
r1=(144u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4596105u);r4=p;}
r7=r1;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4596108u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4596109u);r4=p;}
r1=(260u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4596117u);r4=p;}
{u32 t=4634448u,p=r4-4;ST(u32,4,p,4596123u,4596118u);r4=p;pc=t;goto out;}
L46219b:steps+=3;
r2=LD(u32,4,(144u+r4),4596123u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4596130u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4596136u,4596131u);r4=p;pc=t;goto out;}
L4621a8:steps+=6;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=(16u+r4);
ST(u32,4,(144u+r4),r6,4596143u);
ST(u32,4,(148u+r4),r6,4596150u);
ST(u8,1,(8520u+r4),0u,4596157u);
{u32 t=4214352u,p=r4-4;ST(u32,4,p,4596170u,4596165u);r4=p;pc=t;goto out;}
L4621ca:steps+=2;
r6=LD(u32,4,(152u+r4),4596170u);
r7=LD(u32,4,(204u+r4),4596177u);
L4621d8:steps+=4;
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=r7;
ST(u32,4,(152u+r4),r6,4596189u);
{u32 t=4615232u,p=r4-4;ST(u32,4,p,4596201u,4596196u);r4=p;pc=t;goto out;}
L4621e9:steps+=2;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=4594029u;goto out_flags;}goto L46196d;}
L4621f1:steps+=5;
r0=LD(u32,4,(64u+r4),4596209u);
r3=LD(u32,4,(60u+r4),4596213u);
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=r0;
if((cf|zf))goto L46220c;
L4621ff:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4596228u,4596223u);r4=p;pc=t;goto out;}
L462204:steps+=2;
r0=LD(u32,4,(64u+r4),4596228u);
r3=LD(u32,4,(60u+r4),4596232u);
L46220c:steps+=3;
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=(56u+r4);
if((cf|zf))goto L462219;
L462214:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4596249u,4596244u);r4=p;pc=t;goto out;}
L462219:steps+=6;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4596249u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4596250u);r4=p;}
r0=(64u+r4);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4596255u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4596256u);r4=p;}
{u32 t=4647696u,p=r4-4;ST(u32,4,p,4596262u,4596257u);r4=p;pc=t;goto out;}
L462226:steps+=5;
r0=LD(u32,4,(64u+r4),4596262u);
{u32 x=r0,y=(176u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(152u+r4),r0,4596274u);
{u32 t=4613440u,p=r4-4;ST(u32,4,p,4596286u,4596281u);r4=p;pc=t;goto out;}
L46223e:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L462242:steps+=3;
r0=LD(u32,4,(60u+r4),4596290u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L462259;
L46224a:steps+=6;
r1=LD(u32,4,(64u+r4),4596298u);
r2=r1;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(6u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L462266;
L462259:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4596318u,4596313u);r4=p;pc=t;goto out;}
L46225e:steps+=2;
r1=LD(u32,4,(64u+r4),4596318u);
r0=LD(u32,4,(60u+r4),4596322u);
L462266:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(0u+r0+(r7<<0));
ST(u32,4,(160u+r4),r2,4596331u);
if(zf)goto L46227f;
L462274:steps+=5;
r2=r1;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(6u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L46228c;
L46227f:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4596356u,4596351u);r4=p;pc=t;goto out;}
L462284:steps+=2;
r1=LD(u32,4,(64u+r4),4596356u);
r0=LD(u32,4,(60u+r4),4596360u);
L46228c:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=(0u+r0+(r7<<0));
if(zf)goto L46229c;
L462293:steps+=4;
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(6u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r3,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4622a5;
L46229c:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4596385u,4596380u);r4=p;pc=t;goto out;}
L4622a1:steps+=1;
r0=LD(u32,4,(60u+r4),4596385u);
L4622a5:steps+=10;
r1=LD(u32,4,(160u+r4),4596389u);
r2=LD(u8,1,(60u+r1),4596396u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4596400u);r4=p;}
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4596406u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4596407u);r4=p;}
r0=(88u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4596412u);r4=p;}
{u32 t=4579504u,p=r4-4;ST(u32,4,p,4596418u,4596413u);r4=p;pc=t;goto out;}
L4622c2:steps+=4;
r6=LD(u32,4,(152u+r4),4596418u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4596425u);r4=p;}
ST(u8,1,(8524u+r4),44u,4596426u);
{u32 t=4613264u,p=r4-4;ST(u32,4,p,4596439u,4596434u);r4=p;pc=t;goto out;}
L4622d7:steps+=3;
r6=(76u+r4);
ST(u8,1,(8520u+r4),0u,4596443u);
{u32 t=4596704u,p=r4-4;ST(u32,4,p,4596456u,4596451u);r4=p;pc=t;goto out;}
L4622e8:steps+=4;
{u32 x=r7,y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(640u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=4596290u;goto out_flags;}goto L462242;}
L4622fa:steps+=3;
r0=LD(u32,4,(60u+r4),4596474u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L462321;
L462302:steps+=5;
r1=LD(u32,4,(192u+r4),4596482u);
r2=LD(u32,4,(64u+r4),4596489u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4596493u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4596494u);r4=p;}
{u32 t=4658560u,p=r4-4;ST(u32,4,p,4596500u,4596495u);r4=p;pc=t;goto out;}
L462314:steps+=3;
r0=LD(u32,4,(68u+r4),4596500u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4596504u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4596510u,4596505u);r4=p;pc=t;goto out;}
L46231e:steps+=1;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L462321:steps+=9;
r1=LD(u32,4,(8512u+r4),4596513u);
ST(u32,4,(0u+X->fs),r1,4596520u);
{u32 x=LD(u32,4,r4,4596527u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4596528u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4596529u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4596530u);r4+=4;r3=x;}
r1=LD(u32,4,(8488u+r4),4596531u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,4596545u,4596540u);r4=p;pc=t;goto out;}
L462341:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,4596547u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4596548u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
