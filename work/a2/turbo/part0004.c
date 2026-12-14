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
u32 a2_f411830(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4266032u:goto L411830;
case 4266086u:goto L411866;
case 4266106u:goto L41187a;
case 4266110u:goto L41187e;
case 4266116u:goto L411884;
case 4266128u:goto L411890;
case 4266132u:goto L411894;
case 4266134u:goto L411896;
case 4266169u:goto L4118b9;
case 4266186u:goto L4118ca;
case 4266199u:goto L4118d7;
case 4266226u:goto L4118f2;
case 4266238u:goto L4118fe;
case 4266258u:goto L411912;
case 4266265u:goto L411919;
case 4266280u:goto L411928;
case 4266284u:goto L41192c;
case 4266293u:goto L411935;
case 4266297u:goto L411939;
case 4266299u:goto L41193b;
case 4266339u:goto L411963;
case 4266350u:goto L41196e;
case 4266359u:goto L411977;
case 4266380u:goto L41198c;
case 4266392u:goto L411998;
case 4266413u:goto L4119ad;
case 4266420u:goto L4119b4;
case 4266436u:goto L4119c4;
case 4266440u:goto L4119c8;
case 4266454u:goto L4119d6;
case 4266458u:goto L4119da;
case 4266460u:goto L4119dc;
case 4266502u:goto L411a06;
case 4266518u:goto L411a16;
case 4266531u:goto L411a23;
case 4266564u:goto L411a44;
case 4266600u:goto L411a68;
case 4266624u:goto L411a80;
case 4266635u:goto L411a8b;
case 4266645u:goto L411a95;
case 4266648u:goto L411a98;
case 4266678u:goto L411ab6;
case 4266688u:goto L411ac0;
case 4266691u:goto L411ac3;
case 4266757u:goto L411b05;
default:goto out_flags;}
L411830:steps+=18;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4266032u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4266038u);r4=p;}
{u32 x=7208465u,p=r4-4;ST(u32,4,p,x,4266040u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4266045u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4266051u);r4=p;}
{u32 x=r4,y=(72u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4266055u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4266056u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4266057u);r4=p;}
r0=LD(u32,4,(7721152u),4266058u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4266065u);r4=p;}
r0=(88u+r4);
ST(u32,4,(0u+X->fs),r0,4266070u);
{u32 x=424u,p=r4-4;ST(u32,4,p,x,4266076u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4266086u,4266081u);r4=p;pc=t;goto out;}
L411866:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r0,4266089u);
r3=LD(u32,4,(8u+r5),4266093u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(96u+r4),r1,4266100u);
if(zf)goto L411894;
L41187a:steps+=2;
{u32 x=r3,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L411884;
L41187e:steps+=1;
r1=(176u+r3);
L411884:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4266116u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4266117u);r4=p;}
r1=2u;
{u32 t=4419872u,p=r4-4;ST(u32,4,p,4266128u,4266123u);r4=p;pc=t;goto out;}
L411890:steps+=2;
r7=r0;
goto L411896;
L411894:steps+=1;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L411896:steps+=7;
ST(u32,4,(96u+r4),4294967295u,4266134u);
ST(u8,1,(385u+r7),1u,4266142u);
r0=LD(u32,4,(7787160u),4266149u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=r7;
ST(u32,4,(176u+r7),r0,4266158u);
{u32 t=4846960u,p=r4-4;ST(u32,4,p,4266169u,4266164u);r4=p;pc=t;goto out;}
L4118b9:steps+=4;
r1=LD(u32,4,(176u+r7),4266169u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4266175u);r4=p;}
r6=(32u+r4);
{u32 t=5149744u,p=r4-4;ST(u32,4,p,4266186u,4266181u);r4=p;pc=t;goto out;}
L4118ca:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4266186u);r4=p;}
r0=LD(u32,4,(0u+r7),4266187u);
r2=LD(u32,4,(156u+r0),4266189u);
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4266199u,4266197u);r4=p;pc=t;goto out;}
L4118d7:steps+=5;
r0=(392u+r3);
r3=(24u+r4);
ST(u32,4,(24u+r4),2u,4266209u);
ST(u32,4,(20u+r4),r0,4266217u);
{u32 t=4302480u,p=r4-4;ST(u32,4,p,4266226u,4266221u);r4=p;pc=t;goto out;}
L4118f2:steps+=3;
{u32 x=424u,p=r4-4;ST(u32,4,p,x,4266226u);r4=p;}
ST(u32,4,(0u+r0),r7,4266231u);
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4266238u,4266233u);r4=p;pc=t;goto out;}
L4118fe:steps+=6;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r0,4266241u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=1u;
ST(u32,4,(96u+r4),r3,4266252u);
if(zf)goto L411939;
L411912:steps+=3;
r1=LD(u32,4,(8u+r5),4266258u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41192c;
L411919:steps+=5;
{u32 x=r1,y=(176u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4266271u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4266272u);r4=p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=4419872u,p=r4-4;ST(u32,4,p,4266280u,4266275u);r4=p;pc=t;goto out;}
L411928:steps+=2;
r7=r0;
goto L41193b;
L41192c:steps+=4;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4266286u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4266287u);r4=p;}
{u32 t=4419872u,p=r4-4;ST(u32,4,p,4266293u,4266288u);r4=p;pc=t;goto out;}
L411935:steps+=2;
r7=r0;
goto L41193b;
L411939:steps+=1;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L41193b:steps+=9;
ST(u32,4,(96u+r4),4294967295u,4266299u);
ST(u8,1,(385u+r7),((r3>>0)&255u),4266307u);
r0=LD(u32,4,(7787164u),4266313u);
r3=LD(u32,4,(0u+r7),4266318u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4266320u);r4=p;}
r6=(32u+r4);
r1=r0;
ST(u32,4,(176u+r7),r0,4266328u);
{u32 t=5149744u,p=r4-4;ST(u32,4,p,4266339u,4266334u);r4=p;pc=t;goto out;}
L411963:steps+=4;
r2=LD(u32,4,(156u+r3),4266339u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4266345u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4266350u,4266348u);r4=p;pc=t;goto out;}
L41196e:steps+=3;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=r7;
{u32 t=4846960u,p=r4-4;ST(u32,4,p,4266359u,4266354u);r4=p;pc=t;goto out;}
L411977:steps+=4;
r0=LD(u32,4,(20u+r4),4266359u);
r3=(24u+r4);
ST(u32,4,(24u+r4),0u,4266367u);
{u32 t=4302480u,p=r4-4;ST(u32,4,p,4266380u,4266375u);r4=p;pc=t;goto out;}
L41198c:steps+=3;
{u32 x=424u,p=r4-4;ST(u32,4,p,x,4266380u);r4=p;}
ST(u32,4,(0u+r0),r7,4266385u);
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4266392u,4266387u);r4=p;pc=t;goto out;}
L411998:steps+=6;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r0,4266395u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(96u+r4),2u,4266403u);
if(zf)goto L4119da;
L4119ad:steps+=3;
r1=LD(u32,4,(8u+r5),4266413u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4119c8;
L4119b4:steps+=5;
{u32 x=r1,y=(176u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4266426u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4266427u);r4=p;}
r1=(1u+r3);
{u32 t=4419872u,p=r4-4;ST(u32,4,p,4266436u,4266431u);r4=p;pc=t;goto out;}
L4119c4:steps+=2;
r7=r0;
goto L4119dc;
L4119c8:steps+=5;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4266442u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4266443u);r4=p;}
r1=1u;
{u32 t=4419872u,p=r4-4;ST(u32,4,p,4266454u,4266449u);r4=p;pc=t;goto out;}
L4119d6:steps+=2;
r7=r0;
goto L4119dc;
L4119da:steps+=1;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L4119dc:steps+=8;
ST(u32,4,(96u+r4),4294967295u,4266460u);
ST(u8,1,(385u+r7),1u,4266468u);
ST(u8,1,(300u+r7),1u,4266475u);
r0=LD(u32,4,(7786040u),4266482u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=r7;
ST(u32,4,(176u+r7),r0,4266491u);
{u32 t=4846960u,p=r4-4;ST(u32,4,p,4266502u,4266497u);r4=p;pc=t;goto out;}
L411a06:steps+=4;
r1=LD(u32,4,(176u+r7),4266502u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4266508u);r4=p;}
r6=(32u+r4);
{u32 t=5149744u,p=r4-4;ST(u32,4,p,4266518u,4266513u);r4=p;pc=t;goto out;}
L411a16:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4266518u);r4=p;}
r0=LD(u32,4,(0u+r7),4266519u);
r2=LD(u32,4,(156u+r0),4266521u);
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4266531u,4266529u);r4=p;pc=t;goto out;}
L411a23:steps+=8;
{u32 x=6u,p=r4-4;ST(u32,4,p,x,4266531u);r4=p;}
r6=15u;
{u32 x=7307652u,p=r4-4;ST(u32,4,p,x,4266538u);r4=p;}
r1=(64u+r4);
ST(u32,4,(88u+r4),r6,4266547u);
ST(u32,4,(84u+r4),r3,4266551u);
ST(u8,1,(68u+r4),((r3>>0)&255u),4266555u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4266564u,4266559u);r4=p;pc=t;goto out;}
L411a44:steps+=8;
ST(u32,4,(96u+r4),3u,4266564u);
{u32 x=30u,p=r4-4;ST(u32,4,p,x,4266572u);r4=p;}
{u32 x=7307660u,p=r4-4;ST(u32,4,p,x,4266574u);r4=p;}
r1=(36u+r4);
ST(u32,4,(60u+r4),r6,4266583u);
ST(u32,4,(56u+r4),r3,4266587u);
ST(u8,1,(40u+r4),((r3>>0)&255u),4266591u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4266600u,4266595u);r4=p;pc=t;goto out;}
L411a68:steps+=8;
r0=(56u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4266604u);r4=p;}
{u32 x=4294967276u,p=r4-4;ST(u32,4,p,x,4266605u);r4=p;}
r1=(36u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4266611u);r4=p;}
r6=r7;
ST(u8,1,(108u+r4),4u,4266614u);
{u32 t=4423456u,p=r4-4;ST(u32,4,p,4266624u,4266619u);r4=p;pc=t;goto out;}
L411a80:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),4266629u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L411a98;
L411a8b:steps+=3;
r2=LD(u32,4,(32u+r4),4266635u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4266639u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4266645u,4266640u);r4=p;pc=t;goto out;}
L411a95:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L411a98:steps+=6;
ST(u32,4,(96u+r4),4294967295u,4266648u);
{u32 x=LD(u32,4,(80u+r4),4266656u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,4266660u);
ST(u32,4,(48u+r4),r3,4266668u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4266672u);
if(cf)goto L411ac3;
L411ab6:steps+=3;
r0=LD(u32,4,(60u+r4),4266678u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4266682u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4266688u,4266683u);r4=p;pc=t;goto out;}
L411ac0:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L411ac3:steps+=12;
r0=LD(u32,4,(20u+r4),4266691u);
{u32 x=LD(u32,4,(72u+r7),4266695u),y=(8u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(72u+r7),z,4266695u);}
r2=308u;
ST(u32,4,(336u+r7),r2,4266704u);
r6=90u;
ST(u32,4,(340u+r7),r6,4266715u);
ST(u32,4,(332u+r7),r3,4266721u);
ST(u32,4,(328u+r7),r3,4266727u);
r3=(24u+r4);
ST(u8,1,(301u+r7),1u,4266737u);
ST(u32,4,(24u+r4),1u,4266744u);
{u32 t=4302480u,p=r4-4;ST(u32,4,p,4266757u,4266752u);r4=p;pc=t;goto out;}
L411b05:steps+=10;
ST(u32,4,(0u+r0),r7,4266757u);
r1=LD(u32,4,(88u+r4),4266759u);
ST(u32,4,(0u+X->fs),r1,4266763u);
{u32 x=LD(u32,4,r4,4266770u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4266771u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4266772u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4266773u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4266776u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4266777u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f411b20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4266784u:goto L411b20;
case 4266809u:goto L411b39;
default:goto out_flags;}
L411b20:steps+=6;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4266784u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4266785u);r4=p;}
r0=(392u+r1);
r3=(4u+r4);
ST(u32,4,(4u+r4),1u,4266796u);
{u32 t=4302480u,p=r4-4;ST(u32,4,p,4266809u,4266804u);r4=p;pc=t;goto out;}
L411b39:steps+=6;
r1=LD(u32,4,(0u+r0),4266809u);
r0=LD(u32,4,(0u+r1),4266811u);
{u32 x=LD(u32,4,r4,4266813u);r4+=4;r3=x;}
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(164u+r0),4266817u);
{pc=r0;if(steps>=X->end)goto out_flags;goto dispatch;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f411b50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4266832u:goto L411b50;
case 4266856u:goto L411b68;
case 4266880u:goto L411b80;
case 4266900u:goto L411b94;
case 4266904u:goto L411b98;
case 4266909u:goto L411b9d;
case 4266919u:goto L411ba7;
case 4266923u:goto L411bab;
case 4266928u:goto L411bb0;
case 4266933u:goto L411bb5;
case 4266938u:goto L411bba;
case 4266950u:goto L411bc6;
case 4266955u:goto L411bcb;
case 4266967u:goto L411bd7;
case 4266972u:goto L411bdc;
case 4266977u:goto L411be1;
case 4266987u:goto L411beb;
case 4267001u:goto L411bf9;
case 4267028u:goto L411c14;
case 4267038u:goto L411c1e;
case 4267047u:goto L411c27;
case 4267060u:goto L411c34;
default:goto out_flags;}
L411b50:steps+=8;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4266832u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(400u+r7),4266841u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4266848u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4266849u);r4=p;}
if(zf)goto L411c34;
L411b68:steps+=6;
r0=LD(u32,4,(396u+r7),4266856u);
r6=LD(u32,4,(0u+r0),4266862u);
r3=(392u+r7);
ST(u32,4,(12u+r4),r6,4266870u);
ST(u32,4,(8u+r4),r3,4266874u);
r7=r7;
L411b80:steps+=5;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(396u+r7),4266882u);
r0=(392u+r7);
ST(u32,4,(20u+r4),r1,4266894u);
if(zf)goto L411b98;
L411b94:steps+=2;
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L411b9d;
L411b98:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4266909u,4266904u);r4=p;pc=t;goto out;}
L411b9d:steps+=2;
{u32 x=r6,y=(LD(u32,4,(20u+r4),4266909u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L411c34;
L411ba7:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L411bb0;
L411bab:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4266928u,4266923u);r4=p;pc=t;goto out;}
L411bb0:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r3),4266928u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L411bba;
L411bb5:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4266938u,4266933u);r4=p;pc=t;goto out;}
L411bba:steps+=4;
r2=LD(u32,4,(12u+r4),4266938u);
{u32 x=r2,y=(LD(u32,4,(4u+r3),4266942u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(16u+r6),4266945u);
if(!zf)goto L411bcb;
L411bc6:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4266955u,4266950u);r4=p;pc=t;goto out;}
L411bcb:steps+=4;
r0=LD(u32,4,(12u+r4),4266955u);
r0=LD(u32,4,(12u+r0),4266959u);
{u32 x=r0,y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L411bf9;
L411bd7:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L411beb;
L411bdc:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf)goto L411c1e;
L411be1:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4266977u);r4=p;}
{u32 x=563u,p=r4-4;ST(u32,4,p,x,4266978u);r4=p;}
{u32 x=64u,p=r4-4;ST(u32,4,p,x,4266983u);r4=p;}
goto L411c14;
L411beb:steps+=4;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4266987u);r4=p;}
{u32 x=540u,p=r4-4;ST(u32,4,p,x,4266989u);r4=p;}
{u32 x=279u,p=r4-4;ST(u32,4,p,x,4266994u);r4=p;}
goto L411c14;
L411bf9:steps+=8;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(227u+r7),4267001u)))<<0)&255u);
{u32 y=((r1>>0)&255u),z=(0u-y)&255u;cf=y!=0;of=((y&z)>>7)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4267009u);r4=p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(3u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(563u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4267022u);r4=p;}
{u32 x=571u,p=r4-4;ST(u32,4,p,x,4267023u);r4=p;}
L411c14:steps+=4;
{u32 x=48u,p=r4-4;ST(u32,4,p,x,4267028u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4267030u);r4=p;}
r0=r7;
{u32 t=5265440u,p=r4-4;ST(u32,4,p,4267038u,4267033u);r4=p;pc=t;goto out;}
L411c1e:steps+=2;
r6=(8u+r4);
{u32 t=4338384u,p=r4-4;ST(u32,4,p,4267047u,4267042u);r4=p;pc=t;goto out;}
L411c27:steps+=3;
r3=LD(u32,4,(8u+r4),4267047u);
r6=LD(u32,4,(12u+r4),4267051u);
{if(steps>=X->end){pc=4266880u;goto out_flags;}goto L411b80;}
L411c34:steps+=5;
{u32 x=LD(u32,4,r4,4267060u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4267061u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4267064u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4267065u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f411c40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4267072u:goto L411c40;
case 4267106u:goto L411c62;
case 4267114u:goto L411c6a;
case 4267122u:goto L411c72;
case 4267142u:goto L411c86;
case 4267148u:goto L411c8c;
case 4267158u:goto L411c96;
case 4267204u:goto L411cc4;
case 4267210u:goto L411cca;
case 4267222u:goto L411cd6;
case 4267230u:goto L411cde;
case 4267242u:goto L411cea;
case 4267246u:goto L411cee;
case 4267251u:goto L411cf3;
case 4267253u:goto L411cf5;
case 4267257u:goto L411cf9;
case 4267261u:goto L411cfd;
case 4267265u:goto L411d01;
case 4267273u:goto L411d09;
case 4267278u:goto L411d0e;
case 4267291u:goto L411d1b;
case 4267295u:goto L411d1f;
case 4267308u:goto L411d2c;
case 4267310u:goto L411d2e;
case 4267312u:goto L411d30;
case 4267325u:goto L411d3d;
case 4267333u:goto L411d45;
case 4267337u:goto L411d49;
case 4267383u:goto L411d77;
case 4267397u:goto L411d85;
case 4267402u:goto L411d8a;
case 4267417u:goto L411d99;
case 4267421u:goto L411d9d;
case 4267436u:goto L411dac;
case 4267438u:goto L411dae;
case 4267444u:goto L411db4;
case 4267456u:goto L411dc0;
case 4267470u:goto L411dce;
case 4267477u:goto L411dd5;
default:goto out_flags;}
L411c40:steps+=13;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4267072u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(12u+r5),4267078u);
r1=LD(u32,4,(8u+r5),4267081u);
{u32 x=r4,y=(136u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4267090u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4267091u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4267092u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4267093u);r4=p;}
r2=(404u+r7);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4267100u);r4=p;}
{u32 t=4267664u,p=r4-4;ST(u32,4,p,4267106u,4267101u);r4=p;pc=t;goto out;}
L411c62:steps+=4;
r6=r0;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L411cde;
L411c6a:steps+=2;
{u32 x=LD(u8,1,(227u+r7),4267114u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L411c8c;
L411c72:steps+=7;
r0=LD(u32,4,(12u+r5),4267122u);
r1=LD(u32,4,(8u+r5),4267125u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4267128u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4267129u);r4=p;}
r2=(440u+r7);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4267136u);r4=p;}
{u32 t=4267664u,p=r4-4;ST(u32,4,p,4267142u,4267137u);r4=p;pc=t;goto out;}
L411c86:steps+=3;
r6=r0;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L411cde;
L411c8c:steps+=3;
r1=LD(u32,4,(452u+r7),4267148u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L411cd6;
L411c96:steps+=14;
r0=LD(u32,4,(7893980u),4267158u);
ST(u8,1,(73u+r1),((r3>>0)&255u),4267163u);
r0=LD(u32,4,(120u+r0),4267166u);
r2=LD(u32,4,(8u+r0),4267169u);
ST(u32,4,(0u+r2),1u,4267172u);
ST(u32,4,(8u+r2),r3,4267178u);
{u32 x=LD(u32,4,(8u+r0),4267181u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,4267181u);}
r2=LD(u32,4,(0u+r1),4267185u);
r2=LD(u32,4,(32u+r2),4267187u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4267190u);r4=p;}
{u32 x=7337564u,p=r4-4;ST(u32,4,p,x,4267192u);r4=p;}
r0=(16u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4267201u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4267204u,4267202u);r4=p;pc=t;goto out;}
L411cc4:steps+=1;
ST(u32,4,(452u+r7),r3,4267204u);
L411cca:steps+=3;
r1=LD(u32,4,(388u+r7),4267210u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4267216u);r4=p;}
{u32 t=5611216u,p=r4-4;ST(u32,4,p,4267222u,4267217u);r4=p;pc=t;goto out;}
L411cd6:steps+=5;
{u32 x=LD(u32,4,r4,4267222u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4267223u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4267226u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4267227u);r4+=12;goto out;}
L411cde:steps+=4;
r1=LD(u32,4,(452u+r7),4267230u);
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L411d45;
L411cea:steps+=2;
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L411cf5;
L411cee:steps+=2;
{u32 x=LD(u8,1,(73u+r1),4267246u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L411cf5;
L411cf3:steps+=1;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
L411cf5:steps+=2;
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L411d45;
L411cf9:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L411d45;
L411cfd:steps+=2;
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=4267222u;goto out_flags;}goto L411cd6;}
L411d01:steps+=2;
{u32 x=LD(u8,1,(227u+r7),4267265u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L411d1f;
L411d09:steps+=2;
{u32 x=LD(u8,1,(72u+r1),4267273u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L411d30;
L411d0e:steps+=5;
r0=LD(u32,4,(12u+r5),4267278u);
r2=LD(u32,4,(8u+r5),4267281u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4267284u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4267285u);r4=p;}
{u32 t=4740016u,p=r4-4;ST(u32,4,p,4267291u,4267286u);r4=p;pc=t;goto out;}
L411d1b:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
goto L411d2e;
L411d1f:steps+=5;
r0=LD(u32,4,(12u+r5),4267295u);
r2=LD(u32,4,(8u+r5),4267298u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4267301u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4267302u);r4=p;}
{u32 t=4740016u,p=r4-4;ST(u32,4,p,4267308u,4267303u);r4=p;pc=t;goto out;}
L411d2c:steps+=1;
{u32 x=((r0>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
L411d2e:steps+=1;
if(zf){if(steps>=X->end){pc=4267222u;goto out_flags;}goto L411cd6;}
L411d30:steps+=3;
r1=LD(u32,4,(388u+r7),4267312u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4267318u);r4=p;}
{u32 t=5611216u,p=r4-4;ST(u32,4,p,4267325u,4267320u);r4=p;pc=t;goto out;}
L411d3d:steps+=5;
{u32 x=LD(u32,4,r4,4267325u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4267326u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4267329u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4267330u);r4+=12;goto out;}
L411d45:steps+=2;
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L411d77;
L411d49:steps+=14;
r0=LD(u32,4,(7893980u),4267337u);
ST(u8,1,(73u+r1),((r3>>0)&255u),4267342u);
r0=LD(u32,4,(120u+r0),4267345u);
r2=LD(u32,4,(8u+r0),4267348u);
ST(u32,4,(0u+r2),1u,4267351u);
ST(u32,4,(8u+r2),r3,4267357u);
{u32 x=LD(u32,4,(8u+r0),4267360u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,4267360u);}
r2=LD(u32,4,(0u+r1),4267364u);
r2=LD(u32,4,(32u+r2),4267366u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4267369u);r4=p;}
{u32 x=7337564u,p=r4-4;ST(u32,4,p,x,4267371u);r4=p;}
r0=(16u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4267380u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4267383u,4267381u);r4=p;pc=t;goto out;}
L411d77:steps+=3;
{u32 x=LD(u8,1,(227u+r7),4267383u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(452u+r7),r6,4267389u);
if(!zf)goto L411d9d;
L411d85:steps+=2;
{u32 x=LD(u8,1,(72u+r6),4267397u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L411db4;
L411d8a:steps+=6;
r0=LD(u32,4,(12u+r5),4267402u);
r1=LD(u32,4,(8u+r5),4267405u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4267408u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4267409u);r4=p;}
r1=r6;
{u32 t=4740016u,p=r4-4;ST(u32,4,p,4267417u,4267412u);r4=p;pc=t;goto out;}
L411d99:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
goto L411dae;
L411d9d:steps+=6;
r2=LD(u32,4,(12u+r5),4267421u);
r0=LD(u32,4,(8u+r5),4267424u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4267427u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4267428u);r4=p;}
r1=r6;
{u32 t=4740016u,p=r4-4;ST(u32,4,p,4267436u,4267431u);r4=p;pc=t;goto out;}
L411dac:steps+=1;
{u32 x=((r0>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
L411dae:steps+=1;
if(zf){if(steps>=X->end){pc=4267210u;goto out_flags;}goto L411cca;}
L411db4:steps+=2;
{u32 x=LD(u8,1,(226u+r7),4267444u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4267210u;goto out_flags;}goto L411cca;}
L411dc0:steps+=3;
r1=LD(u32,4,(452u+r7),4267456u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=4267210u;goto out_flags;}goto L411cca;}
L411dce:steps+=2;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4267470u);r4=p;}
{u32 t=4739696u,p=r4-4;ST(u32,4,p,4267477u,4267472u);r4=p;pc=t;goto out;}
L411dd5:steps+=5;
{u32 x=LD(u32,4,r4,4267477u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4267478u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4267481u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4267482u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f411de0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4267488u:goto L411de0;
case 4267568u:goto L411e30;
case 4267573u:goto L411e35;
case 4267581u:goto L411e3d;
case 4267591u:goto L411e47;
case 4267603u:goto L411e53;
case 4267605u:goto L411e55;
case 4267617u:goto L411e61;
case 4267622u:goto L411e66;
case 4267627u:goto L411e6b;
case 4267631u:goto L411e6f;
default:goto out_flags;}
L411de0:steps+=22;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4267488u);r4=p;}
{u32 x=7085369u,p=r4-4;ST(u32,4,p,x,4267490u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4267495u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4267501u);r4=p;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4267505u);r4=p;}
r0=LD(u32,4,(7721152u),4267506u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4267513u);r4=p;}
r0=(20u+r4);
ST(u32,4,(0u+X->fs),r0,4267518u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(12u+r4),r0,4267526u);
ST(u32,4,(24u+r6),15u,4267530u);
ST(u32,4,(20u+r6),r0,4267537u);
ST(u32,4,(16u+r4),r6,4267540u);
ST(u8,1,(4u+r6),((r0>>0)&255u),4267544u);
ST(u32,4,(28u+r4),r0,4267547u);
r0=LD(u32,4,(4u+r3),4267551u);
r7=LD(u32,4,(0u+r0),4267554u);
ST(u32,4,(12u+r4),1u,4267556u);
r4=(0u+r4);
L411e30:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r3),4267568u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L411e6f;
L411e35:steps+=2;
r1=LD(u32,4,(8u+r7),4267573u);
{u32 t=4739104u,p=r4-4;ST(u32,4,p,4267581u,4267576u);r4=p;pc=t;goto out;}
L411e3d:steps+=4;
{u32 x=((r0>>0)&255u),y=(81u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(8u+r4),((r0>>0)&255u),4267583u);
r1=r6;
if(!zf)goto L411e55;
L411e47:steps+=3;
{u32 x=2u,p=r4-4;ST(u32,4,p,x,4267591u);r4=p;}
{u32 x=7307692u,p=r4-4;ST(u32,4,p,x,4267593u);r4=p;}
{u32 t=4307856u,p=r4-4;ST(u32,4,p,4267603u,4267598u);r4=p;pc=t;goto out;}
L411e53:steps+=1;
goto L411e61;
L411e55:steps+=4;
r0=LD(u32,4,(8u+r4),4267605u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4267609u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4267610u);r4=p;}
{u32 t=4304160u,p=r4-4;ST(u32,4,p,4267617u,4267612u);r4=p;pc=t;goto out;}
L411e61:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r3),4267617u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L411e6b;
L411e66:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4267627u,4267622u);r4=p;pc=t;goto out;}
L411e6b:steps+=2;
r7=LD(u32,4,(0u+r7),4267627u);
{if(steps>=X->end){pc=4267568u;goto out_flags;}goto L411e30;}
L411e6f:steps+=7;
r0=r6;
r1=LD(u32,4,(20u+r4),4267633u);
ST(u32,4,(0u+X->fs),r1,4267637u);
{u32 x=LD(u32,4,r4,4267644u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4267645u);r4+=4;r7=x;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4267649u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f411e90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4267664u:goto L411e90;
case 4267680u:goto L411ea0;
case 4267689u:goto L411ea9;
case 4267693u:goto L411ead;
case 4267698u:goto L411eb2;
case 4267702u:goto L411eb6;
case 4267710u:goto L411ebe;
case 4267715u:goto L411ec3;
case 4267723u:goto L411ecb;
case 4267728u:goto L411ed0;
case 4267735u:goto L411ed7;
case 4267740u:goto L411edc;
case 4267760u:goto L411ef0;
case 4267764u:goto L411ef4;
case 4267768u:goto L411ef8;
case 4267773u:goto L411efd;
case 4267781u:goto L411f05;
case 4267786u:goto L411f0a;
case 4267788u:goto L411f0c;
case 4267800u:goto L411f18;
default:goto out_flags;}
L411e90:steps+=8;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4267667u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4267668u);r4=p;}
r5=LD(u32,4,(20u+r4),4267669u);
r3=LD(u32,4,(4u+r5),4267673u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4267676u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4267677u);r4=p;}
r6=r5;
L411ea0:steps+=4;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(4u+r5),4267682u);
r7=LD(u32,4,(0u+r0),4267685u);
if(zf)goto L411ead;
L411ea9:steps+=2;
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L411eb2;
L411ead:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4267698u,4267693u);r4=p;pc=t;goto out;}
L411eb2:steps+=2;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L411f18;
L411eb6:steps+=3;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r3,4267704u);
if(!zf)goto L411ec3;
L411ebe:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4267715u,4267710u);r4=p;pc=t;goto out;}
L411ec3:steps+=3;
r7=LD(u32,4,(4u+r3),4267715u);
{u32 x=r7,y=(LD(u32,4,(4u+r6),4267718u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L411edc;
L411ecb:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4267728u,4267723u);r4=p;pc=t;goto out;}
L411ed0:steps+=3;
{u32 x=r7,y=(LD(u32,4,(4u+r6),4267728u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=r6;
if(!zf)goto L411edc;
L411ed7:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4267740u,4267735u);r4=p;pc=t;goto out;}
L411edc:steps+=7;
r1=LD(u32,4,(36u+r4),4267740u);
r2=LD(u32,4,(32u+r4),4267744u);
r7=LD(u32,4,(8u+r7),4267748u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4267751u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4267752u);r4=p;}
r0=r7;
{u32 t=4739856u,p=r4-4;ST(u32,4,p,4267760u,4267755u);r4=p;pc=t;goto out;}
L411ef0:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L411f0c;
L411ef4:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L411efd;
L411ef8:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4267773u,4267768u);r4=p;pc=t;goto out;}
L411efd:steps+=3;
r3=LD(u32,4,(4u+r3),4267773u);
{u32 x=r3,y=(LD(u32,4,(4u+r6),4267776u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4267680u;goto out_flags;}goto L411ea0;}
L411f05:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4267786u,4267781u);r4=p;pc=t;goto out;}
L411f0a:steps+=1;
{if(steps>=X->end){pc=4267680u;goto out_flags;}goto L411ea0;}
L411f0c:steps+=7;
r0=r7;
{u32 x=LD(u32,4,r4,4267790u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4267791u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4267792u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4267793u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4267797u);r4+=16;goto out;}
L411f18:steps+=7;
{u32 x=LD(u32,4,r4,4267800u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4267801u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4267802u);r4+=4;r5=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,4267805u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4267809u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f411f30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4267824u:goto L411f30;
case 4267849u:goto L411f49;
case 4267861u:goto L411f55;
case 4267872u:goto L411f60;
case 4267884u:goto L411f6c;
case 4267901u:goto L411f7d;
case 4267906u:goto L411f82;
case 4267913u:goto L411f89;
case 4267921u:goto L411f91;
case 4267936u:goto L411fa0;
case 4267947u:goto L411fab;
case 4267951u:goto L411faf;
case 4267956u:goto L411fb4;
case 4267962u:goto L411fba;
case 4267966u:goto L411fbe;
case 4267971u:goto L411fc3;
case 4267976u:goto L411fc8;
case 4267981u:goto L411fcd;
case 4267992u:goto L411fd8;
case 4268000u:goto L411fe0;
case 4268005u:goto L411fe5;
case 4268010u:goto L411fea;
case 4268014u:goto L411fee;
case 4268032u:goto L412000;
case 4268043u:goto L41200b;
case 4268047u:goto L41200f;
case 4268052u:goto L412014;
case 4268058u:goto L41201a;
case 4268062u:goto L41201e;
case 4268067u:goto L412023;
case 4268072u:goto L412028;
case 4268077u:goto L41202d;
case 4268088u:goto L412038;
case 4268096u:goto L412040;
case 4268101u:goto L412045;
case 4268106u:goto L41204a;
case 4268110u:goto L41204e;
case 4268112u:goto L412050;
default:goto out_flags;}
L411f30:steps+=11;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4267824u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8u+r5),4267830u);
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4267838u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4267839u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4267840u);r4=p;}
r3=r1;
if((sf^of))goto L41204e;
L411f49:steps+=2;
{u32 x=r0,y=(LD(u32,4,(268u+r3),4267849u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L41204e;
L411f55:steps+=3;
r7=LD(u32,4,(12u+r5),4267861u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L41204e;
L411f60:steps+=2;
{u32 x=r7,y=(LD(u32,4,(272u+r3),4267872u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L41204e;
L411f6c:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4267884u);r4=p;}
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4267889u);r4=p;}
r6=(204u+r3);
{u32 t=4302368u,p=r4-4;ST(u32,4,p,4267901u,4267896u);r4=p;pc=t;goto out;}
L411f7d:steps+=1;
{u32 t=4302096u,p=r4-4;ST(u32,4,p,4267906u,4267901u);r4=p;pc=t;goto out;}
L411f82:steps+=2;
r6=r0;
{u32 t=4303872u,p=r4-4;ST(u32,4,p,4267913u,4267908u);r4=p;pc=t;goto out;}
L411f89:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41204e;
L411f91:steps+=4;
r1=LD(u32,4,(408u+r3),4267921u);
r7=LD(u32,4,(0u+r1),4267927u);
r6=(404u+r3);

L411fa0:steps+=4;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(4u+r6),4267938u);
ST(u32,4,(24u+r4),r2,4267941u);
if(zf)goto L411faf;
L411fab:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L411fb4;
L411faf:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4267956u,4267951u);r4=p;pc=t;goto out;}
L411fb4:steps+=2;
{u32 x=r7,y=(LD(u32,4,(24u+r4),4267956u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L411fee;
L411fba:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L411fc3;
L411fbe:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4267971u,4267966u);r4=p;pc=t;goto out;}
L411fc3:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),4267971u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L411fcd;
L411fc8:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4267981u,4267976u);r4=p;pc=t;goto out;}
L411fcd:steps+=4;
r0=LD(u32,4,(8u+r7),4267981u);
r1=LD(u32,4,(8u+r5),4267984u);
{u32 x=r1,y=(LD(u32,4,(48u+r0),4267987u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L411fe0;
L411fd8:steps+=3;
r2=LD(u32,4,(12u+r5),4267992u);
{u32 x=r2,y=(LD(u32,4,(52u+r0),4267995u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L412050;
L411fe0:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),4268000u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L411fea;
L411fe5:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4268010u,4268005u);r4=p;pc=t;goto out;}
L411fea:steps+=2;
r7=LD(u32,4,(0u+r7),4268010u);
{if(steps>=X->end){pc=4267936u;goto out_flags;}goto L411fa0;}
L411fee:steps+=5;
r6=r3;
r0=LD(u32,4,(432u+r6),4268016u);
r7=LD(u32,4,(0u+r0),4268022u);
{u32 x=r6,y=(428u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r7=r7;
L412000:steps+=4;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(4u+r6),4268034u);
ST(u32,4,(24u+r4),r1,4268037u);
if(zf)goto L41200f;
L41200b:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L412014;
L41200f:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4268052u,4268047u);r4=p;pc=t;goto out;}
L412014:steps+=2;
{u32 x=r7,y=(LD(u32,4,(24u+r4),4268052u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41204e;
L41201a:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L412023;
L41201e:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4268067u,4268062u);r4=p;pc=t;goto out;}
L412023:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),4268067u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41202d;
L412028:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4268077u,4268072u);r4=p;pc=t;goto out;}
L41202d:steps+=4;
r0=LD(u32,4,(8u+r7),4268077u);
r2=LD(u32,4,(8u+r5),4268080u);
{u32 x=r2,y=(LD(u32,4,(48u+r0),4268083u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L412040;
L412038:steps+=3;
r1=LD(u32,4,(12u+r5),4268088u);
{u32 x=r1,y=(LD(u32,4,(52u+r0),4268091u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L412050;
L412040:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),4268096u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41204a;
L412045:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4268106u,4268101u);r4=p;pc=t;goto out;}
L41204a:steps+=2;
r7=LD(u32,4,(0u+r7),4268106u);
{if(steps>=X->end){pc=4268032u;goto out_flags;}goto L412000;}
L41204e:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L412050:steps+=6;
{u32 x=LD(u32,4,r4,4268112u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4268113u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4268114u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4268117u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4268118u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f412060(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4268128u:goto L412060;
case 4268142u:goto L41206e;
case 4268156u:goto L41207c;
case 4268163u:goto L412083;
case 4268170u:goto L41208a;
case 4268176u:goto L412090;
case 4268180u:goto L412094;
case 4268184u:goto L412098;
case 4268195u:goto L4120a3;
case 4268203u:goto L4120ab;
case 4268225u:goto L4120c1;
case 4268236u:goto L4120cc;
case 4268252u:goto L4120dc;
case 4268262u:goto L4120e6;
case 4268272u:goto L4120f0;
default:goto out_flags;}
L412060:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4268128u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4268129u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4268130u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4268131u);r4=p;}
r6=LD(u32,4,(32u+r4),4268132u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4268136u);r4=p;}
{u32 t=5339776u,p=r4-4;ST(u32,4,p,4268142u,4268137u);r4=p;pc=t;goto out;}
L41206e:steps+=5;
r6=LD(u32,4,(28u+r4),4268142u);
r5=(4294967295u+r6);
r0=(1u+r6);
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L4120f0;
L41207c:steps+=2;
r3=LD(u32,4,(32u+r4),4268156u);
r0=(1u+r3);
L412083:steps+=3;
r7=(4294967295u+r3);
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L4120e6;
L41208a:steps+=1;
r3=(0u+r3);
L412090:steps+=2;
{u32 x=r5,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L412098;
L412094:steps+=2;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4120dc;
L412098:steps+=4;
r1=LD(u32,4,(24u+r4),4268184u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4268188u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4268189u);r4=p;}
{u32 t=4267824u,p=r4-4;ST(u32,4,p,4268195u,4268190u);r4=p;pc=t;goto out;}
L4120a3:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r0,4268197u);
if(zf)goto L4120dc;
L4120ab:steps+=8;
r0=LD(u32,4,(36u+r4),4268203u);
r3=LD(u32,4,(4u+r0),4268207u);
r2=LD(u32,4,(4u+r3),4268210u);
r1=(16u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4268217u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4268218u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4268219u);r4=p;}
{u32 t=5630848u,p=r4-4;ST(u32,4,p,4268225u,4268220u);r4=p;pc=t;goto out;}
L4120c1:steps+=3;
r1=LD(u32,4,(36u+r4),4268225u);
r6=r0;
{u32 t=4311312u,p=r4-4;ST(u32,4,p,4268236u,4268231u);r4=p;pc=t;goto out;}
L4120cc:steps+=5;
ST(u32,4,(4u+r3),r6,4268236u);
r0=LD(u32,4,(4u+r6),4268239u);
r3=LD(u32,4,(32u+r4),4268242u);
ST(u32,4,(0u+r0),r6,4268246u);
r6=LD(u32,4,(28u+r4),4268248u);
L4120dc:steps+=4;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=(1u+r3);
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf)){if(steps>=X->end){pc=4268176u;goto out_flags;}goto L412090;}
L4120e6:steps+=4;
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r1=(1u+r6);
{u32 x=r5,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf)){if(steps>=X->end){pc=4268163u;goto out_flags;}goto L412083;}
L4120f0:steps+=10;
r1=LD(u32,4,(36u+r4),4268272u);
{u32 x=LD(u32,4,r4,4268276u);r4+=4;r7=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(8u+r1),4268279u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,4268282u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4268283u);r4+=4;r5=x;}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=LD(u32,4,r4,4268287u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,4268288u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4268289u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f412110(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4268304u:goto L412110;
case 4268372u:goto L412154;
case 4268397u:goto L41216d;
case 4268401u:goto L412171;
case 4268413u:goto L41217d;
case 4268419u:goto L412183;
case 4268423u:goto L412187;
case 4268468u:goto L4121b4;
case 4268472u:goto L4121b8;
case 4268482u:goto L4121c2;
case 4268506u:goto L4121da;
case 4268512u:goto L4121e0;
case 4268529u:goto L4121f1;
case 4268557u:goto L41220d;
case 4268564u:goto L412214;
case 4268574u:goto L41221e;
case 4268584u:goto L412228;
case 4268594u:goto L412232;
case 4268604u:goto L41223c;
case 4268614u:goto L412246;
case 4268624u:goto L412250;
case 4268634u:goto L41225a;
case 4268642u:goto L412262;
case 4268656u:goto L412270;
case 4268667u:goto L41227b;
case 4268672u:goto L412280;
case 4268682u:goto L41228a;
case 4268687u:goto L41228f;
case 4268692u:goto L412294;
case 4268721u:goto L4122b1;
case 4268741u:goto L4122c5;
case 4268747u:goto L4122cb;
case 4268771u:goto L4122e3;
case 4268779u:goto L4122eb;
case 4268788u:goto L4122f4;
case 4268796u:goto L4122fc;
case 4268802u:goto L412302;
case 4268811u:goto L41230b;
case 4268864u:goto L412340;
case 4268880u:goto L412350;
case 4268885u:goto L412355;
case 4268887u:goto L412357;
case 4268937u:goto L412389;
case 4268968u:goto L4123a8;
case 4268973u:goto L4123ad;
case 4268980u:goto L4123b4;
case 4269014u:goto L4123d6;
case 4269029u:goto L4123e5;
case 4269050u:goto L4123fa;
case 4269060u:goto L412404;
case 4269070u:goto L41240e;
case 4269073u:goto L412411;
default:goto out_flags;}
L412110:steps+=20;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4268304u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4268310u);r4=p;}
{u32 x=7166395u,p=r4-4;ST(u32,4,p,x,4268312u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4268317u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4268323u);r4=p;}
{u32 x=r4,y=(208u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4268330u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4268331u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4268332u);r4=p;}
r0=LD(u32,4,(7721152u),4268333u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4268340u);r4=p;}
r0=(224u+r4);
ST(u32,4,(0u+X->fs),r0,4268348u);
r7=r1;
r6=LD(u32,4,(8u+r5),4268356u);
{u32 x=LD(u8,1,(227u+r6),4268359u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4123b4;
L412154:steps+=6;
r0=LD(u32,4,(424u+r6),4268372u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4268378u;if(X->exec(X->cpu,3,70239902588440ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4268378u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
SAVE_REGS;SAVE_FLAGS;*X->eip=4268387u;if(X->exec(X->cpu,3,70239902587776ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4268387u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4268393u;if(X->exec(X->cpu,6,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4268393u;}LOAD_REGS;LOAD_FLAGS;
if(!(cf|zf))goto L412171;
L41216d:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=4268397u;if(X->exec(X->cpu,3,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4268397u;}LOAD_REGS;LOAD_FLAGS;
goto L412187;
L412171:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(32u+r4),r0,4268403u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4268407u;if(X->exec(X->cpu,7,67147518705696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4268407u;}LOAD_REGS;LOAD_FLAGS;
if(!(sf^of))goto L412183;
L41217d:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=4268413u;if(X->exec(X->cpu,8,70171183110992ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4268413u;}LOAD_REGS;LOAD_FLAGS;
L412183:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=4268419u;if(X->exec(X->cpu,9,1009317314560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4268419u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4268421u;if(X->exec(X->cpu,10,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4268421u;}LOAD_REGS;LOAD_FLAGS;
L412187:steps+=14;
SAVE_REGS;SAVE_FLAGS;*X->eip=4268423u;if(X->exec(X->cpu,5,67147518705700ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4268423u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4268427u;if(X->exec(X->cpu,3,67147518705700ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4268427u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4268431u;if(X->exec(X->cpu,3,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4268431u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4268433u;if(X->exec(X->cpu,11,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4268433u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4268435u;if(X->exec(X->cpu,12,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 4268435u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4268437u;if(X->exec(X->cpu,5,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4268437u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4268441u;if(X->exec(X->cpu,3,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4268441u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4268445u;if(X->exec(X->cpu,13,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4268445u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4268447u;if(X->exec(X->cpu,5,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4268447u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4268451u;if(X->exec(X->cpu,3,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4268451u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4268455u;if(X->exec(X->cpu,14,70239902588000ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4268455u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4268461u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4268461u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!pf)goto L4121b8;
L4121b4:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=4268468u;if(X->exec(X->cpu,16,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4268468u;}LOAD_REGS;LOAD_FLAGS;
goto L4121c2;
L4121b8:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=4268472u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4268472u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4268474u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4268474u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4268476u;if(X->exec(X->cpu,3,70171183111696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4268476u;}LOAD_REGS;LOAD_FLAGS;
L4121c2:steps+=7;
r7=LD(u32,4,(424u+r6),4268482u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4268488u;if(X->exec(X->cpu,5,67147518705688ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4268488u;}LOAD_REGS;LOAD_FLAGS;
r0=r7;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(32u+r4),r0,4268496u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4268500u;if(X->exec(X->cpu,7,67147518705696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4268500u;}LOAD_REGS;LOAD_FLAGS;
if(!(sf^of))goto L4121e0;
L4121da:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=4268506u;if(X->exec(X->cpu,8,70171183110992ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4268506u;}LOAD_REGS;LOAD_FLAGS;
L4121e0:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=4268512u;if(X->exec(X->cpu,17,67147518705688ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4268512u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4268516u;if(X->exec(X->cpu,17,70239902587720ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4268516u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4268522u;if(X->exec(X->cpu,18,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4268522u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,4268529u,4268524u);r4=p;pc=t;goto out;}
L4121f1:steps+=7;
ST(u32,4,(20u+r4),r0,4268529u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4268533u;if(X->exec(X->cpu,7,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4268533u;}LOAD_REGS;LOAD_FLAGS;
r0=(4294967287u+r7);
{u32 x=r0,y=(7u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),0u,4268543u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4268551u;if(X->exec(X->cpu,5,67147518705692ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4268551u;}LOAD_REGS;LOAD_FLAGS;
if(!(cf|zf))goto L41225a;
L41220d:steps+=1;
{pc=LD(u32,4,(4269100u+(r0<<2)),4268557u);if(steps>=X->end)goto out_flags;goto dispatch;}
L412214:steps+=2;
ST(u32,4,(16u+r4),42u,4268564u);
goto L412262;
L41221e:steps+=2;
ST(u32,4,(16u+r4),38u,4268574u);
goto L412262;
L412228:steps+=2;
ST(u32,4,(16u+r4),34u,4268584u);
goto L412262;
L412232:steps+=2;
ST(u32,4,(16u+r4),31u,4268594u);
goto L412262;
L41223c:steps+=2;
ST(u32,4,(16u+r4),30u,4268604u);
goto L412262;
L412246:steps+=2;
ST(u32,4,(16u+r4),27u,4268614u);
goto L412262;
L412250:steps+=2;
ST(u32,4,(16u+r4),25u,4268624u);
goto L412262;
L41225a:steps+=1;
ST(u32,4,(16u+r4),50u,4268634u);
L412262:steps+=3;
r1=LD(u32,4,(420u+r6),4268642u);
r3=LD(u32,4,(0u+r1),4268648u);
r7=(416u+r6);
L412270:steps+=4;
{u32 x=r7,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(4u+r7),4268658u);
ST(u32,4,(52u+r4),r2,4268661u);
if(zf)goto L412280;
L41227b:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4268672u,4268667u);r4=p;pc=t;goto out;}
L412280:steps+=2;
{u32 x=r3,y=(LD(u32,4,(52u+r4),4268672u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L412411;
L41228a:steps+=2;
{u32 x=r3,y=(LD(u32,4,(4u+r7),4268682u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L412294;
L41228f:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4268692u,4268687u);r4=p;pc=t;goto out;}
L412294:steps+=10;
r7=LD(u32,4,(8u+r3),4268692u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4268695u;if(X->exec(X->cpu,3,67147518705692ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4268695u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(40u+r7),4268699u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4268702u;if(X->exec(X->cpu,3,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4268702u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(44u+r4),r0,4268704u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4268708u;if(X->exec(X->cpu,7,67147518705708ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4268708u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4268712u;if(X->exec(X->cpu,19,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4268712u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4268714u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4268714u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(68u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf)goto L4122c5;
L4122b1:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=4268721u;if(X->exec(X->cpu,7,67972152426540ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4268721u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4268724u;if(X->exec(X->cpu,14,70239902588424ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4268724u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4268730u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4268730u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(68u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!pf)goto L412355;
L4122c5:steps+=2;
{u32 x=LD(u8,1,(12u+r5),4268741u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4122e3;
L4122cb:steps+=7;
r1=LD(u32,4,(424u+r6),4268747u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(24u+r4),4268758u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(zf))<<0)&255u);
ST(u32,4,(20u+r4),r2,4268765u);
goto L4122eb;
L4122e3:steps+=1;
ST(u32,4,(20u+r4),0u,4268771u);
L4122eb:steps+=2;
{u32 x=LD(u32,4,(424u+r6),4268779u),y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L4122fc;
L4122f4:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=4268788u;if(X->exec(X->cpu,3,70171182979492ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4268788u;}LOAD_REGS;LOAD_FLAGS;
goto L412302;
L4122fc:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=4268796u;if(X->exec(X->cpu,3,70171183111680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4268796u;}LOAD_REGS;LOAD_FLAGS;
L412302:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=4268802u;if(X->exec(X->cpu,5,67147518705704ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4268802u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,4268811u,4268806u);r4=p;pc=t;goto out;}
L41230b:steps+=15;
r6=LD(u32,4,(84u+r7),4268811u);
ST(u32,4,(32u+r4),r0,4268814u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4268818u;if(X->exec(X->cpu,7,67147518705696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4268818u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4268822u;if(X->exec(X->cpu,5,68040871903336ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4268822u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4268825u;if(X->exec(X->cpu,3,70239902588424ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4268825u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4268831u;if(X->exec(X->cpu,5,68040871903344ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4268831u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4268834u;if(X->exec(X->cpu,7,67147518705708ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4268834u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4268838u;if(X->exec(X->cpu,5,68040871903320ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4268838u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4268841u;if(X->exec(X->cpu,7,67972152426540ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4268841u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4268844u;if(X->exec(X->cpu,5,68040871903328ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4268844u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4268847u;if(X->exec(X->cpu,3,67147518705704ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4268847u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4268851u;if(X->exec(X->cpu,5,67972152426616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4268851u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4268854u;if(X->exec(X->cpu,4,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4268854u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4268856u;if(X->exec(X->cpu,5,67765993996328ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4268856u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=4837664u,p=r4-4;ST(u32,4,p,4268864u,4268859u);r4=p;pc=t;goto out;}
L412340:steps+=5;
r0=LD(u32,4,(20u+r4),4268864u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4268868u);r4=p;}
r0=LD(u32,4,(7893180u),4268869u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4268874u);r4=p;}
{u32 t=4748000u,p=r4-4;ST(u32,4,p,4268880u,4268875u);r4=p;pc=t;goto out;}
L412350:steps+=2;
r6=LD(u32,4,(8u+r5),4268880u);
goto L412357;
L412355:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=4268885u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4268885u;}LOAD_REGS;LOAD_FLAGS;
L412357:steps+=15;
r1=LD(u32,4,(7893980u),4268887u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4268893u;if(X->exec(X->cpu,3,67147518705700ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4268893u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(120u+r1),4268897u);
r1=LD(u32,4,(8u+r0),4268900u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4268903u;if(X->exec(X->cpu,5,66391604461576ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4268903u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(0u+r1),3u,4268906u);
{u32 x=LD(u32,4,(8u+r0),4268912u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,4268912u);}
r2=LD(u32,4,(0u+r7),4268916u);
r2=LD(u32,4,(32u+r2),4268918u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4268921u);r4=p;}
{u32 x=7307696u,p=r4-4;ST(u32,4,p,x,4268923u);r4=p;}
r0=(92u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4268932u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4268937u,4268935u);r4=p;pc=t;goto out;}
L412389:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=4268937u;if(X->exec(X->cpu,7,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4268937u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,(24u+r4),4268941u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,4268941u);}
{u32 x=r3,y=(LD(u32,4,(420u+r6),4268946u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
SAVE_REGS;SAVE_FLAGS;*X->eip=4268952u;if(X->exec(X->cpu,8,67147518705692ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4268952u;}LOAD_REGS;LOAD_FLAGS;
r7=(416u+r6);
SAVE_REGS;SAVE_FLAGS;*X->eip=4268962u;if(X->exec(X->cpu,5,67147518705692ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4268962u;}LOAD_REGS;LOAD_FLAGS;
if(!zf)goto L4123ad;
L4123a8:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4268973u,4268968u);r4=p;pc=t;goto out;}
L4123ad:steps+=2;
r3=LD(u32,4,(0u+r3),4268973u);
{if(steps>=X->end){pc=4268656u;goto out_flags;}goto L412270;}
L4123b4:steps+=8;
{u32 x=22u,p=r4-4;ST(u32,4,p,x,4268980u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=7307712u,p=r4-4;ST(u32,4,p,x,4268984u);r4=p;}
r1=(64u+r4);
ST(u32,4,(88u+r4),15u,4268993u);
ST(u32,4,(84u+r4),r3,4269001u);
ST(u8,1,(68u+r4),((r3>>0)&255u),4269005u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4269014u,4269009u);r4=p;pc=t;goto out;}
L4123d6:steps+=4;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4269014u);r4=p;}
r1=r6;
ST(u32,4,(236u+r4),r3,4269017u);
{u32 t=4257696u,p=r4-4;ST(u32,4,p,4269029u,4269024u);r4=p;pc=t;goto out;}
L4123e5:steps+=8;
r1=(56u+r4);
r2=r7;
r7=(84u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4269039u);r4=p;}
r0=LD(u32,4,(12u+r5),4269040u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4269043u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4269044u);r4=p;}
{u32 t=4321760u,p=r4-4;ST(u32,4,p,4269050u,4269045u);r4=p;pc=t;goto out;}
L4123fa:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(80u+r4),4269053u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L412411;
L412404:steps+=3;
r2=LD(u32,4,(60u+r4),4269060u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4269064u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4269070u,4269065u);r4=p;pc=t;goto out;}
L41240e:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L412411:steps+=9;
r1=LD(u32,4,(224u+r4),4269073u);
ST(u32,4,(0u+X->fs),r1,4269080u);
{u32 x=LD(u32,4,r4,4269087u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4269088u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4269089u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4269090u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4269093u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4269094u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f412450(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4269136u:goto L412450;
case 4269162u:goto L41246a;
case 4269191u:goto L412487;
case 4269196u:goto L41248c;
case 4269222u:goto L4124a6;
case 4269229u:goto L4124ad;
case 4269289u:goto L4124e9;
case 4269302u:goto L4124f6;
case 4269322u:goto L41250a;
case 4269355u:goto L41252b;
case 4269363u:goto L412533;
case 4269371u:goto L41253b;
case 4269378u:goto L412542;
case 4269386u:goto L41254a;
case 4269395u:goto L412553;
case 4269437u:goto L41257d;
case 4269443u:goto L412583;
case 4269464u:goto L412598;
case 4269475u:goto L4125a3;
default:goto out_flags;}
L412450:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4269136u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4269145u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4269146u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4269147u);r4=p;}
r3=r1;
r7=r0;
r0=LD(u32,4,(208u+r3),4269152u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L412487;
L41246a:steps+=10;
r1=LD(u32,4,(212u+r3),4269162u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4269175u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4269175u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L41248c;
L412487:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4269196u,4269191u);r4=p;pc=t;goto out;}
L41248c:steps+=8;
r1=LD(u32,4,(208u+r3),4269196u);
r2=LD(u32,4,(12u+r5),4269202u);
r0=(0u+r7+(r7<<2));
r0=(0u+r1+(r0<<2));
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4269211u);r4=p;}
r1=(32u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4269216u);r4=p;}
{u32 t=4302096u,p=r4-4;ST(u32,4,p,4269222u,4269217u);r4=p;pc=t;goto out;}
L4124a6:steps+=2;
r6=r0;
{u32 t=4307536u,p=r4-4;ST(u32,4,p,4269229u,4269224u);r4=p;pc=t;goto out;}
L4124ad:steps+=17;
r1=LD(u32,4,(8u+r6),4269229u);
r6=LD(u32,4,(8u+r5),4269232u);
r2=1u;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=LD(u32,4,(12u+r5),4269242u);
{u32 x=LD(u32,4,(0u+r0),4269245u),y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r0),z,4269245u);}
r0=LD(u32,4,(16u+r5),4269247u);
{u32 x=r0,y=(50u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
ST(u32,4,(48u+r6),r1,4269256u);
ST(u32,4,(52u+r6),r7,4269259u);
r1=LD(u32,4,(272u+r3),4269262u);
{u32 x=r0,y=(LD(u32,4,(236u+r3),4269268u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u8,1,(227u+r3),4269276u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),r1,4269283u);
if(zf)goto L4124f6;
L4124e9:steps+=4;
r1=r7;
{i64 p=(i64)(i32)(r1)*(i64)(i32)(50u);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r1,y=(LD(u32,4,(240u+r3),4269294u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L41250a;
L4124f6:steps+=7;
r2=r1;
r1=LD(u32,4,(240u+r3),4269304u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(50u);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=(0u+r7+(r7<<1));
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L41250a:steps+=10;
r2=r7;
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(20u+r5),4269324u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u8,1,(227u+r3),4269330u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r1,4269337u);
r2=(r2&4294967040u)|((((u32)(zf))<<0)&255u);
{u32 x=((r2>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(16u+r4),((r2>>0)&255u),4269346u);
ST(u32,4,(40u+r6),r0,4269350u);
if(zf)goto L41253b;
L41252b:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4269355u);r4=p;}
r2=r6;
{u32 t=4740112u,p=r4-4;ST(u32,4,p,4269363u,4269358u);r4=p;pc=t;goto out;}
L412533:steps+=2;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(16u+r4),4269363u)))<<0)&255u);
r1=LD(u32,4,(20u+r4),4269367u);
L41253b:steps+=3;
{u32 x=((r2>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r6),r1,4269373u);
if(zf)goto L41254a;
L412542:steps+=3;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4269378u);r4=p;}
r2=r6;
{u32 t=4740208u,p=r4-4;ST(u32,4,p,4269386u,4269381u);r4=p;pc=t;goto out;}
L41254a:steps+=2;
{u32 x=LD(u8,1,(227u+r3),4269386u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41257d;
L412553:steps+=13;
r0=LD(u32,4,(24u+r4),4269395u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(57u);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r1=r0;
{i64 p=(i64)(i32)(r1)*(i64)(i32)(50u);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r1,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=(0u+r0+(r0<<1));
r0=LD(u32,4,(12u+r5),4269412u);
ST(u32,4,(60u+r6),r1,4269415u);
r1=(4294967293u+r2+(r0<<1));
ST(u8,1,(74u+r6),1u,4269422u);
ST(u32,4,(68u+r6),r1,4269426u);
{u32 x=r3,y=(428u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
goto L412583;
L41257d:steps+=1;
{u32 x=r3,y=(404u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L412583:steps+=8;
r7=LD(u32,4,(4u+r3),4269443u);
r0=LD(u32,4,(4u+r7),4269446u);
r2=(8u+r5);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4269452u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4269453u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4269454u);r4=p;}
ST(u32,4,(36u+r4),r3,4269455u);
{u32 t=5630848u,p=r4-4;ST(u32,4,p,4269464u,4269459u);r4=p;pc=t;goto out;}
L412598:steps+=3;
r1=LD(u32,4,(24u+r4),4269464u);
r3=r0;
{u32 t=4311312u,p=r4-4;ST(u32,4,p,4269475u,4269470u);r4=p;pc=t;goto out;}
L4125a3:steps+=10;
ST(u32,4,(4u+r7),r3,4269475u);
r1=LD(u32,4,(4u+r3),4269478u);
{u32 x=LD(u32,4,r4,4269481u);r4+=4;r7=x;}
r0=r6;
{u32 x=LD(u32,4,r4,4269484u);r4+=4;r6=x;}
ST(u32,4,(0u+r1),r3,4269485u);
{u32 x=LD(u32,4,r4,4269487u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4269490u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4269491u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4125c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4269504u:goto L4125c0;
case 4269523u:goto L4125d3;
case 4269552u:goto L4125f0;
case 4269557u:goto L4125f5;
case 4269584u:goto L412610;
case 4269591u:goto L412617;
case 4269665u:goto L412661;
case 4269694u:goto L41267e;
case 4269699u:goto L412683;
case 4269726u:goto L41269e;
case 4269733u:goto L4126a5;
default:goto out_flags;}
L4125c0:steps+=7;
r0=LD(u32,4,(208u+r3),4269504u);
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4269515u);r4=p;}
r5=LD(u32,4,(20u+r4),4269516u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4269520u);r4=p;}
if(zf)goto L4125f0;
L4125d3:steps+=10;
r1=LD(u32,4,(212u+r3),4269523u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4269536u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4269536u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4125f5;
L4125f0:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4269557u,4269552u);r4=p;pc=t;goto out;}
L4125f5:steps+=8;
r1=LD(u32,4,(208u+r3),4269557u);
r2=LD(u32,4,(36u+r4),4269563u);
r0=(0u+r7+(r7<<2));
r0=(0u+r1+(r0<<2));
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4269573u);r4=p;}
r1=(12u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4269578u);r4=p;}
{u32 t=4302096u,p=r4-4;ST(u32,4,p,4269584u,4269579u);r4=p;pc=t;goto out;}
L412610:steps+=2;
r6=r0;
{u32 t=4307536u,p=r4-4;ST(u32,4,p,4269591u,4269586u);r4=p;pc=t;goto out;}
L412617:steps+=24;
r1=LD(u32,4,(8u+r6),4269591u);
r6=LD(u32,4,(32u+r4),4269594u);
r2=1u;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=LD(u32,4,(36u+r4),4269605u);
{u32 x=LD(u32,4,(0u+r0),4269609u),y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r0),z,4269609u);}
ST(u32,4,(48u+r5),r1,4269611u);
ST(u32,4,(52u+r5),r7,4269614u);
r0=LD(u32,4,(272u+r3),4269617u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r0=(0u+r0+(r0<<1));
r0=(0u+r0+(r1<<1));
r1=r7;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(50u);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u8,1,(74u+r5),1u,4269645u);
ST(u32,4,(60u+r5),r1,4269649u);
ST(u32,4,(68u+r5),r0,4269652u);
r0=LD(u32,4,(208u+r3),4269655u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41267e;
L412661:steps+=10;
r1=LD(u32,4,(212u+r3),4269665u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4269678u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4269678u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L412683;
L41267e:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4269699u,4269694u);r4=p;pc=t;goto out;}
L412683:steps+=8;
r0=LD(u32,4,(208u+r3),4269699u);
r1=LD(u32,4,(28u+r4),4269705u);
r2=(0u+r6+(r6<<2));
r0=(0u+r0+(r2<<2));
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4269715u);r4=p;}
r2=(12u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4269720u);r4=p;}
{u32 t=4302096u,p=r4-4;ST(u32,4,p,4269726u,4269721u);r4=p;pc=t;goto out;}
L41269e:steps+=2;
r6=r0;
{u32 t=4307536u,p=r4-4;ST(u32,4,p,4269733u,4269728u);r4=p;pc=t;goto out;}
L4126a5:steps+=9;
r1=LD(u32,4,(8u+r6),4269733u);
r2=1u;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=LD(u32,4,r4,4269743u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4269744u);r4+=4;r5=x;}
r2=~(r2);
{u32 x=LD(u32,4,(0u+r0),4269747u),y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r0),z,4269747u);}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4269752u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4126c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4269760u:goto L4126c0;
case 4269787u:goto L4126db;
case 4269801u:goto L4126e9;
case 4269830u:goto L412706;
case 4269835u:goto L41270b;
case 4269858u:goto L412722;
case 4269865u:goto L412729;
case 4269895u:goto L412747;
case 4269904u:goto L412750;
default:goto out_flags;}
L4126c0:steps+=13;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4269760u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4269769u);r4=p;}
r3=LD(u32,4,(8u+r5),4269770u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4269773u);r4=p;}
r6=LD(u32,4,(12u+r5),4269774u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4269777u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4269778u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4269779u);r4=p;}
r7=r1;
{u32 t=4267824u,p=r4-4;ST(u32,4,p,4269787u,4269782u);r4=p;pc=t;goto out;}
L4126db:steps+=4;
ST(u32,4,(16u+r4),r0,4269787u);
r0=LD(u32,4,(208u+r7),4269791u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L412706;
L4126e9:steps+=10;
r1=LD(u32,4,(212u+r7),4269801u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4269814u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4269814u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L41270b;
L412706:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4269835u,4269830u);r4=p;pc=t;goto out;}
L41270b:steps+=7;
r1=LD(u32,4,(208u+r7),4269835u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4269841u);r4=p;}
r2=(24u+r4);
r0=(0u+r6+(r6<<2));
r0=(0u+r1+(r0<<2));
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4269852u);r4=p;}
{u32 t=4302096u,p=r4-4;ST(u32,4,p,4269858u,4269853u);r4=p;pc=t;goto out;}
L412722:steps+=2;
r6=r0;
{u32 t=4307536u,p=r4-4;ST(u32,4,p,4269865u,4269860u);r4=p;pc=t;goto out;}
L412729:steps+=9;
r1=LD(u32,4,(8u+r6),4269865u);
r2=1u;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r7,y=(404u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4269881u);r4=p;}
r2=~(r2);
{u32 x=LD(u32,4,(0u+r0),4269884u),y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r0),z,4269884u);}
r0=(20u+r4);
{u32 t=4302704u,p=r4-4;ST(u32,4,p,4269895u,4269890u);r4=p;pc=t;goto out;}
L412747:steps+=2;
r6=LD(u32,4,(16u+r4),4269895u);
{u32 t=4739344u,p=r4-4;ST(u32,4,p,4269904u,4269899u);r4=p;pc=t;goto out;}
L412750:steps+=6;
{u32 x=LD(u32,4,r4,4269904u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4269905u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4269906u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4269909u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4269910u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f412760(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4269920u:goto L412760;
case 4269936u:goto L412770;
default:goto out_flags;}
L412760:steps+=4;
{u32 x=r1,y=(404u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4269926u);r4=p;}
r0=(8u+r4);
{u32 t=4302704u,p=r4-4;ST(u32,4,p,4269936u,4269931u);r4=p;pc=t;goto out;}
L412770:steps+=1;
{pc=LD(u32,4,r4,4269936u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f412780(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4269952u:goto L412780;
case 4270045u:goto L4127dd;
case 4270053u:goto L4127e5;
case 4270064u:goto L4127f0;
case 4270117u:goto L412825;
case 4270126u:goto L41282e;
case 4270147u:goto L412843;
case 4270162u:goto L412852;
case 4270174u:goto L41285e;
case 4270196u:goto L412874;
case 4270206u:goto L41287e;
case 4270219u:goto L41288b;
case 4270230u:goto L412896;
case 4270237u:goto L41289d;
case 4270255u:goto L4128af;
case 4270278u:goto L4128c6;
case 4270313u:goto L4128e9;
case 4270322u:goto L4128f2;
case 4270358u:goto L412916;
case 4270365u:goto L41291d;
case 4270370u:goto L412922;
case 4270372u:goto L412924;
case 4270381u:goto L41292d;
case 4270387u:goto L412933;
case 4270394u:goto L41293a;
case 4270396u:goto L41293c;
case 4270407u:goto L412947;
case 4270417u:goto L412951;
case 4270440u:goto L412968;
case 4270442u:goto L41296a;
case 4270452u:goto L412974;
case 4270463u:goto L41297f;
case 4270486u:goto L412996;
case 4270495u:goto L41299f;
case 4270505u:goto L4129a9;
case 4270518u:goto L4129b6;
case 4270521u:goto L4129b9;
case 4270525u:goto L4129bd;
case 4270527u:goto L4129bf;
case 4270558u:goto L4129de;
default:goto out_flags;}
L412780:steps+=27;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4269952u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4269958u);r4=p;}
{u32 x=7172008u,p=r4-4;ST(u32,4,p,x,4269960u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4269965u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4269971u);r4=p;}
{u32 x=r4,y=(180u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),4269978u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(172u+r4),r0,4269985u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4269992u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4269993u);r4=p;}
r0=LD(u32,4,(7721152u),4269994u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4270001u);r4=p;}
r0=(192u+r4);
ST(u32,4,(0u+X->fs),r0,4270009u);
r0=LD(u32,4,(16u+r7),4270015u);
r2=LD(u32,4,(224u+r0),4270018u);
r6=r1;
r1=LD(u32,4,(228u+r0),4270026u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4270032u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4270033u);r4=p;}
r1=r6;
ST(u32,4,(24u+r4),r6,4270036u);
{u32 t=4740016u,p=r4-4;ST(u32,4,p,4270045u,4270040u);r4=p;pc=t;goto out;}
L4127dd:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4129bd;
L4127e5:steps+=3;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(80u+r6),4270053u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4129bd;
L4127f0:steps+=15;
r0=LD(u32,4,(7893980u),4270064u);
ST(u8,1,(72u+r6),1u,4270069u);
r0=LD(u32,4,(120u+r0),4270073u);
r1=LD(u32,4,(8u+r0),4270076u);
ST(u32,4,(0u+r1),1u,4270079u);
ST(u32,4,(8u+r1),1u,4270085u);
{u32 x=LD(u32,4,(8u+r0),4270092u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,4270092u);}
r2=LD(u32,4,(0u+r6),4270096u);
r2=LD(u32,4,(32u+r2),4270098u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4270101u);r4=p;}
{u32 x=7337572u,p=r4-4;ST(u32,4,p,x,4270103u);r4=p;}
r0=(28u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4270112u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4270117u,4270115u);r4=p;pc=t;goto out;}
L412825:steps+=2;
{u32 x=LD(u8,1,(227u+r7),4270117u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41285e;
L41282e:steps+=7;
r3=LD(u32,4,(420u+r7),4270126u);
r1=LD(u32,4,(4u+r3),4270132u);
r0=(16u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4270139u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4270140u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4270141u);r4=p;}
{u32 t=5630848u,p=r4-4;ST(u32,4,p,4270147u,4270142u);r4=p;pc=t;goto out;}
L412843:steps+=3;
r1=(416u+r7);
ST(u32,4,(16u+r4),r0,4270153u);
{u32 t=4311312u,p=r4-4;ST(u32,4,p,4270162u,4270157u);r4=p;pc=t;goto out;}
L412852:steps+=4;
r0=LD(u32,4,(16u+r4),4270162u);
ST(u32,4,(4u+r3),r0,4270166u);
r1=LD(u32,4,(4u+r0),4270169u);
ST(u32,4,(0u+r1),r0,4270172u);
L41285e:steps+=6;
r1=LD(u32,4,(388u+r7),4270174u);
r2=LD(u32,4,(0u+r1),4270180u);
r0=LD(u32,4,(7786736u),4270182u);
r2=LD(u32,4,(216u+r2),4270187u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4270193u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4270196u,4270194u);r4=p;pc=t;goto out;}
L412874:steps+=4;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4270196u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4270198u);r4=p;}
r1=r6;
{u32 t=4268304u,p=r4-4;ST(u32,4,p,4270206u,4270201u);r4=p;pc=t;goto out;}
L41287e:steps+=2;
{u32 x=LD(u8,1,(227u+r7),4270206u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4129b9;
L41288b:steps+=2;
r6=(300u+r7);
{u32 t=4301408u,p=r4-4;ST(u32,4,p,4270230u,4270225u);r4=p;pc=t;goto out;}
L412896:steps+=2;
r1=r7;
{u32 t=4270576u,p=r4-4;ST(u32,4,p,4270237u,4270232u);r4=p;pc=t;goto out;}
L41289d:steps+=3;
r3=(416u+r7);
r6=(156u+r4);
{u32 t=4267488u,p=r4-4;ST(u32,4,p,4270255u,4270250u);r4=p;pc=t;goto out;}
L4128af:steps+=4;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(200u+r4),r6,4270257u);
{u32 x=LD(u32,4,(176u+r4),4270264u),y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L41296a;
L4128c6:steps+=8;
r2=LD(u32,4,(388u+r7),4270278u);
r0=(15u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4270288u);r4=p;}
r0=LD(u32,4,(2428u+r2),4270289u);
r1=(160u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4270302u);r4=p;}
ST(u8,1,(23u+r4),0u,4270303u);
{u32 t=4840512u,p=r4-4;ST(u32,4,p,4270313u,4270308u);r4=p;pc=t;goto out;}
L4128e9:steps+=3;
{u32 x=LD(u8,1,(15u+r4),4270313u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=r0;
if(zf)goto L41296a;
L4128f2:steps+=10;
r0=LD(u32,4,(176u+r4),4270322u);
r1=LD(u32,4,(7893156u),4270329u);
r2=LD(u32,4,(0u+r1),4270335u);
r2=LD(u32,4,(32u+r2),4270337u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4270340u);r4=p;}
ST(u32,4,(20u+r4),r0,4270342u);
{u32 x=7307736u,p=r4-4;ST(u32,4,p,x,4270346u);r4=p;}
r0=(28u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4270355u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4270358u,4270356u);r4=p;pc=t;goto out;}
L412916:steps+=2;
{u32 x=LD(u32,4,(20u+r4),4270358u),y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L412924;
L41291d:steps+=1;
{u32 t=6536832u,p=r4-4;ST(u32,4,p,4270370u,4270365u);r4=p;pc=t;goto out;}
L412922:steps+=1;
goto L41292d;
L412924:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=4270372u;if(X->exec(X->cpu,3,67216238182428ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4270372u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,4270381u,4270376u);r4=p;pc=t;goto out;}
L41292d:steps+=2;
{u32 x=LD(u32,4,(16u+r4),4270381u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L41293c;
L412933:steps+=2;
r0=r7;
{u32 t=4279888u,p=r4-4;ST(u32,4,p,4270394u,4270389u);r4=p;pc=t;goto out;}
L41293a:steps+=1;
goto L41299f;
L41293c:steps+=4;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4270396u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4270398u);r4=p;}
r1=r7;
{u32 t=4279008u,p=r4-4;ST(u32,4,p,4270407u,4270402u);r4=p;pc=t;goto out;}
L412947:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4270407u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4270408u);r4=p;}
r1=r6;
{u32 t=4748304u,p=r4-4;ST(u32,4,p,4270417u,4270412u);r4=p;pc=t;goto out;}
L412951:steps+=4;
r0=(392u+r7);
r3=(16u+r4);
ST(u32,4,(16u+r4),1u,4270427u);
{u32 t=4302480u,p=r4-4;ST(u32,4,p,4270440u,4270435u);r4=p;pc=t;goto out;}
L412968:steps+=1;
goto L41299f;
L41296a:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4270442u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4270443u);r4=p;}
r1=r6;
{u32 t=4748304u,p=r4-4;ST(u32,4,p,4270452u,4270447u);r4=p;pc=t;goto out;}
L412974:steps+=4;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4270452u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4270454u);r4=p;}
r1=r7;
{u32 t=4279008u,p=r4-4;ST(u32,4,p,4270463u,4270458u);r4=p;pc=t;goto out;}
L41297f:steps+=4;
r0=(392u+r7);
r3=(16u+r4);
ST(u32,4,(16u+r4),1u,4270473u);
{u32 t=4302480u,p=r4-4;ST(u32,4,p,4270486u,4270481u);r4=p;pc=t;goto out;}
L412996:steps+=2;
r0=LD(u32,4,(0u+r0),4270486u);
ST(u8,1,(298u+r0),0u,4270488u);
L41299f:steps+=2;
{u32 x=LD(u32,4,(180u+r4),4270495u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4129b9;
L4129a9:steps+=3;
r1=LD(u32,4,(160u+r4),4270505u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4270512u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4270518u,4270513u);r4=p;pc=t;goto out;}
L4129b6:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4129b9:steps+=2;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
goto L4129bf;
L4129bd:steps+=1;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
L4129bf:steps+=8;
r1=LD(u32,4,(192u+r4),4270527u);
ST(u32,4,(0u+X->fs),r1,4270534u);
{u32 x=LD(u32,4,r4,4270541u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4270542u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4270543u);r4+=4;r3=x;}
r1=LD(u32,4,(172u+r4),4270544u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,4270558u,4270553u);r4=p;pc=t;goto out;}
L4129de:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,4270560u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4270561u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4129f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4270576u:goto L4129f0;
case 4270726u:goto L412a86;
case 4270738u:goto L412a92;
case 4270768u:goto L412ab0;
case 4270792u:goto L412ac8;
case 4270796u:goto L412acc;
case 4270801u:goto L412ad1;
case 4270811u:goto L412adb;
case 4270815u:goto L412adf;
case 4270820u:goto L412ae4;
case 4270825u:goto L412ae9;
case 4270830u:goto L412aee;
case 4270854u:goto L412b06;
case 4270867u:goto L412b13;
case 4270871u:goto L412b17;
case 4270876u:goto L412b1c;
case 4270881u:goto L412b21;
case 4270893u:goto L412b2d;
case 4270898u:goto L412b32;
case 4270903u:goto L412b37;
case 4270911u:goto L412b3f;
case 4270925u:goto L412b4d;
case 4270936u:goto L412b58;
case 4270947u:goto L412b63;
case 4270958u:goto L412b6e;
case 4270974u:goto L412b7e;
case 4270993u:goto L412b91;
case 4271000u:goto L412b98;
case 4271011u:goto L412ba3;
case 4271024u:goto L412bb0;
case 4271035u:goto L412bbb;
case 4271046u:goto L412bc6;
case 4271059u:goto L412bd3;
case 4271070u:goto L412bde;
case 4271081u:goto L412be9;
case 4271097u:goto L412bf9;
case 4271112u:goto L412c08;
case 4271117u:goto L412c0d;
case 4271122u:goto L412c12;
case 4271125u:goto L412c15;
case 4271143u:goto L412c27;
case 4271148u:goto L412c2c;
case 4271161u:goto L412c39;
case 4271171u:goto L412c43;
case 4271208u:goto L412c68;
case 4271221u:goto L412c75;
case 4271228u:goto L412c7c;
case 4271253u:goto L412c95;
case 4271285u:goto L412cb5;
case 4271312u:goto L412cd0;
case 4271322u:goto L412cda;
case 4271335u:goto L412ce7;
case 4271338u:goto L412cea;
case 4271382u:goto L412d16;
case 4271395u:goto L412d23;
case 4271398u:goto L412d26;
case 4271438u:goto L412d4e;
case 4271463u:goto L412d67;
case 4271495u:goto L412d87;
case 4271522u:goto L412da2;
case 4271532u:goto L412dac;
case 4271545u:goto L412db9;
case 4271548u:goto L412dbc;
case 4271592u:goto L412de8;
case 4271605u:goto L412df5;
case 4271608u:goto L412df8;
case 4271648u:goto L412e20;
case 4271673u:goto L412e39;
case 4271705u:goto L412e59;
case 4271732u:goto L412e74;
case 4271742u:goto L412e7e;
case 4271755u:goto L412e8b;
case 4271758u:goto L412e8e;
case 4271802u:goto L412eba;
case 4271815u:goto L412ec7;
case 4271818u:goto L412eca;
case 4271858u:goto L412ef2;
case 4271883u:goto L412f0b;
case 4271915u:goto L412f2b;
case 4271942u:goto L412f46;
case 4271952u:goto L412f50;
case 4271965u:goto L412f5d;
case 4271968u:goto L412f60;
case 4272012u:goto L412f8c;
case 4272025u:goto L412f99;
case 4272028u:goto L412f9c;
case 4272068u:goto L412fc4;
case 4272093u:goto L412fdd;
case 4272125u:goto L412ffd;
case 4272152u:goto L413018;
case 4272162u:goto L413022;
case 4272175u:goto L41302f;
case 4272178u:goto L413032;
case 4272222u:goto L41305e;
case 4272235u:goto L41306b;
case 4272238u:goto L41306e;
case 4272278u:goto L413096;
case 4272303u:goto L4130af;
case 4272335u:goto L4130cf;
case 4272362u:goto L4130ea;
case 4272372u:goto L4130f4;
case 4272385u:goto L413101;
case 4272388u:goto L413104;
case 4272432u:goto L413130;
case 4272445u:goto L41313d;
case 4272448u:goto L413140;
case 4272488u:goto L413168;
case 4272513u:goto L413181;
case 4272545u:goto L4131a1;
case 4272572u:goto L4131bc;
case 4272582u:goto L4131c6;
case 4272595u:goto L4131d3;
case 4272598u:goto L4131d6;
case 4272642u:goto L413202;
case 4272655u:goto L41320f;
case 4272658u:goto L413212;
case 4272698u:goto L41323a;
case 4272723u:goto L413253;
case 4272755u:goto L413273;
case 4272782u:goto L41328e;
case 4272792u:goto L413298;
case 4272805u:goto L4132a5;
case 4272808u:goto L4132a8;
case 4272852u:goto L4132d4;
case 4272865u:goto L4132e1;
case 4272868u:goto L4132e4;
case 4272908u:goto L41330c;
case 4272933u:goto L413325;
case 4272965u:goto L413345;
case 4272992u:goto L413360;
case 4273002u:goto L41336a;
case 4273015u:goto L413377;
case 4273018u:goto L41337a;
case 4273062u:goto L4133a6;
case 4273075u:goto L4133b3;
case 4273078u:goto L4133b6;
case 4273118u:goto L4133de;
case 4273143u:goto L4133f7;
case 4273175u:goto L413417;
case 4273202u:goto L413432;
case 4273212u:goto L41343c;
case 4273225u:goto L413449;
case 4273228u:goto L41344c;
case 4273272u:goto L413478;
case 4273285u:goto L413485;
case 4273288u:goto L413488;
case 4273328u:goto L4134b0;
case 4273350u:goto L4134c6;
case 4273382u:goto L4134e6;
case 4273409u:goto L413501;
case 4273419u:goto L41350b;
case 4273432u:goto L413518;
case 4273435u:goto L41351b;
case 4273476u:goto L413544;
case 4273486u:goto L41354e;
case 4273489u:goto L413551;
case 4273526u:goto L413576;
case 4273551u:goto L41358f;
case 4273583u:goto L4135af;
case 4273610u:goto L4135ca;
case 4273620u:goto L4135d4;
case 4273633u:goto L4135e1;
case 4273636u:goto L4135e4;
case 4273680u:goto L413610;
case 4273693u:goto L41361d;
case 4273696u:goto L413620;
case 4273736u:goto L413648;
case 4273758u:goto L41365e;
case 4273790u:goto L41367e;
case 4273817u:goto L413699;
case 4273827u:goto L4136a3;
case 4273840u:goto L4136b0;
case 4273843u:goto L4136b3;
case 4273887u:goto L4136df;
case 4273897u:goto L4136e9;
case 4273900u:goto L4136ec;
case 4273940u:goto L413714;
case 4273965u:goto L41372d;
case 4273997u:goto L41374d;
case 4274024u:goto L413768;
case 4274034u:goto L413772;
case 4274047u:goto L41377f;
case 4274050u:goto L413782;
case 4274094u:goto L4137ae;
case 4274107u:goto L4137bb;
case 4274110u:goto L4137be;
case 4274150u:goto L4137e6;
case 4274175u:goto L4137ff;
case 4274207u:goto L41381f;
case 4274234u:goto L41383a;
case 4274244u:goto L413844;
case 4274257u:goto L413851;
case 4274260u:goto L413854;
case 4274304u:goto L413880;
case 4274317u:goto L41388d;
case 4274320u:goto L413890;
case 4274360u:goto L4138b8;
case 4274385u:goto L4138d1;
case 4274417u:goto L4138f1;
case 4274444u:goto L41390c;
case 4274454u:goto L413916;
case 4274467u:goto L413923;
case 4274470u:goto L413926;
case 4274514u:goto L413952;
case 4274527u:goto L41395f;
case 4274530u:goto L413962;
case 4274570u:goto L41398a;
case 4274595u:goto L4139a3;
case 4274627u:goto L4139c3;
case 4274654u:goto L4139de;
case 4274664u:goto L4139e8;
case 4274677u:goto L4139f5;
case 4274680u:goto L4139f8;
case 4274724u:goto L413a24;
case 4274737u:goto L413a31;
case 4274740u:goto L413a34;
case 4274780u:goto L413a5c;
case 4274805u:goto L413a75;
case 4274837u:goto L413a95;
case 4274864u:goto L413ab0;
case 4274874u:goto L413aba;
case 4274887u:goto L413ac7;
case 4274890u:goto L413aca;
case 4274934u:goto L413af6;
case 4274947u:goto L413b03;
case 4274950u:goto L413b06;
case 4274990u:goto L413b2e;
case 4275012u:goto L413b44;
case 4275044u:goto L413b64;
case 4275071u:goto L413b7f;
case 4275081u:goto L413b89;
case 4275094u:goto L413b96;
case 4275097u:goto L413b99;
case 4275138u:goto L413bc2;
case 4275148u:goto L413bcc;
case 4275151u:goto L413bcf;
case 4275182u:goto L413bee;
case 4275207u:goto L413c07;
case 4275239u:goto L413c27;
case 4275266u:goto L413c42;
case 4275273u:goto L413c49;
case 4275293u:goto L413c5d;
case 4275308u:goto L413c6c;
case 4275333u:goto L413c85;
case 4275365u:goto L413ca5;
case 4275392u:goto L413cc0;
case 4275399u:goto L413cc7;
case 4275419u:goto L413cdb;
case 4275434u:goto L413cea;
case 4275459u:goto L413d03;
case 4275491u:goto L413d23;
case 4275518u:goto L413d3e;
case 4275525u:goto L413d45;
case 4275545u:goto L413d59;
case 4275560u:goto L413d68;
case 4275585u:goto L413d81;
case 4275617u:goto L413da1;
case 4275644u:goto L413dbc;
case 4275651u:goto L413dc3;
case 4275671u:goto L413dd7;
case 4275686u:goto L413de6;
case 4275711u:goto L413dff;
case 4275743u:goto L413e1f;
case 4275770u:goto L413e3a;
case 4275777u:goto L413e41;
case 4275797u:goto L413e55;
case 4275812u:goto L413e64;
case 4275837u:goto L413e7d;
case 4275869u:goto L413e9d;
case 4275896u:goto L413eb8;
case 4275903u:goto L413ebf;
case 4275923u:goto L413ed3;
case 4275935u:goto L413edf;
case 4275960u:goto L413ef8;
case 4275992u:goto L413f18;
case 4276019u:goto L413f33;
case 4276026u:goto L413f3a;
case 4276046u:goto L413f4e;
case 4276056u:goto L413f58;
case 4276061u:goto L413f5d;
case 4276070u:goto L413f66;
case 4276080u:goto L413f70;
case 4276118u:goto L413f96;
case 4276124u:goto L413f9c;
case 4276158u:goto L413fbe;
case 4276167u:goto L413fc7;
case 4276187u:goto L413fdb;
case 4276197u:goto L413fe5;
case 4276210u:goto L413ff2;
case 4276213u:goto L413ff5;
case 4276227u:goto L414003;
case 4276240u:goto L414010;
case 4276243u:goto L414013;
case 4276277u:goto L414035;
case 4276290u:goto L414042;
case 4276293u:goto L414045;
case 4276325u:goto L414065;
default:goto out_flags;}
L4129f0:steps+=34;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4270576u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4270582u);r4=p;}
{u32 x=7166336u,p=r4-4;ST(u32,4,p,x,4270584u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4270589u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4270595u);r4=p;}
{u32 x=r4,y=(1720u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),4270602u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(1712u+r4),r0,4270609u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4270616u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4270617u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4270618u);r4=p;}
r0=LD(u32,4,(7721152u),4270619u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4270626u);r4=p;}
r0=(1736u+r4);
ST(u32,4,(0u+X->fs),r0,4270634u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r7=r1;
r0=15u;
ST(u32,4,(40u+r4),r7,4270649u);
ST(u32,4,(20u+r4),r3,4270653u);
ST(u32,4,(1696u+r4),r0,4270657u);
ST(u32,4,(1692u+r4),r3,4270664u);
ST(u8,1,(1676u+r4),((r3>>0)&255u),4270671u);
ST(u32,4,(1744u+r4),r3,4270678u);
ST(u32,4,(1668u+r4),r0,4270685u);
ST(u32,4,(1664u+r4),r3,4270692u);
ST(u8,1,(1648u+r4),((r3>>0)&255u),4270699u);
r6=(1672u+r4);
ST(u8,1,(1744u+r4),1u,4270713u);
{u32 t=4301408u,p=r4-4;ST(u32,4,p,4270726u,4270721u);r4=p;pc=t;goto out;}
L412a86:steps+=2;
r6=(1644u+r4);
{u32 t=4301408u,p=r4-4;ST(u32,4,p,4270738u,4270733u);r4=p;pc=t;goto out;}
L412a92:steps+=6;
r0=(416u+r7);
r0=LD(u32,4,(4u+r0),4270744u);
r0=LD(u32,4,(0u+r0),4270747u);
r7=r0;
ST(u32,4,(28u+r4),r7,4270751u);
goto L412ab0;
L412ab0:steps+=6;
r6=LD(u32,4,(40u+r4),4270768u);
r0=LD(u32,4,(420u+r6),4270772u);
{u32 x=r6,y=(416u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(76u+r4),r0,4270786u);
if(zf)goto L412acc;
L412ac8:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L412ad1;
L412acc:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4270801u,4270796u);r4=p;pc=t;goto out;}
L412ad1:steps+=2;
{u32 x=r7,y=(LD(u32,4,(76u+r4),4270801u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L412c39;
L412adb:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L412ae4;
L412adf:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4270820u,4270815u);r4=p;pc=t;goto out;}
L412ae4:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),4270820u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L412aee;
L412ae9:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4270830u,4270825u);r4=p;pc=t;goto out;}
L412aee:steps+=8;
r1=LD(u32,4,(8u+r7),4270830u);
r2=LD(u32,4,(0u+r1),4270833u);
r2=LD(u32,4,(32u+r2),4270835u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4270838u);r4=p;}
{u32 x=7337484u,p=r4-4;ST(u32,4,p,x,4270839u);r4=p;}
r0=(1516u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4270851u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4270854u,4270852u);r4=p;pc=t;goto out;}
L412b06:steps+=3;
r0=(1508u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4270861u);r4=p;}
{u32 t=6536576u,p=r4-4;ST(u32,4,p,4270867u,4270862u);r4=p;pc=t;goto out;}
L412b13:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L412b2d;
L412b17:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),4270871u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L412b21;
L412b1c:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4270881u,4270876u);r4=p;pc=t;goto out;}
L412b21:steps+=3;
r1=LD(u32,4,(8u+r7),4270881u);
ST(u32,4,(20u+r4),r1,4270884u);
goto L412c15;
L412b2d:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),4270893u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L412b37;
L412b32:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4270903u,4270898u);r4=p;pc=t;goto out;}
L412b37:steps+=2;
r1=LD(u32,4,(8u+r7),4270903u);
{u32 t=4739104u,p=r4-4;ST(u32,4,p,4270911u,4270906u);r4=p;pc=t;goto out;}
L412b3f:steps+=4;
{u32 x=LD(u32,4,(20u+r4),4270911u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(36u+r4),((r0>>0)&255u),4270915u);
r6=(44u+r4);
if(zf)goto L412bb0;
L412b4d:steps+=3;
{u32 x=((r0>>0)&255u),y=(81u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r2=(1644u+r4);
if(!zf)goto L412b98;
L412b58:steps+=3;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4270936u);r4=p;}
r7=7307692u;
{u32 t=4321872u,p=r4-4;ST(u32,4,p,4270947u,4270942u);r4=p;pc=t;goto out;}
L412b63:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(1744u+r4),2u,4270950u);
L412b6e:steps+=5;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4270958u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4270960u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4270961u);r4=p;}
r1=(1656u+r4);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4270974u,4270969u);r4=p;pc=t;goto out;}
L412b7e:steps+=3;
ST(u8,1,(1744u+r4),1u,4270974u);
{u32 x=LD(u32,4,(68u+r4),4270982u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L412c15;
L412b91:steps+=3;
r0=LD(u32,4,(48u+r4),4270993u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4270997u);r4=p;}
goto L412c0d;
L412b98:steps+=4;
r1=LD(u32,4,(36u+r4),4271000u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4271004u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4271005u);r4=p;}
{u32 t=4322048u,p=r4-4;ST(u32,4,p,4271011u,4271006u);r4=p;pc=t;goto out;}
L412ba3:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(1744u+r4),3u,4271014u);
{if(steps>=X->end){pc=4270958u;goto out_flags;}goto L412b6e;}
L412bb0:steps+=3;
{u32 x=((r0>>0)&255u),y=(81u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r1=(1672u+r4);
if(!zf)goto L412bd3;
L412bbb:steps+=3;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4271035u);r4=p;}
r7=7307692u;
{u32 t=4321872u,p=r4-4;ST(u32,4,p,4271046u,4271041u);r4=p;pc=t;goto out;}
L412bc6:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(1744u+r4),4u,4271049u);
goto L412be9;
L412bd3:steps+=4;
r0=LD(u32,4,(36u+r4),4271059u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4271063u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4271064u);r4=p;}
{u32 t=4322048u,p=r4-4;ST(u32,4,p,4271070u,4271065u);r4=p;pc=t;goto out;}
L412bde:steps+=2;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(1744u+r4),5u,4271073u);
L412be9:steps+=5;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4271081u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4271083u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4271084u);r4=p;}
r1=(1684u+r4);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4271097u,4271092u);r4=p;pc=t;goto out;}
L412bf9:steps+=3;
ST(u8,1,(1744u+r4),1u,4271097u);
{u32 x=LD(u32,4,(68u+r4),4271105u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L412c15;
L412c08:steps+=2;
r2=LD(u32,4,(48u+r4),4271112u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4271116u);r4=p;}
L412c0d:steps+=1;
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4271122u,4271117u);r4=p;pc=t;goto out;}
L412c12:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L412c15:steps+=5;
r0=LD(u32,4,(40u+r4),4271125u);
r6=LD(u32,4,(28u+r4),4271129u);
{u32 x=r0,y=(416u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(LD(u32,4,(4u+r0),4271138u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L412c2c;
L412c27:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4271148u,4271143u);r4=p;pc=t;goto out;}
L412c2c:steps+=4;
r0=LD(u32,4,(0u+r6),4271148u);
ST(u32,4,(28u+r4),r0,4271150u);
r7=r0;
{if(steps>=X->end){pc=4270768u;goto out_flags;}goto L412ab0;}
L412c39:steps+=2;
{u32 x=LD(u32,4,(20u+r4),4271161u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L413ff5;
L412c43:steps+=5;
ST(u32,4,(1724u+r4),15u,4271171u);
ST(u32,4,(1720u+r4),r3,4271182u);
ST(u8,1,(1704u+r4),((r3>>0)&255u),4271189u);
ST(u8,1,(1744u+r4),6u,4271196u);
ST(u32,4,(36u+r4),r3,4271204u);
L412c68:steps+=3;
r0=LD(u32,4,(36u+r4),4271208u);
{u32 x=r0,y=(25u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L413f66;
L412c75:steps+=1;
{pc=LD(u32,4,(4276332u+(r0<<2)),4271221u);if(steps>=X->end)goto out_flags;goto dispatch;}
L412c7c:steps+=5;
r1=(1672u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4271235u);r4=p;}
r7=7307692u;
r6=(1064u+r4);
{u32 t=4321872u,p=r4-4;ST(u32,4,p,4271253u,4271248u);r4=p;pc=t;goto out;}
L412c95:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=(1644u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4271263u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4271264u);r4=p;}
r6=(172u+r4);
ST(u8,1,(1752u+r4),7u,4271272u);
{u32 t=4202112u,p=r4-4;ST(u32,4,p,4271285u,4271280u);r4=p;pc=t;goto out;}
L412cb5:steps+=7;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4271288u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4271290u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4271291u);r4=p;}
r1=(1712u+r4);
ST(u8,1,(1756u+r4),8u,4271299u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4271312u,4271307u);r4=p;pc=t;goto out;}
L412cd0:steps+=2;
{u32 x=LD(u32,4,(188u+r4),4271312u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L412cea;
L412cda:steps+=3;
r0=LD(u32,4,(168u+r4),4271322u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4271329u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4271335u,4271330u);r4=p;pc=t;goto out;}
L412ce7:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L412cea:steps+=7;
r6=15u;
ST(u8,1,(1744u+r4),6u,4271343u);
{u32 x=LD(u32,4,(1084u+r4),4271351u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(188u+r4),r6,4271359u);
ST(u32,4,(184u+r4),r3,4271366u);
ST(u8,1,(168u+r4),((r3>>0)&255u),4271373u);
if(cf)goto L412d26;
L412d16:steps+=3;
r1=LD(u32,4,(1064u+r4),4271382u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4271389u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4271395u,4271390u);r4=p;pc=t;goto out;}
L412d23:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L412d26:steps+=8;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(52u+r4),r4,4271403u);
ST(u32,4,(1112u+r4),r6,4271407u);
ST(u32,4,(1108u+r4),r3,4271414u);
ST(u8,1,(1092u+r4),((r3>>0)&255u),4271421u);
{u32 x=7307764u,p=r4-4;ST(u32,4,p,x,4271428u);r4=p;}
goto L413f58;
L412d4e:steps+=5;
r2=(1672u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4271445u);r4=p;}
r7=7307768u;
r6=(896u+r4);
{u32 t=4321872u,p=r4-4;ST(u32,4,p,4271463u,4271458u);r4=p;pc=t;goto out;}
L412d67:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=(1644u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4271473u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4271474u);r4=p;}
r6=(228u+r4);
ST(u8,1,(1752u+r4),9u,4271482u);
{u32 t=4202112u,p=r4-4;ST(u32,4,p,4271495u,4271490u);r4=p;pc=t;goto out;}
L412d87:steps+=7;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4271498u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4271500u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4271501u);r4=p;}
r1=(1712u+r4);
ST(u8,1,(1756u+r4),10u,4271509u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4271522u,4271517u);r4=p;pc=t;goto out;}
L412da2:steps+=2;
{u32 x=LD(u32,4,(244u+r4),4271522u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L412dbc;
L412dac:steps+=3;
r2=LD(u32,4,(224u+r4),4271532u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4271539u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4271545u,4271540u);r4=p;pc=t;goto out;}
L412db9:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L412dbc:steps+=7;
r6=15u;
ST(u8,1,(1744u+r4),6u,4271553u);
{u32 x=LD(u32,4,(916u+r4),4271561u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(244u+r4),r6,4271569u);
ST(u32,4,(240u+r4),r3,4271576u);
ST(u8,1,(224u+r4),((r3>>0)&255u),4271583u);
if(cf)goto L412df8;
L412de8:steps+=3;
r0=LD(u32,4,(896u+r4),4271592u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4271599u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4271605u,4271600u);r4=p;pc=t;goto out;}
L412df5:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L412df8:steps+=8;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(52u+r4),r4,4271613u);
ST(u32,4,(944u+r4),r6,4271617u);
ST(u32,4,(940u+r4),r3,4271624u);
ST(u8,1,(924u+r4),((r3>>0)&255u),4271631u);
{u32 x=7307768u,p=r4-4;ST(u32,4,p,x,4271638u);r4=p;}
goto L413f58;
L412e20:steps+=5;
r1=(1672u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4271655u);r4=p;}
r7=7307772u;
r6=(1008u+r4);
{u32 t=4321872u,p=r4-4;ST(u32,4,p,4271673u,4271668u);r4=p;pc=t;goto out;}
L412e39:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=(1644u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4271683u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4271684u);r4=p;}
r6=(284u+r4);
ST(u8,1,(1752u+r4),11u,4271692u);
{u32 t=4202112u,p=r4-4;ST(u32,4,p,4271705u,4271700u);r4=p;pc=t;goto out;}
L412e59:steps+=7;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4271708u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4271710u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4271711u);r4=p;}
r1=(1712u+r4);
ST(u8,1,(1756u+r4),12u,4271719u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4271732u,4271727u);r4=p;pc=t;goto out;}
L412e74:steps+=2;
{u32 x=LD(u32,4,(300u+r4),4271732u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L412e8e;
L412e7e:steps+=3;
r0=LD(u32,4,(280u+r4),4271742u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4271749u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4271755u,4271750u);r4=p;pc=t;goto out;}
L412e8b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L412e8e:steps+=7;
r6=15u;
ST(u8,1,(1744u+r4),6u,4271763u);
{u32 x=LD(u32,4,(1028u+r4),4271771u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(300u+r4),r6,4271779u);
ST(u32,4,(296u+r4),r3,4271786u);
ST(u8,1,(280u+r4),((r3>>0)&255u),4271793u);
if(cf)goto L412eca;
L412eba:steps+=3;
r1=LD(u32,4,(1008u+r4),4271802u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4271809u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4271815u,4271810u);r4=p;pc=t;goto out;}
L412ec7:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L412eca:steps+=8;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(52u+r4),r4,4271823u);
ST(u32,4,(1056u+r4),r6,4271827u);
ST(u32,4,(1052u+r4),r3,4271834u);
ST(u8,1,(1036u+r4),((r3>>0)&255u),4271841u);
{u32 x=7307772u,p=r4-4;ST(u32,4,p,x,4271848u);r4=p;}
goto L413f58;
L412ef2:steps+=5;
r2=(1672u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4271865u);r4=p;}
r7=7306552u;
r6=(952u+r4);
{u32 t=4321872u,p=r4-4;ST(u32,4,p,4271883u,4271878u);r4=p;pc=t;goto out;}
L412f0b:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=(1644u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4271893u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4271894u);r4=p;}
r6=(340u+r4);
ST(u8,1,(1752u+r4),13u,4271902u);
{u32 t=4202112u,p=r4-4;ST(u32,4,p,4271915u,4271910u);r4=p;pc=t;goto out;}
L412f2b:steps+=7;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4271918u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4271920u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4271921u);r4=p;}
r1=(1712u+r4);
ST(u8,1,(1756u+r4),14u,4271929u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4271942u,4271937u);r4=p;pc=t;goto out;}
L412f46:steps+=2;
{u32 x=LD(u32,4,(356u+r4),4271942u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L412f60;
L412f50:steps+=3;
r2=LD(u32,4,(336u+r4),4271952u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4271959u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4271965u,4271960u);r4=p;pc=t;goto out;}
L412f5d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L412f60:steps+=7;
r6=15u;
ST(u8,1,(1744u+r4),6u,4271973u);
{u32 x=LD(u32,4,(972u+r4),4271981u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(356u+r4),r6,4271989u);
ST(u32,4,(352u+r4),r3,4271996u);
ST(u8,1,(336u+r4),((r3>>0)&255u),4272003u);
if(cf)goto L412f9c;
L412f8c:steps+=3;
r0=LD(u32,4,(952u+r4),4272012u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4272019u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4272025u,4272020u);r4=p;pc=t;goto out;}
L412f99:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L412f9c:steps+=8;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(52u+r4),r4,4272033u);
ST(u32,4,(1000u+r4),r6,4272037u);
ST(u32,4,(996u+r4),r3,4272044u);
ST(u8,1,(980u+r4),((r3>>0)&255u),4272051u);
{u32 x=7306552u,p=r4-4;ST(u32,4,p,x,4272058u);r4=p;}
goto L413f58;
L412fc4:steps+=5;
r1=(1672u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4272075u);r4=p;}
r7=7307776u;
r6=(812u+r4);
{u32 t=4321872u,p=r4-4;ST(u32,4,p,4272093u,4272088u);r4=p;pc=t;goto out;}
L412fdd:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=(1644u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4272103u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4272104u);r4=p;}
r6=(396u+r4);
ST(u8,1,(1752u+r4),15u,4272112u);
{u32 t=4202112u,p=r4-4;ST(u32,4,p,4272125u,4272120u);r4=p;pc=t;goto out;}
L412ffd:steps+=7;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4272128u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4272130u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4272131u);r4=p;}
r1=(1712u+r4);
ST(u8,1,(1756u+r4),16u,4272139u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4272152u,4272147u);r4=p;pc=t;goto out;}
L413018:steps+=2;
{u32 x=LD(u32,4,(412u+r4),4272152u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L413032;
L413022:steps+=3;
r0=LD(u32,4,(392u+r4),4272162u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4272169u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4272175u,4272170u);r4=p;pc=t;goto out;}
L41302f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L413032:steps+=7;
r6=15u;
ST(u8,1,(1744u+r4),6u,4272183u);
{u32 x=LD(u32,4,(832u+r4),4272191u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(412u+r4),r6,4272199u);
ST(u32,4,(408u+r4),r3,4272206u);
ST(u8,1,(392u+r4),((r3>>0)&255u),4272213u);
if(cf)goto L41306e;
L41305e:steps+=3;
r1=LD(u32,4,(812u+r4),4272222u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4272229u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4272235u,4272230u);r4=p;pc=t;goto out;}
L41306b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L41306e:steps+=8;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(52u+r4),r4,4272243u);
ST(u32,4,(860u+r4),r6,4272247u);
ST(u32,4,(856u+r4),r3,4272254u);
ST(u8,1,(840u+r4),((r3>>0)&255u),4272261u);
{u32 x=7307776u,p=r4-4;ST(u32,4,p,x,4272268u);r4=p;}
goto L413f58;
L413096:steps+=5;
r2=(1672u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4272285u);r4=p;}
r7=7307780u;
r6=(868u+r4);
{u32 t=4321872u,p=r4-4;ST(u32,4,p,4272303u,4272298u);r4=p;pc=t;goto out;}
L4130af:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=(1644u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4272313u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4272314u);r4=p;}
r6=(452u+r4);
ST(u8,1,(1752u+r4),17u,4272322u);
{u32 t=4202112u,p=r4-4;ST(u32,4,p,4272335u,4272330u);r4=p;pc=t;goto out;}
L4130cf:steps+=7;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4272338u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4272340u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4272341u);r4=p;}
r1=(1712u+r4);
ST(u8,1,(1756u+r4),18u,4272349u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4272362u,4272357u);r4=p;pc=t;goto out;}
L4130ea:steps+=2;
{u32 x=LD(u32,4,(468u+r4),4272362u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L413104;
L4130f4:steps+=3;
r2=LD(u32,4,(448u+r4),4272372u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4272379u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4272385u,4272380u);r4=p;pc=t;goto out;}
L413101:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L413104:steps+=7;
r6=15u;
ST(u8,1,(1744u+r4),6u,4272393u);
{u32 x=LD(u32,4,(888u+r4),4272401u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(468u+r4),r6,4272409u);
ST(u32,4,(464u+r4),r3,4272416u);
ST(u8,1,(448u+r4),((r3>>0)&255u),4272423u);
if(cf)goto L413140;
L413130:steps+=3;
r0=LD(u32,4,(868u+r4),4272432u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4272439u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4272445u,4272440u);r4=p;pc=t;goto out;}
L41313d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L413140:steps+=8;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(52u+r4),r4,4272453u);
ST(u32,4,(916u+r4),r6,4272457u);
ST(u32,4,(912u+r4),r3,4272464u);
ST(u8,1,(896u+r4),((r3>>0)&255u),4272471u);
{u32 x=7307780u,p=r4-4;ST(u32,4,p,x,4272478u);r4=p;}
goto L413f58;
L413168:steps+=5;
r1=(1672u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4272495u);r4=p;}
r7=7307784u;
r6=(924u+r4);
{u32 t=4321872u,p=r4-4;ST(u32,4,p,4272513u,4272508u);r4=p;pc=t;goto out;}
L413181:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=(1644u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4272523u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4272524u);r4=p;}
r6=(508u+r4);
ST(u8,1,(1752u+r4),19u,4272532u);
{u32 t=4202112u,p=r4-4;ST(u32,4,p,4272545u,4272540u);r4=p;pc=t;goto out;}
L4131a1:steps+=7;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4272548u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4272550u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4272551u);r4=p;}
r1=(1712u+r4);
ST(u8,1,(1756u+r4),20u,4272559u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4272572u,4272567u);r4=p;pc=t;goto out;}
L4131bc:steps+=2;
{u32 x=LD(u32,4,(524u+r4),4272572u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4131d6;
L4131c6:steps+=3;
r0=LD(u32,4,(504u+r4),4272582u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4272589u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4272595u,4272590u);r4=p;pc=t;goto out;}
L4131d3:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4131d6:steps+=7;
r6=15u;
ST(u8,1,(1744u+r4),6u,4272603u);
{u32 x=LD(u32,4,(944u+r4),4272611u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(524u+r4),r6,4272619u);
ST(u32,4,(520u+r4),r3,4272626u);
ST(u8,1,(504u+r4),((r3>>0)&255u),4272633u);
if(cf)goto L413212;
L413202:steps+=3;
r1=LD(u32,4,(924u+r4),4272642u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4272649u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4272655u,4272650u);r4=p;pc=t;goto out;}
L41320f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L413212:steps+=8;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(52u+r4),r4,4272663u);
ST(u32,4,(972u+r4),r6,4272667u);
ST(u32,4,(968u+r4),r3,4272674u);
ST(u8,1,(952u+r4),((r3>>0)&255u),4272681u);
{u32 x=7307784u,p=r4-4;ST(u32,4,p,x,4272688u);r4=p;}
goto L413f58;
L41323a:steps+=5;
r2=(1672u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4272705u);r4=p;}
r7=7306544u;
r6=(980u+r4);
{u32 t=4321872u,p=r4-4;ST(u32,4,p,4272723u,4272718u);r4=p;pc=t;goto out;}
L413253:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=(1644u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4272733u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4272734u);r4=p;}
r6=(564u+r4);
ST(u8,1,(1752u+r4),21u,4272742u);
{u32 t=4202112u,p=r4-4;ST(u32,4,p,4272755u,4272750u);r4=p;pc=t;goto out;}
L413273:steps+=7;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4272758u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4272760u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4272761u);r4=p;}
r1=(1712u+r4);
ST(u8,1,(1756u+r4),22u,4272769u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4272782u,4272777u);r4=p;pc=t;goto out;}
L41328e:steps+=2;
{u32 x=LD(u32,4,(580u+r4),4272782u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4132a8;
L413298:steps+=3;
r2=LD(u32,4,(560u+r4),4272792u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4272799u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4272805u,4272800u);r4=p;pc=t;goto out;}
L4132a5:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4132a8:steps+=7;
r6=15u;
ST(u8,1,(1744u+r4),6u,4272813u);
{u32 x=LD(u32,4,(1000u+r4),4272821u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(580u+r4),r6,4272829u);
ST(u32,4,(576u+r4),r3,4272836u);
ST(u8,1,(560u+r4),((r3>>0)&255u),4272843u);
if(cf)goto L4132e4;
L4132d4:steps+=3;
r0=LD(u32,4,(980u+r4),4272852u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4272859u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4272865u,4272860u);r4=p;pc=t;goto out;}
L4132e1:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4132e4:steps+=8;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(52u+r4),r4,4272873u);
ST(u32,4,(1028u+r4),r6,4272877u);
ST(u32,4,(1024u+r4),r3,4272884u);
ST(u8,1,(1008u+r4),((r3>>0)&255u),4272891u);
{u32 x=7306544u,p=r4-4;ST(u32,4,p,x,4272898u);r4=p;}
goto L413f58;
L41330c:steps+=5;
r1=(1672u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4272915u);r4=p;}
r7=7307788u;
r6=(1036u+r4);
{u32 t=4321872u,p=r4-4;ST(u32,4,p,4272933u,4272928u);r4=p;pc=t;goto out;}
L413325:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=(1644u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4272943u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4272944u);r4=p;}
r6=(620u+r4);
ST(u8,1,(1752u+r4),23u,4272952u);
{u32 t=4202112u,p=r4-4;ST(u32,4,p,4272965u,4272960u);r4=p;pc=t;goto out;}
L413345:steps+=7;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4272968u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4272970u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4272971u);r4=p;}
r1=(1712u+r4);
ST(u8,1,(1756u+r4),24u,4272979u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4272992u,4272987u);r4=p;pc=t;goto out;}
L413360:steps+=2;
{u32 x=LD(u32,4,(636u+r4),4272992u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L41337a;
L41336a:steps+=3;
r0=LD(u32,4,(616u+r4),4273002u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4273009u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4273015u,4273010u);r4=p;pc=t;goto out;}
L413377:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L41337a:steps+=7;
r6=15u;
ST(u8,1,(1744u+r4),6u,4273023u);
{u32 x=LD(u32,4,(1056u+r4),4273031u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(636u+r4),r6,4273039u);
ST(u32,4,(632u+r4),r3,4273046u);
ST(u8,1,(616u+r4),((r3>>0)&255u),4273053u);
if(cf)goto L4133b6;
L4133a6:steps+=3;
r1=LD(u32,4,(1036u+r4),4273062u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4273069u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4273075u,4273070u);r4=p;pc=t;goto out;}
L4133b3:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4133b6:steps+=8;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(52u+r4),r4,4273083u);
ST(u32,4,(1084u+r4),r6,4273087u);
ST(u32,4,(1080u+r4),r3,4273094u);
ST(u8,1,(1064u+r4),((r3>>0)&255u),4273101u);
{u32 x=7307788u,p=r4-4;ST(u32,4,p,x,4273108u);r4=p;}
goto L413f58;
L4133de:steps+=5;
r2=(1672u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4273125u);r4=p;}
r7=7306568u;
r6=(1092u+r4);
{u32 t=4321872u,p=r4-4;ST(u32,4,p,4273143u,4273138u);r4=p;pc=t;goto out;}
L4133f7:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=(1644u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4273153u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4273154u);r4=p;}
r6=(676u+r4);
ST(u8,1,(1752u+r4),25u,4273162u);
{u32 t=4202112u,p=r4-4;ST(u32,4,p,4273175u,4273170u);r4=p;pc=t;goto out;}
L413417:steps+=7;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4273178u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4273180u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4273181u);r4=p;}
r1=(1712u+r4);
ST(u8,1,(1756u+r4),26u,4273189u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4273202u,4273197u);r4=p;pc=t;goto out;}
L413432:steps+=2;
{u32 x=LD(u32,4,(692u+r4),4273202u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L41344c;
L41343c:steps+=3;
r2=LD(u32,4,(672u+r4),4273212u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4273219u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4273225u,4273220u);r4=p;pc=t;goto out;}
L413449:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L41344c:steps+=7;
r6=15u;
ST(u8,1,(1744u+r4),6u,4273233u);
{u32 x=LD(u32,4,(1112u+r4),4273241u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(692u+r4),r6,4273249u);
ST(u32,4,(688u+r4),r3,4273256u);
ST(u8,1,(672u+r4),((r3>>0)&255u),4273263u);
if(cf)goto L413488;
L413478:steps+=3;
r0=LD(u32,4,(1092u+r4),4273272u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4273279u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4273285u,4273280u);r4=p;pc=t;goto out;}
L413485:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L413488:steps+=8;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(52u+r4),r4,4273293u);
ST(u32,4,(1140u+r4),r6,4273297u);
ST(u32,4,(1136u+r4),r3,4273304u);
ST(u8,1,(1120u+r4),((r3>>0)&255u),4273311u);
{u32 x=7306568u,p=r4-4;ST(u32,4,p,x,4273318u);r4=p;}
goto L413f58;
L4134b0:steps+=5;
r1=(1672u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4273335u);r4=p;}
r7=7307792u;
r6=(84u+r4);
{u32 t=4321872u,p=r4-4;ST(u32,4,p,4273350u,4273345u);r4=p;pc=t;goto out;}
L4134c6:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=(1644u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4273360u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4273361u);r4=p;}
r6=(732u+r4);
ST(u8,1,(1752u+r4),27u,4273369u);
{u32 t=4202112u,p=r4-4;ST(u32,4,p,4273382u,4273377u);r4=p;pc=t;goto out;}
L4134e6:steps+=7;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4273385u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4273387u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4273388u);r4=p;}
r1=(1712u+r4);
ST(u8,1,(1756u+r4),28u,4273396u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4273409u,4273404u);r4=p;pc=t;goto out;}
L413501:steps+=2;
{u32 x=LD(u32,4,(748u+r4),4273409u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L41351b;
L41350b:steps+=3;
r0=LD(u32,4,(728u+r4),4273419u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4273426u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4273432u,4273427u);r4=p;pc=t;goto out;}
L413518:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L41351b:steps+=7;
r6=15u;
ST(u8,1,(1744u+r4),6u,4273440u);
{u32 x=LD(u32,4,(104u+r4),4273448u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(748u+r4),r6,4273453u);
ST(u32,4,(744u+r4),r3,4273460u);
ST(u8,1,(728u+r4),((r3>>0)&255u),4273467u);
if(cf)goto L413551;
L413544:steps+=3;
r1=LD(u32,4,(84u+r4),4273476u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4273480u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4273486u,4273481u);r4=p;pc=t;goto out;}
L41354e:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L413551:steps+=8;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(52u+r4),r4,4273494u);
ST(u32,4,(132u+r4),r6,4273498u);
ST(u32,4,(128u+r4),r3,4273505u);
ST(u8,1,(112u+r4),((r3>>0)&255u),4273512u);
{u32 x=7307792u,p=r4-4;ST(u32,4,p,x,4273516u);r4=p;}
goto L413f58;
L413576:steps+=5;
r2=(1672u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4273533u);r4=p;}
r7=7306580u;
r6=(784u+r4);
{u32 t=4321872u,p=r4-4;ST(u32,4,p,4273551u,4273546u);r4=p;pc=t;goto out;}
L41358f:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=(1644u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4273561u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4273562u);r4=p;}
r6=(760u+r4);
ST(u8,1,(1752u+r4),29u,4273570u);
{u32 t=4202112u,p=r4-4;ST(u32,4,p,4273583u,4273578u);r4=p;pc=t;goto out;}
L4135af:steps+=7;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4273586u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4273588u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4273589u);r4=p;}
r1=(1712u+r4);
ST(u8,1,(1756u+r4),30u,4273597u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4273610u,4273605u);r4=p;pc=t;goto out;}
L4135ca:steps+=2;
{u32 x=LD(u32,4,(776u+r4),4273610u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4135e4;
L4135d4:steps+=3;
r2=LD(u32,4,(756u+r4),4273620u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4273627u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4273633u,4273628u);r4=p;pc=t;goto out;}
L4135e1:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4135e4:steps+=7;
r6=15u;
ST(u8,1,(1744u+r4),6u,4273641u);
{u32 x=LD(u32,4,(804u+r4),4273649u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(776u+r4),r6,4273657u);
ST(u32,4,(772u+r4),r3,4273664u);
ST(u8,1,(756u+r4),((r3>>0)&255u),4273671u);
if(cf)goto L413620;
L413610:steps+=3;
r0=LD(u32,4,(784u+r4),4273680u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4273687u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4273693u,4273688u);r4=p;pc=t;goto out;}
L41361d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L413620:steps+=8;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(52u+r4),r4,4273701u);
ST(u32,4,(832u+r4),r6,4273705u);
ST(u32,4,(828u+r4),r3,4273712u);
ST(u8,1,(812u+r4),((r3>>0)&255u),4273719u);
{u32 x=7306580u,p=r4-4;ST(u32,4,p,x,4273726u);r4=p;}
goto L413f58;
L413648:steps+=5;
r1=(1672u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4273743u);r4=p;}
r7=7306516u;
r6=(112u+r4);
{u32 t=4321872u,p=r4-4;ST(u32,4,p,4273758u,4273753u);r4=p;pc=t;goto out;}
L41365e:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=(1644u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4273768u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4273769u);r4=p;}
r6=(844u+r4);
ST(u8,1,(1752u+r4),31u,4273777u);
{u32 t=4202112u,p=r4-4;ST(u32,4,p,4273790u,4273785u);r4=p;pc=t;goto out;}
L41367e:steps+=7;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4273793u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4273795u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4273796u);r4=p;}
r1=(1712u+r4);
ST(u8,1,(1756u+r4),32u,4273804u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4273817u,4273812u);r4=p;pc=t;goto out;}
L413699:steps+=2;
{u32 x=LD(u32,4,(860u+r4),4273817u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4136b3;
L4136a3:steps+=3;
r0=LD(u32,4,(840u+r4),4273827u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4273834u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4273840u,4273835u);r4=p;pc=t;goto out;}
L4136b0:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4136b3:steps+=7;
r6=15u;
ST(u8,1,(1744u+r4),6u,4273848u);
{u32 x=LD(u32,4,(132u+r4),4273856u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(860u+r4),r6,4273864u);
ST(u32,4,(856u+r4),r3,4273871u);
ST(u8,1,(840u+r4),((r3>>0)&255u),4273878u);
if(cf)goto L4136ec;
L4136df:steps+=3;
r1=LD(u32,4,(112u+r4),4273887u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4273891u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4273897u,4273892u);r4=p;pc=t;goto out;}
L4136e9:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4136ec:steps+=8;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(52u+r4),r4,4273905u);
ST(u32,4,(160u+r4),r6,4273909u);
ST(u32,4,(156u+r4),r3,4273916u);
ST(u8,1,(140u+r4),((r3>>0)&255u),4273923u);
{u32 x=7306516u,p=r4-4;ST(u32,4,p,x,4273930u);r4=p;}
goto L413f58;
L413714:steps+=5;
r2=(1672u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4273947u);r4=p;}
r7=7307796u;
r6=(196u+r4);
{u32 t=4321872u,p=r4-4;ST(u32,4,p,4273965u,4273960u);r4=p;pc=t;goto out;}
L41372d:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=(1644u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4273975u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4273976u);r4=p;}
r6=(144u+r4);
ST(u8,1,(1752u+r4),33u,4273984u);
{u32 t=4202112u,p=r4-4;ST(u32,4,p,4273997u,4273992u);r4=p;pc=t;goto out;}
L41374d:steps+=7;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4274000u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4274002u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4274003u);r4=p;}
r1=(1712u+r4);
ST(u8,1,(1756u+r4),34u,4274011u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4274024u,4274019u);r4=p;pc=t;goto out;}
L413768:steps+=2;
{u32 x=LD(u32,4,(160u+r4),4274024u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L413782;
L413772:steps+=3;
r2=LD(u32,4,(140u+r4),4274034u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4274041u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4274047u,4274042u);r4=p;pc=t;goto out;}
L41377f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L413782:steps+=7;
r6=15u;
ST(u8,1,(1744u+r4),6u,4274055u);
{u32 x=LD(u32,4,(216u+r4),4274063u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(160u+r4),r6,4274071u);
ST(u32,4,(156u+r4),r3,4274078u);
ST(u8,1,(140u+r4),((r3>>0)&255u),4274085u);
if(cf)goto L4137be;
L4137ae:steps+=3;
r0=LD(u32,4,(196u+r4),4274094u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4274101u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4274107u,4274102u);r4=p;pc=t;goto out;}
L4137bb:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4137be:steps+=8;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(52u+r4),r4,4274115u);
ST(u32,4,(244u+r4),r6,4274119u);
ST(u32,4,(240u+r4),r3,4274126u);
ST(u8,1,(224u+r4),((r3>>0)&255u),4274133u);
{u32 x=7307796u,p=r4-4;ST(u32,4,p,x,4274140u);r4=p;}
goto L413f58;
L4137e6:steps+=5;
r1=(1672u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4274157u);r4=p;}
r7=7307800u;
r6=(308u+r4);
{u32 t=4321872u,p=r4-4;ST(u32,4,p,4274175u,4274170u);r4=p;pc=t;goto out;}
L4137ff:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=(1644u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4274185u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4274186u);r4=p;}
r6=(256u+r4);
ST(u8,1,(1752u+r4),35u,4274194u);
{u32 t=4202112u,p=r4-4;ST(u32,4,p,4274207u,4274202u);r4=p;pc=t;goto out;}
L41381f:steps+=7;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4274210u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4274212u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4274213u);r4=p;}
r1=(1712u+r4);
ST(u8,1,(1756u+r4),36u,4274221u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4274234u,4274229u);r4=p;pc=t;goto out;}
L41383a:steps+=2;
{u32 x=LD(u32,4,(272u+r4),4274234u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L413854;
L413844:steps+=3;
r0=LD(u32,4,(252u+r4),4274244u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4274251u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4274257u,4274252u);r4=p;pc=t;goto out;}
L413851:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L413854:steps+=7;
r6=15u;
ST(u8,1,(1744u+r4),6u,4274265u);
{u32 x=LD(u32,4,(328u+r4),4274273u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(272u+r4),r6,4274281u);
ST(u32,4,(268u+r4),r3,4274288u);
ST(u8,1,(252u+r4),((r3>>0)&255u),4274295u);
if(cf)goto L413890;
L413880:steps+=3;
r1=LD(u32,4,(308u+r4),4274304u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4274311u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4274317u,4274312u);r4=p;pc=t;goto out;}
L41388d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L413890:steps+=8;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(52u+r4),r4,4274325u);
ST(u32,4,(356u+r4),r6,4274329u);
ST(u32,4,(352u+r4),r3,4274336u);
ST(u8,1,(336u+r4),((r3>>0)&255u),4274343u);
{u32 x=7307800u,p=r4-4;ST(u32,4,p,x,4274350u);r4=p;}
goto L413f58;
L4138b8:steps+=5;
r2=(1672u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4274367u);r4=p;}
r7=7306564u;
r6=(420u+r4);
{u32 t=4321872u,p=r4-4;ST(u32,4,p,4274385u,4274380u);r4=p;pc=t;goto out;}
L4138d1:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=(1644u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4274395u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4274396u);r4=p;}
r6=(368u+r4);
ST(u8,1,(1752u+r4),37u,4274404u);
{u32 t=4202112u,p=r4-4;ST(u32,4,p,4274417u,4274412u);r4=p;pc=t;goto out;}
L4138f1:steps+=7;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4274420u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4274422u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4274423u);r4=p;}
r1=(1712u+r4);
ST(u8,1,(1756u+r4),38u,4274431u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4274444u,4274439u);r4=p;pc=t;goto out;}
L41390c:steps+=2;
{u32 x=LD(u32,4,(384u+r4),4274444u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L413926;
L413916:steps+=3;
r2=LD(u32,4,(364u+r4),4274454u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4274461u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4274467u,4274462u);r4=p;pc=t;goto out;}
L413923:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L413926:steps+=7;
r6=15u;
ST(u8,1,(1744u+r4),6u,4274475u);
{u32 x=LD(u32,4,(440u+r4),4274483u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(384u+r4),r6,4274491u);
ST(u32,4,(380u+r4),r3,4274498u);
ST(u8,1,(364u+r4),((r3>>0)&255u),4274505u);
if(cf)goto L413962;
L413952:steps+=3;
r0=LD(u32,4,(420u+r4),4274514u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4274521u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4274527u,4274522u);r4=p;pc=t;goto out;}
L41395f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L413962:steps+=8;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(52u+r4),r4,4274535u);
ST(u32,4,(468u+r4),r6,4274539u);
ST(u32,4,(464u+r4),r3,4274546u);
ST(u8,1,(448u+r4),((r3>>0)&255u),4274553u);
{u32 x=7306564u,p=r4-4;ST(u32,4,p,x,4274560u);r4=p;}
goto L413f58;
L41398a:steps+=5;
r1=(1672u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4274577u);r4=p;}
r7=7306536u;
r6=(532u+r4);
{u32 t=4321872u,p=r4-4;ST(u32,4,p,4274595u,4274590u);r4=p;pc=t;goto out;}
L4139a3:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=(1644u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4274605u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4274606u);r4=p;}
r6=(480u+r4);
ST(u8,1,(1752u+r4),39u,4274614u);
{u32 t=4202112u,p=r4-4;ST(u32,4,p,4274627u,4274622u);r4=p;pc=t;goto out;}
L4139c3:steps+=7;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4274630u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4274632u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4274633u);r4=p;}
r1=(1712u+r4);
ST(u8,1,(1756u+r4),40u,4274641u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4274654u,4274649u);r4=p;pc=t;goto out;}
L4139de:steps+=2;
{u32 x=LD(u32,4,(496u+r4),4274654u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4139f8;
L4139e8:steps+=3;
r0=LD(u32,4,(476u+r4),4274664u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4274671u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4274677u,4274672u);r4=p;pc=t;goto out;}
L4139f5:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4139f8:steps+=7;
r6=15u;
ST(u8,1,(1744u+r4),6u,4274685u);
{u32 x=LD(u32,4,(552u+r4),4274693u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(496u+r4),r6,4274701u);
ST(u32,4,(492u+r4),r3,4274708u);
ST(u8,1,(476u+r4),((r3>>0)&255u),4274715u);
if(cf)goto L413a34;
L413a24:steps+=3;
r1=LD(u32,4,(532u+r4),4274724u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4274731u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4274737u,4274732u);r4=p;pc=t;goto out;}
L413a31:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L413a34:steps+=8;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(52u+r4),r4,4274745u);
ST(u32,4,(580u+r4),r6,4274749u);
ST(u32,4,(576u+r4),r3,4274756u);
ST(u8,1,(560u+r4),((r3>>0)&255u),4274763u);
{u32 x=7306536u,p=r4-4;ST(u32,4,p,x,4274770u);r4=p;}
goto L413f58;
L413a5c:steps+=5;
r2=(1672u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4274787u);r4=p;}
r7=7306548u;
r6=(644u+r4);
{u32 t=4321872u,p=r4-4;ST(u32,4,p,4274805u,4274800u);r4=p;pc=t;goto out;}
L413a75:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=(1644u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4274815u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4274816u);r4=p;}
r6=(592u+r4);
ST(u8,1,(1752u+r4),41u,4274824u);
{u32 t=4202112u,p=r4-4;ST(u32,4,p,4274837u,4274832u);r4=p;pc=t;goto out;}
L413a95:steps+=7;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4274840u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4274842u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4274843u);r4=p;}
r1=(1712u+r4);
ST(u8,1,(1756u+r4),42u,4274851u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4274864u,4274859u);r4=p;pc=t;goto out;}
L413ab0:steps+=2;
{u32 x=LD(u32,4,(608u+r4),4274864u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L413aca;
L413aba:steps+=3;
r2=LD(u32,4,(588u+r4),4274874u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4274881u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4274887u,4274882u);r4=p;pc=t;goto out;}
L413ac7:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L413aca:steps+=7;
r6=15u;
ST(u8,1,(1744u+r4),6u,4274895u);
{u32 x=LD(u32,4,(664u+r4),4274903u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(608u+r4),r6,4274911u);
ST(u32,4,(604u+r4),r3,4274918u);
ST(u8,1,(588u+r4),((r3>>0)&255u),4274925u);
if(cf)goto L413b06;
L413af6:steps+=3;
r0=LD(u32,4,(644u+r4),4274934u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4274941u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4274947u,4274942u);r4=p;pc=t;goto out;}
L413b03:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L413b06:steps+=8;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(52u+r4),r4,4274955u);
ST(u32,4,(692u+r4),r6,4274959u);
ST(u32,4,(688u+r4),r3,4274966u);
ST(u8,1,(672u+r4),((r3>>0)&255u),4274973u);
{u32 x=7306548u,p=r4-4;ST(u32,4,p,x,4274980u);r4=p;}
goto L413f58;
L413b2e:steps+=5;
r1=(1672u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4274997u);r4=p;}
r7=7306584u;
r6=(48u+r4);
{u32 t=4321872u,p=r4-4;ST(u32,4,p,4275012u,4275007u);r4=p;pc=t;goto out;}
L413b44:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=(1644u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4275022u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4275023u);r4=p;}
r6=(704u+r4);
ST(u8,1,(1752u+r4),43u,4275031u);
{u32 t=4202112u,p=r4-4;ST(u32,4,p,4275044u,4275039u);r4=p;pc=t;goto out;}
L413b64:steps+=7;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4275047u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4275049u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4275050u);r4=p;}
r1=(1712u+r4);
ST(u8,1,(1756u+r4),44u,4275058u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4275071u,4275066u);r4=p;pc=t;goto out;}
L413b7f:steps+=2;
{u32 x=LD(u32,4,(720u+r4),4275071u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L413b99;
L413b89:steps+=3;
r0=LD(u32,4,(700u+r4),4275081u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4275088u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4275094u,4275089u);r4=p;pc=t;goto out;}
L413b96:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L413b99:steps+=7;
r6=15u;
ST(u8,1,(1744u+r4),6u,4275102u);
{u32 x=LD(u32,4,(68u+r4),4275110u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(720u+r4),r6,4275115u);
ST(u32,4,(716u+r4),r3,4275122u);
ST(u8,1,(700u+r4),((r3>>0)&255u),4275129u);
if(cf)goto L413bcf;
L413bc2:steps+=3;
r1=LD(u32,4,(48u+r4),4275138u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4275142u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4275148u,4275143u);r4=p;pc=t;goto out;}
L413bcc:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L413bcf:steps+=8;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(52u+r4),r4,4275156u);
ST(u32,4,(96u+r4),r6,4275160u);
ST(u32,4,(92u+r4),r3,4275164u);
ST(u8,1,(76u+r4),((r3>>0)&255u),4275168u);
{u32 x=7306584u,p=r4-4;ST(u32,4,p,x,4275172u);r4=p;}
goto L413f58;
L413bee:steps+=5;
r2=(1672u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4275189u);r4=p;}
r7=7306560u;
r6=(1344u+r4);
{u32 t=4321872u,p=r4-4;ST(u32,4,p,4275207u,4275202u);r4=p;pc=t;goto out;}
L413c07:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=(1644u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4275217u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4275218u);r4=p;}
r6=(1124u+r4);
ST(u8,1,(1752u+r4),45u,4275226u);
{u32 t=4202112u,p=r4-4;ST(u32,4,p,4275239u,4275234u);r4=p;pc=t;goto out;}
L413c27:steps+=7;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4275242u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4275244u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4275245u);r4=p;}
r1=(1712u+r4);
ST(u8,1,(1756u+r4),46u,4275253u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4275266u,4275261u);r4=p;pc=t;goto out;}
L413c42:steps+=2;
r1=r6;
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4275273u,4275268u);r4=p;pc=t;goto out;}
L413c49:steps+=3;
r1=(1340u+r4);
ST(u8,1,(1744u+r4),6u,4275280u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4275293u,4275288u);r4=p;pc=t;goto out;}
L413c5d:steps+=5;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(52u+r4),r4,4275298u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4275302u);r4=p;}
goto L413f58;
L413c6c:steps+=5;
r2=(1672u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4275315u);r4=p;}
r7=7306532u;
r6=(1456u+r4);
{u32 t=4321872u,p=r4-4;ST(u32,4,p,4275333u,4275328u);r4=p;pc=t;goto out;}
L413c85:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=(1644u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4275343u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4275344u);r4=p;}
r6=(1236u+r4);
ST(u8,1,(1752u+r4),47u,4275352u);
{u32 t=4202112u,p=r4-4;ST(u32,4,p,4275365u,4275360u);r4=p;pc=t;goto out;}
L413ca5:steps+=7;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4275368u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4275370u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4275371u);r4=p;}
r1=(1712u+r4);
ST(u8,1,(1756u+r4),48u,4275379u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4275392u,4275387u);r4=p;pc=t;goto out;}
L413cc0:steps+=2;
r1=r6;
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4275399u,4275394u);r4=p;pc=t;goto out;}
L413cc7:steps+=3;
r1=(1452u+r4);
ST(u8,1,(1744u+r4),6u,4275406u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4275419u,4275414u);r4=p;pc=t;goto out;}
L413cdb:steps+=5;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(52u+r4),r4,4275424u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4275428u);r4=p;}
goto L413f58;
L413cea:steps+=5;
r2=(1672u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4275441u);r4=p;}
r7=7306556u;
r6=(1400u+r4);
{u32 t=4321872u,p=r4-4;ST(u32,4,p,4275459u,4275454u);r4=p;pc=t;goto out;}
L413d03:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=(1644u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4275469u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4275470u);r4=p;}
r6=(1292u+r4);
ST(u8,1,(1752u+r4),49u,4275478u);
{u32 t=4202112u,p=r4-4;ST(u32,4,p,4275491u,4275486u);r4=p;pc=t;goto out;}
L413d23:steps+=7;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4275494u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4275496u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4275497u);r4=p;}
r1=(1712u+r4);
ST(u8,1,(1756u+r4),50u,4275505u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4275518u,4275513u);r4=p;pc=t;goto out;}
L413d3e:steps+=2;
r1=r6;
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4275525u,4275520u);r4=p;pc=t;goto out;}
L413d45:steps+=3;
r1=(1396u+r4);
ST(u8,1,(1744u+r4),6u,4275532u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4275545u,4275540u);r4=p;pc=t;goto out;}
L413d59:steps+=5;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(52u+r4),r4,4275550u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4275554u);r4=p;}
goto L413f58;
L413d68:steps+=5;
r2=(1672u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4275567u);r4=p;}
r7=7307804u;
r6=(1204u+r4);
{u32 t=4321872u,p=r4-4;ST(u32,4,p,4275585u,4275580u);r4=p;pc=t;goto out;}
L413d81:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=(1644u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4275595u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4275596u);r4=p;}
r6=(1152u+r4);
ST(u8,1,(1752u+r4),51u,4275604u);
{u32 t=4202112u,p=r4-4;ST(u32,4,p,4275617u,4275612u);r4=p;pc=t;goto out;}
L413da1:steps+=7;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4275620u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4275622u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4275623u);r4=p;}
r1=(1712u+r4);
ST(u8,1,(1756u+r4),52u,4275631u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4275644u,4275639u);r4=p;pc=t;goto out;}
L413dbc:steps+=2;
r1=r6;
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4275651u,4275646u);r4=p;pc=t;goto out;}
L413dc3:steps+=3;
r1=(1200u+r4);
ST(u8,1,(1744u+r4),6u,4275658u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4275671u,4275666u);r4=p;pc=t;goto out;}
L413dd7:steps+=5;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(52u+r4),r4,4275676u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4275680u);r4=p;}
goto L413f58;
L413de6:steps+=5;
r2=(1672u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4275693u);r4=p;}
r7=7306576u;
r6=(1316u+r4);
{u32 t=4321872u,p=r4-4;ST(u32,4,p,4275711u,4275706u);r4=p;pc=t;goto out;}
L413dff:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=(1644u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4275721u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4275722u);r4=p;}
r6=(1264u+r4);
ST(u8,1,(1752u+r4),53u,4275730u);
{u32 t=4202112u,p=r4-4;ST(u32,4,p,4275743u,4275738u);r4=p;pc=t;goto out;}
L413e1f:steps+=7;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4275746u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4275748u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4275749u);r4=p;}
r1=(1712u+r4);
ST(u8,1,(1756u+r4),54u,4275757u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4275770u,4275765u);r4=p;pc=t;goto out;}
L413e3a:steps+=2;
r1=r6;
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4275777u,4275772u);r4=p;pc=t;goto out;}
L413e41:steps+=3;
r1=(1312u+r4);
ST(u8,1,(1744u+r4),6u,4275784u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4275797u,4275792u);r4=p;pc=t;goto out;}
L413e55:steps+=5;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(52u+r4),r4,4275802u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4275806u);r4=p;}
goto L413f58;
L413e64:steps+=5;
r2=(1672u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4275819u);r4=p;}
r7=7306540u;
r6=(1428u+r4);
{u32 t=4321872u,p=r4-4;ST(u32,4,p,4275837u,4275832u);r4=p;pc=t;goto out;}
L413e7d:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=(1644u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4275847u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4275848u);r4=p;}
r6=(1376u+r4);
ST(u8,1,(1752u+r4),55u,4275856u);
{u32 t=4202112u,p=r4-4;ST(u32,4,p,4275869u,4275864u);r4=p;pc=t;goto out;}
L413e9d:steps+=7;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4275872u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4275874u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4275875u);r4=p;}
r1=(1712u+r4);
ST(u8,1,(1756u+r4),56u,4275883u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4275896u,4275891u);r4=p;pc=t;goto out;}
L413eb8:steps+=2;
r1=r6;
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4275903u,4275898u);r4=p;pc=t;goto out;}
L413ebf:steps+=3;
r1=(1424u+r4);
ST(u8,1,(1744u+r4),6u,4275910u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4275923u,4275918u);r4=p;pc=t;goto out;}
L413ed3:steps+=5;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(52u+r4),r4,4275928u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4275932u);r4=p;}
goto L413f58;
L413edf:steps+=5;
r2=(1672u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4275942u);r4=p;}
r7=7306572u;
r6=(1176u+r4);
{u32 t=4321872u,p=r4-4;ST(u32,4,p,4275960u,4275955u);r4=p;pc=t;goto out;}
L413ef8:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=(1644u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4275970u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4275971u);r4=p;}
r6=(1488u+r4);
ST(u8,1,(1752u+r4),57u,4275979u);
{u32 t=4202112u,p=r4-4;ST(u32,4,p,4275992u,4275987u);r4=p;pc=t;goto out;}
L413f18:steps+=7;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4275995u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4275997u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4275998u);r4=p;}
r1=(1712u+r4);
ST(u8,1,(1756u+r4),58u,4276006u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4276019u,4276014u);r4=p;pc=t;goto out;}
L413f33:steps+=2;
r1=r6;
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4276026u,4276021u);r4=p;pc=t;goto out;}
L413f3a:steps+=3;
r1=(1172u+r4);
ST(u8,1,(1744u+r4),6u,4276033u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4276046u,4276041u);r4=p;pc=t;goto out;}
L413f4e:steps+=4;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(52u+r4),r4,4276051u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4276055u);r4=p;}
L413f58:steps+=1;
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4276061u,4276056u);r4=p;pc=t;goto out;}
L413f5d:steps+=2;
r6=LD(u32,4,(48u+r4),4276061u);
{u32 t=4738448u,p=r4-4;ST(u32,4,p,4276070u,4276065u);r4=p;pc=t;goto out;}
L413f66:steps+=2;
{u32 x=LD(u32,4,(1720u+r4),4276070u),y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L413f9c;
L413f70:steps+=9;
r1=LD(u32,4,(40u+r4),4276080u);
r2=(35u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4276088u);r4=p;}
r2=LD(u32,4,(388u+r1),4276089u);
r0=(1704u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4276102u);r4=p;}
r0=LD(u32,4,(2428u+r2),4276103u);
ST(u8,1,(43u+r4),((r3>>0)&255u),4276109u);
{u32 t=4840512u,p=r4-4;ST(u32,4,p,4276118u,4276113u);r4=p;pc=t;goto out;}
L413f96:steps+=2;
{u32 x=LD(u8,1,(35u+r4),4276118u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L413fdb;
L413f9c:steps+=9;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(52u+r4),r4,4276129u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4276133u);r4=p;}
ST(u32,4,(24u+r1),15u,4276135u);
ST(u32,4,(20u+r1),r3,4276142u);
{u32 x=7307808u,p=r4-4;ST(u32,4,p,x,4276145u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4276150u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4276158u,4276153u);r4=p;pc=t;goto out;}
L413fbe:steps+=2;
r6=LD(u32,4,(48u+r4),4276158u);
{u32 t=4738448u,p=r4-4;ST(u32,4,p,4276167u,4276162u);r4=p;pc=t;goto out;}
L413fc7:steps+=5;
r0=LD(u32,4,(36u+r4),4276167u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(26u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(36u+r4),r0,4276177u);
if((sf^of)){if(steps>=X->end){pc=4271208u;goto out_flags;}goto L412c68;}
L413fdb:steps+=2;
{u32 x=LD(u32,4,(1724u+r4),4276187u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L413ff5;
L413fe5:steps+=3;
r0=LD(u32,4,(1704u+r4),4276197u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4276204u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4276210u,4276205u);r4=p;pc=t;goto out;}
L413ff2:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L413ff5:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(1668u+r4),4276218u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L414013;
L414003:steps+=3;
r1=LD(u32,4,(1648u+r4),4276227u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4276234u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4276240u,4276235u);r4=p;pc=t;goto out;}
L414010:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L414013:steps+=5;
{u32 x=LD(u32,4,(1696u+r4),4276243u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(1668u+r4),15u,4276250u);
ST(u32,4,(1664u+r4),r3,4276261u);
ST(u8,1,(1648u+r4),((r3>>0)&255u),4276268u);
if(cf)goto L414045;
L414035:steps+=3;
r2=LD(u32,4,(1676u+r4),4276277u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4276284u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4276290u,4276285u);r4=p;pc=t;goto out;}
L414042:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L414045:steps+=9;
r1=LD(u32,4,(1736u+r4),4276293u);
ST(u32,4,(0u+X->fs),r1,4276300u);
{u32 x=LD(u32,4,r4,4276307u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4276308u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4276309u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4276310u);r4+=4;r3=x;}
r1=LD(u32,4,(1712u+r4),4276311u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,4276325u,4276320u);r4=p;pc=t;goto out;}
L414065:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,4276327u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4276328u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4140e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4276448u:goto L4140e0;
case 4276519u:goto L414127;
case 4276537u:goto L414139;
case 4276562u:goto L414152;
case 4276592u:goto L414170;
case 4276601u:goto L414179;
case 4276637u:goto L41419d;
case 4276644u:goto L4141a4;
case 4276649u:goto L4141a9;
case 4276651u:goto L4141ab;
case 4276660u:goto L4141b4;
case 4276666u:goto L4141ba;
case 4276673u:goto L4141c1;
case 4276675u:goto L4141c3;
case 4276686u:goto L4141ce;
case 4276696u:goto L4141d8;
case 4276719u:goto L4141ef;
case 4276721u:goto L4141f1;
case 4276731u:goto L4141fb;
case 4276742u:goto L414206;
case 4276765u:goto L41421d;
case 4276774u:goto L414226;
case 4276784u:goto L414230;
case 4276797u:goto L41423d;
case 4276800u:goto L414240;
case 4276832u:goto L414260;
default:goto out_flags;}
L4140e0:steps+=21;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4276448u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4276454u);r4=p;}
{u32 x=7171944u,p=r4-4;ST(u32,4,p,x,4276456u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4276461u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4276467u);r4=p;}
{u32 x=r4,y=(184u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),4276474u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(176u+r4),r0,4276481u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4276488u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4276489u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4276490u);r4=p;}
r0=LD(u32,4,(7721152u),4276491u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4276498u);r4=p;}
r0=(200u+r4);
ST(u32,4,(0u+X->fs),r0,4276506u);
r7=r1;
{u32 t=4270576u,p=r4-4;ST(u32,4,p,4276519u,4276514u);r4=p;pc=t;goto out;}
L414127:steps+=3;
r3=(416u+r7);
r6=(164u+r4);
{u32 t=4267488u,p=r4-4;ST(u32,4,p,4276537u,4276532u);r4=p;pc=t;goto out;}
L414139:steps+=3;
ST(u32,4,(208u+r4),0u,4276537u);
{u32 x=LD(u32,4,(184u+r4),4276548u),y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4141f1;
L414152:steps+=8;
r2=LD(u32,4,(388u+r7),4276562u);
r0=(23u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4276572u);r4=p;}
r0=LD(u32,4,(2428u+r2),4276573u);
r1=r6;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4276581u);r4=p;}
ST(u8,1,(31u+r4),0u,4276582u);
{u32 t=4840512u,p=r4-4;ST(u32,4,p,4276592u,4276587u);r4=p;pc=t;goto out;}
L414170:steps+=3;
{u32 x=LD(u8,1,(23u+r4),4276592u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=r0;
if(zf)goto L4141f1;
L414179:steps+=10;
r0=LD(u32,4,(184u+r4),4276601u);
r1=LD(u32,4,(7893156u),4276608u);
r2=LD(u32,4,(0u+r1),4276614u);
r2=LD(u32,4,(32u+r2),4276616u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4276619u);r4=p;}
ST(u32,4,(28u+r4),r0,4276621u);
{u32 x=7307736u,p=r4-4;ST(u32,4,p,x,4276625u);r4=p;}
r0=(36u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4276634u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4276637u,4276635u);r4=p;pc=t;goto out;}
L41419d:steps+=2;
{u32 x=LD(u32,4,(28u+r4),4276637u),y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4141ab;
L4141a4:steps+=1;
{u32 t=6536832u,p=r4-4;ST(u32,4,p,4276649u,4276644u);r4=p;pc=t;goto out;}
L4141a9:steps+=1;
goto L4141b4;
L4141ab:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=4276651u;if(X->exec(X->cpu,3,67216238182436ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4276651u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,4276660u,4276655u);r4=p;pc=t;goto out;}
L4141b4:steps+=2;
{u32 x=LD(u32,4,(24u+r4),4276660u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L4141c3;
L4141ba:steps+=2;
r0=r7;
{u32 t=4279888u,p=r4-4;ST(u32,4,p,4276673u,4276668u);r4=p;pc=t;goto out;}
L4141c1:steps+=1;
goto L414226;
L4141c3:steps+=4;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4276675u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4276677u);r4=p;}
r1=r7;
{u32 t=4279008u,p=r4-4;ST(u32,4,p,4276686u,4276681u);r4=p;pc=t;goto out;}
L4141ce:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4276686u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4276687u);r4=p;}
r1=r6;
{u32 t=4748304u,p=r4-4;ST(u32,4,p,4276696u,4276691u);r4=p;pc=t;goto out;}
L4141d8:steps+=4;
r0=(392u+r7);
r3=(24u+r4);
ST(u32,4,(24u+r4),1u,4276706u);
{u32 t=4302480u,p=r4-4;ST(u32,4,p,4276719u,4276714u);r4=p;pc=t;goto out;}
L4141ef:steps+=1;
goto L414226;
L4141f1:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4276721u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4276722u);r4=p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=4748304u,p=r4-4;ST(u32,4,p,4276731u,4276726u);r4=p;pc=t;goto out;}
L4141fb:steps+=4;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4276731u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4276733u);r4=p;}
r1=r7;
{u32 t=4279008u,p=r4-4;ST(u32,4,p,4276742u,4276737u);r4=p;pc=t;goto out;}
L414206:steps+=4;
r0=(392u+r7);
r3=(24u+r4);
ST(u32,4,(24u+r4),1u,4276752u);
{u32 t=4302480u,p=r4-4;ST(u32,4,p,4276765u,4276760u);r4=p;pc=t;goto out;}
L41421d:steps+=2;
r0=LD(u32,4,(0u+r0),4276765u);
ST(u8,1,(298u+r0),0u,4276767u);
L414226:steps+=2;
{u32 x=LD(u32,4,(188u+r4),4276774u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L414240;
L414230:steps+=3;
r1=LD(u32,4,(168u+r4),4276784u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4276791u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4276797u,4276792u);r4=p;pc=t;goto out;}
L41423d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L414240:steps+=9;
r1=LD(u32,4,(200u+r4),4276800u);
ST(u32,4,(0u+X->fs),r1,4276807u);
{u32 x=LD(u32,4,r4,4276814u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4276815u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4276816u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4276817u);r4+=4;r3=x;}
r1=LD(u32,4,(176u+r4),4276818u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,4276832u,4276827u);r4=p;pc=t;goto out;}
L414260:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,4276834u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4276835u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f414270(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4276848u:goto L414270;
case 4276947u:goto L4142d3;
case 4276951u:goto L4142d7;
case 4276956u:goto L4142dc;
case 4276960u:goto L4142e0;
case 4276970u:goto L4142ea;
case 4276975u:goto L4142ef;
case 4277000u:goto L414308;
case 4277060u:goto L414344;
case 4277072u:goto L414350;
case 4277082u:goto L41435a;
case 4277094u:goto L414366;
case 4277107u:goto L414373;
case 4277118u:goto L41437e;
case 4277125u:goto L414385;
case 4277137u:goto L414391;
case 4277162u:goto L4143aa;
case 4277192u:goto L4143c8;
case 4277207u:goto L4143d7;
case 4277239u:goto L4143f7;
case 4277250u:goto L414402;
case 4277255u:goto L414407;
case 4277264u:goto L414410;
case 4277272u:goto L414418;
case 4277296u:goto L414430;
case 4277300u:goto L414434;
case 4277305u:goto L414439;
case 4277315u:goto L414443;
case 4277322u:goto L41444a;
case 4277327u:goto L41444f;
case 4277336u:goto L414458;
case 4277341u:goto L41445d;
case 4277404u:goto L41449c;
case 4277450u:goto L4144ca;
case 4277540u:goto L414524;
case 4277550u:goto L41452e;
case 4277572u:goto L414544;
case 4277580u:goto L41454c;
case 4277660u:goto L41459c;
case 4277669u:goto L4145a5;
case 4277721u:goto L4145d9;
case 4277742u:goto L4145ee;
case 4277752u:goto L4145f8;
case 4277756u:goto L4145fc;
case 4277795u:goto L414623;
case 4277802u:goto L41462a;
case 4277815u:goto L414637;
case 4277820u:goto L41463c;
case 4277830u:goto L414646;
case 4277835u:goto L41464b;
case 4277840u:goto L414650;
case 4277845u:goto L414655;
case 4277863u:goto L414667;
case 4277884u:goto L41467c;
case 4277905u:goto L414691;
case 4277914u:goto L41469a;
case 4277918u:goto L41469e;
case 4277925u:goto L4146a5;
case 4277969u:goto L4146d1;
case 4277992u:goto L4146e8;
case 4277994u:goto L4146ea;
case 4278006u:goto L4146f6;
case 4278017u:goto L414701;
case 4278040u:goto L414718;
case 4278042u:goto L41471a;
case 4278052u:goto L414724;
case 4278063u:goto L41472f;
case 4278086u:goto L414746;
case 4278095u:goto L41474f;
case 4278105u:goto L414759;
case 4278118u:goto L414766;
case 4278121u:goto L414769;
case 4278153u:goto L414789;
default:goto out_flags;}
L414270:steps+=30;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4276848u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4276854u);r4=p;}
{u32 x=7171880u,p=r4-4;ST(u32,4,p,x,4276856u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4276861u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4276867u);r4=p;}
{u32 x=r4,y=(344u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),4276874u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(336u+r4),r0,4276881u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4276888u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4276889u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4276890u);r4=p;}
r0=LD(u32,4,(7721152u),4276891u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4276898u);r4=p;}
r0=(360u+r4);
ST(u32,4,(0u+X->fs),r0,4276906u);
r7=r1;
r0=(416u+r7);
r3=r2;
r2=LD(u32,4,(4u+r0),4276922u);
r1=r2;
r1=LD(u32,4,(0u+r1),4276927u);
ST(u32,4,(32u+r4),r7,4276929u);
ST(u32,4,(36u+r4),r3,4276933u);
ST(u32,4,(24u+r4),r0,4276937u);
ST(u32,4,(28u+r4),r1,4276941u);
r6=r1;
L4142d3:steps+=2;
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4142e0;
L4142d7:steps+=2;
{u32 x=LD(u32,4,(8u+r6),4276951u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4142e0;
L4142dc:steps+=2;
r6=LD(u32,4,(0u+r6),4276956u);
{if(steps>=X->end){pc=4276947u;goto out_flags;}goto L4142d3;}
L4142e0:steps+=3;
r3=(416u+r7);
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4142ef;
L4142ea:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4276975u,4276970u);r4=p;pc=t;goto out;}
L4142ef:steps+=5;
{u32 x=LD(u8,1,(227u+r7),4276975u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(24u+r4),4276982u);
ST(u32,4,(24u+r4),r0,4276986u);
ST(u32,4,(28u+r4),r6,4276990u);
if(zf)goto L414418;
L414308:steps+=16;
r2=LD(u32,4,(36u+r4),4277000u);
r0=LD(u32,4,(7893980u),4277004u);
ST(u8,1,(72u+r2),0u,4277009u);
r0=LD(u32,4,(120u+r0),4277013u);
r1=LD(u32,4,(8u+r0),4277016u);
ST(u32,4,(0u+r1),1u,4277019u);
ST(u32,4,(8u+r1),0u,4277025u);
{u32 x=LD(u32,4,(8u+r0),4277032u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,4277032u);}
r0=LD(u32,4,(0u+r2),4277036u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4277038u);r4=p;}
{u32 x=7337572u,p=r4-4;ST(u32,4,p,x,4277040u);r4=p;}
r1=(196u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4277052u);r4=p;}
r1=r2;
r2=LD(u32,4,(32u+r0),4277055u);
{u32 t=r2,p=r4-4;ST(u32,4,p,4277060u,4277058u);r4=p;pc=t;goto out;}
L414344:steps+=3;
r0=LD(u32,4,(36u+r4),4277060u);
{u32 x=r0,y=(LD(u32,4,(452u+r7),4277064u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41435a;
L414350:steps+=1;
ST(u32,4,(452u+r7),0u,4277072u);
L41435a:steps+=4;
r1=LD(u32,4,(36u+r4),4277082u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4277086u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4277088u);r4=p;}
{u32 t=4268304u,p=r4-4;ST(u32,4,p,4277094u,4277089u);r4=p;pc=t;goto out;}
L414366:steps+=2;
{u32 x=LD(u8,1,(227u+r7),4277094u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L414769;
L414373:steps+=2;
r6=(300u+r7);
{u32 t=4301408u,p=r4-4;ST(u32,4,p,4277118u,4277113u);r4=p;pc=t;goto out;}
L41437e:steps+=2;
r1=r7;
{u32 t=4270576u,p=r4-4;ST(u32,4,p,4277125u,4277120u);r4=p;pc=t;goto out;}
L414385:steps+=2;
r6=(324u+r4);
{u32 t=4267488u,p=r4-4;ST(u32,4,p,4277137u,4277132u);r4=p;pc=t;goto out;}
L414391:steps+=3;
ST(u32,4,(368u+r4),0u,4277137u);
{u32 x=LD(u32,4,(344u+r4),4277148u),y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L41471a;
L4143aa:steps+=8;
r0=LD(u32,4,(388u+r7),4277162u);
r0=LD(u32,4,(2428u+r0),4277168u);
r1=(23u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4277178u);r4=p;}
r2=r6;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4277181u);r4=p;}
ST(u8,1,(31u+r4),0u,4277182u);
{u32 t=4840512u,p=r4-4;ST(u32,4,p,4277192u,4277187u);r4=p;pc=t;goto out;}
L4143c8:steps+=3;
{u32 x=LD(u8,1,(23u+r4),4277192u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r0,4277197u);
if(zf)goto L41471a;
L4143d7:steps+=9;
r1=LD(u32,4,(7893156u),4277207u);
r2=LD(u32,4,(0u+r1),4277213u);
r2=LD(u32,4,(32u+r2),4277215u);
r6=LD(u32,4,(344u+r4),4277218u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4277225u);r4=p;}
{u32 x=7307736u,p=r4-4;ST(u32,4,p,x,4277227u);r4=p;}
r0=(60u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4277236u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4277239u,4277237u);r4=p;pc=t;goto out;}
L4143f7:steps+=2;
{u32 x=LD(u32,4,(52u+r4),4277239u),y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L414691;
L414402:steps+=1;
{u32 t=6536832u,p=r4-4;ST(u32,4,p,4277255u,4277250u);r4=p;pc=t;goto out;}
L414407:steps+=1;
goto L41469a;
L414410:steps+=2;
r7=LD(u32,4,(32u+r4),4277264u);
r6=LD(u32,4,(28u+r4),4277268u);
L414418:steps+=6;
r0=LD(u32,4,(24u+r4),4277272u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(420u+r7),4277278u);
r3=(416u+r7);
ST(u32,4,(48u+r4),r1,4277290u);
if(zf)goto L414434;
L414430:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L414439;
L414434:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4277305u,4277300u);r4=p;pc=t;goto out;}
L414439:steps+=2;
{u32 x=r6,y=(LD(u32,4,(48u+r4),4277305u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=4277082u;goto out_flags;}goto L41435a;}
L414443:steps+=2;
{u32 x=LD(u32,4,(24u+r4),4277315u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41444f;
L41444a:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4277327u,4277322u);r4=p;pc=t;goto out;}
L41444f:steps+=3;
r2=LD(u32,4,(24u+r4),4277327u);
{u32 x=r6,y=(LD(u32,4,(4u+r2),4277331u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41445d;
L414458:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4277341u,4277336u);r4=p;pc=t;goto out;}
L41445d:steps+=17;
r3=LD(u32,4,(8u+r6),4277341u);
r0=LD(u32,4,(7893980u),4277344u);
ST(u8,1,(72u+r3),0u,4277349u);
r0=LD(u32,4,(120u+r0),4277353u);
r1=LD(u32,4,(8u+r0),4277356u);
ST(u32,4,(0u+r1),1u,4277359u);
ST(u32,4,(8u+r1),0u,4277365u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4277372u);r4=p;}
r6=16u;
{u32 x=LD(u32,4,(8u+r0),4277379u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,4277379u);}
r2=LD(u32,4,(0u+r3),4277382u);
r2=LD(u32,4,(32u+r2),4277384u);
{u32 x=7337572u,p=r4-4;ST(u32,4,p,x,4277387u);r4=p;}
r0=(196u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4277399u);r4=p;}
r1=r3;
{u32 t=r2,p=r4-4;ST(u32,4,p,4277404u,4277402u);r4=p;pc=t;goto out;}
L41449c:steps+=15;
SAVE_REGS;SAVE_FLAGS;*X->eip=4277404u;if(X->exec(X->cpu,6,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4277404u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(7893980u),4277406u);
r0=LD(u32,4,(120u+r0),4277411u);
r1=LD(u32,4,(8u+r0),4277414u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4277417u;if(X->exec(X->cpu,5,66391604461576ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4277417u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(0u+r1),3u,4277420u);
{u32 x=LD(u32,4,(8u+r0),4277426u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,4277426u);}
r2=LD(u32,4,(0u+r3),4277429u);
r2=LD(u32,4,(32u+r2),4277431u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4277434u);r4=p;}
{u32 x=7307696u,p=r4-4;ST(u32,4,p,x,4277436u);r4=p;}
r0=(60u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4277445u);r4=p;}
r1=r3;
{u32 t=r2,p=r4-4;ST(u32,4,p,4277450u,4277448u);r4=p;pc=t;goto out;}
L4144ca:steps+=24;
r1=LD(u32,4,(48u+r3),4277450u);
r0=LD(u32,4,(52u+r3),4277453u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(50u);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r2=LD(u32,4,(32u+r4),4277459u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(51u);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r1,y=(LD(u32,4,(236u+r2),4277466u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(240u+r7),4277472u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=LD(u32,4,(84u+r3),4277478u);
r7=LD(u32,4,(7893180u),4277481u);
ST(u32,4,(40u+r4),r1,4277487u);
ST(u32,4,(16u+r4),r0,4277491u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4277495u;if(X->exec(X->cpu,7,67147518705704ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4277495u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4277499u;if(X->exec(X->cpu,5,66941360275560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4277499u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4277502u;if(X->exec(X->cpu,7,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4277502u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4277506u;if(X->exec(X->cpu,5,66941360275568ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4277506u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4277509u;if(X->exec(X->cpu,7,66872640798760ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4277509u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4277512u;if(X->exec(X->cpu,5,66941360275544ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4277512u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4277515u;if(X->exec(X->cpu,7,66872640798764ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4277515u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4277518u;if(X->exec(X->cpu,5,66941360275552ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4277518u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4277521u;if(X->exec(X->cpu,3,70171182979492ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4277521u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4277527u;if(X->exec(X->cpu,5,66872640798840ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4277527u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4277530u;if(X->exec(X->cpu,4,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4277530u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4277532u;if(X->exec(X->cpu,5,67765993996328ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4277532u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=4837664u,p=r4-4;ST(u32,4,p,4277540u,4277535u);r4=p;pc=t;goto out;}
L414524:steps+=2;
{u32 x=LD(u8,1,(80u+r3),4277540u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4145d9;
L41452e:steps+=8;
{u32 x=LD(u32,4,(472u+r7),4277550u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(472u+r7),z,4277550u);}
r0=LD(u32,4,(40u+r3),4277557u);
r6=LD(u32,4,(44u+r3),4277560u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=r3;
ST(u8,1,(80u+r3),1u,4277567u);
ST(u32,4,(16u+r4),r0,4277571u);
{u32 t=4323520u,p=r4-4;ST(u32,4,p,4277580u,4277575u);r4=p;pc=t;goto out;}
L414544:steps+=3;
{u32 x=r4,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(16u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 t=4323520u,p=r4-4;ST(u32,4,p,4277580u,4277575u);r4=p;pc=t;goto out;}
L41454c:steps+=22;
r1=LD(u32,4,(7893980u),4277580u);
r0=LD(u32,4,(120u+r1),4277586u);
r1=LD(u32,4,(8u+r0),4277589u);
r2=LD(u32,4,(16u+r4),4277592u);
ST(u32,4,(8u+r1),r2,4277596u);
ST(u32,4,(0u+r1),4u,4277599u);
r2=16u;
{u32 x=LD(u32,4,(8u+r0),4277610u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,4277610u);}
r0=LD(u32,4,(7893980u),4277613u);
r0=LD(u32,4,(120u+r0),4277618u);
r1=LD(u32,4,(8u+r0),4277621u);
ST(u32,4,(0u+r1),4u,4277624u);
ST(u32,4,(8u+r1),r6,4277630u);
{u32 x=LD(u32,4,(8u+r0),4277633u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,4277633u);}
r2=LD(u32,4,(0u+r7),4277636u);
r2=LD(u32,4,(32u+r2),4277638u);
{u32 x=3u,p=r4-4;ST(u32,4,p,x,4277641u);r4=p;}
{u32 x=7337820u,p=r4-4;ST(u32,4,p,x,4277643u);r4=p;}
r0=(196u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4277655u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4277660u,4277658u);r4=p;pc=t;goto out;}
L41459c:steps+=3;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=r3;
{u32 t=4323520u,p=r4-4;ST(u32,4,p,4277669u,4277664u);r4=p;pc=t;goto out;}
L4145a5:steps+=14;
r0=LD(u32,4,(7893980u),4277669u);
r0=LD(u32,4,(120u+r0),4277674u);
r1=LD(u32,4,(8u+r0),4277677u);
ST(u32,4,(0u+r1),1u,4277680u);
ST(u32,4,(8u+r1),1u,4277686u);
{u32 x=LD(u32,4,(8u+r0),4277693u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,4277693u);}
r2=LD(u32,4,(0u+r7),4277697u);
r2=LD(u32,4,(32u+r2),4277699u);
{u32 x=2u,p=r4-4;ST(u32,4,p,x,4277702u);r4=p;}
{u32 x=7337836u,p=r4-4;ST(u32,4,p,x,4277704u);r4=p;}
r0=(196u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4277716u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4277721u,4277719u);r4=p;pc=t;goto out;}
L4145d9:steps+=8;
r0=LD(u32,4,(0u+r3),4277721u);
r2=LD(u32,4,(32u+r0),4277723u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4277726u);r4=p;}
{u32 x=7337484u,p=r4-4;ST(u32,4,p,x,4277728u);r4=p;}
r1=(60u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4277737u);r4=p;}
r1=r3;
{u32 t=r2,p=r4-4;ST(u32,4,p,4277742u,4277740u);r4=p;pc=t;goto out;}
L4145ee:steps+=3;
r0=(52u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4277746u);r4=p;}
{u32 t=6536576u,p=r4-4;ST(u32,4,p,4277752u,4277747u);r4=p;pc=t;goto out;}
L4145f8:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41462a;
L4145fc:steps+=9;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(44u+r4),r4,4277761u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4277765u);r4=p;}
ST(u32,4,(24u+r1),15u,4277767u);
ST(u32,4,(20u+r1),0u,4277774u);
{u32 x=7307808u,p=r4-4;ST(u32,4,p,x,4277781u);r4=p;}
ST(u8,1,(4u+r1),0u,4277786u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4277795u,4277790u);r4=p;pc=t;goto out;}
L414623:steps+=2;
r6=r3;
{u32 t=4738448u,p=r4-4;ST(u32,4,p,4277802u,4277797u);r4=p;pc=t;goto out;}
L41462a:steps+=4;
r7=LD(u32,4,(24u+r4),4277802u);
r6=LD(u32,4,(28u+r4),4277806u);
{u32 x=r6,y=(LD(u32,4,(4u+r7),4277810u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41463c;
L414637:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4277820u,4277815u);r4=p;pc=t;goto out;}
L41463c:steps+=4;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(0u+r6),4277822u);
ST(u32,4,(28u+r4),r1,4277824u);
if(!zf)goto L41464b;
L414646:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4277835u,4277830u);r4=p;pc=t;goto out;}
L41464b:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r7),4277835u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L414655;
L414650:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4277845u,4277840u);r4=p;pc=t;goto out;}
L414655:steps+=4;
r0=LD(u32,4,(32u+r4),4277845u);
{u32 x=r0,y=(416u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(LD(u32,4,(4u+r0),4277854u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=4277264u;goto out_flags;}goto L414410;}
L414667:steps+=8;
r2=LD(u32,4,(4u+r6),4277863u);
r0=LD(u32,4,(0u+r6),4277866u);
ST(u32,4,(0u+r2),r0,4277868u);
r1=LD(u32,4,(0u+r6),4277870u);
r2=LD(u32,4,(4u+r6),4277872u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4277875u);r4=p;}
ST(u32,4,(4u+r1),r2,4277876u);
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4277884u,4277879u);r4=p;pc=t;goto out;}
L41467c:steps+=5;
r0=LD(u32,4,(36u+r4),4277884u);
{u32 x=r0,y=(416u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(8u+r0),4277896u),y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,4277896u);}
{if(steps>=X->end){pc=4277264u;goto out_flags;}goto L414410;}
L414691:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=4277905u;if(X->exec(X->cpu,3,67216238182460ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4277905u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,4277914u,4277909u);r4=p;pc=t;goto out;}
L41469a:steps+=2;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L4146ea;
L41469e:steps+=2;
r0=r7;
{u32 t=4279888u,p=r4-4;ST(u32,4,p,4277925u,4277920u);r4=p;pc=t;goto out;}
L4146a5:steps+=11;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(44u+r4),r4,4277930u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4277934u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4277936u);r4=p;}
r0=(360u+r4);
ST(u32,4,(24u+r1),15u,4277945u);
ST(u32,4,(20u+r1),0u,4277952u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4277959u);r4=p;}
ST(u8,1,(4u+r1),0u,4277960u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4277969u,4277964u);r4=p;pc=t;goto out;}
L4146d1:steps+=4;
r6=LD(u32,4,(7893156u),4277969u);
r3=7307812u;
r7=(216u+r4);
{u32 t=4321568u,p=r4-4;ST(u32,4,p,4277992u,4277987u);r4=p;pc=t;goto out;}
L4146e8:steps+=1;
goto L41474f;
L4146ea:steps+=4;
r1=LD(u32,4,(16u+r4),4277994u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4277998u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4277999u);r4=p;}
{u32 t=4748304u,p=r4-4;ST(u32,4,p,4278006u,4278001u);r4=p;pc=t;goto out;}
L4146f6:steps+=4;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4278006u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4278008u);r4=p;}
r1=r7;
{u32 t=4279008u,p=r4-4;ST(u32,4,p,4278017u,4278012u);r4=p;pc=t;goto out;}
L414701:steps+=4;
r0=(392u+r7);
r3=(16u+r4);
ST(u32,4,(16u+r4),1u,4278027u);
{u32 t=4302480u,p=r4-4;ST(u32,4,p,4278040u,4278035u);r4=p;pc=t;goto out;}
L414718:steps+=1;
goto L41474f;
L41471a:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4278042u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4278043u);r4=p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=4748304u,p=r4-4;ST(u32,4,p,4278052u,4278047u);r4=p;pc=t;goto out;}
L414724:steps+=4;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4278052u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4278054u);r4=p;}
r1=r7;
{u32 t=4279008u,p=r4-4;ST(u32,4,p,4278063u,4278058u);r4=p;pc=t;goto out;}
L41472f:steps+=4;
r0=(392u+r7);
r3=(16u+r4);
ST(u32,4,(16u+r4),1u,4278073u);
{u32 t=4302480u,p=r4-4;ST(u32,4,p,4278086u,4278081u);r4=p;pc=t;goto out;}
L414746:steps+=2;
r1=LD(u32,4,(0u+r0),4278086u);
ST(u8,1,(298u+r1),0u,4278088u);
L41474f:steps+=2;
{u32 x=LD(u32,4,(348u+r4),4278095u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L414769;
L414759:steps+=3;
r2=LD(u32,4,(328u+r4),4278105u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4278112u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4278118u,4278113u);r4=p;pc=t;goto out;}
L414766:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L414769:steps+=9;
r1=LD(u32,4,(360u+r4),4278121u);
ST(u32,4,(0u+X->fs),r1,4278128u);
{u32 x=LD(u32,4,r4,4278135u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4278136u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4278137u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4278138u);r4+=4;r3=x;}
r1=LD(u32,4,(336u+r4),4278139u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,4278153u,4278148u);r4=p;pc=t;goto out;}
L414789:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,4278155u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4278156u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f414790(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4278160u:goto L414790;
case 4278195u:goto L4147b3;
case 4278213u:goto L4147c5;
case 4278220u:goto L4147cc;
case 4278225u:goto L4147d1;
case 4278233u:goto L4147d9;
case 4278238u:goto L4147de;
case 4278243u:goto L4147e3;
case 4278303u:goto L41481f;
case 4278393u:goto L414879;
case 4278403u:goto L414883;
case 4278429u:goto L41489d;
case 4278498u:goto L4148e2;
case 4278507u:goto L4148eb;
case 4278559u:goto L41491f;
case 4278563u:goto L414923;
case 4278576u:goto L414930;
case 4278626u:goto L414962;
case 4278640u:goto L414970;
case 4278645u:goto L414975;
case 4278667u:goto L41498b;
case 4278677u:goto L414995;
case 4278681u:goto L414999;
case 4278720u:goto L4149c0;
case 4278725u:goto L4149c5;
case 4278730u:goto L4149ca;
case 4278738u:goto L4149d2;
case 4278743u:goto L4149d7;
case 4278748u:goto L4149dc;
case 4278765u:goto L4149ed;
case 4278790u:goto L414a06;
case 4278798u:goto L414a0e;
case 4278808u:goto L414a18;
case 4278819u:goto L414a23;
case 4278829u:goto L414a2d;
case 4278857u:goto L414a49;
case 4278866u:goto L414a52;
case 4278891u:goto L414a6b;
case 4278901u:goto L414a75;
case 4278905u:goto L414a79;
case 4278916u:goto L414a84;
default:goto out_flags;}
L414790:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4278160u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(432u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4278172u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4278173u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4278174u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4278175u);r4=p;}
r5=r1;
{u32 x=LD(u32,4,(424u+r5),4278178u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r5,4278185u);
if(zf)goto L414a84;
L4147b3:steps+=4;
r0=LD(u32,4,(420u+r5),4278195u);
r3=LD(u32,4,(0u+r0),4278201u);
r7=(416u+r5);
ST(u32,4,(32u+r4),r3,4278209u);
L4147c5:steps+=3;
{u32 x=r7,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r7),4278215u);
if(zf)goto L4147d1;
L4147cc:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4278225u,4278220u);r4=p;pc=t;goto out;}
L4147d1:steps+=2;
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4149ed;
L4147d9:steps+=2;
{u32 x=r3,y=(LD(u32,4,(4u+r7),4278233u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4147e3;
L4147de:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4278243u,4278238u);r4=p;pc=t;goto out;}
L4147e3:steps+=16;
r7=LD(u32,4,(8u+r3),4278243u);
r1=LD(u32,4,(7893980u),4278246u);
ST(u8,1,(72u+r7),0u,4278252u);
r0=LD(u32,4,(120u+r1),4278256u);
r1=LD(u32,4,(8u+r0),4278259u);
ST(u32,4,(0u+r1),1u,4278262u);
ST(u32,4,(8u+r1),0u,4278268u);
{u32 x=LD(u32,4,(8u+r0),4278275u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,4278275u);}
r2=LD(u32,4,(0u+r7),4278279u);
r2=LD(u32,4,(32u+r2),4278281u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4278284u);r4=p;}
{u32 x=7337572u,p=r4-4;ST(u32,4,p,x,4278286u);r4=p;}
r0=(184u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4278298u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4278303u,4278301u);r4=p;pc=t;goto out;}
L41481f:steps+=24;
r1=LD(u32,4,(48u+r7),4278303u);
r0=LD(u32,4,(52u+r7),4278306u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(50u);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r2=LD(u32,4,(20u+r4),4278312u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(51u);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r1,y=(LD(u32,4,(236u+r2),4278319u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(240u+r5),4278325u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=LD(u32,4,(84u+r7),4278331u);
r5=LD(u32,4,(7893180u),4278334u);
ST(u32,4,(36u+r4),r1,4278340u);
ST(u32,4,(24u+r4),r0,4278344u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4278348u;if(X->exec(X->cpu,7,67147518705700ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4278348u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4278352u;if(X->exec(X->cpu,5,68040871903336ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4278352u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4278355u;if(X->exec(X->cpu,7,67147518705688ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4278355u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4278359u;if(X->exec(X->cpu,5,68040871903344ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4278359u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4278362u;if(X->exec(X->cpu,7,67972152426536ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4278362u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4278365u;if(X->exec(X->cpu,5,68040871903320ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4278365u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4278368u;if(X->exec(X->cpu,7,67972152426540ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4278368u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4278371u;if(X->exec(X->cpu,5,68040871903328ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4278371u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4278374u;if(X->exec(X->cpu,3,70171182979492ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4278374u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4278380u;if(X->exec(X->cpu,5,67972152426616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4278380u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4278383u;if(X->exec(X->cpu,4,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4278383u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4278385u;if(X->exec(X->cpu,5,67765993996328ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4278385u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=4837664u,p=r4-4;ST(u32,4,p,4278393u,4278388u);r4=p;pc=t;goto out;}
L414879:steps+=2;
{u32 x=LD(u8,1,(80u+r7),4278393u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L414923;
L414883:steps+=7;
{u32 x=LD(u32,4,(472u+r5),4278403u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(472u+r5),z,4278403u);}
r6=LD(u32,4,(44u+r7),4278410u);
r3=LD(u32,4,(40u+r7),4278413u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=r7;
ST(u8,1,(80u+r7),1u,4278420u);
{u32 t=4323520u,p=r4-4;ST(u32,4,p,4278429u,4278424u);r4=p;pc=t;goto out;}
L41489d:steps+=20;
r2=LD(u32,4,(7893980u),4278429u);
r0=LD(u32,4,(120u+r2),4278435u);
r1=LD(u32,4,(8u+r0),4278438u);
ST(u32,4,(8u+r1),r3,4278441u);
ST(u32,4,(0u+r1),4u,4278444u);
r3=16u;
{u32 x=LD(u32,4,(8u+r0),4278455u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,4278455u);}
r0=LD(u32,4,(120u+r2),4278458u);
r1=LD(u32,4,(8u+r0),4278461u);
ST(u32,4,(0u+r1),4u,4278464u);
ST(u32,4,(8u+r1),r6,4278470u);
{u32 x=LD(u32,4,(8u+r0),4278473u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,4278473u);}
r0=LD(u32,4,(0u+r5),4278476u);
r2=LD(u32,4,(32u+r0),4278479u);
{u32 x=3u,p=r4-4;ST(u32,4,p,x,4278482u);r4=p;}
{u32 x=7337820u,p=r4-4;ST(u32,4,p,x,4278484u);r4=p;}
r1=(48u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4278493u);r4=p;}
r1=r5;
{u32 t=r2,p=r4-4;ST(u32,4,p,4278498u,4278496u);r4=p;pc=t;goto out;}
L4148e2:steps+=3;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=r7;
{u32 t=4323520u,p=r4-4;ST(u32,4,p,4278507u,4278502u);r4=p;pc=t;goto out;}
L4148eb:steps+=14;
r0=LD(u32,4,(7893980u),4278507u);
r0=LD(u32,4,(120u+r0),4278512u);
r1=LD(u32,4,(8u+r0),4278515u);
ST(u32,4,(0u+r1),1u,4278518u);
ST(u32,4,(8u+r1),1u,4278524u);
{u32 x=LD(u32,4,(8u+r0),4278531u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,4278531u);}
r2=LD(u32,4,(0u+r5),4278534u);
r2=LD(u32,4,(32u+r2),4278537u);
{u32 x=2u,p=r4-4;ST(u32,4,p,x,4278540u);r4=p;}
{u32 x=7337836u,p=r4-4;ST(u32,4,p,x,4278542u);r4=p;}
r0=(320u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4278554u);r4=p;}
r1=r5;
{u32 t=r2,p=r4-4;ST(u32,4,p,4278559u,4278557u);r4=p;pc=t;goto out;}
L41491f:steps+=1;
r3=LD(u32,4,(32u+r4),4278559u);
L414923:steps+=3;
r6=LD(u32,4,(20u+r4),4278563u);
{u32 x=LD(u8,1,(227u+r6),4278567u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L414962;
L414930:steps+=15;
r0=LD(u32,4,(7893980u),4278576u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4278581u;if(X->exec(X->cpu,6,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4278581u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(120u+r0),4278583u);
r1=LD(u32,4,(8u+r0),4278586u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4278589u;if(X->exec(X->cpu,5,66391604461576ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4278589u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(0u+r1),3u,4278592u);
{u32 x=LD(u32,4,(8u+r0),4278598u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,4278598u);}
r2=LD(u32,4,(0u+r7),4278602u);
r2=LD(u32,4,(32u+r2),4278604u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4278607u);r4=p;}
{u32 x=7307696u,p=r4-4;ST(u32,4,p,x,4278609u);r4=p;}
r0=(184u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4278621u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4278626u,4278624u);r4=p;pc=t;goto out;}
L414962:steps+=3;
{u32 x=r3,y=(LD(u32,4,(420u+r6),4278626u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=(416u+r6);
if(!zf)goto L414975;
L414970:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4278645u,4278640u);r4=p;pc=t;goto out;}
L414975:steps+=8;
r1=LD(u32,4,(8u+r3),4278645u);
r0=LD(u32,4,(0u+r1),4278648u);
r0=LD(u32,4,(32u+r0),4278650u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4278653u);r4=p;}
{u32 x=7337484u,p=r4-4;ST(u32,4,p,x,4278655u);r4=p;}
r2=(48u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4278664u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4278667u,4278665u);r4=p;pc=t;goto out;}
L41498b:steps+=3;
r1=(40u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4278671u);r4=p;}
{u32 t=6536576u,p=r4-4;ST(u32,4,p,4278677u,4278672u);r4=p;pc=t;goto out;}
L414995:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4149d2;
L414999:steps+=9;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(52u+r4),r4,4278686u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4278690u);r4=p;}
ST(u32,4,(24u+r1),15u,4278692u);
ST(u32,4,(20u+r1),0u,4278699u);
{u32 x=7307808u,p=r4-4;ST(u32,4,p,x,4278706u);r4=p;}
ST(u8,1,(4u+r1),0u,4278711u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4278720u,4278715u);r4=p;pc=t;goto out;}
L4149c0:steps+=2;
{u32 x=r3,y=(LD(u32,4,(4u+r7),4278720u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4149ca;
L4149c5:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4278730u,4278725u);r4=p;pc=t;goto out;}
L4149ca:steps+=2;
r6=LD(u32,4,(8u+r3),4278730u);
{u32 t=4738448u,p=r4-4;ST(u32,4,p,4278738u,4278733u);r4=p;pc=t;goto out;}
L4149d2:steps+=2;
{u32 x=r3,y=(LD(u32,4,(4u+r7),4278738u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4149dc;
L4149d7:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4278748u,4278743u);r4=p;pc=t;goto out;}
L4149dc:steps+=5;
r2=LD(u32,4,(0u+r3),4278748u);
r5=LD(u32,4,(20u+r4),4278750u);
ST(u32,4,(32u+r4),r2,4278754u);
r3=r2;
{if(steps>=X->end){pc=4278213u;goto out_flags;}goto L4147c5;}
L4149ed:steps+=8;
r1=LD(u32,4,(4u+r7),4278765u);
r0=LD(u32,4,(0u+r1),4278768u);
ST(u32,4,(0u+r1),r1,4278770u);
r1=LD(u32,4,(4u+r7),4278772u);
ST(u32,4,(4u+r1),r1,4278775u);
{u32 x=r0,y=(LD(u32,4,(4u+r7),4278778u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8u+r7),0u,4278781u);
if(zf)goto L414a18;
L414a06:steps+=3;
r6=LD(u32,4,(0u+r0),4278790u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4278792u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4278798u,4278793u);r4=p;pc=t;goto out;}
L414a0e:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(LD(u32,4,(4u+r7),4278801u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r6;
if(!zf){if(steps>=X->end){pc=4278790u;goto out_flags;}goto L414a06;}
L414a18:steps+=2;
r6=(300u+r5);
{u32 t=4301408u,p=r4-4;ST(u32,4,p,4278819u,4278814u);r4=p;pc=t;goto out;}
L414a23:steps+=4;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4278819u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4278820u);r4=p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=4748304u,p=r4-4;ST(u32,4,p,4278829u,4278824u);r4=p;pc=t;goto out;}
L414a2d:steps+=8;
r1=LD(u32,4,(7893180u),4278829u);
r0=LD(u32,4,(0u+r1),4278835u);
r0=LD(u32,4,(32u+r0),4278837u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4278840u);r4=p;}
{u32 x=7307832u,p=r4-4;ST(u32,4,p,x,4278842u);r4=p;}
r2=(320u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4278854u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4278857u,4278855u);r4=p;pc=t;goto out;}
L414a49:steps+=2;
{u32 x=LD(u8,1,(227u+r5),4278857u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L414a84;
L414a52:steps+=8;
r1=LD(u32,4,(7893156u),4278866u);
r2=LD(u32,4,(0u+r1),4278872u);
r2=LD(u32,4,(32u+r2),4278874u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4278877u);r4=p;}
{u32 x=7307852u,p=r4-4;ST(u32,4,p,x,4278879u);r4=p;}
r0=(48u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4278888u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4278891u,4278889u);r4=p;pc=t;goto out;}
L414a6b:steps+=3;
r0=(40u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4278895u);r4=p;}
{u32 t=6536576u,p=r4-4;ST(u32,4,p,4278901u,4278896u);r4=p;pc=t;goto out;}
L414a75:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L414a84;
L414a79:steps+=4;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4278905u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4278907u);r4=p;}
r1=r5;
{u32 t=4279008u,p=r4-4;ST(u32,4,p,4278916u,4278911u);r4=p;pc=t;goto out;}
L414a84:steps+=7;
{u32 x=LD(u32,4,r4,4278916u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4278917u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4278918u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4278919u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4278922u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4278923u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f414a90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4278928u:goto L414a90;
case 4278937u:goto L414a99;
case 4278946u:goto L414aa2;
case 4278969u:goto L414ab9;
case 4278981u:goto L414ac5;
case 4278985u:goto L414ac9;
case 4278992u:goto L414ad0;
default:goto out_flags;}
L414a90:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4278928u);r4=p;}
{u32 x=LD(u8,1,(8u+r4),4278929u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4278934u);r4=p;}
if(zf)goto L414aa2;
L414a99:steps+=2;
{u32 x=LD(u8,1,(221u+r1),4278937u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L414ad0;
L414aa2:steps+=4;
r0=(392u+r1);
r3=(4u+r4);
ST(u32,4,(4u+r4),1u,4278956u);
{u32 t=4302480u,p=r4-4;ST(u32,4,p,4278969u,4278964u);r4=p;pc=t;goto out;}
L414ab9:steps+=4;
r0=LD(u32,4,(0u+r0),4278969u);
{u32 x=LD(u8,1,(86u+r0),4278971u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(12u+r4),4278975u);
if(zf)goto L414ac9;
L414ac5:steps+=2;
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L414ad0;
L414ac9:steps+=3;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4278985u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4278986u);r4=p;}
{u32 t=4423680u,p=r4-4;ST(u32,4,p,4278992u,4278987u);r4=p;pc=t;goto out;}
L414ad0:steps+=3;
{u32 x=LD(u32,4,r4,4278992u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,4278993u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4278994u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f414ae0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4279008u:goto L414ae0;
case 4279049u:goto L414b09;
case 4279082u:goto L414b2a;
case 4279092u:goto L414b34;
case 4279101u:goto L414b3d;
case 4279112u:goto L414b48;
case 4279120u:goto L414b50;
case 4279148u:goto L414b6c;
case 4279155u:goto L414b73;
case 4279265u:goto L414be1;
case 4279271u:goto L414be7;
case 4279284u:goto L414bf4;
case 4279300u:goto L414c04;
case 4279304u:goto L414c08;
case 4279310u:goto L414c0e;
case 4279316u:goto L414c14;
case 4279327u:goto L414c1f;
case 4279351u:goto L414c37;
default:goto out_flags;}
L414ae0:steps+=13;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4279008u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4279017u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4279018u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4279019u);r4=p;}
r7=r1;
r0=(392u+r7);
r3=(16u+r4);
ST(u32,4,(20u+r4),r7,4279032u);
ST(u32,4,(16u+r4),1u,4279036u);
{u32 t=4302480u,p=r4-4;ST(u32,4,p,4279049u,4279044u);r4=p;pc=t;goto out;}
L414b09:steps+=12;
r6=LD(u32,4,(0u+r0),4279049u);
r3=LD(u32,4,(8u+r5),4279051u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(86u+r6),4279054u)))<<0)&255u);
r2=LD(u32,4,(0u+r6),4279057u);
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(zf))<<0)&255u);
ST(u8,1,(85u+r6),((r0>>0)&255u),4279064u);
r0=LD(u32,4,(148u+r2),4279067u);
ST(u8,1,(14u+r4),((r1>>0)&255u),4279073u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4279077u);r4=p;}
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,4279082u,4279080u);r4=p;pc=t;goto out;}
L414b2a:steps+=2;
{u32 x=LD(u8,1,(12u+r5),4279082u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L414c37;
L414b34:steps+=2;
{u32 x=LD(u8,1,(227u+r7),4279092u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L414b50;
L414b3d:steps+=2;
r1=LD(u32,4,(7893156u),4279101u);
{u32 t=4253872u,p=r4-4;ST(u32,4,p,4279112u,4279107u);r4=p;pc=t;goto out;}
L414b48:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L414c37;
L414b50:steps+=5;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(221u+r7),4279120u)))<<0)&255u);
ST(u8,1,(221u+r7),0u,4279126u);
ST(u8,1,(15u+r4),((r1>>0)&255u),4279133u);
r1=LD(u32,4,(176u+r6),4279137u);
{u32 t=5149728u,p=r4-4;ST(u32,4,p,4279148u,4279143u);r4=p;pc=t;goto out;}
L414b6c:steps+=2;
r7=r0;
{u32 t=5149712u,p=r4-4;ST(u32,4,p,4279155u,4279150u);r4=p;pc=t;goto out;}
L414b73:steps+=22;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(192u+r6),r1,4279157u);
ST(u32,4,(208u+r6),r7,4279163u);
ST(u32,4,(212u+r6),r1,4279169u);
r1=(0u+r7+(r7<<0));
ST(u32,4,(224u+r6),r1,4279178u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r1=(0u+r7+(r7<<1));
ST(u32,4,(240u+r6),r1,4279191u);
ST(u32,4,(196u+r6),r2,4279197u);
ST(u32,4,(228u+r6),r2,4279203u);
ST(u32,4,(244u+r6),r2,4279209u);
ST(u32,4,(200u+r6),r7,4279215u);
ST(u32,4,(216u+r6),r7,4279221u);
ST(u32,4,(232u+r6),r7,4279227u);
ST(u32,4,(248u+r6),r7,4279233u);
ST(u32,4,(204u+r6),r0,4279239u);
ST(u32,4,(220u+r6),r0,4279245u);
ST(u32,4,(236u+r6),r0,4279251u);
ST(u32,4,(252u+r6),r0,4279257u);
if(zf)goto L414be7;
L414be1:steps+=2;
{u32 x=LD(u8,1,(14u+r4),4279265u),y=(((r2>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L414bf4;
L414be7:steps+=3;
r2=LD(u32,4,(20u+r4),4279271u);
{u32 x=LD(u8,1,(234u+r2),4279275u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L414c04;
L414bf4:steps+=7;
ST(u8,1,(301u+r6),1u,4279284u);
{u32 x=LD(u32,4,r4,4279291u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4279292u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4279293u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4279296u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4279297u);r4+=12;goto out;}
L414c04:steps+=2;
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L414c37;
L414c08:steps+=2;
{u32 x=LD(u8,1,(14u+r4),4279304u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L414c14;
L414c0e:steps+=2;
{u32 x=LD(u8,1,(15u+r4),4279310u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L414c37;
L414c14:steps+=2;
r1=LD(u32,4,(344u+r6),4279316u);
{u32 t=5327760u,p=r4-4;ST(u32,4,p,4279327u,4279322u);r4=p;pc=t;goto out;}
L414c1f:steps+=4;
ST(u8,1,(301u+r6),0u,4279327u);
r3=(348u+r6);
r6=LD(u32,4,(344u+r6),4279340u);
{u32 t=5327952u,p=r4-4;ST(u32,4,p,4279351u,4279346u);r4=p;pc=t;goto out;}
L414c37:steps+=6;
{u32 x=LD(u32,4,r4,4279351u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4279352u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4279353u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4279356u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4279357u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f414c40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4279360u:goto L414c40;
case 4279386u:goto L414c5a;
case 4279409u:goto L414c71;
default:goto out_flags;}
L414c40:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4279360u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4279361u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4279362u);r4=p;}
r0=(392u+r1);
r3=(8u+r4);
ST(u32,4,(8u+r4),1u,4279373u);
{u32 t=4302480u,p=r4-4;ST(u32,4,p,4279386u,4279381u);r4=p;pc=t;goto out;}
L414c5a:steps+=8;
{u32 x=LD(u8,1,(16u+r4),4279386u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(0u+r0),4279391u);
r0=LD(u32,4,(0u+r6),4279393u);
r2=LD(u32,4,(148u+r0),4279395u);
r3=(r3&4294967040u)|((((u32)(zf))<<0)&255u);
r1=r6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4279406u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4279409u,4279407u);r4=p;pc=t;goto out;}
L414c71:steps+=5;
ST(u8,1,(257u+r6),((r3>>0)&255u),4279409u);
{u32 x=LD(u32,4,r4,4279415u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4279416u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,4279417u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4279418u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f414c80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4279424u:goto L414c80;
case 4279463u:goto L414ca7;
case 4279474u:goto L414cb2;
case 4279478u:goto L414cb6;
case 4279483u:goto L414cbb;
case 4279491u:goto L414cc3;
case 4279495u:goto L414cc7;
case 4279500u:goto L414ccc;
case 4279505u:goto L414cd1;
case 4279510u:goto L414cd6;
case 4279529u:goto L414ce9;
case 4279541u:goto L414cf5;
case 4279552u:goto L414d00;
default:goto out_flags;}
L414c80:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4279424u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4279433u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4279434u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4279435u);r4=p;}
r6=(392u+r1);
r3=(12u+r4);
r0=(16u+r4);
ST(u32,4,(12u+r4),2u,4279450u);
{u32 t=4834352u,p=r4-4;ST(u32,4,p,4279463u,4279458u);r4=p;pc=t;goto out;}
L414ca7:steps+=4;
r7=LD(u32,4,(16u+r4),4279463u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=LD(u32,4,(4u+r6),4279469u);
if(zf)goto L414cb6;
L414cb2:steps+=2;
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L414cbb;
L414cb6:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4279483u,4279478u);r4=p;pc=t;goto out;}
L414cbb:steps+=3;
r6=LD(u32,4,(20u+r4),4279483u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L414d00;
L414cc3:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L414ccc;
L414cc7:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4279500u,4279495u);r4=p;pc=t;goto out;}
L414ccc:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r7),4279500u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L414cd6;
L414cd1:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4279510u,4279505u);r4=p;pc=t;goto out;}
L414cd6:steps+=7;
r6=LD(u32,4,(16u+r6),4279510u);
r0=LD(u32,4,(0u+r6),4279513u);
r3=LD(u32,4,(8u+r5),4279515u);
r2=LD(u32,4,(148u+r0),4279518u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4279524u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4279529u,4279527u);r4=p;pc=t;goto out;}
L414ce9:steps+=5;
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(zf))<<0)&255u);
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(85u+r6),((r0>>0)&255u),4279536u);
if(!zf)goto L414d00;
L414cf5:steps+=5;
r2=LD(u32,4,(0u+r6),4279541u);
r0=LD(u32,4,(124u+r2),4279543u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4279546u);r4=p;}
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,4279552u,4279550u);r4=p;pc=t;goto out;}
L414d00:steps+=6;
{u32 x=LD(u32,4,r4,4279552u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4279553u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4279554u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4279557u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4279558u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f414d10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4279568u:goto L414d10;
case 4279593u:goto L414d29;
default:goto out_flags;}
L414d10:steps+=6;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4279568u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4279569u);r4=p;}
r0=(392u+r1);
r3=(4u+r4);
ST(u32,4,(4u+r4),2u,4279580u);
{u32 t=4302480u,p=r4-4;ST(u32,4,p,4279593u,4279588u);r4=p;pc=t;goto out;}
L414d29:steps+=7;
{u32 x=LD(u8,1,(12u+r4),4279593u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(0u+r0),4279598u);
r1=(r1&4294967040u)|((((u32)(zf))<<0)&255u);
ST(u8,1,(257u+r2),((r1>>0)&255u),4279603u);
{u32 x=LD(u32,4,r4,4279609u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,4279610u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4279611u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f414d40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4279616u:goto L414d40;
case 4279655u:goto L414d67;
case 4279666u:goto L414d72;
case 4279670u:goto L414d76;
case 4279675u:goto L414d7b;
case 4279687u:goto L414d87;
case 4279691u:goto L414d8b;
case 4279696u:goto L414d90;
case 4279701u:goto L414d95;
case 4279706u:goto L414d9a;
case 4279715u:goto L414da3;
case 4279824u:goto L414e10;
case 4279868u:goto L414e3c;
default:goto out_flags;}
L414d40:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4279616u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4279625u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4279626u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4279627u);r4=p;}
r6=(392u+r1);
r3=(12u+r4);
r0=(16u+r4);
ST(u32,4,(12u+r4),2u,4279642u);
{u32 t=4834352u,p=r4-4;ST(u32,4,p,4279655u,4279650u);r4=p;pc=t;goto out;}
L414d67:steps+=4;
r7=LD(u32,4,(16u+r4),4279655u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=LD(u32,4,(4u+r6),4279661u);
if(zf)goto L414d76;
L414d72:steps+=2;
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L414d7b;
L414d76:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4279675u,4279670u);r4=p;pc=t;goto out;}
L414d7b:steps+=3;
r6=LD(u32,4,(20u+r4),4279675u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L414e3c;
L414d87:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L414d90;
L414d8b:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4279696u,4279691u);r4=p;pc=t;goto out;}
L414d90:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r7),4279696u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L414d9a;
L414d95:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4279706u,4279701u);r4=p;pc=t;goto out;}
L414d9a:steps+=3;
{u32 x=LD(u8,1,(8u+r5),4279706u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(16u+r6),4279710u);
if(zf)goto L414e10;
L414da3:steps+=23;
r1=LD(u32,4,(240u+r0),4279715u);
r2=LD(u32,4,(244u+r0),4279721u);
ST(u32,4,(404u+r0),r1,4279727u);
r1=LD(u32,4,(248u+r0),4279733u);
ST(u32,4,(408u+r0),r2,4279739u);
r2=LD(u32,4,(252u+r0),4279745u);
ST(u32,4,(412u+r0),r1,4279751u);
r1=LD(u32,4,(192u+r0),4279757u);
ST(u32,4,(416u+r0),r2,4279763u);
r2=LD(u32,4,(196u+r0),4279769u);
ST(u32,4,(240u+r0),r1,4279775u);
r1=LD(u32,4,(200u+r0),4279781u);
ST(u32,4,(244u+r0),r2,4279787u);
r2=LD(u32,4,(204u+r0),4279793u);
ST(u32,4,(248u+r0),r1,4279799u);
ST(u8,1,(85u+r0),0u,4279805u);
ST(u32,4,(252u+r0),r2,4279809u);
{u32 x=LD(u32,4,r4,4279815u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4279816u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4279817u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4279820u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4279821u);r4+=8;goto out;}
L414e10:steps+=11;
r2=LD(u32,4,(404u+r0),4279824u);
r1=(404u+r0);
{u32 x=r0,y=(240u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(0u+r0),r2,4279841u);
r2=LD(u32,4,(4u+r1),4279843u);
ST(u8,1,(4294967141u+r0),1u,4279846u);
ST(u32,4,(4u+r0),r2,4279853u);
r2=LD(u32,4,(8u+r1),4279856u);
r1=LD(u32,4,(12u+r1),4279859u);
ST(u32,4,(8u+r0),r2,4279862u);
ST(u32,4,(12u+r0),r1,4279865u);
L414e3c:steps+=6;
{u32 x=LD(u32,4,r4,4279868u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4279869u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4279870u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4279873u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4279874u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f414e50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4279888u:goto L414e50;
case 4279905u:goto L414e61;
case 4279916u:goto L414e6c;
case 4279924u:goto L414e74;
case 4279954u:goto L414e92;
case 4279976u:goto L414ea8;
case 4279990u:goto L414eb6;
case 4280001u:goto L414ec1;
case 4280008u:goto L414ec8;
case 4280113u:goto L414f31;
default:goto out_flags;}
L414e50:steps+=7;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4279891u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4279892u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4279893u);r4=p;}
r7=r0;
{u32 x=LD(u8,1,(227u+r7),4279896u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L414e74;
L414e61:steps+=2;
r1=LD(u32,4,(7893156u),4279905u);
{u32 t=4253872u,p=r4-4;ST(u32,4,p,4279916u,4279911u);r4=p;pc=t;goto out;}
L414e6c:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L414f31;
L414e74:steps+=6;
r0=1u;
ST(u8,1,(221u+r7),((r0>>0)&255u),4279929u);
ST(u32,4,(16u+r4),r0,4279935u);
r0=(392u+r7);
r3=(16u+r4);
{u32 t=4302480u,p=r4-4;ST(u32,4,p,4279954u,4279949u);r4=p;pc=t;goto out;}
L414e92:steps+=4;
r6=LD(u32,4,(0u+r0),4279954u);
ST(u8,1,(301u+r6),1u,4279956u);
{u32 x=LD(u8,1,(234u+r7),4279963u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L414f31;
L414ea8:steps+=5;
r0=LD(u32,4,(0u+r6),4279976u);
r2=LD(u32,4,(148u+r0),4279978u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4279984u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4279990u,4279988u);r4=p;pc=t;goto out;}
L414eb6:steps+=2;
r1=LD(u32,4,(176u+r6),4279990u);
{u32 t=5149728u,p=r4-4;ST(u32,4,p,4280001u,4279996u);r4=p;pc=t;goto out;}
L414ec1:steps+=2;
r7=r0;
{u32 t=5149712u,p=r4-4;ST(u32,4,p,4280008u,4280003u);r4=p;pc=t;goto out;}
L414ec8:steps+=18;
r1=(0u+(r7<<2));
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(192u+r6),r1,4280017u);
ST(u32,4,(208u+r6),r1,4280023u);
ST(u32,4,(224u+r6),r1,4280029u);
ST(u32,4,(240u+r6),r1,4280035u);
ST(u32,4,(196u+r6),r2,4280041u);
ST(u32,4,(212u+r6),r2,4280047u);
ST(u32,4,(228u+r6),r2,4280053u);
ST(u32,4,(244u+r6),r2,4280059u);
ST(u32,4,(200u+r6),r7,4280065u);
ST(u32,4,(216u+r6),r7,4280071u);
ST(u32,4,(232u+r6),r7,4280077u);
ST(u32,4,(248u+r6),r7,4280083u);
ST(u32,4,(204u+r6),r0,4280089u);
ST(u32,4,(220u+r6),r0,4280095u);
ST(u32,4,(236u+r6),r0,4280101u);
ST(u32,4,(252u+r6),r0,4280107u);
L414f31:steps+=5;
{u32 x=LD(u32,4,r4,4280113u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4280114u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4280115u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4280119u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f414f40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4280128u:goto L414f40;
case 4280175u:goto L414f6f;
case 4280206u:goto L414f8e;
case 4280213u:goto L414f95;
case 4280220u:goto L414f9c;
case 4280230u:goto L414fa6;
case 4280233u:goto L414fa9;
default:goto out_flags;}
L414f40:steps+=15;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4280128u);r4=p;}
{u32 x=7085304u,p=r4-4;ST(u32,4,p,x,4280130u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4280135u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4280141u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4280142u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4280143u);r4=p;}
r0=LD(u32,4,(7721152u),4280144u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4280151u);r4=p;}
r0=(12u+r4);
ST(u32,4,(0u+X->fs),r0,4280156u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(20u+r4),r3,4280164u);
{u32 x=LD(u32,4,(48u+r4),4280168u),y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L414f95;
L414f6f:steps+=8;
r0=(11u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4280179u);r4=p;}
r0=LD(u32,4,(388u+r1),4280180u);
r0=LD(u32,4,(2428u+r0),4280186u);
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4280196u);r4=p;}
ST(u8,1,(19u+r4),((r3>>0)&255u),4280197u);
{u32 t=4840512u,p=r4-4;ST(u32,4,p,4280206u,4280201u);r4=p;pc=t;goto out;}
L414f8e:steps+=2;
{u32 x=LD(u8,1,(11u+r4),4280206u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r3=(r3&4294967040u)|((((u32)(!zf))<<0)&255u);
L414f95:steps+=2;
{u32 x=LD(u32,4,(52u+r4),4280213u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L414fa9;
L414f9c:steps+=3;
r1=LD(u32,4,(32u+r4),4280220u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4280224u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4280230u,4280225u);r4=p;pc=t;goto out;}
L414fa6:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L414fa9:steps+=7;
r0=(r0&4294967040u)|((((u32)(((r3>>0)&255u)))<<0)&255u);
r1=LD(u32,4,(12u+r4),4280235u);
ST(u32,4,(0u+X->fs),r1,4280239u);
{u32 x=LD(u32,4,r4,4280246u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4280247u);r4+=4;r3=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4280251u);r4+=32;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f414fc0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4280256u:goto L414fc0;
case 4280296u:goto L414fe8;
case 4280305u:goto L414ff1;
case 4280310u:goto L414ff6;
case 4280314u:goto L414ffa;
case 4280323u:goto L415003;
case 4280334u:goto L41500e;
case 4280341u:goto L415015;
case 4280377u:goto L415039;
case 4280386u:goto L415042;
case 4280411u:goto L41505b;
case 4280433u:goto L415071;
case 4280440u:goto L415078;
case 4280455u:goto L415087;
case 4280472u:goto L415098;
default:goto out_flags;}
L414fc0:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4280256u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(140u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4280268u);r4=p;}
r6=r1;
r0=LD(u32,4,(272u+r6),4280271u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(268u+r6),4280277u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=LD(u32,4,(412u+r6),4280284u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L415078;
L414fe8:steps+=2;
{u32 x=LD(u8,1,(227u+r6),4280296u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L414ffa;
L414ff1:steps+=1;
{u32 t=4252048u,p=r4-4;ST(u32,4,p,4280310u,4280305u);r4=p;pc=t;goto out;}
L414ff6:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L415078;
L414ffa:steps+=2;
{u32 x=LD(u8,1,(226u+r6),4280314u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L415078;
L415003:steps+=5;
r1=LD(u32,4,(16u+r6),4280323u);
r2=LD(u32,4,(0u+r1),4280326u);
r0=LD(u32,4,(32u+r2),4280328u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4280331u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4280334u,4280332u);r4=p;pc=t;goto out;}
L41500e:steps+=2;
r1=r6;
{u32 t=4278160u,p=r4-4;ST(u32,4,p,4280341u,4280336u);r4=p;pc=t;goto out;}
L415015:steps+=6;
r1=LD(u32,4,(388u+r6),4280341u);
ST(u8,1,(226u+r6),1u,4280347u);
ST(u32,4,(244u+r6),1u,4280354u);
r2=LD(u8,1,(2474u+r1),4280364u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4280371u);r4=p;}
{u32 t=4746832u,p=r4-4;ST(u32,4,p,4280377u,4280372u);r4=p;pc=t;goto out;}
L415039:steps+=2;
{u32 x=LD(u8,1,(227u+r6),4280377u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L415071;
L415042:steps+=8;
r1=LD(u32,4,(7893156u),4280386u);
r0=LD(u32,4,(0u+r1),4280392u);
r0=LD(u32,4,(32u+r0),4280394u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4280397u);r4=p;}
{u32 x=7307116u,p=r4-4;ST(u32,4,p,x,4280399u);r4=p;}
r2=(16u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4280408u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4280411u,4280409u);r4=p;pc=t;goto out;}
L41505b:steps+=6;
r1=LD(u32,4,(388u+r6),4280411u);
r2=LD(u32,4,(0u+r1),4280417u);
r0=LD(u32,4,(7785500u),4280419u);
r2=LD(u32,4,(216u+r2),4280424u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4280430u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4280433u,4280431u);r4=p;pc=t;goto out;}
L415071:steps+=5;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,4280435u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4280438u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4280439u);r4+=4;goto out;}
L415078:steps+=3;
r1=LD(u32,4,(388u+r6),4280440u);
{u32 x=LD(u8,1,(2474u+r1),4280446u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L415098;
L415087:steps+=5;
r0=LD(u32,4,(0u+r1),4280455u);
r2=LD(u32,4,(7787024u),4280457u);
r0=LD(u32,4,(216u+r0),4280463u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4280469u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4280472u,4280470u);r4=p;pc=t;goto out;}
L415098:steps+=5;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u32,4,r4,4280474u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4280477u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4280478u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4150a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4280480u:goto L4150a0;
default:goto out_flags;}
L4150a0:steps+=2;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(226u+r1),4280480u)))<<0)&255u);
{pc=LD(u32,4,r4,4280486u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4150b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4280496u:goto L4150b0;
case 4280521u:goto L4150c9;
case 4280533u:goto L4150d5;
case 4280549u:goto L4150e5;
case 4280555u:goto L4150eb;
case 4280573u:goto L4150fd;
case 4280577u:goto L415101;
case 4280594u:goto L415112;
case 4280600u:goto L415118;
case 4280621u:goto L41512d;
case 4280655u:goto L41514f;
case 4280682u:goto L41516a;
case 4280706u:goto L415182;
case 4280710u:goto L415186;
case 4280715u:goto L41518b;
case 4280725u:goto L415195;
case 4280729u:goto L415199;
case 4280734u:goto L41519e;
case 4280739u:goto L4151a3;
case 4280744u:goto L4151a8;
case 4280750u:goto L4151ae;
case 4280759u:goto L4151b7;
case 4280768u:goto L4151c0;
case 4280781u:goto L4151cd;
case 4280785u:goto L4151d1;
case 4280790u:goto L4151d6;
case 4280801u:goto L4151e1;
case 4280806u:goto L4151e6;
case 4280823u:goto L4151f7;
case 4280850u:goto L415212;
case 4280875u:goto L41522b;
case 4280879u:goto L41522f;
case 4280884u:goto L415234;
case 4280894u:goto L41523e;
case 4280898u:goto L415242;
case 4280903u:goto L415247;
case 4280908u:goto L41524c;
case 4280913u:goto L415251;
case 4280923u:goto L41525b;
case 4280928u:goto L415260;
case 4280933u:goto L415265;
case 4280948u:goto L415274;
case 4280957u:goto L41527d;
case 4280966u:goto L415286;
case 4280986u:goto L41529a;
case 4280992u:goto L4152a0;
case 4281000u:goto L4152a8;
case 4281028u:goto L4152c4;
case 4281036u:goto L4152cc;
case 4281062u:goto L4152e6;
case 4281089u:goto L415301;
case 4281109u:goto L415315;
case 4281113u:goto L415319;
case 4281118u:goto L41531e;
case 4281124u:goto L415324;
case 4281128u:goto L415328;
case 4281133u:goto L41532d;
case 4281142u:goto L415336;
case 4281147u:goto L41533b;
case 4281157u:goto L415345;
case 4281166u:goto L41534e;
case 4281182u:goto L41535e;
case 4281199u:goto L41536f;
case 4281226u:goto L41538a;
case 4281259u:goto L4153ab;
case 4281263u:goto L4153af;
case 4281268u:goto L4153b4;
case 4281274u:goto L4153ba;
case 4281278u:goto L4153be;
case 4281283u:goto L4153c3;
case 4281288u:goto L4153c8;
case 4281293u:goto L4153cd;
case 4281299u:goto L4153d3;
case 4281308u:goto L4153dc;
case 4281325u:goto L4153ed;
case 4281343u:goto L4153ff;
case 4281347u:goto L415403;
case 4281365u:goto L415415;
case 4281372u:goto L41541c;
case 4281397u:goto L415435;
case 4281431u:goto L415457;
case 4281437u:goto L41545d;
case 4281446u:goto L415466;
default:goto out_flags;}
L4150b0:steps+=11;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4280496u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4280505u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4280506u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(8u+r5),4280509u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4280512u);r4=p;}
r7=r1;
if(zf)goto L415286;
L4150c9:steps+=3;
r1=LD(u32,4,(388u+r7),4280521u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4280527u);r4=p;}
{u32 t=5611216u,p=r4-4;ST(u32,4,p,4280533u,4280528u);r4=p;pc=t;goto out;}
L4150d5:steps+=4;
r6=1u;
{u32 x=LD(u32,4,(248u+r7),4280538u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(248u+r7),z,4280538u);}
{u32 x=LD(u8,1,(12u+r5),4280544u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4150eb;
L4150e5:steps+=1;
{u32 x=LD(u32,4,(252u+r7),4280549u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(252u+r7),z,4280549u);}
L4150eb:steps+=5;
r1=LD(u32,4,(388u+r7),4280555u);
r0=LD(u32,4,(0u+r1),4280561u);
r2=LD(u32,4,(292u+r0),4280563u);
{u32 x=21u,p=r4-4;ST(u32,4,p,x,4280569u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4280573u,4280571u);r4=p;pc=t;goto out;}
L4150fd:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L415118;
L415101:steps+=5;
r1=LD(u32,4,(388u+r7),4280577u);
r0=LD(u32,4,(0u+r1),4280583u);
r2=LD(u32,4,(248u+r0),4280585u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4280591u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4280594u,4280592u);r4=p;pc=t;goto out;}
L415112:steps+=1;
{u32 x=LD(u32,4,(292u+r7),4280594u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(292u+r7),z,4280594u);}
L415118:steps+=5;
ST(u32,4,(16u+r4),r6,4280600u);
r6=(392u+r7);
r3=(16u+r4);
r0=r6;
{u32 t=4302480u,p=r4-4;ST(u32,4,p,4280621u,4280616u);r4=p;pc=t;goto out;}
L41512d:steps+=7;
r0=LD(u32,4,(0u+r0),4280621u);
r0=LD(u32,4,(344u+r0),4280623u);
ST(u8,1,(356u+r0),0u,4280629u);
r3=(16u+r4);
r0=r6;
ST(u32,4,(16u+r4),1u,4280642u);
{u32 t=4302480u,p=r4-4;ST(u32,4,p,4280655u,4280650u);r4=p;pc=t;goto out;}
L41514f:steps+=6;
r1=LD(u32,4,(0u+r0),4280655u);
r3=(16u+r4);
r0=(24u+r4);
ST(u8,1,(85u+r1),0u,4280665u);
ST(u32,4,(16u+r4),2u,4280669u);
{u32 t=4834352u,p=r4-4;ST(u32,4,p,4280682u,4280677u);r4=p;pc=t;goto out;}
L41516a:steps+=6;
r3=LD(u32,4,(24u+r4),4280682u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(396u+r7),4280688u);
r0=(392u+r7);
ST(u32,4,(20u+r4),r2,4280700u);
if(zf)goto L415186;
L415182:steps+=2;
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41518b;
L415186:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4280715u,4280710u);r4=p;pc=t;goto out;}
L41518b:steps+=3;
r6=LD(u32,4,(28u+r4),4280715u);
{u32 x=r6,y=(LD(u32,4,(20u+r4),4280719u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4151f7;
L415195:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41519e;
L415199:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4280734u,4280729u);r4=p;pc=t;goto out;}
L41519e:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r3),4280734u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4151a8;
L4151a3:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4280744u,4280739u);r4=p;pc=t;goto out;}
L4151a8:steps+=2;
{u32 x=LD(u32,4,(16u+r6),4280744u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4151f7;
L4151ae:steps+=2;
{u32 x=LD(u8,1,(230u+r7),4280750u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4151d1;
L4151b7:steps+=2;
r6=(24u+r4);
{u32 t=4834464u,p=r4-4;ST(u32,4,p,4280768u,4280763u);r4=p;pc=t;goto out;}
L4151c0:steps+=4;
r0=LD(u32,4,(4u+r0),4280768u);
{u32 x=LD(u8,1,(86u+r0),4280771u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(28u+r4),4280775u);
if(zf)goto L4151d1;
L4151cd:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L4151d6;
L4151d1:steps+=1;
r0=1u;
L4151d6:steps+=3;
ST(u8,1,(230u+r7),((r0>>0)&255u),4280790u);
{u32 x=r6,y=(LD(u32,4,(4u+r3),4280796u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4151e6;
L4151e1:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4280806u,4280801u);r4=p;pc=t;goto out;}
L4151e6:steps+=6;
r6=LD(u32,4,(16u+r6),4280806u);
r2=LD(u32,4,(0u+r6),4280809u);
r0=LD(u32,4,(148u+r2),4280811u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4280817u);r4=p;}
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,4280823u,4280821u);r4=p;pc=t;goto out;}
L4151f7:steps+=5;
r3=(16u+r4);
r0=(24u+r4);
r6=(392u+r7);
ST(u32,4,(16u+r4),0u,4280837u);
{u32 t=4834352u,p=r4-4;ST(u32,4,p,4280850u,4280845u);r4=p;pc=t;goto out;}
L415212:steps+=7;
r6=LD(u32,4,(0u+r0),4280850u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=LD(u32,4,(4u+r0),4280854u);
r1=LD(u32,4,(396u+r7),4280857u);
r0=(392u+r7);
ST(u32,4,(28u+r4),r1,4280869u);
if(zf)goto L41522f;
L41522b:steps+=2;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L415234;
L41522f:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4280884u,4280879u);r4=p;pc=t;goto out;}
L415234:steps+=2;
{u32 x=r3,y=(LD(u32,4,(28u+r4),4280884u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41545d;
L41523e:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L415247;
L415242:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4280903u,4280898u);r4=p;pc=t;goto out;}
L415247:steps+=2;
{u32 x=r3,y=(LD(u32,4,(4u+r6),4280903u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L415251;
L41524c:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4280913u,4280908u);r4=p;pc=t;goto out;}
L415251:steps+=2;
{u32 x=LD(u32,4,(16u+r3),4280913u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41545d;
L41525b:steps+=2;
{u32 x=r3,y=(LD(u32,4,(4u+r6),4280923u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L415265;
L415260:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4280933u,4280928u);r4=p;pc=t;goto out;}
L415265:steps+=5;
r1=LD(u32,4,(16u+r3),4280933u);
r2=LD(u32,4,(0u+r1),4280936u);
r0=LD(u32,4,(148u+r2),4280938u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4280944u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4280948u,4280946u);r4=p;pc=t;goto out;}
L415274:steps+=4;
r0=LD(u32,4,(0u+r7),4280948u);
r2=LD(u32,4,(68u+r0),4280950u);
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4280957u,4280955u);r4=p;pc=t;goto out;}
L41527d:steps+=6;
{u32 x=LD(u32,4,r4,4280957u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4280958u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4280959u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4280962u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4280963u);r4+=12;goto out;}
L415286:steps+=5;
{u32 x=r1,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(248u+r7),4280969u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(248u+r7),z,4280969u);}
{u32 x=LD(u8,1,(12u+r5),4280975u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(248u+r7),4280978u);
if(zf)goto L4152a0;
L41529a:steps+=1;
{u32 x=LD(u32,4,(252u+r7),4280986u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(252u+r7),z,4280986u);}
L4152a0:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L4153ed;
L4152a8:steps+=7;
r0=LD(u32,4,(16u+r7),4281000u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(40u+r7),4281005u);
ST(u32,4,(256u+r7),r1,4281008u);
ST(u32,4,(248u+r7),r3,4281014u);
ST(u32,4,(288u+r7),r3,4281020u);
if(zf)goto L4152e6;
L4152c4:steps+=2;
{u32 x=LD(u8,1,(220u+r0),4281028u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4152e6;
L4152cc:steps+=8;
r1=LD(u32,4,(228u+r0),4281036u);
r2=LD(u32,4,(0u+r7),4281042u);
r0=LD(u32,4,(224u+r0),4281044u);
r2=LD(u32,4,(208u+r2),4281050u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4281056u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4281057u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4281062u,4281060u);r4=p;pc=t;goto out;}
L4152e6:steps+=5;
r6=(392u+r7);
r3=(16u+r4);
r0=(24u+r4);
ST(u32,4,(16u+r4),2u,4281076u);
{u32 t=4834352u,p=r4-4;ST(u32,4,p,4281089u,4281084u);r4=p;pc=t;goto out;}
L415301:steps+=5;
r6=LD(u32,4,(24u+r4),4281089u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=LD(u32,4,(396u+r7),4281095u);
r0=(392u+r7);
if(zf)goto L415319;
L415315:steps+=2;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41531e;
L415319:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4281118u,4281113u);r4=p;pc=t;goto out;}
L41531e:steps+=2;
{u32 x=LD(u32,4,(28u+r4),4281118u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41536f;
L415324:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41532d;
L415328:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4281133u,4281128u);r4=p;pc=t;goto out;}
L41532d:steps+=3;
r0=LD(u32,4,(28u+r4),4281133u);
{u32 x=r0,y=(LD(u32,4,(4u+r6),4281137u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41533b;
L415336:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4281147u,4281142u);r4=p;pc=t;goto out;}
L41533b:steps+=3;
r1=LD(u32,4,(28u+r4),4281147u);
{u32 x=LD(u32,4,(16u+r1),4281151u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41536f;
L415345:steps+=2;
{u32 x=LD(u8,1,(230u+r7),4281157u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41536f;
L41534e:steps+=3;
r6=(24u+r4);
ST(u8,1,(230u+r7),0u,4281170u);
{u32 t=4834464u,p=r4-4;ST(u32,4,p,4281182u,4281177u);r4=p;pc=t;goto out;}
L41535e:steps+=6;
r0=LD(u32,4,(4u+r0),4281182u);
r2=LD(u32,4,(0u+r0),4281185u);
r1=r0;
r0=LD(u32,4,(148u+r2),4281189u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4281195u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4281199u,4281197u);r4=p;pc=t;goto out;}
L41536f:steps+=5;
r3=(16u+r4);
r0=(32u+r4);
r6=(392u+r7);
ST(u32,4,(16u+r4),0u,4281213u);
{u32 t=4834352u,p=r4-4;ST(u32,4,p,4281226u,4281221u);r4=p;pc=t;goto out;}
L41538a:steps+=9;
r6=LD(u32,4,(0u+r0),4281226u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=LD(u32,4,(4u+r0),4281230u);
r1=LD(u32,4,(396u+r7),4281233u);
r0=(392u+r7);
ST(u32,4,(24u+r4),r6,4281245u);
ST(u32,4,(28u+r4),r3,4281249u);
ST(u32,4,(20u+r4),r1,4281253u);
if(zf)goto L4153af;
L4153ab:steps+=2;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4153b4;
L4153af:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4281268u,4281263u);r4=p;pc=t;goto out;}
L4153b4:steps+=2;
{u32 x=r3,y=(LD(u32,4,(20u+r4),4281268u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4153ed;
L4153ba:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4153c3;
L4153be:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4281283u,4281278u);r4=p;pc=t;goto out;}
L4153c3:steps+=2;
{u32 x=r3,y=(LD(u32,4,(4u+r6),4281283u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4153cd;
L4153c8:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4281293u,4281288u);r4=p;pc=t;goto out;}
L4153cd:steps+=2;
{u32 x=LD(u32,4,(16u+r3),4281293u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4153ed;
L4153d3:steps+=2;
r6=(24u+r4);
{u32 t=4834464u,p=r4-4;ST(u32,4,p,4281308u,4281303u);r4=p;pc=t;goto out;}
L4153dc:steps+=6;
r0=LD(u32,4,(4u+r0),4281308u);
r2=LD(u32,4,(0u+r0),4281311u);
r1=r0;
r0=LD(u32,4,(148u+r2),4281315u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4281321u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4281325u,4281323u);r4=p;pc=t;goto out;}
L4153ed:steps+=5;
r1=LD(u32,4,(388u+r7),4281325u);
r2=LD(u32,4,(0u+r1),4281331u);
r0=LD(u32,4,(292u+r2),4281333u);
{u32 x=21u,p=r4-4;ST(u32,4,p,x,4281339u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4281343u,4281341u);r4=p;pc=t;goto out;}
L4153ff:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41541c;
L415403:steps+=5;
r1=LD(u32,4,(388u+r7),4281347u);
r2=LD(u32,4,(0u+r1),4281353u);
r0=LD(u32,4,(252u+r2),4281355u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4281361u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4281365u,4281363u);r4=p;pc=t;goto out;}
L415415:steps+=1;
{u32 x=LD(u32,4,(292u+r7),4281365u),y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(292u+r7),z,4281365u);}
L41541c:steps+=5;
r6=(392u+r7);
r3=(16u+r4);
r0=r6;
ST(u32,4,(16u+r4),1u,4281384u);
{u32 t=4302480u,p=r4-4;ST(u32,4,p,4281397u,4281392u);r4=p;pc=t;goto out;}
L415435:steps+=8;
r0=LD(u32,4,(0u+r0),4281397u);
r1=LD(u32,4,(344u+r0),4281399u);
r0=1u;
ST(u8,1,(356u+r1),((r0>>0)&255u),4281410u);
ST(u32,4,(16u+r4),r0,4281416u);
r3=(16u+r4);
r0=r6;
{u32 t=4302480u,p=r4-4;ST(u32,4,p,4281431u,4281426u);r4=p;pc=t;goto out;}
L415457:steps+=2;
r2=LD(u32,4,(0u+r0),4281431u);
ST(u8,1,(85u+r2),1u,4281433u);
L41545d:steps+=4;
r0=LD(u32,4,(0u+r7),4281437u);
r2=LD(u32,4,(68u+r0),4281439u);
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4281446u,4281444u);r4=p;pc=t;goto out;}
L415466:steps+=6;
{u32 x=LD(u32,4,r4,4281446u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4281447u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4281448u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4281451u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4281452u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f415470(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4281456u:goto L415470;
case 4281501u:goto L41549d;
case 4281512u:goto L4154a8;
case 4281535u:goto L4154bf;
default:goto out_flags;}
L415470:steps+=15;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4281456u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(144u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4281468u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4281469u);r4=p;}
r6=r1;
r0=LD(u32,4,(136u+r6),4281472u);
r0=LD(u32,4,(32u+r0),4281478u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4281481u);r4=p;}
r1=(136u+r6);
{u32 x=7303412u,p=r4-4;ST(u32,4,p,x,4281489u);r4=p;}
r2=(24u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4281498u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4281501u,4281499u);r4=p;pc=t;goto out;}
L41549d:steps+=4;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4281501u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4281503u);r4=p;}
r1=r6;
{u32 t=4280496u,p=r4-4;ST(u32,4,p,4281512u,4281507u);r4=p;pc=t;goto out;}
L4154a8:steps+=4;
r0=(392u+r6);
r3=(12u+r4);
ST(u32,4,(12u+r4),1u,4281522u);
{u32 t=4302480u,p=r4-4;ST(u32,4,p,4281535u,4281530u);r4=p;pc=t;goto out;}
L4154bf:steps+=8;
r0=LD(u32,4,(0u+r0),4281535u);
r1=LD(u32,4,(344u+r0),4281537u);
{u32 x=LD(u32,4,r4,4281543u);r4+=4;r6=x;}
ST(u8,1,(356u+r1),1u,4281544u);
{u32 x=LD(u32,4,r4,4281551u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4281554u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4281555u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4154e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4281568u:goto L4154e0;
case 4281613u:goto L41550d;
case 4281624u:goto L415518;
case 4281647u:goto L41552f;
default:goto out_flags;}
L4154e0:steps+=15;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4281568u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(144u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4281580u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4281581u);r4=p;}
r6=r1;
r0=LD(u32,4,(136u+r6),4281584u);
r0=LD(u32,4,(32u+r0),4281590u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4281593u);r4=p;}
r1=(136u+r6);
{u32 x=7303424u,p=r4-4;ST(u32,4,p,x,4281601u);r4=p;}
r2=(24u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4281610u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4281613u,4281611u);r4=p;pc=t;goto out;}
L41550d:steps+=4;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4281613u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4281615u);r4=p;}
r1=r6;
{u32 t=4280496u,p=r4-4;ST(u32,4,p,4281624u,4281619u);r4=p;pc=t;goto out;}
L415518:steps+=4;
r0=(392u+r6);
r3=(12u+r4);
ST(u32,4,(12u+r4),1u,4281634u);
{u32 t=4302480u,p=r4-4;ST(u32,4,p,4281647u,4281642u);r4=p;pc=t;goto out;}
L41552f:steps+=8;
r0=LD(u32,4,(0u+r0),4281647u);
r1=LD(u32,4,(344u+r0),4281649u);
{u32 x=LD(u32,4,r4,4281655u);r4+=4;r6=x;}
ST(u8,1,(356u+r1),0u,4281656u);
{u32 x=LD(u32,4,r4,4281663u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4281666u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4281667u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f415550(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4281680u:goto L415550;
case 4281703u:goto L415567;
case 4281731u:goto L415583;
case 4281742u:goto L41558e;
case 4281746u:goto L415592;
case 4281751u:goto L415597;
case 4281757u:goto L41559d;
case 4281761u:goto L4155a1;
case 4281766u:goto L4155a6;
case 4281771u:goto L4155ab;
case 4281776u:goto L4155b0;
case 4281782u:goto L4155b6;
case 4281787u:goto L4155bb;
case 4281792u:goto L4155c0;
case 4281805u:goto L4155cd;
case 4281814u:goto L4155d6;
case 4281828u:goto L4155e4;
case 4281833u:goto L4155e9;
case 4281844u:goto L4155f4;
case 4281867u:goto L41560b;
case 4281896u:goto L415628;
case 4281929u:goto L415649;
case 4281964u:goto L41566c;
case 4281997u:goto L41568d;
case 4282026u:goto L4156aa;
case 4282059u:goto L4156cb;
case 4282077u:goto L4156dd;
case 4282098u:goto L4156f2;
case 4282135u:goto L415717;
case 4282151u:goto L415727;
case 4282181u:goto L415745;
case 4282197u:goto L415755;
case 4282237u:goto L41577d;
case 4282254u:goto L41578e;
case 4282283u:goto L4157ab;
case 4282294u:goto L4157b6;
case 4282317u:goto L4157cd;
default:goto out_flags;}
L415550:steps+=11;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4281680u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8u+r5),4281689u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4281692u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4281693u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4281694u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4281695u);r4=p;}
r7=r1;
{u32 t=5255168u,p=r4-4;ST(u32,4,p,4281703u,4281698u);r4=p;pc=t;goto out;}
L415567:steps+=7;
r1=LD(u32,4,(396u+r7),4281703u);
r3=LD(u32,4,(0u+r1),4281709u);
r0=(392u+r7);
r6=r0;
ST(u32,4,(12u+r4),r0,4281719u);
ST(u32,4,(28u+r4),r3,4281723u);
ST(u32,4,(24u+r4),r6,4281727u);
L415583:steps+=4;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(4u+r0),4281733u);
ST(u32,4,(20u+r4),r2,4281736u);
if(zf)goto L415592;
L41558e:steps+=2;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L415597;
L415592:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4281751u,4281746u);r4=p;pc=t;goto out;}
L415597:steps+=2;
{u32 x=r3,y=(LD(u32,4,(20u+r4),4281751u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4155e4;
L41559d:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4155a6;
L4155a1:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4281766u,4281761u);r4=p;pc=t;goto out;}
L4155a6:steps+=2;
{u32 x=r3,y=(LD(u32,4,(4u+r6),4281766u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4155b0;
L4155ab:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4281776u,4281771u);r4=p;pc=t;goto out;}
L4155b0:steps+=2;
{u32 x=LD(u32,4,(16u+r3),4281776u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4155cd;
L4155b6:steps+=2;
{u32 x=r3,y=(LD(u32,4,(4u+r6),4281782u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4155c0;
L4155bb:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4281792u,4281787u);r4=p;pc=t;goto out;}
L4155c0:steps+=6;
r1=LD(u32,4,(16u+r3),4281792u);
r0=LD(u32,4,(0u+r7),4281795u);
r2=LD(u32,4,(12u+r0),4281797u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4281800u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4281805u,4281803u);r4=p;pc=t;goto out;}
L4155cd:steps+=2;
r6=(24u+r4);
{u32 t=4338384u,p=r4-4;ST(u32,4,p,4281814u,4281809u);r4=p;pc=t;goto out;}
L4155d6:steps+=4;
r3=LD(u32,4,(28u+r4),4281814u);
r6=LD(u32,4,(24u+r4),4281818u);
r0=LD(u32,4,(12u+r4),4281822u);
{if(steps>=X->end){pc=4281731u;goto out_flags;}goto L415583;}
L4155e4:steps+=1;
{u32 t=4266832u,p=r4-4;ST(u32,4,p,4281833u,4281828u);r4=p;pc=t;goto out;}
L4155e9:steps+=4;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4281833u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4281835u);r4=p;}
r1=r7;
{u32 t=4279008u,p=r4-4;ST(u32,4,p,4281844u,4281839u);r4=p;pc=t;goto out;}
L4155f4:steps+=6;
r1=LD(u32,4,(384u+r7),4281844u);
r0=LD(u32,4,(0u+r1),4281850u);
r2=LD(u32,4,(7785596u),4281852u);
r0=LD(u32,4,(424u+r0),4281858u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4281864u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4281867u,4281865u);r4=p;pc=t;goto out;}
L41560b:steps+=8;
r6=LD(u32,4,(384u+r7),4281867u);
r3=LD(u32,4,(0u+r6),4281873u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4281875u);r4=p;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=(28u+r4);
{u32 x=r3,y=(464u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 t=4995936u,p=r4-4;ST(u32,4,p,4281896u,4281891u);r4=p;pc=t;goto out;}
L415628:steps+=13;
r2=LD(u32,4,(0u+r0),4281896u);
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(0u+r1),r2,4281903u);
r2=LD(u32,4,(4u+r0),4281905u);
ST(u32,4,(4u+r1),r2,4281908u);
r2=LD(u32,4,(8u+r0),4281911u);
r0=LD(u32,4,(12u+r0),4281914u);
ST(u32,4,(8u+r1),r2,4281917u);
r2=LD(u32,4,(0u+r3),4281920u);
ST(u32,4,(12u+r1),r0,4281922u);
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4281929u,4281927u);r4=p;pc=t;goto out;}
L415649:steps+=8;
r6=LD(u32,4,(384u+r7),4281929u);
r3=LD(u32,4,(0u+r6),4281935u);
r2=255u;
{u32 x=225u,p=r4-4;ST(u32,4,p,x,4281942u);r4=p;}
r1=r2;
r0=(28u+r4);
{u32 x=r3,y=(472u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 t=4995936u,p=r4-4;ST(u32,4,p,4281964u,4281959u);r4=p;pc=t;goto out;}
L41566c:steps+=13;
r2=LD(u32,4,(0u+r0),4281964u);
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(0u+r1),r2,4281971u);
r2=LD(u32,4,(4u+r0),4281973u);
ST(u32,4,(4u+r1),r2,4281976u);
r2=LD(u32,4,(8u+r0),4281979u);
r0=LD(u32,4,(12u+r0),4281982u);
ST(u32,4,(8u+r1),r2,4281985u);
r2=LD(u32,4,(0u+r3),4281988u);
ST(u32,4,(12u+r1),r0,4281990u);
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4281997u,4281995u);r4=p;pc=t;goto out;}
L41568d:steps+=8;
r6=LD(u32,4,(384u+r7),4281997u);
r3=LD(u32,4,(0u+r6),4282003u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4282005u);r4=p;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=(28u+r4);
{u32 x=r3,y=(480u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 t=4995936u,p=r4-4;ST(u32,4,p,4282026u,4282021u);r4=p;pc=t;goto out;}
L4156aa:steps+=13;
r2=LD(u32,4,(0u+r0),4282026u);
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(0u+r1),r2,4282033u);
r2=LD(u32,4,(4u+r0),4282035u);
ST(u32,4,(4u+r1),r2,4282038u);
r2=LD(u32,4,(8u+r0),4282041u);
r0=LD(u32,4,(12u+r0),4282044u);
ST(u32,4,(8u+r1),r2,4282047u);
r2=LD(u32,4,(0u+r3),4282050u);
ST(u32,4,(12u+r1),r0,4282052u);
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4282059u,4282057u);r4=p;pc=t;goto out;}
L4156cb:steps+=5;
r1=LD(u32,4,(384u+r7),4282059u);
r0=LD(u32,4,(0u+r1),4282065u);
r2=LD(u32,4,(484u+r0),4282067u);
{u32 x=100u,p=r4-4;ST(u32,4,p,x,4282073u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4282077u,4282075u);r4=p;pc=t;goto out;}
L4156dd:steps+=5;
r1=LD(u32,4,(384u+r7),4282077u);
r0=LD(u32,4,(0u+r1),4282083u);
r2=LD(u32,4,(488u+r0),4282085u);
{u32 x=500u,p=r4-4;ST(u32,4,p,x,4282091u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4282098u,4282096u);r4=p;pc=t;goto out;}
L4156f2:steps+=11;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(52u+r4),r4,4282103u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=27u,p=r4-4;ST(u32,4,p,x,4282109u);r4=p;}
r6=15u;
ST(u32,4,(24u+r1),r6,4282116u);
ST(u32,4,(20u+r1),r3,4282119u);
{u32 x=7307868u,p=r4-4;ST(u32,4,p,x,4282122u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4282127u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4282135u,4282130u);r4=p;pc=t;goto out;}
L415717:steps+=4;
r1=LD(u32,4,(384u+r7),4282135u);
r0=LD(u32,4,(0u+r1),4282141u);
r2=LD(u32,4,(416u+r0),4282143u);
{u32 t=r2,p=r4-4;ST(u32,4,p,4282151u,4282149u);r4=p;pc=t;goto out;}
L415727:steps+=9;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(52u+r4),r4,4282156u);
{u32 x=29u,p=r4-4;ST(u32,4,p,x,4282160u);r4=p;}
ST(u32,4,(24u+r1),r6,4282162u);
ST(u32,4,(20u+r1),r3,4282165u);
{u32 x=7307896u,p=r4-4;ST(u32,4,p,x,4282168u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4282173u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4282181u,4282176u);r4=p;pc=t;goto out;}
L415745:steps+=4;
r1=LD(u32,4,(384u+r7),4282181u);
r0=LD(u32,4,(0u+r1),4282187u);
r2=LD(u32,4,(416u+r0),4282189u);
{u32 t=r2,p=r4-4;ST(u32,4,p,4282197u,4282195u);r4=p;pc=t;goto out;}
L415755:steps+=9;
r0=1u;
ST(u32,4,(16u+r4),r0,4282202u);
ST(u32,4,(24u+r4),r0,4282206u);
r0=LD(u32,4,(384u+r7),4282210u);
r6=LD(u32,4,(0u+r0),4282216u);
r0=LD(u32,4,(12u+r4),4282218u);
r3=(16u+r4);
{u32 x=r6,y=(428u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 t=4302480u,p=r4-4;ST(u32,4,p,4282237u,4282232u);r4=p;pc=t;goto out;}
L41577d:steps+=4;
ST(u32,4,(16u+r4),r0,4282237u);
r0=LD(u32,4,(12u+r4),4282241u);
r3=(24u+r4);
{u32 t=4302480u,p=r4-4;ST(u32,4,p,4282254u,4282249u);r4=p;pc=t;goto out;}
L41578e:steps+=11;
r1=LD(u32,4,(16u+r4),4282254u);
r2=LD(u32,4,(0u+r1),4282258u);
r1=LD(u32,4,(52u+r2),4282260u);
r2=LD(u32,4,(0u+r0),4282263u);
r0=LD(u32,4,(48u+r2),4282265u);
r2=LD(u32,4,(0u+r6),4282268u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4282270u);r4=p;}
r1=LD(u32,4,(384u+r7),4282271u);
{u32 x=r0,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4282280u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4282283u,4282281u);r4=p;pc=t;goto out;}
L4157ab:steps+=5;
r1=LD(u32,4,(16u+r7),4282283u);
r0=LD(u32,4,(0u+r1),4282286u);
r2=LD(u32,4,(32u+r0),4282288u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4282291u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4282294u,4282292u);r4=p;pc=t;goto out;}
L4157b6:steps+=7;
r1=LD(u32,4,(8u+r5),4282294u);
r2=LD(u32,4,(388u+r7),4282297u);
r0=LD(u32,4,(0u+r1),4282303u);
r2=LD(u32,4,(2464u+r2),4282305u);
r0=LD(u32,4,(44u+r0),4282311u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4282314u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4282317u,4282315u);r4=p;pc=t;goto out;}
L4157cd:steps+=6;
{u32 x=LD(u32,4,r4,4282317u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4282318u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4282319u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4282322u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4282323u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4157e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4282336u:goto L4157e0;
case 4282384u:goto L415810;
case 4282418u:goto L415832;
case 4282435u:goto L415843;
case 4282450u:goto L415852;
case 4282454u:goto L415856;
case 4282463u:goto L41585f;
case 4282480u:goto L415870;
case 4282490u:goto L41587a;
case 4282493u:goto L41587d;
case 4282546u:goto L4158b2;
case 4282575u:goto L4158cf;
case 4282584u:goto L4158d8;
case 4282593u:goto L4158e1;
case 4282609u:goto L4158f1;
default:goto out_flags;}
L4157e0:steps+=16;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4282336u);r4=p;}
{u32 x=7152664u,p=r4-4;ST(u32,4,p,x,4282338u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4282343u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4282349u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4282353u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4282354u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4282355u);r4=p;}
r0=LD(u32,4,(7721152u),4282356u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4282363u);r4=p;}
r0=(44u+r4);
ST(u32,4,(0u+X->fs),r0,4282368u);
r0=LD(u32,4,(60u+r4),4282374u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4282378u);r4=p;}
{u32 t=5255280u,p=r4-4;ST(u32,4,p,4282384u,4282379u);r4=p;pc=t;goto out;}
L415810:steps+=8;
{u32 x=12u,p=r4-4;ST(u32,4,p,x,4282384u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=7305908u,p=r4-4;ST(u32,4,p,x,4282388u);r4=p;}
r1=(24u+r4);
ST(u32,4,(48u+r4),15u,4282397u);
ST(u32,4,(44u+r4),r3,4282405u);
ST(u8,1,(28u+r4),((r3>>0)&255u),4282409u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4282418u,4282413u);r4=p;pc=t;goto out;}
L415832:steps+=4;
ST(u32,4,(52u+r4),r3,4282418u);
r1=LD(u32,4,(7893164u),4282422u);
r6=r1;
{u32 t=6561232u,p=r4-4;ST(u32,4,p,4282435u,4282430u);r4=p;pc=t;goto out;}
L415843:steps+=4;
r0=LD(u32,4,(20u+r4),4282435u);
r7=16u;
{u32 x=LD(u32,4,(40u+r4),4282444u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L415856;
L415852:steps+=1;
r0=(20u+r4);
L415856:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4282454u);r4=p;}
r0=LD(u32,4,(120u+r6),4282455u);
{u32 t=6650336u,p=r4-4;ST(u32,4,p,4282463u,4282458u);r4=p;pc=t;goto out;}
L41585f:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(52u+r4),4294967295u,4282466u);
{u32 x=LD(u32,4,(40u+r4),4282474u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L41587d;
L415870:steps+=3;
r1=LD(u32,4,(20u+r4),4282480u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4282484u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4282490u,4282485u);r4=p;pc=t;goto out;}
L41587a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L41587d:steps+=16;
r1=LD(u32,4,(7893164u),4282493u);
ST(u32,4,(40u+r4),15u,4282499u);
ST(u32,4,(36u+r4),r3,4282507u);
ST(u8,1,(20u+r4),((r3>>0)&255u),4282511u);
r0=LD(u32,4,(120u+r1),4282515u);
r2=LD(u32,4,(8u+r0),4282518u);
ST(u32,4,(0u+r2),r3,4282521u);
{u32 x=LD(u32,4,(8u+r0),4282523u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,4282523u);}
r6=LD(u32,4,(120u+r1),4282526u);
r7=LD(u32,4,(8u+r6),4282529u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4282532u);r4=p;}
r0=(4294967264u+r7);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4282536u);r4=p;}
r0=LD(u32,4,(72u+r6),4282537u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4282540u);r4=p;}
{u32 t=6762608u,p=r4-4;ST(u32,4,p,4282546u,4282541u);r4=p;pc=t;goto out;}
L4158b2:steps+=10;
r1=LD(u32,4,(4294967280u+r7),4282546u);
ST(u32,4,(0u+r0),r1,4282549u);
r2=LD(u32,4,(4294967288u+r7),4282551u);
ST(u32,4,(8u+r0),r2,4282554u);
r1=LD(u32,4,(4294967292u+r7),4282557u);
ST(u32,4,(12u+r0),r1,4282560u);
r0=LD(u32,4,(8u+r6),4282563u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(4294967280u+r0),4282569u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L4158f1;
L4158cf:steps+=3;
r2=LD(u32,4,(4294967288u+r0),4282575u);
{u32 x=LD(u8,1,(5u+r2),4282578u),y=(3u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4158f1;
L4158d8:steps+=3;
r0=LD(u32,4,(72u+r6),4282584u);
{u32 x=LD(u8,1,(5u+r0),4282587u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4158f1;
L4158e1:steps+=5;
r1=LD(u32,4,(16u+r6),4282593u);
{u32 x=LD(u8,1,(5u+r0),4282596u),y=(251u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(5u+r0),z,4282596u);}
r2=LD(u32,4,(36u+r1),4282600u);
ST(u32,4,(28u+r0),r2,4282603u);
ST(u32,4,(36u+r1),r0,4282606u);
L4158f1:steps+=9;
{u32 x=LD(u32,4,(8u+r6),4282609u),y=(4294967264u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,4282609u);}
r1=LD(u32,4,(44u+r4),4282613u);
ST(u32,4,(0u+X->fs),r1,4282617u);
{u32 x=LD(u32,4,r4,4282624u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4282625u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4282626u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4282627u);r4+=4;r3=x;}
{u32 x=r4,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4282631u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f415910(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4282640u:goto L415910;
case 4282670u:goto L41592e;
case 4282675u:goto L415933;
default:goto out_flags;}
L415910:steps+=12;
r0=LD(u32,4,(16u+r4),4282640u);
r2=LD(u32,4,(8u+r4),4282644u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4282648u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4282649u);r4=p;}
r0=LD(u32,4,(12u+r4),4282650u);
r7=r1;
r1=LD(u32,4,(20u+r4),4282656u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4282660u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4282661u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4282662u);r4=p;}
r1=r7;
{u32 t=5263680u,p=r4-4;ST(u32,4,p,4282670u,4282665u);r4=p;pc=t;goto out;}
L41592e:steps+=1;
{u32 t=4266832u,p=r4-4;ST(u32,4,p,4282675u,4282670u);r4=p;pc=t;goto out;}
L415933:steps+=2;
{u32 x=LD(u32,4,r4,4282675u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,4282676u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f415940(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4282688u:goto L415940;
case 4282744u:goto L415978;
case 4282761u:goto L415989;
case 4282794u:goto L4159aa;
case 4282800u:goto L4159b0;
case 4282814u:goto L4159be;
case 4282849u:goto L4159e1;
case 4282886u:goto L415a06;
case 4282914u:goto L415a22;
case 4282929u:goto L415a31;
case 4282939u:goto L415a3b;
case 4282942u:goto L415a3e;
case 4282973u:goto L415a5d;
case 4283004u:goto L415a7c;
case 4283009u:goto L415a81;
case 4283037u:goto L415a9d;
case 4283046u:goto L415aa6;
case 4283059u:goto L415ab3;
case 4283068u:goto L415abc;
case 4283091u:goto L415ad3;
case 4283104u:goto L415ae0;
case 4283117u:goto L415aed;
case 4283154u:goto L415b12;
case 4283182u:goto L415b2e;
case 4283201u:goto L415b41;
case 4283211u:goto L415b4b;
case 4283214u:goto L415b4e;
case 4283251u:goto L415b73;
case 4283281u:goto L415b91;
case 4283295u:goto L415b9f;
case 4283305u:goto L415ba9;
case 4283308u:goto L415bac;
case 4283314u:goto L415bb2;
case 4283327u:goto L415bbf;
case 4283349u:goto L415bd5;
case 4283357u:goto L415bdd;
case 4283372u:goto L415bec;
case 4283384u:goto L415bf8;
case 4283388u:goto L415bfc;
case 4283407u:goto L415c0f;
case 4283414u:goto L415c16;
case 4283433u:goto L415c29;
case 4283442u:goto L415c32;
case 4283497u:goto L415c69;
default:goto out_flags;}
L415940:steps+=19;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4282688u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4282694u);r4=p;}
{u32 x=7159384u,p=r4-4;ST(u32,4,p,x,4282696u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4282701u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4282707u);r4=p;}
{u32 x=r4,y=(56u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4282711u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4282712u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4282713u);r4=p;}
r0=LD(u32,4,(7721152u),4282714u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4282721u);r4=p;}
r0=(72u+r4);
ST(u32,4,(0u+X->fs),r0,4282726u);
r6=r1;
{u32 x=LD(u8,1,(84u+r6),4282734u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L415c69;
L415978:steps+=4;
r0=LD(u32,4,(460u+r6),4282744u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(8u+r5),4282752u);
if(zf)goto L415ab3;
L415989:steps+=10;
r1=LD(u32,4,(464u+r6),4282761u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4282774u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4282774u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L415ab3;
L4159aa:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(20u+r4),r3,4282796u);
L4159b0:steps+=3;
r0=LD(u32,4,(460u+r6),4282800u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L415ab3;
L4159be:steps+=11;
r1=LD(u32,4,(464u+r6),4282814u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4282827u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4282827u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L415ab3;
L4159e1:steps+=7;
{u32 x=13u,p=r4-4;ST(u32,4,p,x,4282849u);r4=p;}
{u32 x=7303256u,p=r4-4;ST(u32,4,p,x,4282851u);r4=p;}
r1=(48u+r4);
ST(u32,4,(72u+r4),15u,4282860u);
ST(u32,4,(68u+r4),0u,4282868u);
ST(u8,1,(52u+r4),0u,4282876u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4282886u,4282881u);r4=p;pc=t;goto out;}
L415a06:steps+=8;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4282886u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4282888u);r4=p;}
r1=(48u+r4);
ST(u32,4,(88u+r4),0u,4282893u);
r2=LD(u32,4,(7893164u),4282901u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4282907u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4282908u);r4=p;}
{u32 t=6566768u,p=r4-4;ST(u32,4,p,4282914u,4282909u);r4=p;pc=t;goto out;}
L415a22:steps+=3;
ST(u32,4,(80u+r4),4294967295u,4282914u);
{u32 x=LD(u32,4,(64u+r4),4282922u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L415a3e;
L415a31:steps+=3;
r0=LD(u32,4,(44u+r4),4282929u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4282933u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4282939u,4282934u);r4=p;pc=t;goto out;}
L415a3b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L415a3e:steps+=6;
r0=LD(u32,4,(460u+r6),4282942u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(64u+r4),15u,4282950u);
ST(u32,4,(60u+r4),0u,4282958u);
ST(u8,1,(44u+r4),0u,4282966u);
if(zf)goto L415a7c;
L415a5d:steps+=11;
r1=LD(u32,4,(464u+r6),4282973u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4282986u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4282986u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L415a81;
L415a7c:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4283009u,4283004u);r4=p;pc=t;goto out;}
L415a81:steps+=9;
r0=LD(u32,4,(460u+r6),4283009u);
r1=LD(u32,4,(7893164u),4283015u);
{u32 x=r0,y=(LD(u32,4,(20u+r4),4283021u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(0u+r1),4283025u);
r2=LD(u32,4,(32u+r2),4283027u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4283030u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4283032u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4283034u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4283037u,4283035u);r4=p;pc=t;goto out;}
L415a9d:steps+=3;
r7=LD(u32,4,(8u+r5),4283037u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4283040u);r4=p;}
{u32 t=6567664u,p=r4-4;ST(u32,4,p,4283046u,4283041u);r4=p;pc=t;goto out;}
L415aa6:steps+=3;
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(20u+r4),4283049u),y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,4283049u);}
{if(steps>=X->end){pc=4282800u;goto out_flags;}goto L4159b0;}
L415ab3:steps+=2;
{u32 x=LD(u8,1,(231u+r6),4283059u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L415ad3;
L415abc:steps+=6;
r0=LD(u32,4,(388u+r6),4283068u);
r1=LD(u32,4,(2464u+r0),4283074u);
r2=LD(u32,4,(0u+r1),4283080u);
r0=LD(u32,4,(176u+r2),4283082u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4283088u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4283091u,4283089u);r4=p;pc=t;goto out;}
L415ad3:steps+=2;
{u32 x=LD(u8,1,(222u+r6),4283091u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L415bb2;
L415ae0:steps+=2;
{u32 x=LD(u8,1,(227u+r6),4283104u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L415bb2;
L415aed:steps+=7;
{u32 x=13u,p=r4-4;ST(u32,4,p,x,4283117u);r4=p;}
{u32 x=7303256u,p=r4-4;ST(u32,4,p,x,4283119u);r4=p;}
r1=(48u+r4);
ST(u32,4,(72u+r4),15u,4283128u);
ST(u32,4,(68u+r4),0u,4283136u);
ST(u8,1,(52u+r4),0u,4283144u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4283154u,4283149u);r4=p;pc=t;goto out;}
L415b12:steps+=8;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4283154u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4283156u);r4=p;}
r1=(48u+r4);
ST(u32,4,(88u+r4),1u,4283161u);
r2=LD(u32,4,(7893164u),4283169u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4283175u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4283176u);r4=p;}
{u32 t=6566768u,p=r4-4;ST(u32,4,p,4283182u,4283177u);r4=p;pc=t;goto out;}
L415b2e:steps+=4;
r3=16u;
ST(u32,4,(80u+r4),4294967295u,4283187u);
{u32 x=LD(u32,4,(64u+r4),4283195u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L415b4e;
L415b41:steps+=3;
r0=LD(u32,4,(44u+r4),4283201u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4283205u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4283211u,4283206u);r4=p;pc=t;goto out;}
L415b4b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L415b4e:steps+=7;
{u32 x=32u,p=r4-4;ST(u32,4,p,x,4283214u);r4=p;}
{u32 x=7307928u,p=r4-4;ST(u32,4,p,x,4283216u);r4=p;}
r1=(48u+r4);
ST(u32,4,(72u+r4),15u,4283225u);
ST(u32,4,(68u+r4),0u,4283233u);
ST(u8,1,(52u+r4),0u,4283241u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4283251u,4283246u);r4=p;pc=t;goto out;}
L415b73:steps+=9;
ST(u32,4,(80u+r4),2u,4283251u);
r1=LD(u32,4,(7893164u),4283259u);
r2=LD(u32,4,(0u+r1),4283265u);
r2=LD(u32,4,(32u+r2),4283267u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4283270u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4283272u);r4=p;}
r0=(48u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4283278u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4283281u,4283279u);r4=p;pc=t;goto out;}
L415b91:steps+=3;
ST(u32,4,(80u+r4),4294967295u,4283281u);
{u32 x=LD(u32,4,(64u+r4),4283289u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L415bac;
L415b9f:steps+=3;
r0=LD(u32,4,(44u+r4),4283295u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4283299u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4283305u,4283300u);r4=p;pc=t;goto out;}
L415ba9:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L415bac:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4283308u);r4=p;}
{u32 t=6567664u,p=r4-4;ST(u32,4,p,4283314u,4283309u);r4=p;pc=t;goto out;}
L415bb2:steps+=2;
{u32 x=LD(u32,4,(248u+r6),4283314u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L415c69;
L415bbf:steps+=5;
r1=LD(u32,4,(388u+r6),4283327u);
r1=LD(u32,4,(2432u+r1),4283333u);
r2=LD(u32,4,(0u+r1),4283339u);
r0=LD(u32,4,(368u+r2),4283341u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4283349u,4283347u);r4=p;pc=t;goto out;}
L415bd5:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L415c69;
L415bdd:steps+=3;
r1=LD(u32,4,(388u+r6),4283357u);
{u32 x=LD(u32,4,(2152u+r1),4283363u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L415c69;
L415bec:steps+=4;
r2=LD(u32,4,(0u+r1),4283372u);
r0=LD(u32,4,(292u+r2),4283374u);
{u32 x=21u,p=r4-4;ST(u32,4,p,x,4283380u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4283384u,4283382u);r4=p;pc=t;goto out;}
L415bf8:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L415c69;
L415bfc:steps+=6;
{u32 x=140u,p=r4-4;ST(u32,4,p,x,4283388u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4283393u);r4=p;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=(32u+r4);
{u32 t=4995968u,p=r4-4;ST(u32,4,p,4283407u,4283402u);r4=p;pc=t;goto out;}
L415c0f:steps+=2;
r1=r7;
{u32 t=5137856u,p=r4-4;ST(u32,4,p,4283414u,4283409u);r4=p;pc=t;goto out;}
L415c16:steps+=8;
r1=LD(u32,4,(60u+r6),4283414u);
r2=LD(u32,4,(56u+r6),4283417u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4283420u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4283421u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4283422u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4283424u);r4=p;}
r0=r7;
{u32 t=5138144u,p=r4-4;ST(u32,4,p,4283433u,4283428u);r4=p;pc=t;goto out;}
L415c29:steps+=2;
{u32 x=LD(u32,4,(252u+r6),4283433u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L415c69;
L415c32:steps+=25;
r3=LD(u32,4,(7786528u),4283442u);
r0=LD(u32,4,(40u+r3),4283448u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r0;
r0=LD(u32,4,(60u+r6),4283456u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(1u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4283468u);r4=p;}
r0=LD(u32,4,(36u+r3),4283469u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r0;
r0=LD(u32,4,(56u+r6),4283477u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(1u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4283489u);r4=p;}
r0=r7;
{u32 t=5142464u,p=r4-4;ST(u32,4,p,4283497u,4283492u);r4=p;pc=t;goto out;}
L415c69:steps+=9;
r1=LD(u32,4,(72u+r4),4283497u);
ST(u32,4,(0u+X->fs),r1,4283501u);
{u32 x=LD(u32,4,r4,4283508u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4283509u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4283510u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4283511u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4283514u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4283515u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f415c80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4283520u:goto L415c80;
case 4283591u:goto L415cc7;
case 4283604u:goto L415cd4;
case 4283614u:goto L415cde;
case 4283627u:goto L415ceb;
case 4283654u:goto L415d06;
case 4283664u:goto L415d10;
case 4283677u:goto L415d1d;
case 4283696u:goto L415d30;
case 4283769u:goto L415d79;
case 4283788u:goto L415d8c;
case 4283811u:goto L415da3;
case 4283828u:goto L415db4;
case 4283859u:goto L415dd3;
case 4283872u:goto L415de0;
case 4283887u:goto L415def;
case 4283905u:goto L415e01;
case 4283916u:goto L415e0c;
case 4283930u:goto L415e1a;
case 4283960u:goto L415e38;
case 4283982u:goto L415e4e;
case 4283992u:goto L415e58;
case 4283995u:goto L415e5b;
case 4284009u:goto L415e69;
case 4284042u:goto L415e8a;
case 4284059u:goto L415e9b;
case 4284069u:goto L415ea5;
case 4284072u:goto L415ea8;
case 4284086u:goto L415eb6;
case 4284117u:goto L415ed5;
case 4284134u:goto L415ee6;
case 4284144u:goto L415ef0;
case 4284147u:goto L415ef3;
case 4284161u:goto L415f01;
case 4284194u:goto L415f22;
case 4284211u:goto L415f33;
case 4284221u:goto L415f3d;
case 4284224u:goto L415f40;
case 4284238u:goto L415f4e;
case 4284269u:goto L415f6d;
case 4284286u:goto L415f7e;
case 4284296u:goto L415f88;
case 4284299u:goto L415f8b;
case 4284313u:goto L415f99;
case 4284346u:goto L415fba;
case 4284363u:goto L415fcb;
case 4284373u:goto L415fd5;
case 4284376u:goto L415fd8;
case 4284390u:goto L415fe6;
case 4284421u:goto L416005;
case 4284438u:goto L416016;
case 4284448u:goto L416020;
case 4284451u:goto L416023;
case 4284465u:goto L416031;
case 4284498u:goto L416052;
case 4284515u:goto L416063;
case 4284525u:goto L41606d;
case 4284528u:goto L416070;
case 4284541u:goto L41607d;
case 4284556u:goto L41608c;
case 4284568u:goto L416098;
case 4284582u:goto L4160a6;
case 4284612u:goto L4160c4;
case 4284629u:goto L4160d5;
case 4284639u:goto L4160df;
case 4284642u:goto L4160e2;
case 4284656u:goto L4160f0;
case 4284689u:goto L416111;
case 4284703u:goto L41611f;
case 4284713u:goto L416129;
case 4284716u:goto L41612c;
case 4284754u:goto L416152;
case 4284779u:goto L41616b;
case 4284783u:goto L41616f;
case 4284800u:goto L416180;
case 4284803u:goto L416183;
case 4284817u:goto L416191;
case 4284848u:goto L4161b0;
case 4284862u:goto L4161be;
case 4284872u:goto L4161c8;
case 4284875u:goto L4161cb;
case 4284889u:goto L4161d9;
case 4284922u:goto L4161fa;
case 4284936u:goto L416208;
case 4284946u:goto L416212;
case 4284949u:goto L416215;
case 4284955u:goto L41621b;
case 4284972u:goto L41622c;
case 4284978u:goto L416232;
case 4284989u:goto L41623d;
case 4284998u:goto L416246;
case 4285024u:goto L416260;
case 4285026u:goto L416262;
case 4285037u:goto L41626d;
case 4285057u:goto L416281;
case 4285062u:goto L416286;
case 4285076u:goto L416294;
case 4285109u:goto L4162b5;
case 4285131u:goto L4162cb;
case 4285141u:goto L4162d5;
case 4285144u:goto L4162d8;
case 4285158u:goto L4162e6;
case 4285191u:goto L416307;
case 4285208u:goto L416318;
case 4285218u:goto L416322;
case 4285221u:goto L416325;
case 4285251u:goto L416343;
case 4285264u:goto L416350;
case 4285281u:goto L416361;
case 4285292u:goto L41636c;
case 4285297u:goto L416371;
case 4285309u:goto L41637d;
case 4285334u:goto L416396;
case 4285338u:goto L41639a;
case 4285355u:goto L4163ab;
case 4285360u:goto L4163b0;
case 4285372u:goto L4163bc;
case 4285397u:goto L4163d5;
case 4285401u:goto L4163d9;
case 4285418u:goto L4163ea;
case 4285432u:goto L4163f8;
case 4285463u:goto L416417;
case 4285480u:goto L416428;
case 4285490u:goto L416432;
case 4285493u:goto L416435;
case 4285507u:goto L416443;
case 4285540u:goto L416464;
case 4285554u:goto L416472;
case 4285564u:goto L41647c;
case 4285567u:goto L41647f;
case 4285573u:goto L416485;
case 4285590u:goto L416496;
case 4285600u:goto L4164a0;
case 4285611u:goto L4164ab;
case 4285621u:goto L4164b5;
case 4285644u:goto L4164cc;
case 4285646u:goto L4164ce;
case 4285649u:goto L4164d1;
case 4285658u:goto L4164da;
case 4285667u:goto L4164e3;
case 4285677u:goto L4164ed;
case 4285706u:goto L41650a;
case 4285721u:goto L416519;
case 4285749u:goto L416535;
case 4285762u:goto L416542;
case 4285783u:goto L416557;
case 4285795u:goto L416563;
case 4285799u:goto L416567;
case 4285802u:goto L41656a;
case 4285804u:goto L41656c;
case 4285812u:goto L416574;
case 4285824u:goto L416580;
case 4285841u:goto L416591;
case 4285845u:goto L416595;
case 4285868u:goto L4165ac;
case 4285885u:goto L4165bd;
case 4285889u:goto L4165c1;
case 4285902u:goto L4165ce;
case 4285914u:goto L4165da;
case 4285938u:goto L4165f2;
case 4285971u:goto L416613;
case 4285980u:goto L41661c;
case 4285990u:goto L416626;
case 4285993u:goto L416629;
default:goto out_flags;}
L415c80:steps+=21;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4283520u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967232u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4283526u);r4=p;}
{u32 x=7171832u,p=r4-4;ST(u32,4,p,x,4283528u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4283533u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4283539u);r4=p;}
{u32 x=r4,y=(168u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4283546u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4283547u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4283548u);r4=p;}
r0=LD(u32,4,(7721152u),4283549u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4283556u);r4=p;}
r0=(184u+r4);
ST(u32,4,(0u+X->fs),r0,4283564u);
r6=r1;
ST(u32,4,(48u+r4),r6,4283572u);
r3=LD(u32,4,(388u+r6),4283576u);
{u32 x=LD(u8,1,(2383u+r3),4283582u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L415cd4;
L415cc7:steps+=2;
{u32 x=LD(u32,4,(2168u+r3),4283591u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L416629;
L415cd4:steps+=2;
{u32 x=LD(u8,1,(84u+r6),4283604u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L416629;
L415cde:steps+=2;
{u32 x=LD(u8,1,(227u+r6),4283614u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L416286;
L415ceb:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=4283627u;if(X->exec(X->cpu,4,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4283627u;}LOAD_REGS;LOAD_FLAGS;
r7=LD(u32,4,(8u+r5),4283629u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4283632u;if(X->exec(X->cpu,14,67697274519848ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4283632u;}LOAD_REGS;LOAD_FLAGS;
ST(u8,1,(47u+r4),0u,4283638u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4283643u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4283643u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(5u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf)goto L415dd3;
L415d06:steps+=2;
{u32 x=LD(u8,1,(76u+r7),4283654u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L415dd3;
L415d10:steps+=2;
{u32 x=LD(u8,1,(233u+r6),4283664u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L415dd3;
L415d1d:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=4283677u;if(X->exec(X->cpu,3,67697274519848ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4283677u;}LOAD_REGS;LOAD_FLAGS;
r0=(68u+r4);
SAVE_REGS;SAVE_FLAGS;*X->eip=4283687u;if(X->exec(X->cpu,5,67147518705716ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4283687u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=5397360u,p=r4-4;ST(u32,4,p,4283696u,4283691u);r4=p;pc=t;goto out;}
L415d30:steps+=18;
r0=LD(u32,4,(280u+r6),4283696u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4283702u;if(X->exec(X->cpu,3,67147518705716ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4283702u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4283706u;if(X->exec(X->cpu,8,70239902587536ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4283706u;}LOAD_REGS;LOAD_FLAGS;
r6=LD(u32,4,(276u+r6),4283712u);
ST(u32,4,(60u+r4),r0,4283718u);
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4283724u;if(X->exec(X->cpu,5,67147518705720ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4283724u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(52u+r4),r0,4283728u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4283732u;if(X->exec(X->cpu,7,67147518705716ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4283732u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(64u+r4),r6,4283736u);
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 y=r6,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4283745u;if(X->exec(X->cpu,5,67147518705668ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4283745u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(60u+r4),r6,4283749u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4283753u;if(X->exec(X->cpu,7,67147518705724ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4283753u;}LOAD_REGS;LOAD_FLAGS;
r6=(76u+r4);
SAVE_REGS;SAVE_FLAGS;*X->eip=4283761u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4283761u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=5397392u,p=r4-4;ST(u32,4,p,4283769u,4283764u);r4=p;pc=t;goto out;}
L415d79:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=4283769u;if(X->exec(X->cpu,3,67147518705720ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4283769u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4283776u;if(X->exec(X->cpu,20,67147518705668ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4283776u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4283780u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4283780u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=5397584u,p=r4-4;ST(u32,4,p,4283788u,4283783u);r4=p;pc=t;goto out;}
L415d8c:steps+=6;
SAVE_REGS;SAVE_FLAGS;*X->eip=4283788u;if(X->exec(X->cpu,7,67147518705724ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4283788u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4283795u;if(X->exec(X->cpu,5,67147518705668ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4283795u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4283799u;if(X->exec(X->cpu,7,67147518705736ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4283799u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4283803u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4283803u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=5397392u,p=r4-4;ST(u32,4,p,4283811u,4283806u);r4=p;pc=t;goto out;}
L415da3:steps+=5;
r1=LD(u32,4,(876u+r3),4283811u);
r0=r6;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4283819u);r4=p;}
r0=LD(u32,4,(48u+r1),4283820u);
{u32 t=5011328u,p=r4-4;ST(u32,4,p,4283828u,4283823u);r4=p;pc=t;goto out;}
L415db4:steps+=8;
r6=LD(u32,4,(48u+r4),4283828u);
r0=4294867296u;
ST(u32,4,(36u+r7),r0,4283837u);
ST(u32,4,(32u+r7),r0,4283840u);
r0=200000u;
ST(u8,1,(47u+r4),1u,4283848u);
ST(u32,4,(44u+r7),r0,4283853u);
ST(u32,4,(40u+r7),r0,4283856u);
L415dd3:steps+=3;
r3=LD(u32,4,(7785544u),4283859u);
r0=r3;
{u32 t=5149696u,p=r4-4;ST(u32,4,p,4283872u,4283867u);r4=p;pc=t;goto out;}
L415de0:steps+=6;
r2=LD(u32,4,(60u+r6),4283872u);
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4283877u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4283878u);r4=p;}
r0=r7;
{u32 t=5142464u,p=r4-4;ST(u32,4,p,4283887u,4283882u);r4=p;pc=t;goto out;}
L415def:steps+=4;
r1=LD(u32,4,(7893180u),4283887u);
{u32 x=LD(u32,4,(40u+r1),4283893u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(428u+r6);
if(zf)goto L415e0c;
L415e01:steps+=5;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4283905u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4283907u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4283909u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4283910u);r4=p;}
{u32 t=4746912u,p=r4-4;ST(u32,4,p,4283916u,4283911u);r4=p;pc=t;goto out;}
L415e0c:steps+=3;
{u32 x=7303256u,p=r4-4;ST(u32,4,p,x,4283916u);r4=p;}
r1=(72u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4283930u,4283925u);r4=p;pc=t;goto out;}
L415e1a:steps+=8;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4283930u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4283932u);r4=p;}
r2=(76u+r4);
ST(u32,4,(200u+r4),0u,4283937u);
r0=LD(u32,4,(7893164u),4283948u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4283953u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4283954u);r4=p;}
{u32 t=6566768u,p=r4-4;ST(u32,4,p,4283960u,4283955u);r4=p;pc=t;goto out;}
L415e38:steps+=4;
r3=16u;
ST(u32,4,(192u+r4),4294967295u,4283965u);
{u32 x=LD(u32,4,(92u+r4),4283976u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L415e5b;
L415e4e:steps+=3;
r1=LD(u32,4,(72u+r4),4283982u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4283986u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4283992u,4283987u);r4=p;pc=t;goto out;}
L415e58:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L415e5b:steps+=3;
{u32 x=7307964u,p=r4-4;ST(u32,4,p,x,4283995u);r4=p;}
r1=(72u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4284009u,4284004u);r4=p;pc=t;goto out;}
L415e69:steps+=9;
ST(u32,4,(192u+r4),1u,4284009u);
r1=LD(u32,4,(7893164u),4284020u);
r2=LD(u32,4,(0u+r1),4284026u);
r2=LD(u32,4,(32u+r2),4284028u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4284031u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4284033u);r4=p;}
r0=(76u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4284039u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4284042u,4284040u);r4=p;pc=t;goto out;}
L415e8a:steps+=3;
ST(u32,4,(192u+r4),4294967295u,4284042u);
{u32 x=LD(u32,4,(92u+r4),4284053u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L415ea8;
L415e9b:steps+=3;
r0=LD(u32,4,(72u+r4),4284059u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4284063u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4284069u,4284064u);r4=p;pc=t;goto out;}
L415ea5:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L415ea8:steps+=3;
{u32 x=7303256u,p=r4-4;ST(u32,4,p,x,4284072u);r4=p;}
r1=(72u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4284086u,4284081u);r4=p;pc=t;goto out;}
L415eb6:steps+=8;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4284086u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4284088u);r4=p;}
r1=(76u+r4);
ST(u32,4,(200u+r4),2u,4284093u);
r2=LD(u32,4,(7893164u),4284104u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4284110u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4284111u);r4=p;}
{u32 t=6566768u,p=r4-4;ST(u32,4,p,4284117u,4284112u);r4=p;pc=t;goto out;}
L415ed5:steps+=3;
ST(u32,4,(192u+r4),4294967295u,4284117u);
{u32 x=LD(u32,4,(92u+r4),4284128u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L415ef3;
L415ee6:steps+=3;
r0=LD(u32,4,(72u+r4),4284134u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4284138u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4284144u,4284139u);r4=p;pc=t;goto out;}
L415ef0:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L415ef3:steps+=3;
{u32 x=7307996u,p=r4-4;ST(u32,4,p,x,4284147u);r4=p;}
r1=(72u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4284161u,4284156u);r4=p;pc=t;goto out;}
L415f01:steps+=9;
ST(u32,4,(192u+r4),3u,4284161u);
r1=LD(u32,4,(7893164u),4284172u);
r2=LD(u32,4,(0u+r1),4284178u);
r2=LD(u32,4,(32u+r2),4284180u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4284183u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4284185u);r4=p;}
r0=(76u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4284191u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4284194u,4284192u);r4=p;pc=t;goto out;}
L415f22:steps+=3;
ST(u32,4,(192u+r4),4294967295u,4284194u);
{u32 x=LD(u32,4,(92u+r4),4284205u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L415f40;
L415f33:steps+=3;
r0=LD(u32,4,(72u+r4),4284211u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4284215u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4284221u,4284216u);r4=p;pc=t;goto out;}
L415f3d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L415f40:steps+=3;
{u32 x=7303256u,p=r4-4;ST(u32,4,p,x,4284224u);r4=p;}
r1=(72u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4284238u,4284233u);r4=p;pc=t;goto out;}
L415f4e:steps+=8;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4284238u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4284240u);r4=p;}
r1=(76u+r4);
ST(u32,4,(200u+r4),4u,4284245u);
r2=LD(u32,4,(7893164u),4284256u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4284262u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4284263u);r4=p;}
{u32 t=6566768u,p=r4-4;ST(u32,4,p,4284269u,4284264u);r4=p;pc=t;goto out;}
L415f6d:steps+=3;
ST(u32,4,(192u+r4),4294967295u,4284269u);
{u32 x=LD(u32,4,(92u+r4),4284280u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L415f8b;
L415f7e:steps+=3;
r0=LD(u32,4,(72u+r4),4284286u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4284290u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4284296u,4284291u);r4=p;pc=t;goto out;}
L415f88:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L415f8b:steps+=3;
{u32 x=7308024u,p=r4-4;ST(u32,4,p,x,4284299u);r4=p;}
r1=(72u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4284313u,4284308u);r4=p;pc=t;goto out;}
L415f99:steps+=9;
ST(u32,4,(192u+r4),5u,4284313u);
r1=LD(u32,4,(7893164u),4284324u);
r2=LD(u32,4,(0u+r1),4284330u);
r2=LD(u32,4,(32u+r2),4284332u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4284335u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4284337u);r4=p;}
r0=(76u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4284343u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4284346u,4284344u);r4=p;pc=t;goto out;}
L415fba:steps+=3;
ST(u32,4,(192u+r4),4294967295u,4284346u);
{u32 x=LD(u32,4,(92u+r4),4284357u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L415fd8;
L415fcb:steps+=3;
r0=LD(u32,4,(72u+r4),4284363u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4284367u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4284373u,4284368u);r4=p;pc=t;goto out;}
L415fd5:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L415fd8:steps+=3;
{u32 x=7303256u,p=r4-4;ST(u32,4,p,x,4284376u);r4=p;}
r1=(72u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4284390u,4284385u);r4=p;pc=t;goto out;}
L415fe6:steps+=8;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4284390u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4284392u);r4=p;}
r1=(76u+r4);
ST(u32,4,(200u+r4),6u,4284397u);
r2=LD(u32,4,(7893164u),4284408u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4284414u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4284415u);r4=p;}
{u32 t=6566768u,p=r4-4;ST(u32,4,p,4284421u,4284416u);r4=p;pc=t;goto out;}
L416005:steps+=3;
ST(u32,4,(192u+r4),4294967295u,4284421u);
{u32 x=LD(u32,4,(92u+r4),4284432u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L416023;
L416016:steps+=3;
r0=LD(u32,4,(72u+r4),4284438u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4284442u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4284448u,4284443u);r4=p;pc=t;goto out;}
L416020:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L416023:steps+=3;
{u32 x=7308060u,p=r4-4;ST(u32,4,p,x,4284451u);r4=p;}
r1=(72u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4284465u,4284460u);r4=p;pc=t;goto out;}
L416031:steps+=9;
ST(u32,4,(192u+r4),7u,4284465u);
r1=LD(u32,4,(7893164u),4284476u);
r2=LD(u32,4,(0u+r1),4284482u);
r2=LD(u32,4,(32u+r2),4284484u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4284487u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4284489u);r4=p;}
r0=(76u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4284495u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4284498u,4284496u);r4=p;pc=t;goto out;}
L416052:steps+=3;
ST(u32,4,(192u+r4),4294967295u,4284498u);
{u32 x=LD(u32,4,(92u+r4),4284509u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L416070;
L416063:steps+=3;
r0=LD(u32,4,(72u+r4),4284515u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4284519u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4284525u,4284520u);r4=p;pc=t;goto out;}
L41606d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L416070:steps+=3;
r3=LD(u32,4,(7786744u),4284528u);
r0=r3;
{u32 t=5149696u,p=r4-4;ST(u32,4,p,4284541u,4284536u);r4=p;pc=t;goto out;}
L41607d:steps+=4;
r1=LD(u32,4,(60u+r6),4284541u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(7785544u),4284546u);
{u32 t=5149696u,p=r4-4;ST(u32,4,p,4284556u,4284551u);r4=p;pc=t;goto out;}
L41608c:steps+=5;
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4284558u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4284559u);r4=p;}
r0=r7;
{u32 t=5142464u,p=r4-4;ST(u32,4,p,4284568u,4284563u);r4=p;pc=t;goto out;}
L416098:steps+=3;
{u32 x=7303256u,p=r4-4;ST(u32,4,p,x,4284568u);r4=p;}
r1=(72u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4284582u,4284577u);r4=p;pc=t;goto out;}
L4160a6:steps+=8;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4284582u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4284584u);r4=p;}
r2=(76u+r4);
ST(u32,4,(200u+r4),8u,4284589u);
r0=LD(u32,4,(7893164u),4284600u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4284605u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4284606u);r4=p;}
{u32 t=6566768u,p=r4-4;ST(u32,4,p,4284612u,4284607u);r4=p;pc=t;goto out;}
L4160c4:steps+=4;
{u32 x=r3,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(192u+r4),r3,4284615u);
{u32 x=LD(u32,4,(92u+r4),4284622u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4160e2;
L4160d5:steps+=3;
r1=LD(u32,4,(72u+r4),4284629u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4284633u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4284639u,4284634u);r4=p;pc=t;goto out;}
L4160df:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4160e2:steps+=3;
{u32 x=7308100u,p=r4-4;ST(u32,4,p,x,4284642u);r4=p;}
r1=(72u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4284656u,4284651u);r4=p;pc=t;goto out;}
L4160f0:steps+=9;
ST(u32,4,(192u+r4),9u,4284656u);
r1=LD(u32,4,(7893164u),4284667u);
r2=LD(u32,4,(0u+r1),4284673u);
r2=LD(u32,4,(32u+r2),4284675u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4284678u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4284680u);r4=p;}
r0=(76u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4284686u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4284689u,4284687u);r4=p;pc=t;goto out;}
L416111:steps+=3;
ST(u32,4,(192u+r4),r3,4284689u);
{u32 x=LD(u32,4,(92u+r4),4284696u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L41612c;
L41611f:steps+=3;
r0=LD(u32,4,(72u+r4),4284703u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4284707u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4284713u,4284708u);r4=p;pc=t;goto out;}
L416129:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L41612c:steps+=7;
r0=LD(u32,4,(7893180u),4284716u);
ST(u32,4,(92u+r4),15u,4284721u);
ST(u32,4,(88u+r4),0u,4284729u);
ST(u8,1,(72u+r4),0u,4284737u);
{u32 x=LD(u32,4,(40u+r0),4284742u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(404u+r6);
if(zf)goto L416183;
L416152:steps+=9;
{u32 x=LD(u32,4,(472u+r0),4284754u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=(r3&4294967040u)|((((u32)(!((sf^of)|zf)))<<0)&255u);
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(zf))<<0)&255u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4284769u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4284770u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4284772u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4284773u);r4=p;}
{u32 t=4746912u,p=r4-4;ST(u32,4,p,4284779u,4284774u);r4=p;pc=t;goto out;}
L41616b:steps+=2;
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L416180;
L41616f:steps+=6;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4284783u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4284785u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4284787u);r4=p;}
r0=(404u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4284794u);r4=p;}
{u32 t=4746912u,p=r4-4;ST(u32,4,p,4284800u,4284795u);r4=p;pc=t;goto out;}
L416180:steps+=1;
{u32 x=r3,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L416183:steps+=3;
{u32 x=7303256u,p=r4-4;ST(u32,4,p,x,4284803u);r4=p;}
r1=(72u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4284817u,4284812u);r4=p;pc=t;goto out;}
L416191:steps+=8;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4284817u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4284819u);r4=p;}
r0=(76u+r4);
ST(u32,4,(200u+r4),10u,4284824u);
r1=LD(u32,4,(7893164u),4284835u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4284841u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4284842u);r4=p;}
{u32 t=6566768u,p=r4-4;ST(u32,4,p,4284848u,4284843u);r4=p;pc=t;goto out;}
L4161b0:steps+=3;
ST(u32,4,(192u+r4),r3,4284848u);
{u32 x=LD(u32,4,(92u+r4),4284855u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4161cb;
L4161be:steps+=3;
r2=LD(u32,4,(72u+r4),4284862u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4284866u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4284872u,4284867u);r4=p;pc=t;goto out;}
L4161c8:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4161cb:steps+=3;
{u32 x=7308120u,p=r4-4;ST(u32,4,p,x,4284875u);r4=p;}
r1=(72u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4284889u,4284884u);r4=p;pc=t;goto out;}
L4161d9:steps+=9;
ST(u32,4,(192u+r4),11u,4284889u);
r1=LD(u32,4,(7893164u),4284900u);
r0=LD(u32,4,(0u+r1),4284906u);
r0=LD(u32,4,(32u+r0),4284908u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4284911u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4284913u);r4=p;}
r2=(76u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4284919u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4284922u,4284920u);r4=p;pc=t;goto out;}
L4161fa:steps+=3;
ST(u32,4,(192u+r4),r3,4284922u);
{u32 x=LD(u32,4,(92u+r4),4284929u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L416215;
L416208:steps+=3;
r1=LD(u32,4,(72u+r4),4284936u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4284940u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4284946u,4284941u);r4=p;pc=t;goto out;}
L416212:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L416215:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4284949u);r4=p;}
{u32 t=6567664u,p=r4-4;ST(u32,4,p,4284955u,4284950u);r4=p;pc=t;goto out;}
L41621b:steps+=3;
{u32 x=LD(u32,4,(400u+r6),4284955u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),0u,4284962u);
if((cf|zf))goto L416262;
L41622c:steps+=1;
{u32 x=r6,y=(392u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L416232:steps+=3;
r3=(52u+r4);
r0=r6;
{u32 t=4302480u,p=r4-4;ST(u32,4,p,4284989u,4284984u);r4=p;pc=t;goto out;}
L41623d:steps+=3;
r1=r7;
r7=LD(u32,4,(0u+r0),4284991u);
{u32 t=4421232u,p=r4-4;ST(u32,4,p,4284998u,4284993u);r4=p;pc=t;goto out;}
L416246:steps+=7;
r0=LD(u32,4,(52u+r4),4284998u);
r2=LD(u32,4,(48u+r4),4285002u);
r7=LD(u32,4,(8u+r5),4285006u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(400u+r2),4285012u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),r0,4285018u);
if(cf){if(steps>=X->end){pc=4284978u;goto out_flags;}goto L416232;}
L416260:steps+=1;
r6=r2;
L416262:steps+=2;
{u32 x=LD(u8,1,(47u+r4),4285026u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4164d1;
L41626d:steps+=4;
r0=LD(u32,4,(388u+r6),4285037u);
r1=LD(u32,4,(876u+r0),4285043u);
r0=LD(u32,4,(48u+r1),4285049u);
{u32 t=5011488u,p=r4-4;ST(u32,4,p,4285057u,4285052u);r4=p;pc=t;goto out;}
L416281:steps+=1;
goto L4164d1;
L416286:steps+=3;
{u32 x=7303256u,p=r4-4;ST(u32,4,p,x,4285062u);r4=p;}
r1=(72u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4285076u,4285071u);r4=p;pc=t;goto out;}
L416294:steps+=9;
r7=LD(u32,4,(8u+r5),4285076u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4285079u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4285081u);r4=p;}
r2=(76u+r4);
ST(u32,4,(200u+r4),12u,4285086u);
r0=LD(u32,4,(7893164u),4285097u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4285102u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4285103u);r4=p;}
{u32 t=6566768u,p=r4-4;ST(u32,4,p,4285109u,4285104u);r4=p;pc=t;goto out;}
L4162b5:steps+=4;
r3=16u;
ST(u32,4,(192u+r4),4294967295u,4285114u);
{u32 x=LD(u32,4,(92u+r4),4285125u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4162d8;
L4162cb:steps+=3;
r1=LD(u32,4,(72u+r4),4285131u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4285135u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4285141u,4285136u);r4=p;pc=t;goto out;}
L4162d5:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4162d8:steps+=3;
{u32 x=7308152u,p=r4-4;ST(u32,4,p,x,4285144u);r4=p;}
r1=(72u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4285158u,4285153u);r4=p;pc=t;goto out;}
L4162e6:steps+=9;
ST(u32,4,(192u+r4),13u,4285158u);
r1=LD(u32,4,(7893164u),4285169u);
r2=LD(u32,4,(0u+r1),4285175u);
r2=LD(u32,4,(32u+r2),4285177u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4285180u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4285182u);r4=p;}
r0=(76u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4285188u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4285191u,4285189u);r4=p;pc=t;goto out;}
L416307:steps+=3;
ST(u32,4,(192u+r4),4294967295u,4285191u);
{u32 x=LD(u32,4,(92u+r4),4285202u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L416325;
L416318:steps+=3;
r0=LD(u32,4,(72u+r4),4285208u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4285212u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4285218u,4285213u);r4=p;pc=t;goto out;}
L416322:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L416325:steps+=5;
{u32 x=LD(u8,1,(228u+r6),4285221u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),15u,4285228u);
ST(u32,4,(88u+r4),0u,4285236u);
ST(u8,1,(72u+r4),0u,4285244u);
if(zf)goto L416350;
L416343:steps+=2;
{u32 x=LD(u32,4,(248u+r6),4285251u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L4163ea;
L416350:steps+=4;
r0=LD(u32,4,(7893180u),4285264u);
{u32 x=LD(u32,4,(40u+r0),4285269u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(428u+r6);
if(zf)goto L416371;
L416361:steps+=5;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4285281u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4285283u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4285285u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4285286u);r4=p;}
{u32 t=4746912u,p=r4-4;ST(u32,4,p,4285292u,4285287u);r4=p;pc=t;goto out;}
L41636c:steps+=1;
r0=LD(u32,4,(7893180u),4285292u);
L416371:steps+=3;
{u32 x=LD(u32,4,(40u+r0),4285297u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(404u+r6);
if(zf)goto L4163b0;
L41637d:steps+=9;
{u32 x=LD(u32,4,(472u+r0),4285309u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=(r3&4294967040u)|((((u32)(!((sf^of)|zf)))<<0)&255u);
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(zf))<<0)&255u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4285324u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4285325u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4285327u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4285328u);r4=p;}
{u32 t=4746912u,p=r4-4;ST(u32,4,p,4285334u,4285329u);r4=p;pc=t;goto out;}
L416396:steps+=2;
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4163ab;
L41639a:steps+=6;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4285338u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4285340u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4285342u);r4=p;}
r0=(404u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4285349u);r4=p;}
{u32 t=4746912u,p=r4-4;ST(u32,4,p,4285355u,4285350u);r4=p;pc=t;goto out;}
L4163ab:steps+=1;
r0=LD(u32,4,(7893180u),4285355u);
L4163b0:steps+=3;
{u32 x=LD(u32,4,(40u+r0),4285360u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(440u+r6);
if(zf)goto L4163ea;
L4163bc:steps+=9;
{u32 x=LD(u32,4,(472u+r0),4285372u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=(r3&4294967040u)|((((u32)(!((sf^of)|zf)))<<0)&255u);
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(zf))<<0)&255u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4285387u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4285388u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4285390u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4285391u);r4=p;}
{u32 t=4746912u,p=r4-4;ST(u32,4,p,4285397u,4285392u);r4=p;pc=t;goto out;}
L4163d5:steps+=2;
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4163ea;
L4163d9:steps+=6;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4285401u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4285403u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4285405u);r4=p;}
r0=(440u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4285412u);r4=p;}
{u32 t=4746912u,p=r4-4;ST(u32,4,p,4285418u,4285413u);r4=p;pc=t;goto out;}
L4163ea:steps+=3;
{u32 x=7303256u,p=r4-4;ST(u32,4,p,x,4285418u);r4=p;}
r1=(72u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4285432u,4285427u);r4=p;pc=t;goto out;}
L4163f8:steps+=8;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4285432u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4285434u);r4=p;}
r1=(76u+r4);
ST(u32,4,(200u+r4),14u,4285439u);
r2=LD(u32,4,(7893164u),4285450u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4285456u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4285457u);r4=p;}
{u32 t=6566768u,p=r4-4;ST(u32,4,p,4285463u,4285458u);r4=p;pc=t;goto out;}
L416417:steps+=4;
{u32 x=r3,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(192u+r4),r3,4285466u);
{u32 x=LD(u32,4,(92u+r4),4285473u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L416435;
L416428:steps+=3;
r0=LD(u32,4,(72u+r4),4285480u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4285484u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4285490u,4285485u);r4=p;pc=t;goto out;}
L416432:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L416435:steps+=3;
{u32 x=7308180u,p=r4-4;ST(u32,4,p,x,4285493u);r4=p;}
r1=(72u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4285507u,4285502u);r4=p;pc=t;goto out;}
L416443:steps+=9;
ST(u32,4,(192u+r4),15u,4285507u);
r1=LD(u32,4,(7893164u),4285518u);
r2=LD(u32,4,(0u+r1),4285524u);
r2=LD(u32,4,(32u+r2),4285526u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4285529u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4285531u);r4=p;}
r0=(76u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4285537u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4285540u,4285538u);r4=p;pc=t;goto out;}
L416464:steps+=3;
ST(u32,4,(192u+r4),r3,4285540u);
{u32 x=LD(u32,4,(92u+r4),4285547u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L41647f;
L416472:steps+=3;
r0=LD(u32,4,(72u+r4),4285554u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4285558u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4285564u,4285559u);r4=p;pc=t;goto out;}
L41647c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L41647f:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4285567u);r4=p;}
{u32 t=6567664u,p=r4-4;ST(u32,4,p,4285573u,4285568u);r4=p;pc=t;goto out;}
L416485:steps+=3;
{u32 x=LD(u32,4,(400u+r6),4285573u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),0u,4285580u);
if((cf|zf))goto L4164ce;
L416496:steps+=2;
{u32 x=r6,y=(392u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r4=(0u+r4);
L4164a0:steps+=3;
r3=(52u+r4);
r0=r6;
{u32 t=4302480u,p=r4-4;ST(u32,4,p,4285611u,4285606u);r4=p;pc=t;goto out;}
L4164ab:steps+=3;
r1=LD(u32,4,(8u+r5),4285611u);
r7=LD(u32,4,(0u+r0),4285614u);
{u32 t=4421232u,p=r4-4;ST(u32,4,p,4285621u,4285616u);r4=p;pc=t;goto out;}
L4164b5:steps+=6;
r0=LD(u32,4,(52u+r4),4285621u);
r1=LD(u32,4,(48u+r4),4285625u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(400u+r1),4285632u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),r0,4285638u);
if(cf){if(steps>=X->end){pc=4285600u;goto out_flags;}goto L4164a0;}
L4164cc:steps+=1;
r6=r1;
L4164ce:steps+=1;
r7=LD(u32,4,(8u+r5),4285646u);
L4164d1:steps+=2;
{u32 x=LD(u32,4,(248u+r6),4285649u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L41650a;
L4164da:steps+=2;
{u32 x=LD(u8,1,(222u+r6),4285658u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41650a;
L4164e3:steps+=3;
r0=LD(u32,4,(460u+r6),4285667u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L416535;
L4164ed:steps+=10;
r1=LD(u32,4,(464u+r6),4285677u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4285690u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4285690u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L416535;
L41650a:steps+=3;
r0=LD(u32,4,(388u+r6),4285706u);
{u32 x=LD(u8,1,(2392u+r0),4285712u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L416535;
L416519:steps+=8;
r0=LD(u32,4,(812u+r0),4285721u);
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(4294957296u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(10000u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4285741u);r4=p;}
r1=r6;
{u32 t=5265408u,p=r4-4;ST(u32,4,p,4285749u,4285744u);r4=p;pc=t;goto out;}
L416535:steps+=2;
{u32 x=LD(u8,1,(235u+r6),4285749u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L416629;
L416542:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=4285762u;if(X->exec(X->cpu,4,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4285762u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(388u+r6),4285764u);
{u32 x=LD(u8,1,(2474u+r1),4285770u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
SAVE_REGS;SAVE_FLAGS;*X->eip=4285777u;if(X->exec(X->cpu,5,67147518705716ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4285777u;}LOAD_REGS;LOAD_FLAGS;
if(!zf)goto L4165c1;
L416557:steps+=10;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4285783u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(96u+r4),r4,4285790u);
{u32 x=18u,p=r4-4;ST(u32,4,p,x,4285794u);r4=p;}
ST(u32,4,(24u+r1),15u,4285796u);
ST(u32,4,(20u+r1),0u,4285803u);
{u32 x=7308208u,p=r4-4;ST(u32,4,p,x,4285810u);r4=p;}
ST(u8,1,(4u+r1),0u,4285815u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4285824u,4285819u);r4=p;pc=t;goto out;}
L416563:steps+=4;
{u32 x=((r0>>0)&255u),y=(((r3>>8)&255u))&255u,z=(x+y+cf)&255u;cf=(((u64)x+y+cf)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r1,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u8,1,(0u+r7),4285798u),y=(((r1>>0)&255u))&255u,z=(x-y-cf)&255u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r7),z,4285798u);}
{u32 x=LD(u8,1,(0u+r0),4285800u),y=(((r0>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r0),z,4285800u);}
goto L41656a;
L416567:steps+=1;
X->fpc=4285799u;X->fault=2;goto fault;
L41656a:steps+=1;
{u32 x=((r3>>8)&255u),y=(((r0>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r3=(r3&4294902015u)|((((u32)(z))<<8)&65280u);}
L41656c:steps+=4;
{u32 x=r1,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=((r0>>0)&255u),y=(0u)&255u,z=(x+y+cf)&255u;cf=(((u64)x+y+cf)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u8,1,(0u+r0),4285807u),y=(((r0>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r0),z,4285807u);}
{u32 x=LD(u8,1,(4294967216u+r0),4285809u),y=(((r1>>8)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(4294967216u+r0),z,4285809u);}
L416574:steps+=4;
{u32 x=LD(u32,4,(0u+r7),4285812u),y=(4294967238u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r7),z,4285812u);}
{u32 x=r1,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=((r0>>0)&255u),y=(0u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4285824u,4285819u);r4=p;pc=t;goto out;}
L416580:steps+=3;
r2=LD(u32,4,(388u+r6),4285824u);
r1=LD(u32,4,(2444u+r2),4285830u);
{u32 t=4691328u,p=r4-4;ST(u32,4,p,4285841u,4285836u);r4=p;pc=t;goto out;}
L416591:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4165c1;
L416595:steps+=7;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4285845u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4285847u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(100u+r4),r4,4285854u);
{u32 x=7308208u,p=r4-4;ST(u32,4,p,x,4285858u);r4=p;}
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4285868u,4285863u);r4=p;pc=t;goto out;}
L4165ac:steps+=3;
r0=LD(u32,4,(388u+r6),4285868u);
r6=LD(u32,4,(2444u+r0),4285874u);
{u32 t=4699008u,p=r4-4;ST(u32,4,p,4285885u,4285880u);r4=p;pc=t;goto out;}
L4165bd:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=4285885u;if(X->exec(X->cpu,5,67147518705716ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4285885u;}LOAD_REGS;LOAD_FLAGS;
L4165c1:steps+=3;
r1=LD(u32,4,(7786784u),4285889u);
r0=r7;
{u32 t=5137840u,p=r4-4;ST(u32,4,p,4285902u,4285897u);r4=p;pc=t;goto out;}
L4165ce:steps+=3;
r0=7894480u;
r1=r7;
{u32 t=5137856u,p=r4-4;ST(u32,4,p,4285914u,4285909u);r4=p;pc=t;goto out;}
L4165da:steps+=6;
SAVE_REGS;SAVE_FLAGS;*X->eip=4285914u;if(X->exec(X->cpu,3,67147518705716ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4285914u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4285921u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4285921u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=7308228u,p=r4-4;ST(u32,4,p,x,4285924u);r4=p;}
r6=(116u+r4);
{u32 t=5452400u,p=r4-4;ST(u32,4,p,4285938u,4285933u);r4=p;pc=t;goto out;}
L4165f2:steps+=8;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=550u,p=r4-4;ST(u32,4,p,x,4285941u);r4=p;}
{u32 x=750u,p=r4-4;ST(u32,4,p,x,4285946u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4285951u);r4=p;}
r6=16u;
r0=r7;
ST(u32,4,(204u+r4),r6,4285959u);
{u32 t=5142416u,p=r4-4;ST(u32,4,p,4285971u,4285966u);r4=p;pc=t;goto out;}
L416613:steps+=2;
{u32 x=LD(u32,4,(128u+r4),4285971u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L416629;
L41661c:steps+=3;
r1=LD(u32,4,(108u+r4),4285980u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4285984u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4285990u,4285985u);r4=p;pc=t;goto out;}
L416626:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L416629:steps+=9;
r1=LD(u32,4,(184u+r4),4285993u);
ST(u32,4,(0u+X->fs),r1,4286000u);
{u32 x=LD(u32,4,r4,4286007u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4286008u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4286009u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4286010u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4286013u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4286014u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
