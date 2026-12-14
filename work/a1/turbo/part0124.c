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
u32 a1_f643490(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6567056u:goto L643490;
case 6567067u:goto L64349b;
case 6567072u:goto L6434a0;
case 6567093u:goto L6434b5;
case 6567096u:goto L6434b8;
case 6567105u:goto L6434c1;
case 6567132u:goto L6434dc;
case 6567135u:goto L6434df;
case 6567145u:goto L6434e9;
case 6567174u:goto L643506;
case 6567177u:goto L643509;
case 6567210u:goto L64352a;
case 6567216u:goto L643530;
case 6567223u:goto L643537;
case 6567228u:goto L64353c;
case 6567234u:goto L643542;
case 6567239u:goto L643547;
case 6567255u:goto L643557;
case 6567258u:goto L64355a;
case 6567271u:goto L643567;
case 6567273u:goto L643569;
case 6567291u:goto L64357b;
case 6567293u:goto L64357d;
case 6567309u:goto L64358d;
case 6567343u:goto L6435af;
case 6567346u:goto L6435b2;
case 6567379u:goto L6435d3;
case 6567407u:goto L6435ef;
case 6567427u:goto L643603;
case 6567447u:goto L643617;
case 6567484u:goto L64363c;
case 6567504u:goto L643650;
case 6567524u:goto L643664;
case 6567533u:goto L64366d;
case 6567545u:goto L643679;
default:goto out_flags;}
L643490:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6567056u);r4=p;}
r0=65500u;
{u32 x=LD(u32,4,(32u+r6),6567062u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L6434a0;
L64349b:steps+=2;
{u32 x=LD(u32,4,(28u+r6),6567067u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6434b8;
L6434a0:steps+=8;
r1=LD(u32,4,(0u+r6),6567072u);
ST(u32,4,(20u+r1),41u,6567074u);
r2=LD(u32,4,(0u+r6),6567081u);
ST(u32,4,(24u+r2),r0,6567083u);
r0=LD(u32,4,(0u+r6),6567086u);
r1=LD(u32,4,(0u+r0),6567088u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6567090u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6567093u,6567091u);r4=p;pc=t;goto out;}
L6434b5:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6434b8:steps+=2;
{u32 x=LD(u32,4,(192u+r6),6567096u),y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6434df;
L6434c1:steps+=9;
r2=LD(u32,4,(0u+r6),6567105u);
ST(u32,4,(20u+r2),15u,6567107u);
r0=LD(u32,4,(0u+r6),6567114u);
r1=LD(u32,4,(192u+r6),6567116u);
ST(u32,4,(24u+r0),r1,6567122u);
r2=LD(u32,4,(0u+r6),6567125u);
r0=LD(u32,4,(0u+r2),6567127u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6567129u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6567132u,6567130u);r4=p;pc=t;goto out;}
L6434dc:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6434df:steps+=3;
r0=10u;
{u32 x=LD(u32,4,(36u+r6),6567140u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L643509;
L6434e9:steps+=11;
r1=LD(u32,4,(0u+r6),6567145u);
ST(u32,4,(20u+r1),26u,6567147u);
r2=LD(u32,4,(0u+r6),6567154u);
r1=LD(u32,4,(36u+r6),6567156u);
ST(u32,4,(24u+r2),r1,6567159u);
r2=LD(u32,4,(0u+r6),6567162u);
ST(u32,4,(28u+r2),r0,6567164u);
r0=LD(u32,4,(0u+r6),6567167u);
r1=LD(u32,4,(0u+r0),6567169u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6567171u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6567174u,6567172u);r4=p;pc=t;goto out;}
L643506:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L643509:steps+=10;
r0=LD(u32,4,(196u+r6),6567177u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6567183u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6567184u);r4=p;}
r5=1u;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(36u+r6),6567192u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6567195u);r4=p;}
ST(u32,4,(272u+r6),r5,6567196u);
ST(u32,4,(276u+r6),r5,6567202u);
if(((sf^of)|zf))goto L64358d;
L64352a:steps+=2;
r7=(12u+r0);
r1=(0u+r1);
L643530:steps+=3;
r0=LD(u32,4,(4294967292u+r7),6567216u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L643547;
L643537:steps+=2;
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L643547;
L64353c:steps+=3;
r0=LD(u32,4,(0u+r7),6567228u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L643547;
L643542:steps+=2;
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L64355a;
L643547:steps+=6;
r2=LD(u32,4,(0u+r6),6567239u);
ST(u32,4,(20u+r2),18u,6567241u);
r0=LD(u32,4,(0u+r6),6567248u);
r1=LD(u32,4,(0u+r0),6567250u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6567252u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6567255u,6567253u);r4=p;pc=t;goto out;}
L643557:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L64355a:steps+=4;
r0=LD(u32,4,(272u+r6),6567258u);
r1=LD(u32,4,(4294967292u+r7),6567264u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L643569;
L643567:steps+=1;
r0=r1;
L643569:steps+=5;
ST(u32,4,(272u+r6),r0,6567273u);
r0=LD(u32,4,(276u+r6),6567279u);
r1=LD(u32,4,(0u+r7),6567285u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L64357d;
L64357b:steps+=1;
r0=r1;
L64357d:steps+=5;
{u32 x=r3,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(276u+r6),r0,6567295u);
{u32 x=r7,y=(84u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,y=(LD(u32,4,(36u+r6),6567304u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6567216u;goto out_flags;}goto L643530;}
L64358d:steps+=5;
{u32 x=LD(u32,4,(36u+r6),6567309u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(196u+r6),6567313u);
ST(u32,4,(280u+r6),8u,6567319u);
ST(u32,4,(12u+r4),0u,6567329u);
if(((sf^of)|zf))goto L64363c;
L6435af:steps+=1;
{u32 x=r7,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L6435b2:steps+=9;
r5=LD(u32,4,(4294967276u+r7),6567346u);
ST(u32,4,(8u+r7),8u,6567349u);
r0=LD(u32,4,(28u+r6),6567356u);
r1=LD(u32,4,(272u+r6),6567359u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r5);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6574176u,p=r4-4;ST(u32,4,p,6567379u,6567374u);r4=p;pc=t;goto out;}
L6435d3:steps+=9;
r3=LD(u32,4,(4294967280u+r7),6567379u);
ST(u32,4,(0u+r7),r0,6567382u);
r0=LD(u32,4,(32u+r6),6567384u);
r1=LD(u32,4,(276u+r6),6567387u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6574176u,p=r4-4;ST(u32,4,p,6567407u,6567402u);r4=p;pc=t;goto out;}
L6435ef:steps+=5;
ST(u32,4,(4u+r7),r0,6567407u);
r0=LD(u32,4,(28u+r6),6567410u);
r1=LD(u32,4,(272u+r6),6567413u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r5);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 t=6574176u,p=r4-4;ST(u32,4,p,6567427u,6567422u);r4=p;pc=t;goto out;}
L643603:steps+=5;
ST(u32,4,(12u+r7),r0,6567427u);
r0=LD(u32,4,(32u+r6),6567430u);
r1=LD(u32,4,(276u+r6),6567433u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 t=6574176u,p=r4-4;ST(u32,4,p,6567447u,6567442u);r4=p;pc=t;goto out;}
L643617:steps+=9;
ST(u32,4,(16u+r7),r0,6567447u);
r0=LD(u32,4,(12u+r4),6567450u);
ST(u8,1,(20u+r7),1u,6567454u);
ST(u32,4,(48u+r7),0u,6567458u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(84u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(LD(u32,4,(36u+r6),6567471u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r0,6567474u);
if((sf^of)){if(steps>=X->end){pc=6567346u;goto out_flags;}goto L6435b2;}
L64363c:steps+=6;
r1=LD(u32,4,(276u+r6),6567484u);
r0=LD(u32,4,(32u+r6),6567490u);
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6574176u,p=r4-4;ST(u32,4,p,6567504u,6567499u);r4=p;pc=t;goto out;}
L643650:steps+=7;
r2=LD(u32,4,(292u+r6),6567504u);
{u32 x=r2,y=(LD(u32,4,(36u+r6),6567510u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6567513u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6567514u);r4+=4;r5=x;}
ST(u32,4,(284u+r6),r0,6567515u);
{u32 x=LD(u32,4,r4,6567521u);r4+=4;r3=x;}
if((sf^of))goto L643679;
L643664:steps+=2;
{u32 x=LD(u8,1,(200u+r6),6567524u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L643679;
L64366d:steps+=4;
r0=LD(u32,4,(400u+r6),6567533u);
ST(u8,1,(16u+r0),0u,6567539u);
{u32 x=LD(u32,4,r4,6567543u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6567544u);r4+=4;goto out;}
L643679:steps+=4;
r1=LD(u32,4,(400u+r6),6567545u);
ST(u8,1,(16u+r1),1u,6567551u);
{u32 x=LD(u32,4,r4,6567555u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6567556u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f643690(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6567568u:goto L643690;
case 6567588u:goto L6436a4;
case 6567644u:goto L6436dc;
case 6567646u:goto L6436de;
case 6567671u:goto L6436f7;
case 6567677u:goto L6436fd;
case 6567682u:goto L643702;
case 6567718u:goto L643726;
case 6567721u:goto L643729;
case 6567741u:goto L64373d;
case 6567767u:goto L643757;
case 6567795u:goto L643773;
case 6567808u:goto L643780;
case 6567854u:goto L6437ae;
case 6567856u:goto L6437b0;
case 6567870u:goto L6437be;
case 6567872u:goto L6437c0;
case 6567890u:goto L6437d2;
case 6567906u:goto L6437e2;
case 6567909u:goto L6437e5;
case 6567913u:goto L6437e9;
case 6567920u:goto L6437f0;
case 6567951u:goto L64380f;
case 6567979u:goto L64382b;
case 6567980u:goto L64382c;
default:goto out_flags;}
L643690:steps+=7;
r0=LD(u32,4,(292u+r6),6567568u);
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6567577u);r4=p;}
r3=1u;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6567585u);r4=p;}
if(!zf)goto L6436f7;
L6436a4:steps+=17;
r1=LD(u32,4,(296u+r6),6567588u);
r0=LD(u32,4,(28u+r1),6567594u);
ST(u32,4,(312u+r6),r0,6567597u);
r2=LD(u32,4,(32u+r1),6567603u);
ST(u32,4,(316u+r6),r2,6567606u);
r0=LD(u32,4,(36u+r1),6567612u);
r7=LD(u32,4,(12u+r1),6567615u);
ST(u32,4,(64u+r1),r0,6567618u);
r0=LD(u32,4,(32u+r1),6567621u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6567626u;if(X->exec(X->cpu,1,1997159792640ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6567626u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(52u+r1),r3,6567628u);
ST(u32,4,(56u+r1),r3,6567631u);
ST(u32,4,(60u+r1),r3,6567634u);
ST(u32,4,(68u+r1),r3,6567637u);
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6436de;
L6436dc:steps+=1;
r2=r7;
L6436de:steps+=7;
ST(u32,4,(72u+r1),r2,6567646u);
{u32 x=LD(u32,4,r4,6567649u);r4+=4;r7=x;}
ST(u32,4,(320u+r6),r3,6567650u);
ST(u32,4,(324u+r6),0u,6567656u);
{u32 x=LD(u32,4,r4,6567666u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6567670u);r4+=4;goto out;}
L6436f7:steps+=3;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L643702;
L6436fd:steps+=2;
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L643729;
L643702:steps+=11;
r1=LD(u32,4,(0u+r6),6567682u);
ST(u32,4,(20u+r1),26u,6567684u);
r2=LD(u32,4,(0u+r6),6567691u);
r0=LD(u32,4,(292u+r6),6567693u);
ST(u32,4,(24u+r2),r0,6567699u);
r1=LD(u32,4,(0u+r6),6567702u);
ST(u32,4,(28u+r1),4u,6567704u);
r2=LD(u32,4,(0u+r6),6567711u);
r0=LD(u32,4,(0u+r2),6567713u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6567715u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6567718u,6567716u);r4=p;pc=t;goto out;}
L643726:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L643729:steps+=6;
r1=LD(u32,4,(272u+r6),6567721u);
r0=LD(u32,4,(28u+r6),6567727u);
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6574176u,p=r4-4;ST(u32,4,p,6567741u,6567736u);r4=p;pc=t;goto out;}
L64373d:steps+=7;
r1=LD(u32,4,(276u+r6),6567741u);
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(312u+r6),r0,6567749u);
r0=LD(u32,4,(32u+r6),6567755u);
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6574176u,p=r4-4;ST(u32,4,p,6567767u,6567762u);r4=p;pc=t;goto out;}
L643757:steps+=5;
{u32 x=LD(u32,4,(292u+r6),6567767u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(316u+r6),r0,6567773u);
ST(u32,4,(320u+r6),r7,6567779u);
ST(u32,4,(8u+r4),r7,6567785u);
if(((sf^of)|zf))goto L64382c;
L643773:steps+=4;
r1=(296u+r6);
ST(u32,4,(12u+r4),r1,6567801u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6567805u);r4=p;}
r7=r7;
L643780:steps+=17;
r2=LD(u32,4,(16u+r4),6567808u);
r1=LD(u32,4,(0u+r2),6567812u);
r7=LD(u32,4,(8u+r1),6567814u);
r0=LD(u32,4,(36u+r1),6567817u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r5=LD(u32,4,(12u+r1),6567823u);
ST(u32,4,(64u+r1),r0,6567826u);
r0=LD(u32,4,(28u+r1),6567829u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6567834u;if(X->exec(X->cpu,1,1997159792640ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6567834u;}LOAD_REGS;LOAD_FLAGS;
r3=r5;
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
ST(u32,4,(52u+r1),r7,6567841u);
ST(u32,4,(56u+r1),r5,6567844u);
ST(u32,4,(60u+r1),r3,6567847u);
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6437b0;
L6437ae:steps+=1;
r2=r7;
L6437b0:steps+=6;
r0=LD(u32,4,(32u+r1),6567856u);
ST(u32,4,(68u+r1),r2,6567859u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6567864u;if(X->exec(X->cpu,1,1447403978752ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6567864u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6437c0;
L6437be:steps+=1;
r2=r5;
L6437c0:steps+=6;
ST(u32,4,(72u+r1),r2,6567872u);
r1=LD(u32,4,(320u+r6),6567875u);
r7=r3;
{u32 x=r1,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(10u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6437e5;
L6437d2:steps+=6;
r2=LD(u32,4,(0u+r6),6567890u);
ST(u32,4,(20u+r2),13u,6567892u);
r0=LD(u32,4,(0u+r6),6567899u);
r1=LD(u32,4,(0u+r0),6567901u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6567903u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6567906u,6567904u);r4=p;pc=t;goto out;}
L6437e2:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6437e5:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L64380f;
L6437e9:steps+=1;
r4=(0u+r4);
L6437f0:steps+=7;
r2=LD(u32,4,(320u+r6),6567920u);
r0=LD(u32,4,(12u+r4),6567926u);
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(324u+r6+(r2<<2)),r0,6567933u);
{u32 x=LD(u32,4,(320u+r6),6567940u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(320u+r6),z,6567940u);}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=6567920u;goto out_flags;}goto L6437f0;}
L64380f:steps+=6;
r0=LD(u32,4,(12u+r4),6567951u);
{u32 x=LD(u32,4,(16u+r4),6567955u),y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,6567955u);}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(292u+r6),6567963u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r0,6567969u);
if((sf^of)){if(steps>=X->end){pc=6567808u;goto out_flags;}goto L643780;}
L64382b:steps+=1;
{u32 x=LD(u32,4,r4,6567979u);r4+=4;r5=x;}
L64382c:steps+=4;
{u32 x=LD(u32,4,r4,6567980u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6567981u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6567985u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f643840(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6568000u:goto L643840;
case 6568024u:goto L643858;
case 6568037u:goto L643865;
case 6568049u:goto L643871;
case 6568057u:goto L643879;
case 6568067u:goto L643883;
case 6568088u:goto L643898;
case 6568091u:goto L64389b;
case 6568106u:goto L6438aa;
case 6568130u:goto L6438c2;
case 6568154u:goto L6438da;
case 6568157u:goto L6438dd;
default:goto out_flags;}
L643840:steps+=4;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(292u+r3),6568003u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4u+r4),0u,6568010u);
if(((sf^of)|zf))goto L6438dd;
L643858:steps+=5;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6568024u);r4=p;}
r0=(296u+r3);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6568031u);r4=p;}
ST(u32,4,(8u+r4),r0,6568032u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6568036u);r4=p;}
L643865:steps+=4;
r1=LD(u32,4,(12u+r4),6568037u);
r5=LD(u32,4,(0u+r1),6568041u);
{u32 x=LD(u32,4,(76u+r5),6568043u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6438c2;
L643871:steps+=3;
r6=LD(u32,4,(16u+r5),6568049u);
{u32 x=r6,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L643883;
L643879:steps+=2;
{u32 x=LD(u32,4,(144u+r3+(r6<<2)),6568057u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L64389b;
L643883:steps+=8;
r2=LD(u32,4,(0u+r3),6568067u);
ST(u32,4,(20u+r2),52u,6568069u);
r0=LD(u32,4,(0u+r3),6568076u);
ST(u32,4,(24u+r0),r6,6568078u);
r1=LD(u32,4,(0u+r3),6568081u);
r2=LD(u32,4,(0u+r1),6568083u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6568085u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6568088u,6568086u);r4=p;pc=t;goto out;}
L643898:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L64389b:steps+=6;
r0=LD(u32,4,(4u+r3),6568091u);
r1=LD(u32,4,(0u+r0),6568094u);
{u32 x=130u,p=r4-4;ST(u32,4,p,x,6568096u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6568101u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6568103u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6568106u,6568104u);r4=p;pc=t;goto out;}
L6438aa:steps+=7;
r6=LD(u32,4,(144u+r3+(r6<<2)),6568106u);
r1=32u;
r7=r0;
SAVE_REGS;SAVE_FLAGS;*X->eip=6568120u;if(X->exec(X->cpu,50,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6568120u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6568122u;if(X->exec(X->cpu,96,67937792688128ull,67662914781184ull,0ull)){X->fault=3;*X->steps=steps;return 6568122u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(76u+r5),r0,6568127u);
L6438c2:steps+=6;
r0=LD(u32,4,(16u+r4),6568130u);
{u32 x=LD(u32,4,(12u+r4),6568134u),y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(12u+r4),z,6568134u);}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(292u+r3),6568142u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r0,6568148u);
if((sf^of)){if(steps>=X->end){pc=6568037u;goto out_flags;}goto L643865;}
L6438da:steps+=3;
{u32 x=LD(u32,4,r4,6568154u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6568155u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6568156u);r4+=4;r5=x;}
L6438dd:steps+=2;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6568160u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6438f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6568176u:goto L6438f0;
case 6568187u:goto L6438fb;
case 6568194u:goto L643902;
case 6568205u:goto L64390d;
case 6568216u:goto L643918;
default:goto out_flags;}
L6438f0:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6568176u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6568177u);r4=p;}
r6=LD(u32,4,(12u+r4),6568178u);
{u32 t=6567568u,p=r4-4;ST(u32,4,p,6568187u,6568182u);r4=p;pc=t;goto out;}
L6438fb:steps+=2;
r3=r6;
{u32 t=6568000u,p=r4-4;ST(u32,4,p,6568194u,6568189u);r4=p;pc=t;goto out;}
L643902:steps+=4;
r0=LD(u32,4,(408u+r6),6568194u);
r1=LD(u32,4,(0u+r0),6568200u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6568202u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6568205u,6568203u);r4=p;pc=t;goto out;}
L64390d:steps+=4;
r2=LD(u32,4,(392u+r6),6568205u);
r0=LD(u32,4,(0u+r2),6568211u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6568213u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6568216u,6568214u);r4=p;pc=t;goto out;}
L643918:steps+=8;
r1=LD(u32,4,(392u+r6),6568216u);
r2=LD(u32,4,(400u+r6),6568222u);
r0=LD(u32,4,(4u+r1),6568228u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6568234u);r4+=4;r6=x;}
ST(u32,4,(0u+r2),r0,6568235u);
{u32 x=LD(u32,4,r4,6568237u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6568238u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f643930(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6568240u:goto L643930;
default:goto out_flags;}
L643930:steps+=4;
r0=LD(u32,4,(4u+r4),6568240u);
r1=LD(u32,4,(400u+r0),6568244u);
ST(u32,4,(0u+r1),6568272u,6568250u);
{pc=LD(u32,4,r4,6568256u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f643950(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6568272u:goto L643950;
case 6568290u:goto L643962;
case 6568298u:goto L64396a;
case 6568311u:goto L643977;
case 6568321u:goto L643981;
case 6568326u:goto L643986;
case 6568336u:goto L643990;
case 6568348u:goto L64399c;
case 6568364u:goto L6439ac;
case 6568373u:goto L6439b5;
case 6568384u:goto L6439c0;
case 6568396u:goto L6439cc;
case 6568402u:goto L6439d2;
case 6568407u:goto L6439d7;
case 6568417u:goto L6439e1;
case 6568423u:goto L6439e7;
case 6568439u:goto L6439f7;
case 6568442u:goto L6439fa;
case 6568448u:goto L643a00;
case 6568451u:goto L643a03;
default:goto out_flags;}
L643950:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6568272u);r4=p;}
r6=LD(u32,4,(8u+r4),6568273u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6568277u);r4=p;}
r7=LD(u32,4,(400u+r6),6568278u);
{u32 x=LD(u8,1,(17u+r7),6568284u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L64396a;
L643962:steps+=4;
{u32 x=LD(u32,4,r4,6568290u);r4+=4;r7=x;}
r0=2u;
{u32 x=LD(u32,4,r4,6568296u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6568297u);r4+=4;goto out;}
L64396a:steps+=5;
r0=LD(u32,4,(404u+r6),6568298u);
r1=LD(u32,4,(4u+r0),6568304u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6568307u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6568308u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6568311u,6568309u);r4=p;pc=t;goto out;}
L643977:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r3=r0;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L6439cc;
L643981:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf)goto L643a03;
L643986:steps+=3;
{u32 x=LD(u8,1,(20u+r7),6568326u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(17u+r7),1u,6568330u);
if(zf)goto L6439b5;
L643990:steps+=3;
r2=LD(u32,4,(404u+r6),6568336u);
{u32 x=LD(u8,1,(13u+r2),6568342u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L643a03;
L64399c:steps+=6;
r0=LD(u32,4,(0u+r6),6568348u);
ST(u32,4,(20u+r0),59u,6568350u);
r1=LD(u32,4,(0u+r6),6568357u);
r2=LD(u32,4,(0u+r1),6568359u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6568361u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6568364u,6568362u);r4=p;pc=t;goto out;}
L6439ac:steps+=6;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r3;
{u32 x=LD(u32,4,r4,6568369u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6568370u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6568371u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6568372u);r4+=4;goto out;}
L6439b5:steps+=3;
r0=LD(u32,4,(124u+r6),6568373u);
{u32 x=LD(u32,4,(132u+r6),6568376u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L643a03;
L6439c0:steps+=6;
ST(u32,4,(132u+r6),r0,6568384u);
r0=r3;
{u32 x=LD(u32,4,r4,6568392u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6568393u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6568394u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6568395u);r4+=4;goto out;}
L6439cc:steps+=2;
{u32 x=LD(u8,1,(20u+r7),6568396u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6439e1;
L6439d2:steps+=1;
{u32 t=6567056u,p=r4-4;ST(u32,4,p,6568407u,6568402u);r4=p;pc=t;goto out;}
L6439d7:steps+=6;
r0=r3;
{u32 x=LD(u32,4,r4,6568409u);r4+=4;r3=x;}
ST(u8,1,(20u+r7),0u,6568410u);
{u32 x=LD(u32,4,r4,6568414u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6568415u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6568416u);r4+=4;goto out;}
L6439e1:steps+=2;
{u32 x=LD(u8,1,(16u+r7),6568417u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6439fa;
L6439e7:steps+=6;
r0=LD(u32,4,(0u+r6),6568423u);
ST(u32,4,(20u+r0),35u,6568425u);
r1=LD(u32,4,(0u+r6),6568432u);
r2=LD(u32,4,(0u+r1),6568434u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6568436u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6568439u,6568437u);r4=p;pc=t;goto out;}
L6439f7:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6439fa:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6568442u);r4=p;}
{u32 t=6568176u,p=r4-4;ST(u32,4,p,6568448u,6568443u);r4=p;pc=t;goto out;}
L643a00:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L643a03:steps+=5;
r0=r3;
{u32 x=LD(u32,4,r4,6568453u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6568454u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6568455u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6568456u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f643a10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6568464u:goto L643a10;
case 6568501u:goto L643a35;
case 6568512u:goto L643a40;
default:goto out_flags;}
L643a10:steps+=11;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6568464u);r4=p;}
r6=LD(u32,4,(8u+r4),6568465u);
r0=LD(u32,4,(400u+r6),6568469u);
ST(u32,4,(0u+r0),6568272u,6568475u);
ST(u8,1,(16u+r0),0u,6568481u);
ST(u8,1,(17u+r0),0u,6568485u);
ST(u8,1,(20u+r0),1u,6568489u);
r0=LD(u32,4,(0u+r6),6568493u);
r1=LD(u32,4,(16u+r0),6568495u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6568498u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6568501u,6568499u);r4=p;pc=t;goto out;}
L643a35:steps+=4;
r2=LD(u32,4,(404u+r6),6568501u);
r0=LD(u32,4,(0u+r2),6568507u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6568509u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6568512u,6568510u);r4=p;pc=t;goto out;}
L643a40:steps+=4;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(140u+r6),0u,6568515u);
{u32 x=LD(u32,4,r4,6568525u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6568526u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f643a50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6568528u:goto L643a50;
case 6568540u:goto L643a5c;
default:goto out_flags;}
L643a50:steps+=6;
r0=LD(u32,4,(4u+r6),6568528u);
r1=LD(u32,4,(0u+r0),6568531u);
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6568533u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6568535u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6568537u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6568540u,6568538u);r4=p;pc=t;goto out;}
L643a5c:steps+=10;
ST(u32,4,(400u+r6),r0,6568540u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(0u+r0),6568272u,6568549u);
ST(u32,4,(4u+r0),6568464u,6568555u);
ST(u32,4,(8u+r0),6568176u,6568562u);
ST(u32,4,(12u+r0),6568240u,6568569u);
ST(u8,1,(16u+r0),0u,6568576u);
ST(u8,1,(17u+r0),0u,6568580u);
ST(u8,1,(20u+r0),1u,6568584u);
{pc=LD(u32,4,r4,6568588u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f643a90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6568592u:goto L643a90;
default:goto out_flags;}
L643a90:steps+=9;
r1=LD(u32,4,(0u+r0),6568592u);
ST(u32,4,(20u+r1),54u,6568594u);
r2=LD(u32,4,(0u+r0),6568601u);
r1=LD(u32,4,(4u+r4),6568603u);
ST(u32,4,(24u+r2),r1,6568607u);
r2=LD(u32,4,(0u+r0),6568610u);
ST(u32,4,(4u+r4),r0,6568612u);
r0=LD(u32,4,(0u+r2),6568616u);
{pc=r0;if(steps>=X->end)goto out_flags;goto dispatch;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f643ab0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6568624u:goto L643ab0;
case 6568652u:goto L643acc;
case 6568661u:goto L643ad5;
case 6568664u:goto L643ad8;
case 6568671u:goto L643adf;
case 6568680u:goto L643ae8;
case 6568688u:goto L643af0;
case 6568693u:goto L643af5;
case 6568714u:goto L643b0a;
case 6568717u:goto L643b0d;
case 6568731u:goto L643b1b;
case 6568736u:goto L643b20;
case 6568745u:goto L643b29;
case 6568753u:goto L643b31;
case 6568760u:goto L643b38;
case 6568769u:goto L643b41;
case 6568776u:goto L643b48;
case 6568787u:goto L643b53;
case 6568789u:goto L643b55;
case 6568797u:goto L643b5d;
case 6568801u:goto L643b61;
case 6568808u:goto L643b68;
case 6568819u:goto L643b73;
case 6568822u:goto L643b76;
case 6568830u:goto L643b7e;
case 6568834u:goto L643b82;
case 6568866u:goto L643ba2;
case 6568876u:goto L643bac;
case 6568878u:goto L643bae;
default:goto out_flags;}
L643ab0:steps+=11;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6568624u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6568625u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6568626u);r4=p;}
r5=LD(u32,4,(24u+r4),6568627u);
{u32 x=r5,y=(999999984u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6568637u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6568638u);r4=p;}
r7=LD(u32,4,(24u+r4),6568639u);
r0=LD(u32,4,(4u+r7),6568643u);
ST(u32,4,(16u+r4),r0,6568646u);
if((cf|zf))goto L643ad8;
L643acc:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6568652u);r4=p;}
r0=r7;
{u32 t=6568592u,p=r4-4;ST(u32,4,p,6568661u,6568656u);r4=p;pc=t;goto out;}
L643ad5:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L643ad8:steps+=3;
r0=r5;
{u32 x=r0,y=(7u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if((cf|zf))goto L643ae8;
L643adf:steps+=3;
r1=8u;
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r5,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
L643ae8:steps+=3;
r6=LD(u32,4,(28u+r4),6568680u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L643af5;
L643af0:steps+=2;
{u32 x=r6,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L643b0d;
L643af5:steps+=8;
r2=LD(u32,4,(0u+r7),6568693u);
ST(u32,4,(20u+r2),14u,6568695u);
r0=LD(u32,4,(0u+r7),6568702u);
ST(u32,4,(24u+r0),r6,6568704u);
r1=LD(u32,4,(0u+r7),6568707u);
r2=LD(u32,4,(0u+r1),6568709u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6568711u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6568714u,6568712u);r4=p;pc=t;goto out;}
L643b0a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L643b0d:steps+=5;
r0=LD(u32,4,(16u+r4),6568717u);
r0=LD(u32,4,(52u+r0+(r6<<2)),6568721u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L643b31;
L643b1b:steps+=1;
goto L643b20;
L643b20:steps+=2;
{u32 x=LD(u32,4,(8u+r0),6568736u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L643bae;
L643b29:steps+=4;
r3=r0;
r0=LD(u32,4,(0u+r0),6568747u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6568736u;goto out_flags;}goto L643b20;}
L643b31:steps+=3;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=(16u+r5);
if(!zf)goto L643b41;
L643b38:steps+=2;
r6=LD(u32,4,(8031976u+(r6<<2)),6568760u);
goto L643b48;
L643b41:steps+=1;
r6=LD(u32,4,(8031984u+(r6<<2)),6568769u);
L643b48:steps+=4;
r0=1000000000u;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L643b55;
L643b53:steps+=1;
r6=r0;
L643b55:steps+=2;
r0=(0u+r6+(r7<<0));
{u32 t=6618880u,p=r4-4;ST(u32,4,p,6568797u,6568792u);r4=p;pc=t;goto out;}
L643b5d:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L643b82;
L643b61:steps+=3;
{u32 k=(1u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(50u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L643b76;
L643b68:steps+=3;
r0=LD(u32,4,(24u+r4),6568808u);
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6568812u);r4=p;}
{u32 t=6568592u,p=r4-4;ST(u32,4,p,6568819u,6568814u);r4=p;pc=t;goto out;}
L643b73:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L643b76:steps+=2;
r0=(0u+r6+(r7<<0));
{u32 t=6618880u,p=r4-4;ST(u32,4,p,6568830u,6568825u);r4=p;pc=t;goto out;}
L643b7e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6568801u;goto out_flags;}goto L643b61;}
L643b82:steps+=9;
r1=LD(u32,4,(16u+r4),6568834u);
r2=(0u+r6+(r7<<0));
{u32 x=LD(u32,4,(76u+r1),6568841u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(76u+r1),z,6568841u);}
{u32 x=r6,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r0),0u,6568848u);
ST(u32,4,(4u+r0),0u,6568854u);
ST(u32,4,(8u+r0),r6,6568861u);
if(!zf)goto L643bac;
L643ba2:steps+=3;
r2=LD(u32,4,(28u+r4),6568866u);
ST(u32,4,(52u+r1+(r2<<2)),r0,6568870u);
goto L643bae;
L643bac:steps+=1;
ST(u32,4,(0u+r3),r0,6568876u);
L643bae:steps+=12;
r1=LD(u32,4,(4u+r0),6568878u);
{u32 x=LD(u32,4,r4,6568881u);r4+=4;r7=x;}
r2=(16u+r1+(r0<<0));
{u32 x=r1,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(8u+r0),6568888u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6568888u);}
{u32 x=LD(u32,4,r4,6568891u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6568892u);r4+=4;r5=x;}
ST(u32,4,(4u+r0),r1,6568893u);
r0=r2;
{u32 x=LD(u32,4,r4,6568898u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6568899u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6568900u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f643bd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6568912u:goto L643bd0;
case 6568935u:goto L643be7;
case 6568944u:goto L643bf0;
case 6568947u:goto L643bf3;
case 6568954u:goto L643bfa;
case 6568963u:goto L643c03;
case 6568971u:goto L643c0b;
case 6568976u:goto L643c10;
case 6568997u:goto L643c25;
case 6569000u:goto L643c28;
case 6569008u:goto L643c30;
case 6569014u:goto L643c36;
case 6569025u:goto L643c41;
case 6569028u:goto L643c44;
default:goto out_flags;}
L643bd0:steps+=9;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6568912u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6568913u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6568914u);r4=p;}
r6=LD(u32,4,(16u+r4),6568915u);
r3=LD(u32,4,(4u+r6),6568919u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6568922u);r4=p;}
r7=LD(u32,4,(28u+r4),6568923u);
{u32 x=r7,y=(999999984u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L643bf3;
L643be7:steps+=3;
{u32 x=3u,p=r4-4;ST(u32,4,p,x,6568935u);r4=p;}
r0=r6;
{u32 t=6568592u,p=r4-4;ST(u32,4,p,6568944u,6568939u);r4=p;pc=t;goto out;}
L643bf0:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L643bf3:steps+=3;
r0=r7;
{u32 x=r0,y=(7u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if((cf|zf))goto L643c03;
L643bfa:steps+=3;
r1=8u;
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L643c03:steps+=3;
r5=LD(u32,4,(24u+r4),6568963u);
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L643c10;
L643c0b:steps+=2;
{u32 x=r5,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L643c28;
L643c10:steps+=8;
r2=LD(u32,4,(0u+r6),6568976u);
ST(u32,4,(20u+r2),14u,6568978u);
r0=LD(u32,4,(0u+r6),6568985u);
ST(u32,4,(24u+r0),r5,6568987u);
r1=LD(u32,4,(0u+r6),6568990u);
r2=LD(u32,4,(0u+r1),6568992u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6568994u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6568997u,6568995u);r4=p;pc=t;goto out;}
L643c25:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L643c28:steps+=2;
r0=(16u+r7);
{u32 t=6618912u,p=r4-4;ST(u32,4,p,6569008u,6569003u);r4=p;pc=t;goto out;}
L643c30:steps+=3;
r6=r0;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L643c44;
L643c36:steps+=3;
r0=LD(u32,4,(20u+r4),6569014u);
{u32 x=4u,p=r4-4;ST(u32,4,p,x,6569018u);r4=p;}
{u32 t=6568592u,p=r4-4;ST(u32,4,p,6569025u,6569020u);r4=p;pc=t;goto out;}
L643c41:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L643c44:steps+=13;
r0=(16u+r7);
{u32 x=LD(u32,4,(76u+r3),6569031u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(76u+r3),z,6569031u);}
r1=LD(u32,4,(60u+r3+(r5<<2)),6569034u);
ST(u32,4,(4u+r6),r7,6569038u);
{u32 x=LD(u32,4,r4,6569041u);r4+=4;r7=x;}
ST(u32,4,(0u+r6),r1,6569042u);
ST(u32,4,(8u+r6),0u,6569044u);
ST(u32,4,(60u+r3+(r5<<2)),r6,6569051u);
r0=(16u+r6);
{u32 x=LD(u32,4,r4,6569058u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6569059u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6569060u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6569061u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f643c70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6569072u:goto L643c70;
case 6569102u:goto L643c8e;
case 6569118u:goto L643c9e;
case 6569121u:goto L643ca1;
case 6569129u:goto L643ca9;
case 6569131u:goto L643cab;
case 6569150u:goto L643cbe;
case 6569163u:goto L643ccb;
case 6569168u:goto L643cd0;
case 6569178u:goto L643cda;
case 6569180u:goto L643cdc;
case 6569201u:goto L643cf1;
case 6569210u:goto L643cfa;
case 6569216u:goto L643d00;
case 6569230u:goto L643d0e;
case 6569236u:goto L643d14;
default:goto out_flags;}
L643c70:steps+=13;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6569072u);r4=p;}
r3=LD(u32,4,(16u+r4),6569073u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=999999984u;
SAVE_REGS;SAVE_FLAGS;*X->eip=6569084u;if(X->exec(X->cpu,1,897648164864ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6569084u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6569086u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6569087u);r4=p;}
r6=LD(u32,4,(16u+r4),6569088u);
r5=LD(u32,4,(4u+r6),6569092u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6569095u);r4=p;}
r7=r0;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L643ca1;
L643c8e:steps+=6;
r0=LD(u32,4,(0u+r6),6569102u);
ST(u32,4,(20u+r0),70u,6569104u);
r1=LD(u32,4,(0u+r6),6569111u);
r2=LD(u32,4,(0u+r1),6569113u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6569115u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6569118u,6569116u);r4=p;pc=t;goto out;}
L643c9e:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L643ca1:steps+=3;
r0=LD(u32,4,(32u+r4),6569121u);
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L643cab;
L643ca9:steps+=1;
r7=r0;
L643cab:steps+=8;
r1=LD(u32,4,(24u+r4),6569131u);
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6569139u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6569140u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6569141u);r4=p;}
ST(u32,4,(80u+r5),r7,6569142u);
{u32 t=6568624u,p=r4-4;ST(u32,4,p,6569150u,6569145u);r4=p;pc=t;goto out;}
L643cbe:steps+=5;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(32u+r4),6569155u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=r0;
if((cf|zf))goto L643d14;
L643ccb:steps+=1;
goto L643cd0;
L643cd0:steps+=4;
r0=LD(u32,4,(32u+r4),6569168u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L643cdc;
L643cda:steps+=1;
r7=r0;
L643cdc:steps+=8;
r0=LD(u32,4,(24u+r4),6569180u);
r1=LD(u32,4,(20u+r4),6569184u);
r2=r7;
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6569193u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6569194u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6569195u);r4=p;}
{u32 t=6568912u,p=r4-4;ST(u32,4,p,6569201u,6569196u);r4=p;pc=t;goto out;}
L643cf1:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=r7;
if((cf|zf))goto L643d0e;
L643cfa:steps+=1;
r3=(0u+r3);
L643d00:steps+=5;
ST(u32,4,(0u+r5+(r6<<2)),r0,6569216u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(!zf){if(steps>=X->end){pc=6569216u;goto out_flags;}goto L643d00;}
L643d0e:steps+=2;
{u32 x=r6,y=(LD(u32,4,(32u+r4),6569230u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=6569168u;goto out_flags;}goto L643cd0;}
L643d14:steps+=6;
{u32 x=LD(u32,4,r4,6569236u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6569237u);r4+=4;r6=x;}
r0=r5;
{u32 x=LD(u32,4,r4,6569240u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6569241u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6569242u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f643d20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6569248u:goto L643d20;
case 6569281u:goto L643d41;
case 6569297u:goto L643d51;
case 6569300u:goto L643d54;
case 6569308u:goto L643d5c;
case 6569310u:goto L643d5e;
case 6569329u:goto L643d71;
case 6569342u:goto L643d7e;
case 6569344u:goto L643d80;
case 6569354u:goto L643d8a;
case 6569356u:goto L643d8c;
case 6569382u:goto L643da6;
case 6569391u:goto L643daf;
case 6569392u:goto L643db0;
case 6569406u:goto L643dbe;
case 6569412u:goto L643dc4;
default:goto out_flags;}
L643d20:steps+=14;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6569248u);r4=p;}
r3=LD(u32,4,(16u+r4),6569249u);
{u32 k=(7u)&31;if(k){u32 x=r3;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=999999984u;
SAVE_REGS;SAVE_FLAGS;*X->eip=6569263u;if(X->exec(X->cpu,1,897648164864ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6569263u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6569265u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6569266u);r4=p;}
r6=LD(u32,4,(16u+r4),6569267u);
r5=LD(u32,4,(4u+r6),6569271u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6569274u);r4=p;}
r7=r0;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L643d54;
L643d41:steps+=6;
r0=LD(u32,4,(0u+r6),6569281u);
ST(u32,4,(20u+r0),70u,6569283u);
r1=LD(u32,4,(0u+r6),6569290u);
r2=LD(u32,4,(0u+r1),6569292u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6569294u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6569297u,6569295u);r4=p;pc=t;goto out;}
L643d51:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L643d54:steps+=3;
r0=LD(u32,4,(32u+r4),6569300u);
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L643d5e;
L643d5c:steps+=1;
r7=r0;
L643d5e:steps+=8;
r1=LD(u32,4,(24u+r4),6569310u);
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6569318u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6569319u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6569320u);r4=p;}
ST(u32,4,(80u+r5),r7,6569321u);
{u32 t=6568624u,p=r4-4;ST(u32,4,p,6569329u,6569324u);r4=p;pc=t;goto out;}
L643d71:steps+=5;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(32u+r4),6569334u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=r0;
if((cf|zf))goto L643dc4;
L643d7e:steps+=1;
r7=r7;
L643d80:steps+=4;
r0=LD(u32,4,(32u+r4),6569344u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L643d8c;
L643d8a:steps+=1;
r7=r0;
L643d8c:steps+=9;
r0=LD(u32,4,(24u+r4),6569356u);
r1=LD(u32,4,(20u+r4),6569360u);
r2=r7;
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(28u+r4),6569366u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 k=(7u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6569374u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6569375u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6569376u);r4=p;}
{u32 t=6568912u,p=r4-4;ST(u32,4,p,6569382u,6569377u);r4=p;pc=t;goto out;}
L643da6:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=r7;
if((cf|zf))goto L643dbe;
L643daf:steps+=1;

L643db0:steps+=5;
ST(u32,4,(0u+r5+(r6<<2)),r0,6569392u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(!zf){if(steps>=X->end){pc=6569392u;goto out_flags;}goto L643db0;}
L643dbe:steps+=2;
{u32 x=r6,y=(LD(u32,4,(32u+r4),6569406u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=6569344u;goto out_flags;}goto L643d80;}
L643dc4:steps+=6;
{u32 x=LD(u32,4,r4,6569412u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6569413u);r4+=4;r6=x;}
r0=r5;
{u32 x=LD(u32,4,r4,6569416u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6569417u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6569418u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f643dd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6569424u:goto L643dd0;
case 6569443u:goto L643de3;
case 6569464u:goto L643df8;
case 6569467u:goto L643dfb;
case 6569476u:goto L643e04;
default:goto out_flags;}
L643dd0:steps+=8;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6569424u);r4=p;}
r3=LD(u32,4,(12u+r4),6569425u);
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6569432u);r4=p;}
r6=LD(u32,4,(12u+r4),6569433u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6569437u);r4=p;}
r7=LD(u32,4,(4u+r6),6569438u);
if(zf)goto L643dfb;
L643de3:steps+=8;
r0=LD(u32,4,(0u+r6),6569443u);
ST(u32,4,(20u+r0),14u,6569445u);
r1=LD(u32,4,(0u+r6),6569452u);
ST(u32,4,(24u+r1),r3,6569454u);
r2=LD(u32,4,(0u+r6),6569457u);
r0=LD(u32,4,(0u+r2),6569459u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6569461u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6569464u,6569462u);r4=p;pc=t;goto out;}
L643df8:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L643dfb:steps+=4;
{u32 x=120u,p=r4-4;ST(u32,4,p,x,6569467u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6569469u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6569470u);r4=p;}
{u32 t=6568624u,p=r4-4;ST(u32,4,p,6569476u,6569471u);r4=p;pc=t;goto out;}
L643e04:steps+=18;
r1=LD(u32,4,(44u+r4),6569476u);
r2=LD(u32,4,(40u+r4),6569480u);
ST(u32,4,(4u+r0),r1,6569484u);
r1=LD(u32,4,(48u+r4),6569487u);
ST(u32,4,(8u+r0),r2,6569491u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(36u+r4),6569494u)))<<0)&255u);
ST(u32,4,(0u+r0),0u,6569498u);
ST(u32,4,(12u+r0),r1,6569504u);
ST(u8,1,(32u+r0),((r2>>0)&255u),6569507u);
ST(u8,1,(34u+r0),0u,6569510u);
r1=LD(u32,4,(68u+r7),6569514u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(36u+r0),r1,6569520u);
ST(u32,4,(68u+r7),r0,6569523u);
{u32 x=LD(u32,4,r4,6569526u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6569527u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6569528u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6569529u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f643e40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6569536u:goto L643e40;
case 6569555u:goto L643e53;
case 6569576u:goto L643e68;
case 6569579u:goto L643e6b;
case 6569588u:goto L643e74;
default:goto out_flags;}
L643e40:steps+=8;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6569536u);r4=p;}
r3=LD(u32,4,(12u+r4),6569537u);
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6569544u);r4=p;}
r6=LD(u32,4,(12u+r4),6569545u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6569549u);r4=p;}
r7=LD(u32,4,(4u+r6),6569550u);
if(zf)goto L643e6b;
L643e53:steps+=8;
r0=LD(u32,4,(0u+r6),6569555u);
ST(u32,4,(20u+r0),14u,6569557u);
r1=LD(u32,4,(0u+r6),6569564u);
ST(u32,4,(24u+r1),r3,6569566u);
r2=LD(u32,4,(0u+r6),6569569u);
r0=LD(u32,4,(0u+r2),6569571u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6569573u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6569576u,6569574u);r4=p;pc=t;goto out;}
L643e68:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L643e6b:steps+=4;
{u32 x=120u,p=r4-4;ST(u32,4,p,x,6569579u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6569581u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6569582u);r4=p;}
{u32 t=6568624u,p=r4-4;ST(u32,4,p,6569588u,6569583u);r4=p;pc=t;goto out;}
L643e74:steps+=18;
r1=LD(u32,4,(44u+r4),6569588u);
r2=LD(u32,4,(40u+r4),6569592u);
ST(u32,4,(4u+r0),r1,6569596u);
r1=LD(u32,4,(48u+r4),6569599u);
ST(u32,4,(8u+r0),r2,6569603u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(36u+r4),6569606u)))<<0)&255u);
ST(u32,4,(0u+r0),0u,6569610u);
ST(u32,4,(12u+r0),r1,6569616u);
ST(u8,1,(32u+r0),((r2>>0)&255u),6569619u);
ST(u8,1,(34u+r0),0u,6569622u);
r1=LD(u32,4,(72u+r7),6569626u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(36u+r0),r1,6569632u);
ST(u32,4,(72u+r7),r0,6569635u);
{u32 x=LD(u32,4,r4,6569638u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6569639u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6569640u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6569641u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f643eb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6569648u:goto L643eb0;
case 6569674u:goto L643eca;
case 6569680u:goto L643ed0;
case 6569685u:goto L643ed5;
case 6569704u:goto L643ee8;
case 6569711u:goto L643eef;
case 6569718u:goto L643ef6;
case 6569723u:goto L643efb;
case 6569748u:goto L643f14;
case 6569755u:goto L643f1b;
case 6569763u:goto L643f23;
case 6569770u:goto L643f2a;
case 6569774u:goto L643f2e;
case 6569781u:goto L643f35;
case 6569790u:goto L643f3e;
case 6569795u:goto L643f43;
case 6569802u:goto L643f4a;
case 6569808u:goto L643f50;
case 6569813u:goto L643f55;
case 6569833u:goto L643f69;
case 6569838u:goto L643f6e;
case 6569851u:goto L643f7b;
case 6569855u:goto L643f7f;
case 6569871u:goto L643f8f;
case 6569899u:goto L643fab;
case 6569906u:goto L643fb2;
case 6569913u:goto L643fb9;
case 6569920u:goto L643fc0;
case 6569925u:goto L643fc5;
case 6569945u:goto L643fd9;
case 6569950u:goto L643fde;
case 6569963u:goto L643feb;
case 6569967u:goto L643fef;
case 6569983u:goto L643fff;
case 6570009u:goto L644019;
case 6570016u:goto L644020;
default:goto out_flags;}
L643eb0:steps+=12;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6569648u);r4=p;}
r3=LD(u32,4,(8u+r4),6569649u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6569653u);r4=p;}
r5=LD(u32,4,(4u+r3),6569654u);
r0=LD(u32,4,(68u+r5),6569657u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6569660u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6569661u);r4=p;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r5,6569668u);
if(zf)goto L643eef;
L643eca:steps+=1;
r3=(0u+r3);
L643ed0:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6569680u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L643ee8;
L643ed5:steps+=7;
r1=LD(u32,4,(8u+r0),6569685u);
r6=LD(u32,4,(12u+r0),6569688u);
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r7,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r6=LD(u32,4,(4u+r0),6569696u);
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r2,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L643ee8:steps+=3;
r0=LD(u32,4,(36u+r0),6569704u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6569680u;goto out_flags;}goto L643ed0;}
L643eef:steps+=3;
r0=LD(u32,4,(72u+r5),6569711u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L643f1b;
L643ef6:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6569718u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L643f14;
L643efb:steps+=9;
r1=LD(u32,4,(8u+r0),6569723u);
r6=LD(u32,4,(12u+r0),6569726u);
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 k=(7u)&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r7,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r6=LD(u32,4,(4u+r0),6569737u);
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 k=(7u)&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r2,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L643f14:steps+=3;
r0=LD(u32,4,(36u+r0),6569748u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6569718u;goto out_flags;}goto L643ef6;}
L643f1b:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L644020;
L643f23:steps+=2;
r0=r2;
{u32 t=6618944u,p=r4-4;ST(u32,4,p,6569770u,6569765u);r4=p;pc=t;goto out;}
L643f2a:steps+=2;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L643f35;
L643f2e:steps+=2;
r7=1000000000u;
goto L643f43;
L643f35:steps+=5;
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=6569782u;if(X->exec(X->cpu,31,1997159792640ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6569782u;}LOAD_REGS;LOAD_FLAGS;
r7=r0;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L643f43;
L643f3e:steps+=1;
r7=1u;
L643f43:steps+=3;
r6=LD(u32,4,(68u+r5),6569795u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L643fb2;
L643f4a:steps+=1;
r3=(0u+r3);
L643f50:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6569808u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L643fab;
L643f55:steps+=8;
r5=LD(u32,4,(4u+r6),6569813u);
r1=LD(u32,4,(12u+r6),6569816u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=(4294967295u+r5);
SAVE_REGS;SAVE_FLAGS;*X->eip=6569824u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6569824u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L643f6e;
L643f69:steps+=2;
ST(u32,4,(16u+r6),r5,6569833u);
goto L643f7f;
L643f6e:steps+=4;
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r0=r3;
ST(u32,4,(16u+r6),r1,6569843u);
{u32 t=6618960u,p=r4-4;ST(u32,4,p,6569851u,6569846u);r4=p;pc=t;goto out;}
L643f7b:steps+=1;
ST(u8,1,(34u+r6),1u,6569851u);
L643f7f:steps+=7;
r0=LD(u32,4,(16u+r6),6569855u);
r1=LD(u32,4,(8u+r6),6569858u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6569861u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6569862u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6569863u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6569865u);r4=p;}
{u32 t=6569072u,p=r4-4;ST(u32,4,p,6569871u,6569866u);r4=p;pc=t;goto out;}
L643f8f:steps+=10;
r2=LD(u32,4,(36u+r4),6569871u);
ST(u32,4,(0u+r6),r0,6569875u);
r0=LD(u32,4,(80u+r2),6569877u);
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(20u+r6),r0,6569883u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(24u+r6),r0,6569888u);
ST(u32,4,(28u+r6),r0,6569891u);
ST(u8,1,(33u+r6),((r0>>0)&255u),6569894u);
r5=r2;
L643fab:steps+=3;
r6=LD(u32,4,(36u+r6),6569899u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6569808u;goto out_flags;}goto L643f50;}
L643fb2:steps+=3;
r6=LD(u32,4,(72u+r5),6569906u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L644020;
L643fb9:steps+=1;
r4=(0u+r4);
L643fc0:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6569920u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L644019;
L643fc5:steps+=8;
r5=LD(u32,4,(4u+r6),6569925u);
r1=LD(u32,4,(12u+r6),6569928u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=(4294967295u+r5);
SAVE_REGS;SAVE_FLAGS;*X->eip=6569936u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6569936u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L643fde;
L643fd9:steps+=2;
ST(u32,4,(16u+r6),r5,6569945u);
goto L643fef;
L643fde:steps+=4;
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r0=r3;
ST(u32,4,(16u+r6),r1,6569955u);
{u32 t=6618960u,p=r4-4;ST(u32,4,p,6569963u,6569958u);r4=p;pc=t;goto out;}
L643feb:steps+=1;
ST(u8,1,(34u+r6),1u,6569963u);
L643fef:steps+=7;
r1=LD(u32,4,(16u+r6),6569967u);
r2=LD(u32,4,(8u+r6),6569970u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6569973u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6569974u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6569975u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6569977u);r4=p;}
{u32 t=6569248u,p=r4-4;ST(u32,4,p,6569983u,6569978u);r4=p;pc=t;goto out;}
L643fff:steps+=9;
ST(u32,4,(0u+r6),r0,6569983u);
r0=LD(u32,4,(36u+r4),6569985u);
r1=LD(u32,4,(80u+r0),6569989u);
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(20u+r6),r1,6569997u);
ST(u32,4,(24u+r6),r0,6570000u);
ST(u32,4,(28u+r6),r0,6570003u);
ST(u8,1,(33u+r6),((r0>>0)&255u),6570006u);
L644019:steps+=3;
r6=LD(u32,4,(36u+r6),6570009u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6569920u;goto out_flags;}goto L643fc0;}
L644020:steps+=5;
{u32 x=LD(u32,4,r4,6570016u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6570017u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6570018u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6570019u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6570020u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f644030(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6570032u:goto L644030;
case 6570058u:goto L64404a;
case 6570064u:goto L644050;
case 6570068u:goto L644054;
case 6570077u:goto L64405d;
case 6570079u:goto L64405f;
case 6570093u:goto L64406d;
case 6570095u:goto L64406f;
case 6570104u:goto L644078;
case 6570106u:goto L64407a;
case 6570110u:goto L64407e;
case 6570124u:goto L64408c;
case 6570144u:goto L6440a0;
case 6570146u:goto L6440a2;
case 6570165u:goto L6440b5;
case 6570180u:goto L6440c4;
default:goto out_flags;}
L644030:steps+=12;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6570032u);r4=p;}
r0=LD(u32,4,(16u+r6),6570033u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6570036u);r4=p;}
r3=LD(u32,4,(24u+r6),6570037u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6570040u);r4=p;}
r5=LD(u32,4,(8u+r6),6570041u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6570044u);r4=p;}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r5);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r5,6570052u);
if(((sf^of)|zf))goto L6440c4;
L64404a:steps+=1;
goto L644054;
L644050:steps+=1;
r5=LD(u32,4,(12u+r4),6570064u);
L644054:steps+=4;
r1=LD(u32,4,(20u+r6),6570068u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L64405f;
L64405d:steps+=1;
r0=r1;
L64405f:steps+=6;
r1=LD(u32,4,(24u+r6),6570079u);
r2=LD(u32,4,(28u+r6),6570082u);
{u32 x=r1,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L64406f;
L64406d:steps+=1;
r0=r2;
L64406f:steps+=4;
r2=LD(u32,4,(4u+r6),6570095u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L64407a;
L644078:steps+=1;
r0=r2;
L64407a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6440c4;
L64407e:steps+=6;
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r5);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=LD(u8,1,(24u+r4),6570113u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r5=r0;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6570120u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6570121u);r4=p;}
if(zf)goto L6440a2;
L64408c:steps+=9;
r0=LD(u32,4,(0u+r6),6570124u);
r1=LD(u32,4,(0u+r0+(r7<<2)),6570126u);
r0=LD(u32,4,(28u+r4),6570129u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6570133u);r4=p;}
r1=LD(u32,4,(44u+r6),6570134u);
r2=(40u+r6);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6570140u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6570141u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6570144u,6570142u);r4=p;pc=t;goto out;}
L6440a0:steps+=1;
goto L6440b5;
L6440a2:steps+=9;
r2=LD(u32,4,(0u+r6),6570146u);
r1=LD(u32,4,(0u+r2+(r7<<2)),6570148u);
r2=LD(u32,4,(28u+r4),6570151u);
r0=(40u+r6);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6570158u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6570159u);r4=p;}
r0=LD(u32,4,(0u+r0),6570160u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6570162u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6570165u,6570163u);r4=p;pc=t;goto out;}
L6440b5:steps+=6;
{u32 x=r7,y=(LD(u32,4,(20u+r6),6570165u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=LD(u32,4,(16u+r6),6570168u);
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6570064u;goto out_flags;}goto L644050;}
L6440c4:steps+=5;
{u32 x=LD(u32,4,r4,6570180u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6570181u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6570182u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6570183u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6570184u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6440d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6570192u:goto L6440d0;
case 6570221u:goto L6440ed;
case 6570224u:goto L6440f0;
case 6570228u:goto L6440f4;
case 6570237u:goto L6440fd;
case 6570239u:goto L6440ff;
case 6570253u:goto L64410d;
case 6570255u:goto L64410f;
case 6570264u:goto L644118;
case 6570266u:goto L64411a;
case 6570270u:goto L64411e;
case 6570284u:goto L64412c;
case 6570304u:goto L644140;
case 6570306u:goto L644142;
case 6570325u:goto L644155;
case 6570340u:goto L644164;
default:goto out_flags;}
L6440d0:steps+=13;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6570192u);r4=p;}
r0=LD(u32,4,(16u+r6),6570193u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6570196u);r4=p;}
r3=LD(u32,4,(24u+r6),6570197u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6570200u);r4=p;}
r5=LD(u32,4,(8u+r6),6570201u);
{u32 k=(7u)&31;if(k){u32 x=r5;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6570207u);r4=p;}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r5);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r5,6570215u);
if(((sf^of)|zf))goto L644164;
L6440ed:steps+=1;
goto L6440f4;
L6440f0:steps+=1;
r5=LD(u32,4,(12u+r4),6570224u);
L6440f4:steps+=4;
r1=LD(u32,4,(20u+r6),6570228u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L6440ff;
L6440fd:steps+=1;
r0=r1;
L6440ff:steps+=6;
r1=LD(u32,4,(24u+r6),6570239u);
r2=LD(u32,4,(28u+r6),6570242u);
{u32 x=r1,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L64410f;
L64410d:steps+=1;
r0=r2;
L64410f:steps+=4;
r2=LD(u32,4,(4u+r6),6570255u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L64411a;
L644118:steps+=1;
r0=r2;
L64411a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L644164;
L64411e:steps+=6;
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r5);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=LD(u8,1,(24u+r4),6570273u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r5=r0;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6570280u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6570281u);r4=p;}
if(zf)goto L644142;
L64412c:steps+=9;
r0=LD(u32,4,(0u+r6),6570284u);
r1=LD(u32,4,(0u+r0+(r7<<2)),6570286u);
r0=LD(u32,4,(28u+r4),6570289u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6570293u);r4=p;}
r1=LD(u32,4,(44u+r6),6570294u);
r2=(40u+r6);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6570300u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6570301u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6570304u,6570302u);r4=p;pc=t;goto out;}
L644140:steps+=1;
goto L644155;
L644142:steps+=9;
r2=LD(u32,4,(0u+r6),6570306u);
r1=LD(u32,4,(0u+r2+(r7<<2)),6570308u);
r2=LD(u32,4,(28u+r4),6570311u);
r0=(40u+r6);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6570318u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6570319u);r4=p;}
r0=LD(u32,4,(0u+r0),6570320u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6570322u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6570325u,6570323u);r4=p;pc=t;goto out;}
L644155:steps+=6;
{u32 x=r7,y=(LD(u32,4,(20u+r6),6570325u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=LD(u32,4,(16u+r6),6570328u);
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6570224u;goto out_flags;}goto L6440f0;}
L644164:steps+=5;
{u32 x=LD(u32,4,r4,6570340u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6570341u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6570342u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6570343u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6570344u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f644170(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6570352u:goto L644170;
case 6570380u:goto L64418c;
case 6570385u:goto L644191;
case 6570390u:goto L644196;
case 6570406u:goto L6441a6;
case 6570409u:goto L6441a9;
case 6570416u:goto L6441b0;
case 6570425u:goto L6441b9;
case 6570431u:goto L6441bf;
case 6570447u:goto L6441cf;
case 6570450u:goto L6441d2;
case 6570456u:goto L6441d8;
case 6570464u:goto L6441e0;
case 6570471u:goto L6441e7;
case 6570476u:goto L6441ec;
case 6570481u:goto L6441f1;
case 6570488u:goto L6441f8;
case 6570490u:goto L6441fa;
case 6570493u:goto L6441fd;
case 6570501u:goto L644205;
case 6570504u:goto L644208;
case 6570511u:goto L64420f;
case 6570517u:goto L644215;
case 6570524u:goto L64421c;
case 6570540u:goto L64422c;
case 6570543u:goto L64422f;
case 6570547u:goto L644233;
case 6570555u:goto L64423b;
case 6570558u:goto L64423e;
case 6570564u:goto L644244;
case 6570578u:goto L644252;
case 6570590u:goto L64425e;
case 6570597u:goto L644265;
case 6570604u:goto L64426c;
case 6570608u:goto L644270;
case 6570625u:goto L644281;
case 6570629u:goto L644285;
case 6570645u:goto L644295;
default:goto out_flags;}
L644170:steps+=11;
r0=LD(u32,4,(16u+r4),6570352u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6570356u);r4=p;}
r3=LD(u32,4,(8u+r4),6570357u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6570361u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6570362u);r4=p;}
r6=LD(u32,4,(20u+r4),6570363u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6570367u);r4=p;}
r7=LD(u32,4,(28u+r4),6570368u);
r5=(0u+r7+(r0<<0));
{u32 x=r5,y=(LD(u32,4,(4u+r6),6570375u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L644196;
L64418c:steps+=2;
{u32 x=r0,y=(LD(u32,4,(12u+r6),6570380u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L644196;
L644191:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6570385u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6441a9;
L644196:steps+=6;
r0=LD(u32,4,(0u+r3),6570390u);
ST(u32,4,(20u+r0),22u,6570392u);
r1=LD(u32,4,(0u+r3),6570399u);
r2=LD(u32,4,(0u+r1),6570401u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6570403u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6570406u,6570404u);r4=p;pc=t;goto out;}
L6441a6:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6441a9:steps+=3;
r0=LD(u32,4,(24u+r6),6570409u);
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6441b9;
L6441b0:steps+=4;
r1=LD(u32,4,(16u+r6),6570416u);
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r5,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L644208;
L6441b9:steps+=2;
{u32 x=LD(u8,1,(34u+r6),6570425u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6441d2;
L6441bf:steps+=6;
r2=LD(u32,4,(0u+r3),6570431u);
ST(u32,4,(20u+r2),69u,6570433u);
r0=LD(u32,4,(0u+r3),6570440u);
r1=LD(u32,4,(0u+r0),6570442u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6570444u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6570447u,6570445u);r4=p;pc=t;goto out;}
L6441cf:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6441d2:steps+=2;
{u32 x=LD(u8,1,(33u+r6),6570450u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6441e7;
L6441d8:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6570456u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6570458u);r4=p;}
{u32 t=6570032u,p=r4-4;ST(u32,4,p,6570464u,6570459u);r4=p;pc=t;goto out;}
L6441e0:steps+=2;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(33u+r6),0u,6570467u);
L6441e7:steps+=2;
{u32 x=r7,y=(LD(u32,4,(24u+r6),6570471u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L6441f1;
L6441ec:steps+=2;
ST(u32,4,(24u+r6),r7,6570476u);
goto L6441fd;
L6441f1:steps+=3;
r0=r5;
{u32 x=r0,y=(LD(u32,4,(16u+r6),6570483u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!sf)goto L6441fa;
L6441f8:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6441fa:steps+=1;
ST(u32,4,(24u+r6),r0,6570490u);
L6441fd:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6570493u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6570495u);r4=p;}
{u32 t=6570032u,p=r4-4;ST(u32,4,p,6570501u,6570496u);r4=p;pc=t;goto out;}
L644205:steps+=1;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L644208:steps+=3;
r7=LD(u32,4,(28u+r6),6570504u);
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L644265;
L64420f:steps+=2;
{u32 x=r7,y=(LD(u32,4,(28u+r4),6570511u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L644233;
L644215:steps+=2;
{u32 x=LD(u8,1,(36u+r4),6570517u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L64422f;
L64421c:steps+=6;
r2=LD(u32,4,(0u+r3),6570524u);
ST(u32,4,(20u+r2),22u,6570526u);
r0=LD(u32,4,(0u+r3),6570533u);
r1=LD(u32,4,(0u+r0),6570535u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6570537u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6570540u,6570538u);r4=p;pc=t;goto out;}
L64422c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L64422f:steps+=1;
r7=LD(u32,4,(28u+r4),6570543u);
L644233:steps+=3;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(36u+r4),6570547u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L64423e;
L64423b:steps+=1;
ST(u32,4,(28u+r6),r5,6570555u);
L64423e:steps+=2;
{u32 x=LD(u8,1,(32u+r6),6570558u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L644281;
L644244:steps+=6;
r0=LD(u32,4,(24u+r6),6570564u);
r3=LD(u32,4,(8u+r6),6570567u);
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L644265;
L644252:steps+=4;
r2=LD(u32,4,(0u+r6),6570578u);
r1=LD(u32,4,(0u+r2+(r7<<2)),6570580u);
r0=r3;
{u32 t=6574304u,p=r4-4;ST(u32,4,p,6570590u,6570585u);r4=p;pc=t;goto out;}
L64425e:steps+=3;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=6570578u;goto out_flags;}goto L644252;}
L644265:steps+=2;
{u32 x=LD(u8,1,(36u+r4),6570597u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L644270;
L64426c:steps+=1;
ST(u8,1,(33u+r6),1u,6570604u);
L644270:steps+=9;
r0=LD(u32,4,(28u+r4),6570608u);
{u32 x=r0,y=(LD(u32,4,(24u+r6),6570612u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(0u+r6),6570615u);
{u32 x=LD(u32,4,r4,6570617u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6570618u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6570619u);r4+=4;r5=x;}
r0=(0u+r1+(r0<<2));
{u32 x=LD(u32,4,r4,6570623u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6570624u);r4+=4;goto out;}
L644281:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6570604u;goto out_flags;}goto L64426c;}
L644285:steps+=6;
r0=LD(u32,4,(0u+r3),6570629u);
ST(u32,4,(20u+r0),22u,6570631u);
r1=LD(u32,4,(0u+r3),6570638u);
r2=LD(u32,4,(0u+r1),6570640u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6570642u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6570645u,6570643u);r4=p;pc=t;goto out;}
L644295:steps+=10;
r0=LD(u32,4,(32u+r4),6570645u);
{u32 x=r0,y=(LD(u32,4,(24u+r6),6570649u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(0u+r6),6570652u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6570657u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6570658u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6570659u);r4+=4;r5=x;}
r0=(0u+r1+(r0<<2));
{u32 x=LD(u32,4,r4,6570663u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6570664u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6442b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6570672u:goto L6442b0;
case 6570700u:goto L6442cc;
case 6570705u:goto L6442d1;
case 6570710u:goto L6442d6;
case 6570728u:goto L6442e8;
case 6570731u:goto L6442eb;
case 6570738u:goto L6442f2;
case 6570747u:goto L6442fb;
case 6570753u:goto L644301;
case 6570771u:goto L644313;
case 6570774u:goto L644316;
case 6570780u:goto L64431c;
case 6570788u:goto L644324;
case 6570795u:goto L64432b;
case 6570800u:goto L644330;
case 6570805u:goto L644335;
case 6570812u:goto L64433c;
case 6570814u:goto L64433e;
case 6570817u:goto L644341;
case 6570825u:goto L644349;
case 6570828u:goto L64434c;
case 6570835u:goto L644353;
case 6570841u:goto L644359;
case 6570848u:goto L644360;
case 6570866u:goto L644372;
case 6570869u:goto L644375;
case 6570873u:goto L644379;
case 6570881u:goto L644381;
case 6570884u:goto L644384;
case 6570890u:goto L64438a;
case 6570907u:goto L64439b;
case 6570912u:goto L6443a0;
case 6570924u:goto L6443ac;
case 6570931u:goto L6443b3;
case 6570938u:goto L6443ba;
case 6570942u:goto L6443be;
case 6570959u:goto L6443cf;
case 6570963u:goto L6443d3;
case 6570981u:goto L6443e5;
default:goto out_flags;}
L6442b0:steps+=11;
r0=LD(u32,4,(16u+r4),6570672u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6570676u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6570677u);r4=p;}
r5=LD(u32,4,(12u+r4),6570678u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6570682u);r4=p;}
r6=LD(u32,4,(20u+r4),6570683u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6570687u);r4=p;}
r7=LD(u32,4,(28u+r4),6570688u);
r3=(0u+r7+(r0<<0));
{u32 x=r3,y=(LD(u32,4,(4u+r6),6570695u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L6442d6;
L6442cc:steps+=2;
{u32 x=r0,y=(LD(u32,4,(12u+r6),6570700u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L6442d6;
L6442d1:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6570705u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6442eb;
L6442d6:steps+=6;
r0=LD(u32,4,(0u+r5),6570710u);
ST(u32,4,(20u+r0),22u,6570713u);
r1=LD(u32,4,(0u+r5),6570720u);
r2=LD(u32,4,(0u+r1),6570723u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6570725u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6570728u,6570726u);r4=p;pc=t;goto out;}
L6442e8:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6442eb:steps+=3;
r0=LD(u32,4,(24u+r6),6570731u);
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6442fb;
L6442f2:steps+=4;
r1=LD(u32,4,(16u+r6),6570738u);
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L64434c;
L6442fb:steps+=2;
{u32 x=LD(u8,1,(34u+r6),6570747u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L644316;
L644301:steps+=6;
r2=LD(u32,4,(0u+r5),6570753u);
ST(u32,4,(20u+r2),69u,6570756u);
r0=LD(u32,4,(0u+r5),6570763u);
r1=LD(u32,4,(0u+r0),6570766u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6570768u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6570771u,6570769u);r4=p;pc=t;goto out;}
L644313:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L644316:steps+=2;
{u32 x=LD(u8,1,(33u+r6),6570774u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L64432b;
L64431c:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6570780u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6570782u);r4=p;}
{u32 t=6570192u,p=r4-4;ST(u32,4,p,6570788u,6570783u);r4=p;pc=t;goto out;}
L644324:steps+=2;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(33u+r6),0u,6570791u);
L64432b:steps+=2;
{u32 x=r7,y=(LD(u32,4,(24u+r6),6570795u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L644335;
L644330:steps+=2;
ST(u32,4,(24u+r6),r7,6570800u);
goto L644341;
L644335:steps+=3;
r0=r3;
{u32 x=r0,y=(LD(u32,4,(16u+r6),6570807u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!sf)goto L64433e;
L64433c:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L64433e:steps+=1;
ST(u32,4,(24u+r6),r0,6570814u);
L644341:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6570817u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6570819u);r4=p;}
{u32 t=6570192u,p=r4-4;ST(u32,4,p,6570825u,6570820u);r4=p;pc=t;goto out;}
L644349:steps+=1;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L64434c:steps+=3;
r7=LD(u32,4,(28u+r6),6570828u);
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6443b3;
L644353:steps+=2;
{u32 x=r7,y=(LD(u32,4,(28u+r4),6570835u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L644379;
L644359:steps+=2;
{u32 x=LD(u8,1,(36u+r4),6570841u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L644375;
L644360:steps+=6;
r2=LD(u32,4,(0u+r5),6570848u);
ST(u32,4,(20u+r2),22u,6570851u);
r0=LD(u32,4,(0u+r5),6570858u);
r1=LD(u32,4,(0u+r0),6570861u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6570863u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6570866u,6570864u);r4=p;pc=t;goto out;}
L644372:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L644375:steps+=1;
r7=LD(u32,4,(28u+r4),6570869u);
L644379:steps+=3;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(36u+r4),6570873u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L644384;
L644381:steps+=1;
ST(u32,4,(28u+r6),r3,6570881u);
L644384:steps+=2;
{u32 x=LD(u8,1,(32u+r6),6570884u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6443cf;
L64438a:steps+=7;
r0=LD(u32,4,(24u+r6),6570890u);
r5=LD(u32,4,(8u+r6),6570893u);
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(7u)&31;if(k){u32 x=r5;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}}
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6443b3;
L64439b:steps+=1;
goto L6443a0;
L6443a0:steps+=4;
r2=LD(u32,4,(0u+r6),6570912u);
r1=LD(u32,4,(0u+r2+(r7<<2)),6570914u);
r0=r5;
{u32 t=6574304u,p=r4-4;ST(u32,4,p,6570924u,6570919u);r4=p;pc=t;goto out;}
L6443ac:steps+=3;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=6570912u;goto out_flags;}goto L6443a0;}
L6443b3:steps+=2;
{u32 x=LD(u8,1,(36u+r4),6570931u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6443be;
L6443ba:steps+=1;
ST(u8,1,(33u+r6),1u,6570938u);
L6443be:steps+=9;
r0=LD(u32,4,(28u+r4),6570942u);
{u32 x=r0,y=(LD(u32,4,(24u+r6),6570946u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(0u+r6),6570949u);
{u32 x=LD(u32,4,r4,6570951u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6570952u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6570953u);r4+=4;r5=x;}
r0=(0u+r1+(r0<<2));
{u32 x=LD(u32,4,r4,6570957u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6570958u);r4+=4;goto out;}
L6443cf:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6570938u;goto out_flags;}goto L6443ba;}
L6443d3:steps+=6;
r0=LD(u32,4,(0u+r5),6570963u);
ST(u32,4,(20u+r0),22u,6570966u);
r1=LD(u32,4,(0u+r5),6570973u);
r2=LD(u32,4,(0u+r1),6570976u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6570978u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6570981u,6570979u);r4=p;pc=t;goto out;}
L6443e5:steps+=10;
r0=LD(u32,4,(32u+r4),6570981u);
{u32 x=r0,y=(LD(u32,4,(24u+r6),6570985u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(0u+r6),6570988u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6570993u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6570994u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6570995u);r4+=4;r5=x;}
r0=(0u+r1+(r0<<2));
{u32 x=LD(u32,4,r4,6570999u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6571000u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f644400(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6571008u:goto L644400;
case 6571029u:goto L644415;
case 6571034u:goto L64441a;
case 6571058u:goto L644432;
case 6571061u:goto L644435;
case 6571066u:goto L64443a;
case 6571073u:goto L644441;
case 6571078u:goto L644446;
case 6571091u:goto L644453;
case 6571094u:goto L644456;
case 6571101u:goto L64445d;
case 6571111u:goto L644467;
case 6571116u:goto L64446c;
case 6571129u:goto L644479;
case 6571132u:goto L64447c;
case 6571139u:goto L644483;
case 6571146u:goto L64448a;
case 6571158u:goto L644496;
case 6571175u:goto L6444a7;
case 6571184u:goto L6444b0;
case 6571188u:goto L6444b4;
case 6571200u:goto L6444c0;
case 6571217u:goto L6444d1;
case 6571226u:goto L6444da;
default:goto out_flags;}
L644400:steps+=10;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6571008u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6571009u);r4=p;}
r5=LD(u32,4,(12u+r4),6571010u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6571014u);r4=p;}
r6=LD(u32,4,(4u+r5),6571015u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6571018u);r4=p;}
r7=LD(u32,4,(24u+r4),6571019u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L64441a;
L644415:steps+=2;
{u32 x=r7,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L644435;
L64441a:steps+=8;
r0=LD(u32,4,(0u+r5),6571034u);
ST(u32,4,(20u+r0),14u,6571037u);
r1=LD(u32,4,(0u+r5),6571044u);
ST(u32,4,(24u+r1),r7,6571047u);
r2=LD(u32,4,(0u+r5),6571050u);
r0=LD(u32,4,(0u+r2),6571053u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6571055u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6571058u,6571056u);r4=p;pc=t;goto out;}
L644432:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L644435:steps+=2;
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L64448a;
L64443a:steps+=3;
r7=LD(u32,4,(68u+r6),6571066u);
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L64445d;
L644441:steps+=2;
{u32 x=LD(u8,1,(34u+r7),6571073u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L644456;
L644446:steps+=6;
r2=LD(u32,4,(48u+r7),6571078u);
r1=(40u+r7);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6571084u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6571085u);r4=p;}
ST(u8,1,(34u+r7),((r3>>0)&255u),6571086u);
{u32 t=r2,p=r4-4;ST(u32,4,p,6571091u,6571089u);r4=p;pc=t;goto out;}
L644453:steps+=1;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L644456:steps+=3;
r7=LD(u32,4,(36u+r7),6571094u);
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6571073u;goto out_flags;}goto L644441;}
L64445d:steps+=4;
r7=LD(u32,4,(72u+r6),6571101u);
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(68u+r6),r3,6571106u);
if(zf)goto L644483;
L644467:steps+=2;
{u32 x=LD(u8,1,(34u+r7),6571111u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L64447c;
L64446c:steps+=6;
r1=LD(u32,4,(48u+r7),6571116u);
r0=(40u+r7);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6571122u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6571123u);r4=p;}
ST(u8,1,(34u+r7),((r3>>0)&255u),6571124u);
{u32 t=r1,p=r4-4;ST(u32,4,p,6571129u,6571127u);r4=p;pc=t;goto out;}
L644479:steps+=1;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L64447c:steps+=3;
r7=LD(u32,4,(36u+r7),6571132u);
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6571111u;goto out_flags;}goto L644467;}
L644483:steps+=2;
r7=LD(u32,4,(24u+r4),6571139u);
ST(u32,4,(72u+r6),r3,6571143u);
L64448a:steps+=4;
r0=LD(u32,4,(60u+r6+(r7<<2)),6571146u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(60u+r6+(r7<<2)),r3,6571152u);
if(zf)goto L6444b4;
L644496:steps+=5;
r2=LD(u32,4,(8u+r0),6571158u);
r1=LD(u32,4,(4u+r0),6571161u);
r7=LD(u32,4,(0u+r0),6571164u);
r5=(16u+r2+(r1<<0));
{u32 t=6618928u,p=r4-4;ST(u32,4,p,6571175u,6571170u);r4=p;pc=t;goto out;}
L6444a7:steps+=4;
{u32 x=LD(u32,4,(76u+r6),6571175u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(76u+r6),z,6571175u);}
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r7;
if(!zf){if(steps>=X->end){pc=6571158u;goto out_flags;}goto L644496;}
L6444b0:steps+=1;
r7=LD(u32,4,(24u+r4),6571184u);
L6444b4:steps+=4;
r0=LD(u32,4,(52u+r6+(r7<<2)),6571188u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r6+(r7<<2)),r3,6571194u);
if(zf)goto L6444da;
L6444c0:steps+=5;
r2=LD(u32,4,(8u+r0),6571200u);
r1=LD(u32,4,(4u+r0),6571203u);
r7=LD(u32,4,(0u+r0),6571206u);
r5=(16u+r2+(r1<<0));
{u32 t=6618896u,p=r4-4;ST(u32,4,p,6571217u,6571212u);r4=p;pc=t;goto out;}
L6444d1:steps+=4;
{u32 x=LD(u32,4,(76u+r6),6571217u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(76u+r6),z,6571217u);}
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r7;
if(!zf){if(steps>=X->end){pc=6571200u;goto out_flags;}goto L6444c0;}
L6444da:steps+=5;
{u32 x=LD(u32,4,r4,6571226u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6571227u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6571228u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6571229u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6571230u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6444e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6571232u:goto L6444e0;
case 6571248u:goto L6444f0;
case 6571255u:goto L6444f7;
case 6571263u:goto L6444ff;
case 6571271u:goto L644507;
default:goto out_flags;}
L6444e0:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6571232u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6571233u);r4=p;}
r7=LD(u32,4,(12u+r4),6571234u);
r6=1u;
goto L6444f0;
L6444f0:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6571248u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6571249u);r4=p;}
{u32 t=6571008u,p=r4-4;ST(u32,4,p,6571255u,6571250u);r4=p;pc=t;goto out;}
L6444f7:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(!sf){if(steps>=X->end){pc=6571248u;goto out_flags;}goto L6444f0;}
L6444ff:steps+=2;
r0=LD(u32,4,(4u+r7),6571263u);
{u32 t=6618896u,p=r4-4;ST(u32,4,p,6571271u,6571266u);r4=p;pc=t;goto out;}
L644507:steps+=4;
ST(u32,4,(4u+r7),0u,6571271u);
{u32 x=LD(u32,4,r4,6571278u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6571279u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6571280u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f644520(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6571296u:goto L644520;
case 6571311u:goto L64452f;
case 6571325u:goto L64453d;
case 6571331u:goto L644543;
case 6571352u:goto L644558;
case 6571355u:goto L64455b;
case 6571483u:goto L6445db;
case 6571490u:goto L6445e2;
case 6571516u:goto L6445fc;
case 6571523u:goto L644603;
case 6571531u:goto L64460b;
case 6571535u:goto L64460f;
case 6571560u:goto L644628;
case 6571573u:goto L644635;
default:goto out_flags;}
L644520:steps+=6;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6571299u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6571300u);r4=p;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(4u+r3),r7,6571303u);
{u32 t=6618992u,p=r4-4;ST(u32,4,p,6571311u,6571306u);r4=p;pc=t;goto out;}
L64452f:steps+=3;
ST(u32,4,(12u+r4),r0,6571311u);
r0=84u;
{u32 t=6618880u,p=r4-4;ST(u32,4,p,6571325u,6571320u);r4=p;pc=t;goto out;}
L64453d:steps+=3;
r6=r0;
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L64455b;
L644543:steps+=8;
r0=LD(u32,4,(0u+r3),6571331u);
ST(u32,4,(20u+r0),54u,6571333u);
r1=LD(u32,4,(0u+r3),6571340u);
ST(u32,4,(24u+r1),r7,6571342u);
r2=LD(u32,4,(0u+r3),6571345u);
r0=LD(u32,4,(0u+r2),6571347u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6571349u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6571352u,6571350u);r4=p;pc=t;goto out;}
L644558:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L64455b:steps+=24;
ST(u32,4,(0u+r6),6568624u,6571355u);
ST(u32,4,(4u+r6),6568912u,6571361u);
ST(u32,4,(8u+r6),6569072u,6571368u);
ST(u32,4,(12u+r6),6569248u,6571375u);
ST(u32,4,(16u+r6),6569424u,6571382u);
ST(u32,4,(20u+r6),6569536u,6571389u);
ST(u32,4,(24u+r6),6569648u,6571396u);
ST(u32,4,(28u+r6),6570352u,6571403u);
ST(u32,4,(32u+r6),6570672u,6571410u);
ST(u32,4,(36u+r6),6571008u,6571417u);
ST(u32,4,(40u+r6),6571232u,6571424u);
ST(u32,4,(48u+r6),1000000000u,6571431u);
r1=LD(u32,4,(12u+r4),6571438u);
ST(u32,4,(44u+r6),r1,6571442u);
ST(u32,4,(56u+r6),r7,6571445u);
ST(u32,4,(64u+r6),r7,6571448u);
ST(u32,4,(52u+r6),r7,6571451u);
ST(u32,4,(60u+r6),r7,6571454u);
ST(u32,4,(68u+r6),r7,6571457u);
ST(u32,4,(72u+r6),r7,6571460u);
ST(u32,4,(76u+r6),84u,6571463u);
{u32 x=8134348u,p=r4-4;ST(u32,4,p,x,6571470u);r4=p;}
ST(u32,4,(4u+r3),r6,6571475u);
{u32 t=7582424u,p=r4-4;ST(u32,4,p,6571483u,6571478u);r4=p;pc=t;goto out;}
L6445db:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L644635;
L6445e2:steps+=8;
r2=(11u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6571494u);r4=p;}
r1=(16u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6571499u);r4=p;}
{u32 x=8134356u,p=r4-4;ST(u32,4,p,x,6571500u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6571505u);r4=p;}
ST(u8,1,(27u+r4),120u,6571506u);
{u32 t=7573500u,p=r4-4;ST(u32,4,p,6571516u,6571511u);r4=p;pc=t;goto out;}
L6445fc:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L644635;
L644603:steps+=3;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(11u+r4),6571523u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(109u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L64460f;
L64460b:steps+=2;
{u32 x=((r0>>0)&255u),y=(77u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L644628;
L64460f:steps+=8;
r0=LD(u32,4,(12u+r4),6571535u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(1000u);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(1000u);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=LD(u32,4,r4,6571551u);r4+=4;r7=x;}
ST(u32,4,(44u+r6),r0,6571552u);
{u32 x=LD(u32,4,r4,6571555u);r4+=4;r6=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6571559u);r4+=4;goto out;}
L644628:steps+=3;
r0=LD(u32,4,(12u+r4),6571560u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(1000u);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
ST(u32,4,(44u+r6),r0,6571570u);
L644635:steps+=4;
{u32 x=LD(u32,4,r4,6571573u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6571574u);r4+=4;r6=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6571578u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f644640(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6571584u:goto L644640;
default:goto out_flags;}
L644640:steps+=2;
r0=8030952u;
{pc=LD(u32,4,r4,6571589u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f644650(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6571600u:goto L644650;
case 6571610u:goto L64465a;
case 6571615u:goto L64465f;
case 6571626u:goto L64466a;
case 6571632u:goto L644670;
case 6571846u:goto L644746;
case 6571847u:goto L644747;
case 6571851u:goto L64474b;
case 6571856u:goto L644750;
case 6571884u:goto L64476c;
default:goto out_flags;}
L644650:steps+=6;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6571602u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6571603u);r4=p;}
r7=r0;
r6=r2;
if(!zf)goto L64465f;
L64465a:steps+=4;
{u32 x=LD(u32,4,r4,6571610u);r4+=4;r7=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6571613u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6571614u);r4+=4;goto out;}
L64465f:steps+=3;
{u32 x=r7,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=~(r6);
if(cf)goto L644747;
L64466a:steps+=3;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6571626u);r4=p;}
r5=r7;
{u32 k=(3u)&31;if(k){u32 x=r5;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}}
L644670:steps+=53;
r2=LD(u8,1,(0u+r1),6571632u);
{u32 x=r2,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(255u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=r6;
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(8030952u+(r2<<2)),6571651u))&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u8,1,(0u+r1),6571658u);
{u32 x=r2,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(255u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(8030952u+(r2<<2)),6571672u))&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u8,1,(1u+r1),6571679u);
{u32 x=r2,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(255u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(8030952u+(r2<<2)),6571697u))&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u8,1,(1u+r1),6571704u);
{u32 x=r2,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(255u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(8030952u+(r2<<2)),6571722u))&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u8,1,(1u+r1),6571729u);
{u32 x=r2,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(255u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(8030952u+(r2<<2)),6571747u))&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u8,1,(1u+r1),6571754u);
{u32 x=r2,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(255u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(8030952u+(r2<<2)),6571772u))&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u8,1,(1u+r1),6571779u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(255u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(8030952u+(r2<<2)),6571797u))&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u8,1,(1u+r1),6571804u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(255u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(8030952u+(r2<<2)),6571822u))&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r5,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r6=r0;
if(!zf){if(steps>=X->end){pc=6571632u;goto out_flags;}goto L644670;}
L644746:steps+=1;
{u32 x=LD(u32,4,r4,6571846u);r4+=4;r5=x;}
L644747:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L64476c;
L64474b:steps+=1;
goto L644750;
L644750:steps+=8;
r0=LD(u8,1,(0u+r1),6571856u);
{u32 x=r0,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(255u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(8u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(LD(u32,4,(8030952u+(r0<<2)),6571869u))&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf){if(steps>=X->end){pc=6571856u;goto out_flags;}goto L644750;}
L64476c:steps+=5;
r0=r6;
{u32 x=LD(u32,4,r4,6571886u);r4+=4;r7=x;}
r0=~(r0);
{u32 x=LD(u32,4,r4,6571889u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6571890u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f644780(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6571904u:goto L644780;
case 6571924u:goto L644794;
case 6571930u:goto L64479a;
case 6571937u:goto L6447a1;
case 6571956u:goto L6447b4;
default:goto out_flags;}
L644780:steps+=7;
r0=LD(u32,4,(24u+r6),6571904u);
r1=LD(u32,4,(0u+r0),6571907u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(4u+r4),6571909u)))<<0)&255u);
ST(u8,1,(0u+r1),((r2>>0)&255u),6571913u);
{u32 x=LD(u32,4,(0u+r0),6571915u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r0),z,6571915u);}
{u32 x=LD(u32,4,(4u+r0),6571918u),y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r0),z,6571918u);}
if(!zf)goto L6447b4;
L644794:steps+=3;
r0=LD(u32,4,(12u+r0),6571924u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6571927u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6571930u,6571928u);r4=p;pc=t;goto out;}
L64479a:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6447b4;
L6447a1:steps+=6;
r1=LD(u32,4,(0u+r6),6571937u);
ST(u32,4,(20u+r1),24u,6571939u);
r2=LD(u32,4,(0u+r6),6571946u);
r0=LD(u32,4,(0u+r2),6571948u);
ST(u32,4,(4u+r4),r6,6571950u);
{pc=r0;if(steps>=X->end)goto out_flags;goto dispatch;}
L6447b4:steps+=1;
{pc=LD(u32,4,r4,6571956u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6447c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6571968u:goto L6447c0;
case 6571981u:goto L6447cd;
case 6571991u:goto L6447d7;
default:goto out_flags;}
L6447c0:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6571968u);r4=p;}
r6=r0;
{u32 x=255u,p=r4-4;ST(u32,4,p,x,6571971u);r4=p;}
{u32 t=6571904u,p=r4-4;ST(u32,4,p,6571981u,6571976u);r4=p;pc=t;goto out;}
L6447cd:steps+=3;
r0=LD(u32,4,(12u+r4),6571981u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6571985u);r4=p;}
{u32 t=6571904u,p=r4-4;ST(u32,4,p,6571991u,6571986u);r4=p;pc=t;goto out;}
L6447d7:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6571994u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6571995u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6447e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6572000u:goto L6447e0;
case 6572015u:goto L6447ef;
case 6572027u:goto L6447fb;
default:goto out_flags;}
L6447e0:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6572000u);r4=p;}
r3=r0;
r0=((r3>>8)&255u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6572006u);r4=p;}
r6=r1;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6572009u);r4=p;}
{u32 t=6571904u,p=r4-4;ST(u32,4,p,6572015u,6572010u);r4=p;pc=t;goto out;}
L6447ef:steps+=3;
{u32 x=r3,y=(255u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6572021u);r4=p;}
{u32 t=6571904u,p=r4-4;ST(u32,4,p,6572027u,6572022u);r4=p;pc=t;goto out;}
L6447fb:steps+=4;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6572030u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6572031u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6572032u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f644810(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6572048u:goto L644810;
case 6572069u:goto L644825;
case 6572090u:goto L64483a;
case 6572093u:goto L64483d;
case 6572112u:goto L644850;
case 6572123u:goto L64485b;
case 6572128u:goto L644860;
case 6572134u:goto L644866;
case 6572139u:goto L64486b;
case 6572144u:goto L644870;
case 6572149u:goto L644875;
case 6572155u:goto L64487b;
case 6572160u:goto L644880;
case 6572168u:goto L644888;
case 6572177u:goto L644891;
case 6572189u:goto L64489d;
case 6572208u:goto L6448b0;
case 6572221u:goto L6448bd;
case 6572231u:goto L6448c7;
case 6572235u:goto L6448cb;
case 6572245u:goto L6448d5;
case 6572256u:goto L6448e0;
case 6572259u:goto L6448e3;
case 6572271u:goto L6448ef;
case 6572285u:goto L6448fd;
case 6572296u:goto L644908;
default:goto out_flags;}
L644810:steps+=11;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6572048u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6572049u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6572050u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6572051u);r4=p;}
r3=r0;
r6=r1;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6572056u);r4=p;}
r7=LD(u32,4,(72u+r6+(r3<<2)),6572057u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r7,6572063u);
if(!zf)goto L64483d;
L644825:steps+=8;
r0=LD(u32,4,(0u+r6),6572069u);
ST(u32,4,(20u+r0),52u,6572071u);
r1=LD(u32,4,(0u+r6),6572078u);
ST(u32,4,(24u+r1),r3,6572080u);
r2=LD(u32,4,(0u+r6),6572083u);
r0=LD(u32,4,(0u+r2),6572085u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6572087u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6572090u,6572088u);r4=p;pc=t;goto out;}
L64483a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L64483d:steps+=4;
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r0=(4u+r7);
r2=16u;
goto L644850;
L644850:steps+=3;
r1=255u;
{u32 x=LD(u16,2,(4294967292u+r0),6572117u),y=(((r1>>0)&65535u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L644860;
L64485b:steps+=1;
r5=1u;
L644860:steps+=2;
{u32 x=LD(u16,2,(4294967294u+r0),6572128u),y=(((r1>>0)&65535u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L64486b;
L644866:steps+=1;
r5=1u;
L64486b:steps+=2;
{u32 x=LD(u16,2,(0u+r0),6572139u),y=(((r1>>0)&65535u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L644875;
L644870:steps+=1;
r5=1u;
L644875:steps+=2;
{u32 x=LD(u16,2,(2u+r0),6572149u),y=(((r1>>0)&65535u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L644880;
L64487b:steps+=1;
r5=1u;
L644880:steps+=3;
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
if(!zf){if(steps>=X->end){pc=6572112u;goto out_flags;}goto L644850;}
L644888:steps+=2;
{u32 x=LD(u8,1,(128u+r7),6572168u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L644908;
L644891:steps+=3;
{u32 x=219u,p=r4-4;ST(u32,4,p,x,6572177u);r4=p;}
r0=r6;
{u32 t=6571968u,p=r4-4;ST(u32,4,p,6572189u,6572184u);r4=p;pc=t;goto out;}
L64489d:steps+=7;
r0=r5;
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(64u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(67u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r6;
{u32 t=6572000u,p=r4-4;ST(u32,4,p,6572208u,6572203u);r4=p;pc=t;goto out;}
L6448b0:steps+=5;
r1=r5;
{u32 k=(4u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6572215u);r4=p;}
{u32 t=6571904u,p=r4-4;ST(u32,4,p,6572221u,6572216u);r4=p;pc=t;goto out;}
L6448bd:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r3=8030632u;
goto L6448cb;
L6448c7:steps+=1;
r7=LD(u32,4,(16u+r4),6572231u);
L6448cb:steps+=4;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(0u+r3),6572237u);
r7=LD(u16,2,(0u+r7+(r2<<1)),6572239u);
if(zf)goto L6448e3;
L6448d5:steps+=4;
r0=r7;
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6572250u);r4=p;}
{u32 t=6571904u,p=r4-4;ST(u32,4,p,6572256u,6572251u);r4=p;pc=t;goto out;}
L6448e0:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6448e3:steps+=3;
{u32 x=r7,y=(255u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6572265u);r4=p;}
{u32 t=6571904u,p=r4-4;ST(u32,4,p,6572271u,6572266u);r4=p;pc=t;goto out;}
L6448ef:steps+=4;
{u32 x=r3,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,y=(8030888u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6572231u;goto out_flags;}goto L6448c7;}
L6448fd:steps+=2;
r1=LD(u32,4,(16u+r4),6572285u);
ST(u8,1,(128u+r1),1u,6572289u);
L644908:steps+=7;
{u32 x=LD(u32,4,r4,6572296u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6572297u);r4+=4;r6=x;}
r0=r5;
{u32 x=LD(u32,4,r4,6572300u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6572301u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6572302u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6572303u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f644910(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6572304u:goto L644910;
case 6572319u:goto L64491f;
case 6572332u:goto L64492c;
case 6572336u:goto L644930;
case 6572340u:goto L644934;
case 6572361u:goto L644949;
case 6572364u:goto L64494c;
case 6572377u:goto L644959;
case 6572391u:goto L644967;
case 6572404u:goto L644974;
case 6572436u:goto L644994;
case 6572446u:goto L64499e;
case 6572456u:goto L6449a8;
case 6572464u:goto L6449b0;
case 6572474u:goto L6449ba;
case 6572485u:goto L6449c5;
case 6572491u:goto L6449cb;
case 6572496u:goto L6449d0;
case 6572507u:goto L6449db;
case 6572517u:goto L6449e5;
case 6572526u:goto L6449ee;
default:goto out_flags;}
L644910:steps+=6;
{u32 x=LD(u8,1,(8u+r4),6572304u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(4u+r4),6572309u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6572313u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6572314u);r4=p;}
r6=r1;
if(zf)goto L64492c;
L64491f:steps+=4;
r5=LD(u32,4,(104u+r6+(r0<<2)),6572319u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(12u+r4),r0,6572326u);
goto L644930;
L64492c:steps+=1;
r5=LD(u32,4,(88u+r6+(r0<<2)),6572332u);
L644930:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L64494c;
L644934:steps+=8;
r1=LD(u32,4,(0u+r6),6572340u);
ST(u32,4,(20u+r1),50u,6572342u);
r2=LD(u32,4,(0u+r6),6572349u);
ST(u32,4,(24u+r2),r0,6572351u);
r0=LD(u32,4,(0u+r6),6572354u);
r1=LD(u32,4,(0u+r0),6572356u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6572358u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6572361u,6572359u);r4=p;pc=t;goto out;}
L644949:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L64494c:steps+=2;
{u32 x=LD(u8,1,(273u+r5),6572364u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6449ee;
L644959:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6572377u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6572378u);r4=p;}
{u32 x=196u,p=r4-4;ST(u32,4,p,x,6572379u);r4=p;}
r0=r6;
{u32 t=6571968u,p=r4-4;ST(u32,4,p,6572391u,6572386u);r4=p;pc=t;goto out;}
L644967:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=(3u+r5);
r1=4u;
L644974:steps+=11;
r3=LD(u8,1,(4294967295u+r0),6572404u);
r2=LD(u8,1,(4294967294u+r0),6572408u);
{u32 x=r2,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r3=LD(u8,1,(1u+r0),6572414u);
{u32 x=r2,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r3=LD(u8,1,(0u+r0),6572420u);
{u32 x=r3,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r7=(0u+r3+(r2<<0));
if(!zf){if(steps>=X->end){pc=6572404u;goto out_flags;}goto L644974;}
L644994:steps+=3;
r0=(19u+r7);
r1=r6;
{u32 t=6572000u,p=r4-4;ST(u32,4,p,6572446u,6572441u);r4=p;pc=t;goto out;}
L64499e:steps+=3;
r0=LD(u32,4,(20u+r4),6572446u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6572450u);r4=p;}
{u32 t=6571904u,p=r4-4;ST(u32,4,p,6572456u,6572451u);r4=p;pc=t;goto out;}
L6449a8:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r3=1u;
L6449b0:steps+=3;
r1=LD(u8,1,(0u+r3+(r5<<0)),6572464u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6572468u);r4=p;}
{u32 t=6571904u,p=r4-4;ST(u32,4,p,6572474u,6572469u);r4=p;pc=t;goto out;}
L6449ba:steps+=4;
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf)){if(steps>=X->end){pc=6572464u;goto out_flags;}goto L6449b0;}
L6449c5:steps+=3;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6449e5;
L6449cb:steps+=1;
goto L6449d0;
L6449d0:steps+=3;
r2=LD(u8,1,(17u+r3+(r5<<0)),6572496u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6572501u);r4=p;}
{u32 t=6571904u,p=r4-4;ST(u32,4,p,6572507u,6572502u);r4=p;pc=t;goto out;}
L6449db:steps+=4;
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6572496u;goto out_flags;}goto L6449d0;}
L6449e5:steps+=3;
{u32 x=LD(u32,4,r4,6572517u);r4+=4;r7=x;}
ST(u8,1,(273u+r5),1u,6572518u);
{u32 x=LD(u32,4,r4,6572525u);r4+=4;r3=x;}
L6449ee:steps+=3;
{u32 x=LD(u32,4,r4,6572526u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6572527u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6572528u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f644a10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6572560u:goto L644a10;
case 6572572u:goto L644a1c;
case 6572587u:goto L644a2b;
default:goto out_flags;}
L644a10:steps+=3;
{u32 x=221u,p=r4-4;ST(u32,4,p,x,6572560u);r4=p;}
r0=r6;
{u32 t=6571968u,p=r4-4;ST(u32,4,p,6572572u,6572567u);r4=p;pc=t;goto out;}
L644a1c:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=4u;
r1=r6;
{u32 t=6572000u,p=r4-4;ST(u32,4,p,6572587u,6572582u);r4=p;pc=t;goto out;}
L644a2b:steps+=3;
r0=LD(u32,4,(188u+r6),6572587u);
r1=r6;
{pc=6572000u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f644a40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6572608u:goto L644a40;
case 6572621u:goto L644a4d;
case 6572638u:goto L644a5e;
case 6572648u:goto L644a68;
case 6572653u:goto L644a6d;
case 6572674u:goto L644a82;
case 6572677u:goto L644a85;
case 6572686u:goto L644a8e;
case 6572696u:goto L644a98;
case 6572706u:goto L644aa2;
case 6572715u:goto L644aab;
case 6572728u:goto L644ab8;
case 6572736u:goto L644ac0;
case 6572751u:goto L644acf;
case 6572760u:goto L644ad8;
case 6572774u:goto L644ae6;
case 6572784u:goto L644af0;
case 6572798u:goto L644afe;
case 6572815u:goto L644b0f;
case 6572827u:goto L644b1b;
case 6572840u:goto L644b28;
case 6572848u:goto L644b30;
case 6572858u:goto L644b3a;
case 6572876u:goto L644b4c;
case 6572885u:goto L644b55;
case 6572895u:goto L644b5f;
case 6572904u:goto L644b68;
case 6572906u:goto L644b6a;
case 6572917u:goto L644b75;
case 6572934u:goto L644b86;
case 6572936u:goto L644b88;
case 6572948u:goto L644b94;
case 6572960u:goto L644ba0;
case 6572981u:goto L644bb5;
default:goto out_flags;}
L644a40:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6572608u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6572609u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6572610u);r4=p;}
r6=r1;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6572613u);r4=p;}
r0=r6;
{u32 t=6571968u,p=r4-4;ST(u32,4,p,6572621u,6572616u);r4=p;pc=t;goto out;}
L644a4d:steps+=5;
r0=LD(u32,4,(60u+r6),6572621u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=(8u+r0+(r0<<1));
r1=r6;
{u32 t=6572000u,p=r4-4;ST(u32,4,p,6572638u,6572633u);r4=p;pc=t;goto out;}
L644a5e:steps+=3;
r0=65535u;
{u32 x=LD(u32,4,(32u+r6),6572643u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L644a6d;
L644a68:steps+=2;
{u32 x=LD(u32,4,(28u+r6),6572648u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L644a85;
L644a6d:steps+=8;
r1=LD(u32,4,(0u+r6),6572653u);
ST(u32,4,(20u+r1),41u,6572655u);
r2=LD(u32,4,(0u+r6),6572662u);
ST(u32,4,(24u+r2),r0,6572664u);
r0=LD(u32,4,(0u+r6),6572667u);
r1=LD(u32,4,(0u+r0),6572669u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6572671u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6572674u,6572672u);r4=p;pc=t;goto out;}
L644a82:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L644a85:steps+=3;
r2=LD(u32,4,(56u+r6),6572677u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6572680u);r4=p;}
{u32 t=6571904u,p=r4-4;ST(u32,4,p,6572686u,6572681u);r4=p;pc=t;goto out;}
L644a8e:steps+=3;
r0=LD(u32,4,(32u+r6),6572686u);
r1=r6;
{u32 t=6572000u,p=r4-4;ST(u32,4,p,6572696u,6572691u);r4=p;pc=t;goto out;}
L644a98:steps+=3;
r0=LD(u32,4,(28u+r6),6572696u);
r1=r6;
{u32 t=6572000u,p=r4-4;ST(u32,4,p,6572706u,6572701u);r4=p;pc=t;goto out;}
L644aa2:steps+=3;
r0=LD(u32,4,(60u+r6),6572706u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6572709u);r4=p;}
{u32 t=6571904u,p=r4-4;ST(u32,4,p,6572715u,6572710u);r4=p;pc=t;goto out;}
L644aab:steps+=5;
r7=LD(u32,4,(68u+r6),6572715u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(60u+r6),6572723u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L644ae6;
L644ab8:steps+=3;
r1=LD(u32,4,(0u+r7),6572728u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6572730u);r4=p;}
{u32 t=6571904u,p=r4-4;ST(u32,4,p,6572736u,6572731u);r4=p;pc=t;goto out;}
L644ac0:steps+=5;
r2=LD(u32,4,(8u+r7),6572736u);
{u32 k=(4u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(LD(u32,4,(12u+r7),6572742u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6572745u);r4=p;}
{u32 t=6571904u,p=r4-4;ST(u32,4,p,6572751u,6572746u);r4=p;pc=t;goto out;}
L644acf:steps+=3;
r0=LD(u32,4,(16u+r7),6572751u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6572754u);r4=p;}
{u32 t=6571904u,p=r4-4;ST(u32,4,p,6572760u,6572755u);r4=p;pc=t;goto out;}
L644ad8:steps+=5;
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(84u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,y=(LD(u32,4,(60u+r6),6572769u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6572728u;goto out_flags;}goto L644ab8;}
L644ae6:steps+=4;
{u32 x=LD(u32,4,r4,6572774u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6572775u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6572776u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6572777u);r4+=4;goto out;}
L644af0:steps+=5;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6572784u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6572785u);r4=p;}
{u32 x=218u,p=r4-4;ST(u32,4,p,x,6572786u);r4=p;}
r6=r0;
{u32 t=6571968u,p=r4-4;ST(u32,4,p,6572798u,6572793u);r4=p;pc=t;goto out;}
L644afe:steps+=4;
r0=LD(u32,4,(228u+r6),6572798u);
r0=(6u+r0+(r0<<0));
r1=r6;
{u32 t=6572000u,p=r4-4;ST(u32,4,p,6572815u,6572810u);r4=p;pc=t;goto out;}
L644b0f:steps+=3;
r0=LD(u32,4,(228u+r6),6572815u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6572821u);r4=p;}
{u32 t=6571904u,p=r4-4;ST(u32,4,p,6572827u,6572822u);r4=p;pc=t;goto out;}
L644b1b:steps+=4;
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(228u+r6),6572832u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L644b88;
L644b28:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6572840u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6572841u);r4=p;}
r3=(232u+r6);
L644b30:steps+=4;
r7=LD(u32,4,(0u+r3),6572848u);
r1=LD(u32,4,(0u+r7),6572850u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6572852u);r4=p;}
{u32 t=6571904u,p=r4-4;ST(u32,4,p,6572858u,6572853u);r4=p;pc=t;goto out;}
L644b3a:steps+=5;
r0=LD(u32,4,(20u+r7),6572858u);
r7=LD(u32,4,(24u+r7),6572861u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(212u+r6),6572867u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L644b6a;
L644b4c:steps+=2;
{u32 x=LD(u32,4,(300u+r6),6572876u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L644b68;
L644b55:steps+=3;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(308u+r6),6572887u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L644b6a;
L644b5f:steps+=2;
{u32 x=LD(u8,1,(177u+r6),6572895u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L644b6a;
L644b68:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L644b6a:steps+=4;
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6572911u);r4=p;}
{u32 t=6571904u,p=r4-4;ST(u32,4,p,6572917u,6572912u);r4=p;pc=t;goto out;}
L644b75:steps+=5;
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r5,y=(LD(u32,4,(228u+r6),6572926u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6572848u;goto out_flags;}goto L644b30;}
L644b86:steps+=2;
{u32 x=LD(u32,4,r4,6572934u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6572935u);r4+=4;r3=x;}
L644b88:steps+=3;
r2=LD(u32,4,(300u+r6),6572936u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6572942u);r4=p;}
{u32 t=6571904u,p=r4-4;ST(u32,4,p,6572948u,6572943u);r4=p;pc=t;goto out;}
L644b94:steps+=3;
r0=LD(u32,4,(304u+r6),6572948u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6572954u);r4=p;}
{u32 t=6571904u,p=r4-4;ST(u32,4,p,6572960u,6572955u);r4=p;pc=t;goto out;}
L644ba0:steps+=5;
r1=LD(u32,4,(308u+r6),6572960u);
{u32 k=(4u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(LD(u32,4,(312u+r6),6572969u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6572975u);r4=p;}
{u32 t=6571904u,p=r4-4;ST(u32,4,p,6572981u,6572976u);r4=p;pc=t;goto out;}
L644bb5:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6572984u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6572985u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6572986u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f644bc0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6572992u:goto L644bc0;
case 6573005u:goto L644bcd;
case 6573017u:goto L644bd9;
case 6573024u:goto L644be0;
case 6573031u:goto L644be7;
case 6573038u:goto L644bee;
case 6573045u:goto L644bf5;
case 6573052u:goto L644bfc;
case 6573065u:goto L644c09;
case 6573078u:goto L644c16;
case 6573091u:goto L644c23;
case 6573105u:goto L644c31;
case 6573119u:goto L644c3f;
case 6573126u:goto L644c46;
case 6573133u:goto L644c4d;
case 6573152u:goto L644c60;
case 6573165u:goto L644c6d;
case 6573177u:goto L644c79;
case 6573184u:goto L644c80;
case 6573191u:goto L644c87;
case 6573198u:goto L644c8e;
case 6573205u:goto L644c95;
case 6573212u:goto L644c9c;
case 6573227u:goto L644cab;
case 6573236u:goto L644cb4;
case 6573245u:goto L644cbd;
case 6573253u:goto L644cc5;
case 6573258u:goto L644cca;
case 6573265u:goto L644cd1;
case 6573270u:goto L644cd6;
case 6573277u:goto L644cdd;
case 6573282u:goto L644ce2;
case 6573289u:goto L644ce9;
default:goto out_flags;}
L644bc0:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6572992u);r4=p;}
{u32 x=224u,p=r4-4;ST(u32,4,p,x,6572993u);r4=p;}
r6=r0;
{u32 t=6571968u,p=r4-4;ST(u32,4,p,6573005u,6573000u);r4=p;pc=t;goto out;}
L644bcd:steps+=3;
r0=16u;
r1=r6;
{u32 t=6572000u,p=r4-4;ST(u32,4,p,6573017u,6573012u);r4=p;pc=t;goto out;}
L644bd9:steps+=2;
{u32 x=74u,p=r4-4;ST(u32,4,p,x,6573017u);r4=p;}
{u32 t=6571904u,p=r4-4;ST(u32,4,p,6573024u,6573019u);r4=p;pc=t;goto out;}
L644be0:steps+=2;
{u32 x=70u,p=r4-4;ST(u32,4,p,x,6573024u);r4=p;}
{u32 t=6571904u,p=r4-4;ST(u32,4,p,6573031u,6573026u);r4=p;pc=t;goto out;}
L644be7:steps+=2;
{u32 x=73u,p=r4-4;ST(u32,4,p,x,6573031u);r4=p;}
{u32 t=6571904u,p=r4-4;ST(u32,4,p,6573038u,6573033u);r4=p;pc=t;goto out;}
L644bee:steps+=2;
{u32 x=70u,p=r4-4;ST(u32,4,p,x,6573038u);r4=p;}
{u32 t=6571904u,p=r4-4;ST(u32,4,p,6573045u,6573040u);r4=p;pc=t;goto out;}
L644bf5:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6573045u);r4=p;}
{u32 t=6571904u,p=r4-4;ST(u32,4,p,6573052u,6573047u);r4=p;pc=t;goto out;}
L644bfc:steps+=3;
r0=LD(u8,1,(197u+r6),6573052u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6573059u);r4=p;}
{u32 t=6571904u,p=r4-4;ST(u32,4,p,6573065u,6573060u);r4=p;pc=t;goto out;}
L644c09:steps+=3;
r1=LD(u8,1,(198u+r6),6573065u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6573072u);r4=p;}
{u32 t=6571904u,p=r4-4;ST(u32,4,p,6573078u,6573073u);r4=p;pc=t;goto out;}
L644c16:steps+=3;
r2=LD(u8,1,(199u+r6),6573078u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6573085u);r4=p;}
{u32 t=6571904u,p=r4-4;ST(u32,4,p,6573091u,6573086u);r4=p;pc=t;goto out;}
L644c23:steps+=3;
r0=LD(u16,2,(200u+r6),6573091u);
r1=r6;
{u32 t=6572000u,p=r4-4;ST(u32,4,p,6573105u,6573100u);r4=p;pc=t;goto out;}
L644c31:steps+=3;
r0=LD(u16,2,(202u+r6),6573105u);
r1=r6;
{u32 t=6572000u,p=r4-4;ST(u32,4,p,6573119u,6573114u);r4=p;pc=t;goto out;}
L644c3f:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6573119u);r4=p;}
{u32 t=6571904u,p=r4-4;ST(u32,4,p,6573126u,6573121u);r4=p;pc=t;goto out;}
L644c46:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6573126u);r4=p;}
{u32 t=6571904u,p=r4-4;ST(u32,4,p,6573133u,6573128u);r4=p;pc=t;goto out;}
L644c4d:steps+=3;
{u32 x=r4,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6573136u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6573137u);r4+=4;goto out;}
L644c60:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6573152u);r4=p;}
{u32 x=238u,p=r4-4;ST(u32,4,p,x,6573153u);r4=p;}
r6=r0;
{u32 t=6571968u,p=r4-4;ST(u32,4,p,6573165u,6573160u);r4=p;pc=t;goto out;}
L644c6d:steps+=3;
r0=14u;
r1=r6;
{u32 t=6572000u,p=r4-4;ST(u32,4,p,6573177u,6573172u);r4=p;pc=t;goto out;}
L644c79:steps+=2;
{u32 x=65u,p=r4-4;ST(u32,4,p,x,6573177u);r4=p;}
{u32 t=6571904u,p=r4-4;ST(u32,4,p,6573184u,6573179u);r4=p;pc=t;goto out;}
L644c80:steps+=2;
{u32 x=100u,p=r4-4;ST(u32,4,p,x,6573184u);r4=p;}
{u32 t=6571904u,p=r4-4;ST(u32,4,p,6573191u,6573186u);r4=p;pc=t;goto out;}
L644c87:steps+=2;
{u32 x=111u,p=r4-4;ST(u32,4,p,x,6573191u);r4=p;}
{u32 t=6571904u,p=r4-4;ST(u32,4,p,6573198u,6573193u);r4=p;pc=t;goto out;}
L644c8e:steps+=2;
{u32 x=98u,p=r4-4;ST(u32,4,p,x,6573198u);r4=p;}
{u32 t=6571904u,p=r4-4;ST(u32,4,p,6573205u,6573200u);r4=p;pc=t;goto out;}
L644c95:steps+=2;
{u32 x=101u,p=r4-4;ST(u32,4,p,x,6573205u);r4=p;}
{u32 t=6571904u,p=r4-4;ST(u32,4,p,6573212u,6573207u);r4=p;pc=t;goto out;}
L644c9c:steps+=4;
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=100u;
r1=r6;
{u32 t=6572000u,p=r4-4;ST(u32,4,p,6573227u,6573222u);r4=p;pc=t;goto out;}
L644cab:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r6;
{u32 t=6572000u,p=r4-4;ST(u32,4,p,6573236u,6573231u);r4=p;pc=t;goto out;}
L644cb4:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r6;
{u32 t=6572000u,p=r4-4;ST(u32,4,p,6573245u,6573240u);r4=p;pc=t;goto out;}
L644cbd:steps+=3;
r0=LD(u32,4,(64u+r6),6573245u);
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L644ce2;
L644cc5:steps+=2;
{u32 x=r0,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L644cd6;
L644cca:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6573258u);r4=p;}
{u32 t=6571904u,p=r4-4;ST(u32,4,p,6573265u,6573260u);r4=p;pc=t;goto out;}
L644cd1:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6573268u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6573269u);r4+=4;goto out;}
L644cd6:steps+=2;
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6573270u);r4=p;}
{u32 t=6571904u,p=r4-4;ST(u32,4,p,6573277u,6573272u);r4=p;pc=t;goto out;}
L644cdd:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6573280u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6573281u);r4+=4;goto out;}
L644ce2:steps+=2;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6573282u);r4=p;}
{u32 t=6571904u,p=r4-4;ST(u32,4,p,6573289u,6573284u);r4=p;pc=t;goto out;}
L644ce9:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6573292u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6573293u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f644cf0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6573296u:goto L644cf0;
case 6573314u:goto L644d02;
case 6573330u:goto L644d12;
case 6573333u:goto L644d15;
case 6573345u:goto L644d21;
default:goto out_flags;}
L644cf0:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6573296u);r4=p;}
r6=LD(u32,4,(8u+r4),6573297u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6573301u);r4=p;}
r7=LD(u32,4,(20u+r4),6573302u);
{u32 x=r7,y=(65533u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L644d15;
L644d02:steps+=6;
r0=LD(u32,4,(0u+r6),6573314u);
ST(u32,4,(20u+r0),11u,6573316u);
r1=LD(u32,4,(0u+r6),6573323u);
r2=LD(u32,4,(0u+r1),6573325u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6573327u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6573330u,6573328u);r4=p;pc=t;goto out;}
L644d12:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L644d15:steps+=4;
r0=LD(u32,4,(16u+r4),6573333u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6573337u);r4=p;}
r0=r6;
{u32 t=6571968u,p=r4-4;ST(u32,4,p,6573345u,6573340u);r4=p;pc=t;goto out;}
L644d21:steps+=6;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=(2u+r7);
{u32 x=LD(u32,4,r4,6573351u);r4+=4;r7=x;}
r1=r6;
{u32 x=LD(u32,4,r4,6573354u);r4+=4;r6=x;}
{pc=6572000u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f644d30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6573360u:goto L644d30;
case 6573375u:goto L644d3f;
default:goto out_flags;}
L644d30:steps+=5;
r0=LD(u32,4,(8u+r4),6573360u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6573364u);r4=p;}
r6=LD(u32,4,(8u+r4),6573365u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6573369u);r4=p;}
{u32 t=6571904u,p=r4-4;ST(u32,4,p,6573375u,6573370u);r4=p;pc=t;goto out;}
L644d3f:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6573378u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6573379u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f644d50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6573392u:goto L644d50;
case 6573416u:goto L644d68;
case 6573435u:goto L644d7b;
case 6573442u:goto L644d82;
case 6573452u:goto L644d8c;
case 6573460u:goto L644d94;
default:goto out_flags;}
L644d50:steps+=7;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6573392u);r4=p;}
r6=LD(u32,4,(8u+r4),6573393u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6573397u);r4=p;}
r7=LD(u32,4,(332u+r6),6573398u);
{u32 x=216u,p=r4-4;ST(u32,4,p,x,6573404u);r4=p;}
r0=r6;
{u32 t=6571968u,p=r4-4;ST(u32,4,p,6573416u,6573411u);r4=p;pc=t;goto out;}
L644d68:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(28u+r7),0u,6573419u);
{u32 x=LD(u8,1,(196u+r6),6573426u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L644d82;
L644d7b:steps+=2;
r0=r6;
{u32 t=6572992u,p=r4-4;ST(u32,4,p,6573442u,6573437u);r4=p;pc=t;goto out;}
L644d82:steps+=3;
{u32 x=LD(u8,1,(204u+r6),6573442u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6573449u);r4+=4;r7=x;}
if(zf)goto L644d94;
L644d8c:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6573454u);r4+=4;r6=x;}
{pc=6573152u;goto out_flags;}
L644d94:steps+=2;
{u32 x=LD(u32,4,r4,6573460u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6573461u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f644da0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6573472u:goto L644da0;
case 6573496u:goto L644db8;
case 6573504u:goto L644dc0;
case 6573514u:goto L644dca;
case 6573527u:goto L644dd7;
case 6573532u:goto L644ddc;
case 6573541u:goto L644de5;
case 6573550u:goto L644dee;
case 6573556u:goto L644df4;
case 6573568u:goto L644e00;
case 6573571u:goto L644e03;
case 6573577u:goto L644e09;
case 6573582u:goto L644e0e;
case 6573584u:goto L644e10;
case 6573592u:goto L644e18;
case 6573599u:goto L644e1f;
case 6573603u:goto L644e23;
case 6573624u:goto L644e38;
case 6573629u:goto L644e3d;
case 6573631u:goto L644e3f;
case 6573643u:goto L644e4b;
case 6573658u:goto L644e5a;
case 6573668u:goto L644e64;
case 6573682u:goto L644e72;
case 6573687u:goto L644e77;
case 6573700u:goto L644e84;
default:goto out_flags;}
L644da0:steps+=11;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6573472u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6573473u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6573474u);r4=p;}
r6=LD(u32,4,(16u+r4),6573475u);
r0=LD(u32,4,(68u+r6),6573479u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6573484u);r4=p;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(60u+r6),6573487u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r3,6573490u);
if(((sf^of)|zf))goto L644ddc;
L644db8:steps+=3;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6573496u);r4=p;}
r5=(16u+r0);
r4=(0u+r4);
L644dc0:steps+=3;
r0=LD(u32,4,(0u+r5),6573504u);
r1=r6;
{u32 t=6572048u,p=r4-4;ST(u32,4,p,6573514u,6573509u);r4=p;pc=t;goto out;}
L644dca:steps+=5;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r5,y=(84u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r7,y=(LD(u32,4,(60u+r6),6573522u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6573504u;goto out_flags;}goto L644dc0;}
L644dd7:steps+=2;
ST(u32,4,(16u+r4),r3,6573527u);
{u32 x=LD(u32,4,r4,6573531u);r4+=4;r5=x;}
L644ddc:steps+=2;
{u32 x=LD(u8,1,(177u+r6),6573532u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L644e3d;
L644de5:steps+=2;
{u32 x=LD(u8,1,(212u+r6),6573541u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L644e3d;
L644dee:steps+=2;
{u32 x=LD(u32,4,(56u+r6),6573550u),y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L644e3d;
L644df4:steps+=5;
r1=LD(u32,4,(60u+r6),6573556u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(68u+r6),6573561u);
r3=(r3&4294967040u)|((((u32)(1u))<<0)&255u);
if(((sf^of)|zf))goto L644e18;
L644e00:steps+=1;
{u32 x=r0,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L644e03:steps+=2;
{u32 x=LD(u32,4,(4294967292u+r0),6573571u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L644e0e;
L644e09:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6573577u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L644e10;
L644e0e:steps+=1;
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r3=(r3&4294967040u)|((((u32)(z))<<0)&255u);}
L644e10:steps+=3;
{u32 x=r0,y=(84u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(!zf){if(steps>=X->end){pc=6573571u;goto out_flags;}goto L644e03;}
L644e18:steps+=2;
{u32 x=LD(u32,4,(12u+r4),6573592u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L644e3f;
L644e1f:steps+=2;
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L644e3f;
L644e23:steps+=8;
r0=LD(u32,4,(0u+r6),6573603u);
ST(u32,4,(20u+r0),75u,6573605u);
r1=LD(u32,4,(0u+r6),6573612u);
r2=LD(u32,4,(4u+r1),6573614u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6573617u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6573619u);r4=p;}
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r3=(r3&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 t=r2,p=r4-4;ST(u32,4,p,6573624u,6573622u);r4=p;pc=t;goto out;}
L644e38:steps+=2;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L644e3f;
L644e3d:steps+=1;
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r3=(r3&4294967040u)|((((u32)(z))<<0)&255u);}
L644e3f:steps+=4;
{u32 x=LD(u8,1,(177u+r6),6573631u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r1=r6;
{u32 x=LD(u32,4,r4,6573640u);r4+=4;r7=x;}
if(zf)goto L644e5a;
L644e4b:steps+=5;
{u32 x=LD(u32,4,r4,6573643u);r4+=4;r6=x;}
r0=201u;
{u32 x=LD(u32,4,r4,6573649u);r4+=4;r3=x;}
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=6572608u;goto out_flags;}
L644e5a:steps+=3;
{u32 x=LD(u8,1,(212u+r6),6573658u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6573665u);r4+=4;r6=x;}
if(zf)goto L644e72;
L644e64:steps+=4;
r0=194u;
{u32 x=LD(u32,4,r4,6573673u);r4+=4;r3=x;}
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=6572608u;goto out_flags;}
L644e72:steps+=3;
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6573684u);r4+=4;r3=x;}
if(zf)goto L644e84;
L644e77:steps+=3;
r0=192u;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=6572608u;goto out_flags;}
L644e84:steps+=3;
r0=193u;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=6572608u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f644ea0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6573728u:goto L644ea0;
case 6573757u:goto L644ebd;
case 6573768u:goto L644ec8;
case 6573776u:goto L644ed0;
case 6573787u:goto L644edb;
case 6573796u:goto L644ee4;
case 6573805u:goto L644eed;
case 6573818u:goto L644efa;
case 6573823u:goto L644eff;
case 6573836u:goto L644f0c;
case 6573841u:goto L644f11;
case 6573854u:goto L644f1e;
case 6573867u:goto L644f2b;
case 6573870u:goto L644f2e;
case 6573884u:goto L644f3c;
case 6573889u:goto L644f41;
case 6573890u:goto L644f42;
case 6573901u:goto L644f4d;
case 6573906u:goto L644f52;
case 6573915u:goto L644f5b;
default:goto out_flags;}
L644ea0:steps+=7;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6573728u);r4=p;}
r6=LD(u32,4,(8u+r4),6573729u);
{u32 x=LD(u8,1,(177u+r6),6573733u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6573740u);r4=p;}
r7=LD(u32,4,(332u+r6),6573741u);
ST(u32,4,(12u+r4),r7,6573747u);
if(!zf)goto L644f42;
L644ebd:steps+=4;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6573757u);r4=p;}
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=LD(u32,4,(228u+r6),6573760u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L644f41;
L644ec8:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6573768u);r4=p;}
r3=(232u+r6);

L644ed0:steps+=3;
{u32 x=LD(u8,1,(212u+r6),6573776u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(0u+r3),6573783u);
if(zf)goto L644f11;
L644edb:steps+=2;
{u32 x=LD(u32,4,(300u+r6),6573787u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L644eff;
L644ee4:steps+=2;
{u32 x=LD(u32,4,(308u+r6),6573796u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L644f2e;
L644eed:steps+=5;
r0=LD(u32,4,(20u+r7),6573805u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6573808u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6573810u);r4=p;}
r1=r6;
{u32 t=6572304u,p=r4-4;ST(u32,4,p,6573818u,6573813u);r4=p;pc=t;goto out;}
L644efa:steps+=2;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L644f2e;
L644eff:steps+=5;
r1=LD(u32,4,(24u+r7),6573823u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6573826u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6573828u);r4=p;}
r1=r6;
{u32 t=6572304u,p=r4-4;ST(u32,4,p,6573836u,6573831u);r4=p;pc=t;goto out;}
L644f0c:steps+=2;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L644f2e;
L644f11:steps+=5;
r2=LD(u32,4,(20u+r7),6573841u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6573844u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6573846u);r4=p;}
r1=r6;
{u32 t=6572304u,p=r4-4;ST(u32,4,p,6573854u,6573849u);r4=p;pc=t;goto out;}
L644f1e:steps+=5;
r0=LD(u32,4,(24u+r7),6573854u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6573857u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6573859u);r4=p;}
r1=r6;
{u32 t=6572304u,p=r4-4;ST(u32,4,p,6573867u,6573862u);r4=p;pc=t;goto out;}
L644f2b:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L644f2e:steps+=4;
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r3,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r5,y=(LD(u32,4,(228u+r6),6573876u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6573776u;goto out_flags;}goto L644ed0;}
L644f3c:steps+=2;
r7=LD(u32,4,(20u+r4),6573884u);
{u32 x=LD(u32,4,r4,6573888u);r4+=4;r3=x;}
L644f41:steps+=1;
{u32 x=LD(u32,4,r4,6573889u);r4+=4;r5=x;}
L644f42:steps+=3;
r1=LD(u32,4,(188u+r6),6573890u);
{u32 x=r1,y=(LD(u32,4,(28u+r7),6573896u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L644f5b;
L644f4d:steps+=1;
{u32 t=6572560u,p=r4-4;ST(u32,4,p,6573906u,6573901u);r4=p;pc=t;goto out;}
L644f52:steps+=2;
r2=LD(u32,4,(188u+r6),6573906u);
ST(u32,4,(28u+r7),r2,6573912u);
L644f5b:steps+=4;
{u32 x=LD(u32,4,r4,6573915u);r4+=4;r7=x;}
r0=r6;
{u32 x=LD(u32,4,r4,6573918u);r4+=4;r6=x;}
{pc=6572784u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f644f70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6573936u:goto L644f70;
case 6573950u:goto L644f7e;
default:goto out_flags;}
L644f70:steps+=3;
r0=LD(u32,4,(4u+r4),6573936u);
{u32 x=217u,p=r4-4;ST(u32,4,p,x,6573940u);r4=p;}
{u32 t=6571968u,p=r4-4;ST(u32,4,p,6573950u,6573945u);r4=p;pc=t;goto out;}
L644f7e:steps+=2;
{u32 x=LD(u32,4,r4,6573950u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6573951u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f644f80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6573952u:goto L644f80;
case 6573971u:goto L644f93;
case 6573984u:goto L644fa0;
case 6573989u:goto L644fa5;
case 6573998u:goto L644fae;
case 6574009u:goto L644fb9;
case 6574018u:goto L644fc2;
case 6574023u:goto L644fc7;
case 6574029u:goto L644fcd;
case 6574039u:goto L644fd7;
case 6574042u:goto L644fda;
case 6574047u:goto L644fdf;
case 6574057u:goto L644fe9;
case 6574060u:goto L644fec;
case 6574071u:goto L644ff7;
case 6574083u:goto L645003;
default:goto out_flags;}
L644f80:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6573952u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6573953u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6573954u);r4=p;}
r7=LD(u32,4,(16u+r4),6573955u);
{u32 x=216u,p=r4-4;ST(u32,4,p,x,6573959u);r4=p;}
r0=r7;
{u32 t=6571968u,p=r4-4;ST(u32,4,p,6573971u,6573966u);r4=p;pc=t;goto out;}
L644f93:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r3=(72u+r7);
goto L644fa0;
L644fa0:steps+=2;
{u32 x=LD(u32,4,(0u+r3),6573984u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L644fae;
L644fa5:steps+=3;
r0=r6;
r1=r7;
{u32 t=6572048u,p=r4-4;ST(u32,4,p,6573998u,6573993u);r4=p;pc=t;goto out;}
L644fae:steps+=4;
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r3,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6573984u;goto out_flags;}goto L644fa0;}
L644fb9:steps+=2;
{u32 x=LD(u8,1,(177u+r7),6574009u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L644ff7;
L644fc2:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r3=(104u+r7);
L644fc7:steps+=2;
{u32 x=LD(u32,4,(4294967280u+r3),6574023u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L644fda;
L644fcd:steps+=4;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6574029u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6574031u);r4=p;}
r1=r7;
{u32 t=6572304u,p=r4-4;ST(u32,4,p,6574039u,6574034u);r4=p;pc=t;goto out;}
L644fd7:steps+=1;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L644fda:steps+=2;
{u32 x=LD(u32,4,(0u+r3),6574042u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L644fec;
L644fdf:steps+=4;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6574047u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6574049u);r4=p;}
r1=r7;
{u32 t=6572304u,p=r4-4;ST(u32,4,p,6574057u,6574052u);r4=p;pc=t;goto out;}
L644fe9:steps+=1;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L644fec:steps+=4;
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r3,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6574023u;goto out_flags;}goto L644fc7;}
L644ff7:steps+=3;
{u32 x=217u,p=r4-4;ST(u32,4,p,x,6574071u);r4=p;}
r0=r7;
{u32 t=6571968u,p=r4-4;ST(u32,4,p,6574083u,6574078u);r4=p;pc=t;goto out;}
L645003:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6574086u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6574087u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6574088u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6574089u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f645010(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6574096u:goto L645010;
case 6574108u:goto L64501c;
default:goto out_flags;}
L645010:steps+=6;
r0=LD(u32,4,(4u+r6),6574096u);
r1=LD(u32,4,(0u+r0),6574099u);
{u32 x=32u,p=r4-4;ST(u32,4,p,x,6574101u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6574103u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6574105u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6574108u,6574106u);r4=p;pc=t;goto out;}
L64501c:steps+=11;
ST(u32,4,(332u+r6),r0,6574108u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(0u+r0),6573392u,6574117u);
ST(u32,4,(4u+r0),6573472u,6574123u);
ST(u32,4,(8u+r0),6573728u,6574130u);
ST(u32,4,(12u+r0),6573936u,6574137u);
ST(u32,4,(16u+r0),6573952u,6574144u);
ST(u32,4,(20u+r0),6573296u,6574151u);
ST(u32,4,(24u+r0),6573360u,6574158u);
ST(u32,4,(28u+r0),0u,6574165u);
{pc=LD(u32,4,r4,6574172u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f645060(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6574176u:goto L645060;
default:goto out_flags;}
L645060:steps+=4;
r0=(4294967295u+r0+(r1<<0));
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=6574181u;if(X->exec(X->cpu,31,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6574181u;}LOAD_REGS;LOAD_FLAGS;
{pc=LD(u32,4,r4,6574183u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f645070(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6574192u:goto L645070;
default:goto out_flags;}
L645070:steps+=7;
r1=(4294967295u+r0+(r6<<0));
r0=r1;
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=6574199u;if(X->exec(X->cpu,31,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6574199u;}LOAD_REGS;LOAD_FLAGS;
r0=r1;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6574205u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f645080(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6574208u:goto L645080;
case 6574234u:goto L64509a;
case 6574240u:goto L6450a0;
case 6574258u:goto L6450b2;
case 6574268u:goto L6450bc;
default:goto out_flags;}
L645080:steps+=11;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6574208u);r4=p;}
r3=LD(u32,4,(12u+r4),6574209u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6574215u);r4=p;}
r5=LD(u32,4,(20u+r4),6574216u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6574220u);r4=p;}
r6=(0u+r1+(r0<<2));
r0=LD(u32,4,(16u+r4),6574224u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6574228u);r4=p;}
r7=(0u+r0+(r2<<2));
if(((sf^of)|zf))goto L6450bc;
L64509a:steps+=1;
r3=(0u+r3);
L6450a0:steps+=8;
r0=LD(u32,4,(0u+r6),6574240u);
r1=LD(u32,4,(0u+r7),6574242u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6574244u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6574245u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6574246u);r4=p;}
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 t=7611040u,p=r4-4;ST(u32,4,p,6574258u,6574253u);r4=p;pc=t;goto out;}
L6450b2:steps+=4;
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=6574240u;goto out_flags;}goto L6450a0;}
L6450bc:steps+=5;
{u32 x=LD(u32,4,r4,6574268u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6574269u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6574270u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6574271u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6574272u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6450d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6574288u:goto L6450d0;
case 6574300u:goto L6450dc;
default:goto out_flags;}
L6450d0:steps+=4;
{u32 x=128u,p=r4-4;ST(u32,4,p,x,6574288u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6574293u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6574294u);r4=p;}
{u32 t=7611040u,p=r4-4;ST(u32,4,p,6574300u,6574295u);r4=p;pc=t;goto out;}
L6450dc:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6574303u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6450e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6574304u:goto L6450e0;
case 6574313u:goto L6450e9;
default:goto out_flags;}
L6450e0:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6574304u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6574305u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6574307u);r4=p;}
{u32 t=7604208u,p=r4-4;ST(u32,4,p,6574313u,6574308u);r4=p;pc=t;goto out;}
L6450e9:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6574316u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6450f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6574320u:goto L6450f0;
case 6574330u:goto L6450fa;
case 6574339u:goto L645103;
case 6574344u:goto L645108;
case 6574349u:goto L64510d;
case 6574356u:goto L645114;
case 6574363u:goto L64511b;
case 6574377u:goto L645129;
case 6574389u:goto L645135;
case 6574394u:goto L64513a;
case 6574403u:goto L645143;
case 6574408u:goto L645148;
case 6574410u:goto L64514a;
case 6574415u:goto L64514f;
case 6574423u:goto L645157;
case 6574432u:goto L645160;
case 6574436u:goto L645164;
case 6574439u:goto L645167;
case 6574447u:goto L64516f;
case 6574452u:goto L645174;
case 6574457u:goto L645179;
case 6574466u:goto L645182;
case 6574477u:goto L64518d;
default:goto out_flags;}
L6450f0:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6574320u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6574321u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6574322u);r4=p;}
r6=r0;
{u32 t=6623984u,p=r4-4;ST(u32,4,p,6574330u,6574325u);r4=p;pc=t;goto out;}
L6450fa:steps+=2;
{u32 x=LD(u8,1,(176u+r6),6574330u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L645114;
L645103:steps+=1;
{u32 t=6620288u,p=r4-4;ST(u32,4,p,6574344u,6574339u);r4=p;pc=t;goto out;}
L645108:steps+=1;
{u32 t=6633584u,p=r4-4;ST(u32,4,p,6574349u,6574344u);r4=p;pc=t;goto out;}
L64510d:steps+=2;
r0=r6;
{u32 t=6627504u,p=r4-4;ST(u32,4,p,6574356u,6574351u);r4=p;pc=t;goto out;}
L645114:steps+=2;
r7=r6;
{u32 t=6631392u,p=r4-4;ST(u32,4,p,6574363u,6574358u);r4=p;pc=t;goto out;}
L64511b:steps+=3;
{u32 x=LD(u8,1,(177u+r6),6574363u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r3=1u;
if(zf)goto L64513a;
L645129:steps+=6;
r0=LD(u32,4,(0u+r6),6574377u);
ST(u32,4,(20u+r0),r3,6574379u);
r1=LD(u32,4,(0u+r6),6574382u);
r2=LD(u32,4,(0u+r1),6574384u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6574386u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6574389u,6574387u);r4=p;pc=t;goto out;}
L645135:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L64514f;
L64513a:steps+=2;
{u32 x=LD(u8,1,(212u+r6),6574394u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L64514a;
L645143:steps+=1;
{u32 t=6636832u,p=r4-4;ST(u32,4,p,6574408u,6574403u);r4=p;pc=t;goto out;}
L645148:steps+=1;
goto L64514f;
L64514a:steps+=1;
{u32 t=6640608u,p=r4-4;ST(u32,4,p,6574415u,6574410u);r4=p;pc=t;goto out;}
L64514f:steps+=2;
{u32 x=LD(u32,4,(168u+r6),6574415u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L645164;
L645157:steps+=2;
{u32 x=LD(u8,1,(178u+r6),6574423u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L645164;
L645160:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
goto L645167;
L645164:steps+=1;
r0=((r3>>0)&255u);
L645167:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6574439u);r4=p;}
r3=r6;
{u32 t=6625968u,p=r4-4;ST(u32,4,p,6574447u,6574442u);r4=p;pc=t;goto out;}
L64516f:steps+=1;
{u32 t=6621088u,p=r4-4;ST(u32,4,p,6574452u,6574447u);r4=p;pc=t;goto out;}
L645174:steps+=1;
{u32 t=6574096u,p=r4-4;ST(u32,4,p,6574457u,6574452u);r4=p;pc=t;goto out;}
L645179:steps+=4;
r0=LD(u32,4,(4u+r6),6574457u);
r1=LD(u32,4,(24u+r0),6574460u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6574463u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6574466u,6574464u);r4=p;pc=t;goto out;}
L645182:steps+=4;
r2=LD(u32,4,(332u+r6),6574466u);
r0=LD(u32,4,(0u+r2),6574472u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6574474u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6574477u,6574475u);r4=p;pc=t;goto out;}
L64518d:steps+=5;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6574480u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6574481u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6574482u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6574483u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6451a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6574496u:goto L6451a0;
case 6574528u:goto L6451c0;
case 6574534u:goto L6451c6;
case 6574535u:goto L6451c7;
case 6574544u:goto L6451d0;
case 6574590u:goto L6451fe;
case 6574591u:goto L6451ff;
case 6574592u:goto L645200;
case 6574598u:goto L645206;
case 6574603u:goto L64520b;
default:goto out_flags;}
L6451a0:steps+=9;
r1=LD(u32,4,(12u+r0),6574496u);
r2=LD(u32,4,(8u+r1),6574499u);
{u32 x=r2,y=(LD(u32,4,(4u+r1),6574502u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(0u+r1),6574505u);
{u32 x=r2,y=(LD(u32,4,(0u+r1),6574507u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(8u+r0),4294967295u,6574509u);
ST(u32,4,(4u+r0),r2,6574516u);
ST(u32,4,(0u+r0),0u,6574519u);
{pc=LD(u32,4,r4,6574525u);r4+=4;goto out;}
L6451c0:steps+=2;
{u32 x=LD(u32,4,(8u+r0),6574528u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L6451ff;
L6451c6:steps+=1;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6574534u);r4=p;}
L6451c7:steps+=3;
r1=LD(u32,4,(12u+r0),6574535u);
{u32 x=LD(u32,4,(12u+r1),6574538u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L645200;
L6451d0:steps+=17;
r1=LD(u32,4,(8u+r1),6574544u);
{u32 x=LD(u32,4,(20u+r0),6574547u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r0),z,6574547u);}
r2=LD(u32,4,(12u+r0),6574550u);
r1=LD(u32,4,(12u+r2),6574553u);
r2=LD(u32,4,(8u+r0),6574556u);
ST(u32,4,(12u+r0),r1,6574559u);
r7=LD(u32,4,(0u+r1),6574562u);
r1=LD(u32,4,(4u+r1),6574564u);
{u32 x=r1,y=(LD(u32,4,(0u+r7),6574567u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(4u+r0),r1,6574571u);
r1=LD(u32,4,(12u+r0),6574574u);
r1=LD(u32,4,(8u+r1),6574577u);
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8u+r0),r1,6574585u);
if((sf^of)){if(steps>=X->end){pc=6574535u;goto out_flags;}goto L6451c7;}
L6451fe:steps+=1;
{u32 x=LD(u32,4,r4,6574590u);r4+=4;r7=x;}
L6451ff:steps+=1;
{pc=LD(u32,4,r4,6574591u);r4+=4;goto out;}
L645200:steps+=2;
{u32 x=LD(u32,4,(8u+r0),6574592u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L64520b;
L645206:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6574598u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6574590u;goto out_flags;}goto L6451fe;}
L64520b:steps+=2;
{u32 x=LD(u32,4,r4,6574603u);r4+=4;r7=x;}
{if(steps>=X->end){pc=6574496u;goto out_flags;}goto L6451a0;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f645220(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6574624u:goto L645220;
default:goto out_flags;}
L645220:steps+=16;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r0),r1,6574626u);
ST(u32,4,(4u+r0),r1,6574628u);
ST(u32,4,(8u+r0),r1,6574631u);
ST(u32,4,(12u+r0),r2,6574634u);
ST(u32,4,(16u+r0),r2,6574637u);
ST(u32,4,(20u+r0),r1,6574640u);
r1=LD(u32,4,(0u+r2),6574643u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6574645u);r4=p;}
r6=LD(u32,4,(4u+r2),6574646u);
{u32 x=r6,y=(LD(u32,4,(0u+r1),6574649u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(4u+r0),r6,6574651u);
r2=LD(u32,4,(8u+r2),6574654u);
ST(u32,4,(8u+r0),r2,6574657u);
{u32 x=LD(u32,4,r4,6574660u);r4+=4;r6=x;}
{pc=6574528u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f645250(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6574672u:goto L645250;
case 6574721u:goto L645281;
case 6574728u:goto L645288;
case 6574739u:goto L645293;
case 6574747u:goto L64529b;
case 6574751u:goto L64529f;
case 6574752u:goto L6452a0;
case 6574759u:goto L6452a7;
case 6574773u:goto L6452b5;
case 6574792u:goto L6452c8;
case 6574797u:goto L6452cd;
case 6574800u:goto L6452d0;
case 6574807u:goto L6452d7;
case 6574821u:goto L6452e5;
case 6574847u:goto L6452ff;
case 6574852u:goto L645304;
case 6574863u:goto L64530f;
case 6574877u:goto L64531d;
case 6574905u:goto L645339;
case 6574910u:goto L64533e;
case 6574912u:goto L645340;
case 6574923u:goto L64534b;
case 6574937u:goto L645359;
case 6574965u:goto L645375;
case 6574977u:goto L645381;
case 6574982u:goto L645386;
case 6574992u:goto L645390;
case 6575003u:goto L64539b;
case 6575016u:goto L6453a8;
case 6575042u:goto L6453c2;
case 6575054u:goto L6453ce;
case 6575074u:goto L6453e2;
case 6575094u:goto L6453f6;
case 6575114u:goto L64540a;
case 6575118u:goto L64540e;
case 6575145u:goto L645429;
case 6575149u:goto L64542d;
default:goto out_flags;}
L645250:steps+=16;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6574675u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6574676u);r4=p;}
r5=LD(u32,4,(0u+r1),6574677u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6574679u);r4=p;}
r3=r0;
r0=LD(u32,4,(8484400u+(r3<<2)),6574682u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6574689u);r4=p;}
r7=LD(u32,4,(8u+r1),6574690u);
r2=(0u+(r7<<3));
{u32 x=r3,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(4u+r1),6574704u);
ST(u32,4,(20u+r4),r0,6574707u);
ST(u32,4,(16u+r4),r5,6574711u);
if((sf^of))goto L6453c2;
L645281:steps+=3;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(12u+r1),6574723u);
if(!(sf^of))goto L645293;
L645288:steps+=7;
{u32 x=LD(u32,4,r4,6574728u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6574729u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6574730u);r4+=4;r5=x;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6574734u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6574738u);r4+=4;goto out;}
L645293:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L645429;
L64529b:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6452b5;
L64529f:steps+=1;

L6452a0:steps+=3;
r6=LD(u32,4,(12u+r6),6574752u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6574728u;goto out_flags;}goto L645288;}
L6452a7:steps+=6;
r0=LD(u32,4,(0u+r6),6574759u);
r2=LD(u32,4,(4u+r6),6574761u);
r7=LD(u32,4,(8u+r6),6574764u);
{u32 x=r2,y=(LD(u32,4,(0u+r0),6574767u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6574752u;goto out_flags;}goto L6452a0;}
L6452b5:steps+=6;
r0=LD(u8,1,(0u+r2),6574773u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r1),6574776u)))<<0)&255u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r3,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L64542d;
L6452c8:steps+=2;
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf)goto L6452e5;
L6452cd:steps+=1;
r1=(0u+r1);
L6452d0:steps+=3;
r6=LD(u32,4,(12u+r6),6574800u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6574728u;goto out_flags;}goto L645288;}
L6452d7:steps+=6;
r1=LD(u32,4,(0u+r6),6574807u);
r2=LD(u32,4,(4u+r6),6574809u);
r7=LD(u32,4,(8u+r6),6574812u);
{u32 x=r2,y=(LD(u32,4,(0u+r1),6574815u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6574800u;goto out_flags;}goto L6452d0;}
L6452e5:steps+=8;
r1=8u;
{u32 x=r1,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r5=LD(u8,1,(0u+r2),6574828u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r5;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r5)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L64542d;
L6452ff:steps+=2;
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf)goto L64531d;
L645304:steps+=3;
r6=LD(u32,4,(12u+r6),6574852u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6574728u;goto out_flags;}goto L645288;}
L64530f:steps+=6;
r1=LD(u32,4,(0u+r6),6574863u);
r2=LD(u32,4,(4u+r6),6574865u);
r7=LD(u32,4,(8u+r6),6574868u);
{u32 x=r2,y=(LD(u32,4,(0u+r1),6574871u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6574852u;goto out_flags;}goto L645304;}
L64531d:steps+=8;
r5=LD(u8,1,(0u+r2),6574877u);
r1=16u;
{u32 x=r1,y=(LD(u32,4,(16u+r4),6574885u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r5;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}}
{u32 x=r0,y=(r5)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(24u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L64542d;
L645339:steps+=2;
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf)goto L645359;
L64533e:steps+=1;
r7=r7;
L645340:steps+=3;
r6=LD(u32,4,(12u+r6),6574912u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6574728u;goto out_flags;}goto L645288;}
L64534b:steps+=6;
r1=LD(u32,4,(0u+r6),6574923u);
r2=LD(u32,4,(4u+r6),6574925u);
r7=LD(u32,4,(8u+r6),6574928u);
{u32 x=r2,y=(LD(u32,4,(0u+r1),6574931u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6574912u;goto out_flags;}goto L645340;}
L645359:steps+=8;
r5=LD(u8,1,(0u+r2),6574937u);
r1=24u;
{u32 x=r1,y=(LD(u32,4,(16u+r4),6574945u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r5;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}}
{u32 x=r0,y=(r5)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L64542d;
L645375:steps+=3;
r3=LD(u32,4,(16u+r4),6574965u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L64542d;
L645381:steps+=2;
{u32 x=r7,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf)goto L6453a8;
L645386:steps+=1;
goto L645390;
L645390:steps+=3;
r6=LD(u32,4,(12u+r6),6574992u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6574728u;goto out_flags;}goto L645288;}
L64539b:steps+=5;
r1=LD(u32,4,(0u+r6),6575003u);
r2=LD(u32,4,(4u+r6),6575005u);
{u32 x=r2,y=(LD(u32,4,(0u+r1),6575008u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u32,4,(8u+r6),6575010u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6574992u;goto out_flags;}goto L645390;}
L6453a8:steps+=12;
r2=LD(u8,1,(0u+r2),6575016u);
r1=32u;
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=LD(u32,4,r4,6575028u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6575029u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6575030u);r4+=4;r5=x;}
{u32 x=r0,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r4),6575033u))&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6575037u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6575041u);r4+=4;goto out;}
L6453c2:steps+=5;
r0=LD(u8,1,(0u+r2),6575042u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r1),6575045u)))<<0)&255u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r3,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L64542d;
L6453ce:steps+=7;
r6=LD(u8,1,(1u+r2),6575054u);
r1=8u;
{u32 x=r1,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r0,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L64542d;
L6453e2:steps+=7;
r6=LD(u8,1,(2u+r2),6575074u);
r1=16u;
{u32 x=r1,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r0,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(24u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L64542d;
L6453f6:steps+=7;
r6=LD(u8,1,(3u+r2),6575094u);
r1=24u;
{u32 x=r1,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r0,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L64542d;
L64540a:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L64542d;
L64540e:steps+=12;
r2=LD(u8,1,(4u+r2),6575118u);
r1=32u;
{u32 x=r1,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=LD(u32,4,r4,6575131u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6575132u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6575133u);r4+=4;r5=x;}
{u32 x=r0,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r4),6575136u))&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6575140u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6575144u);r4+=4;goto out;}
L645429:steps+=1;
r0=LD(u32,4,(20u+r4),6575145u);
L64542d:steps+=7;
{u32 x=r0,y=(LD(u32,4,(20u+r4),6575149u))&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6575153u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6575154u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6575155u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6575156u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6575160u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f645440(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6575168u:goto L645440;
case 6575198u:goto L64545e;
case 6575205u:goto L645465;
default:goto out_flags;}
L645440:steps+=12;
{u32 x=r0,y=(LD(u32,4,(0u+r1),6575168u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=r0;
{u32 x=r2,y=(7u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(0u+r1),r2,6575175u);
r2=(u32)((i32)r0>>31);
{u32 x=r2,y=(7u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(3u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=LD(u32,4,(4u+r1),6575186u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r1),z,6575186u);}
{u32 x=LD(u32,4,(8u+r1),6575189u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r1),z,6575189u);}
{u32 x=LD(u32,4,(8u+r1),6575192u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L645465;
L64545e:steps+=2;
r0=r1;
{pc=6574528u;goto out_flags;}
L645465:steps+=1;
{pc=LD(u32,4,r4,6575205u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f645470(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6575216u:goto L645470;
case 6575226u:goto L64547a;
case 6575232u:goto L645480;
case 6575241u:goto L645489;
case 6575279u:goto L6454af;
case 6575280u:goto L6454b0;
default:goto out_flags;}
L645470:steps+=3;
r2=1u;
{u32 x=LD(u32,4,(8u+r0),6575221u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L6454b0;
L64547a:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6575226u);r4=p;}
goto L645480;
L645480:steps+=3;
r1=LD(u32,4,(12u+r0),6575232u);
{u32 x=LD(u32,4,(12u+r1),6575235u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6454af;
L645489:steps+=14;
r1=LD(u32,4,(8u+r1),6575241u);
{u32 x=LD(u32,4,(20u+r0),6575244u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r0),z,6575244u);}
r1=LD(u32,4,(12u+r0),6575247u);
r1=LD(u32,4,(12u+r1),6575250u);
ST(u32,4,(12u+r0),r1,6575253u);
r6=LD(u32,4,(0u+r1),6575256u);
r1=LD(u32,4,(4u+r1),6575258u);
{u32 x=r1,y=(LD(u32,4,(0u+r6),6575261u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(4u+r0),r1,6575263u);
r1=LD(u32,4,(12u+r0),6575266u);
r1=LD(u32,4,(8u+r1),6575269u);
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8u+r0),r1,6575274u);
if((sf^of)){if(steps>=X->end){pc=6575232u;goto out_flags;}goto L645480;}
L6454af:steps+=1;
{u32 x=LD(u32,4,r4,6575279u);r4+=4;r6=x;}
L6454b0:steps+=1;
{pc=LD(u32,4,r4,6575280u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6454c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6575296u:goto L6454c0;
case 6575302u:goto L6454c6;
case 6575307u:goto L6454cb;
case 6575311u:goto L6454cf;
default:goto out_flags;}
L6454c0:steps+=2;
{u32 x=LD(u32,4,(8u+r0),6575296u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L6454cf;
L6454c6:steps+=1;
{u32 t=6574496u,p=r4-4;ST(u32,4,p,6575307u,6575302u);r4=p;pc=t;goto out;}
L6454cb:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6575310u);r4+=4;goto out;}
L6454cf:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6575313u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6454f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6575344u:goto L6454f0;
case 6575385u:goto L645519;
case 6575389u:goto L64551d;
case 6575399u:goto L645527;
case 6575407u:goto L64552f;
case 6575414u:goto L645536;
case 6575418u:goto L64553a;
case 6575437u:goto L64554d;
case 6575456u:goto L645560;
case 6575465u:goto L645569;
case 6575470u:goto L64556e;
case 6575474u:goto L645572;
case 6575483u:goto L64557b;
case 6575509u:goto L645595;
case 6575525u:goto L6455a5;
case 6575534u:goto L6455ae;
case 6575539u:goto L6455b3;
case 6575543u:goto L6455b7;
case 6575569u:goto L6455d1;
case 6575585u:goto L6455e1;
case 6575594u:goto L6455ea;
case 6575599u:goto L6455ef;
case 6575607u:goto L6455f7;
case 6575633u:goto L645611;
case 6575649u:goto L645621;
case 6575658u:goto L64562a;
case 6575663u:goto L64562f;
case 6575671u:goto L645637;
case 6575681u:goto L645641;
case 6575716u:goto L645664;
case 6575732u:goto L645674;
case 6575752u:goto L645688;
case 6575772u:goto L64569c;
case 6575792u:goto L6456b0;
case 6575796u:goto L6456b4;
case 6575811u:goto L6456c3;
case 6575854u:goto L6456ee;
case 6575858u:goto L6456f2;
default:goto out_flags;}
L6454f0:steps+=13;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=LD(u32,4,(8u+r6),6575347u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6575350u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6575351u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6575352u);r4=p;}
r7=r0;
r0=LD(u32,4,(8484400u+(r7<<2)),6575355u);
ST(u32,4,(16u+r4),r0,6575362u);
r0=LD(u32,4,(0u+r6),6575366u);
{u32 x=r7,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=(0u+(r1<<3));
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L645664;
L645519:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L645527;
L64551d:steps+=6;
{u32 x=LD(u32,4,r4,6575389u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6575390u);r4+=4;r5=x;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6575394u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6575398u);r4+=4;goto out;}
L645527:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6456ee;
L64552f:steps+=2;
r0=r6;
{u32 t=6575296u,p=r4-4;ST(u32,4,p,6575414u,6575409u);r4=p;pc=t;goto out;}
L645536:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6575389u;goto out_flags;}goto L64551d;}
L64553a:steps+=6;
r0=LD(u32,4,(4u+r6),6575418u);
r3=LD(u8,1,(0u+r0),6575421u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r6),6575424u)))<<0)&255u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r7,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L6456f2;
L64554d:steps+=6;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4u+r6),r0,6575440u);
{u32 x=r5,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=LD(u32,4,(8u+r6),6575446u),y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,6575446u);}
r0=r6;
{u32 t=6575216u,p=r4-4;ST(u32,4,p,6575456u,6575451u);r4=p;pc=t;goto out;}
L645560:steps+=2;
{u32 x=r7,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6456f2;
L645569:steps+=1;
{u32 t=6575296u,p=r4-4;ST(u32,4,p,6575470u,6575465u);r4=p;pc=t;goto out;}
L64556e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L64557b;
L645572:steps+=6;
{u32 x=LD(u32,4,r4,6575474u);r4+=4;r7=x;}
r0=r5;
{u32 x=LD(u32,4,r4,6575477u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6575478u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6575482u);r4+=4;goto out;}
L64557b:steps+=8;
r0=LD(u32,4,(4u+r6),6575483u);
r2=LD(u8,1,(0u+r0),6575486u);
r1=8u;
{u32 x=r1,y=(LD(u32,4,(0u+r6),6575494u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r3,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L6456f2;
L645595:steps+=5;
{u32 x=LD(u32,4,(8u+r6),6575509u),y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,6575509u);}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4u+r6),r0,6575515u);
r0=r6;
{u32 t=6575216u,p=r4-4;ST(u32,4,p,6575525u,6575520u);r4=p;pc=t;goto out;}
L6455a5:steps+=2;
{u32 x=r7,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6456f2;
L6455ae:steps+=1;
{u32 t=6575296u,p=r4-4;ST(u32,4,p,6575539u,6575534u);r4=p;pc=t;goto out;}
L6455b3:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6575474u;goto out_flags;}goto L645572;}
L6455b7:steps+=8;
r0=LD(u32,4,(4u+r6),6575543u);
r2=LD(u8,1,(0u+r0),6575546u);
r1=16u;
{u32 x=r1,y=(LD(u32,4,(0u+r6),6575554u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r3,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(24u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L6456f2;
L6455d1:steps+=5;
{u32 x=LD(u32,4,(8u+r6),6575569u),y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,6575569u);}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4u+r6),r0,6575575u);
r0=r6;
{u32 t=6575216u,p=r4-4;ST(u32,4,p,6575585u,6575580u);r4=p;pc=t;goto out;}
L6455e1:steps+=2;
{u32 x=r7,y=(24u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6456f2;
L6455ea:steps+=1;
{u32 t=6575296u,p=r4-4;ST(u32,4,p,6575599u,6575594u);r4=p;pc=t;goto out;}
L6455ef:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6575474u;goto out_flags;}goto L645572;}
L6455f7:steps+=8;
r0=LD(u32,4,(4u+r6),6575607u);
r2=LD(u8,1,(0u+r0),6575610u);
r1=24u;
{u32 x=r1,y=(LD(u32,4,(0u+r6),6575618u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r3,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L6456f2;
L645611:steps+=5;
{u32 x=LD(u32,4,(8u+r6),6575633u),y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,6575633u);}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4u+r6),r0,6575639u);
r0=r6;
{u32 t=6575216u,p=r4-4;ST(u32,4,p,6575649u,6575644u);r4=p;pc=t;goto out;}
L645621:steps+=2;
{u32 x=r7,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6456f2;
L64562a:steps+=1;
{u32 t=6575296u,p=r4-4;ST(u32,4,p,6575663u,6575658u);r4=p;pc=t;goto out;}
L64562f:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6575474u;goto out_flags;}goto L645572;}
L645637:steps+=3;
r0=LD(u32,4,(0u+r6),6575671u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6456f2;
L645641:steps+=15;
r1=32u;
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(4u+r6),6575688u);
r2=LD(u8,1,(0u+r0),6575691u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r7,y=(7u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(0u+r6),r7,6575699u);
{u32 x=LD(u32,4,r4,6575701u);r4+=4;r7=x;}
{u32 x=r3,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=r3;
{u32 x=r0,y=(LD(u32,4,(12u+r4),6575706u))&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6575710u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6575711u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6575715u);r4+=4;goto out;}
L645664:steps+=6;
r5=LD(u32,4,(4u+r6),6575716u);
r3=LD(u8,1,(0u+r5),6575719u);
r1=(r1&4294967040u)|((((u32)(((r0>>0)&255u)))<<0)&255u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r7,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6456c3;
L645674:steps+=7;
r2=LD(u8,1,(1u+r5),6575732u);
r1=8u;
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r3,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6456c3;
L645688:steps+=7;
r2=LD(u8,1,(2u+r5),6575752u);
r1=16u;
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r3,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(24u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6456c3;
L64569c:steps+=7;
r2=LD(u8,1,(3u+r5),6575772u);
r1=24u;
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r3,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6456c3;
L6456b0:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6456c3;
L6456b4:steps+=5;
r2=LD(u8,1,(4u+r5),6575796u);
r1=32u;
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r3,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L6456c3:steps+=19;
r0=r7;
r2=(u32)((i32)r0>>31);
{u32 x=r2,y=(7u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(3u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r1=(0u+r0+(r5<<0));
{u32 x=r7,y=(7u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(4u+r6),r1,6575828u);
r1=LD(u32,4,(8u+r6),6575831u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r6),r7,6575836u);
{u32 x=LD(u32,4,r4,6575838u);r4+=4;r7=x;}
r0=r3;
{u32 x=r0,y=(LD(u32,4,(12u+r4),6575841u))&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6575845u);r4+=4;r5=x;}
ST(u32,4,(8u+r6),r1,6575846u);
{u32 x=LD(u32,4,r4,6575849u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6575853u);r4+=4;goto out;}
L6456ee:steps+=1;
r3=LD(u32,4,(16u+r4),6575854u);
L6456f2:steps+=9;
{u32 x=r7,y=(7u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(0u+r6),r7,6575861u);
{u32 x=LD(u32,4,r4,6575863u);r4+=4;r7=x;}
r0=r3;
{u32 x=r0,y=(LD(u32,4,(12u+r4),6575866u))&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6575870u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6575871u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6575875u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f645740(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6575936u:goto L645740;
default:goto out_flags;}
L645740:steps+=9;
r1=LD(u32,4,(12u+r0),6575936u);
r2=LD(u32,4,(20u+r0),6575939u);
{u32 x=r2,y=(LD(u32,4,(4u+r1),6575942u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(0u+r1),6575945u);
{u32 x=r2,y=(LD(u32,4,(4u+r0),6575947u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=LD(u32,4,(0u+r0),6575950u);
{u32 x=r2,y=(LD(u32,4,(0u+r1),6575952u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=(0u+r0+(r2<<3));
{pc=LD(u32,4,r4,6575957u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f645760(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6575968u:goto L645760;
default:goto out_flags;}
L645760:steps+=6;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6575971u;if(X->exec(X->cpu,2,67147518705676ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6575971u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(0u+r4),r0,6575975u);
r0=r2;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6575983u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f645770(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6575984u:goto L645770;
case 6575991u:goto L645777;
case 6575995u:goto L64577b;
case 6576023u:goto L645797;
default:goto out_flags;}
L645770:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L645797;
L645777:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L645797;
L64577b:steps+=11;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6575995u);r4=p;}
r6=LD(u32,4,(16u+r4),6575996u);
r2=(32u+r6+(r2<<0));
r6=LD(u32,4,(20u+r4),6576004u);
ST(u32,4,(0u+r6),r2,6576008u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6576010u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6576010u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(4u+r4),r0,6576012u);
r0=r2;
{u32 x=LD(u32,4,r4,6576018u);r4+=4;r6=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6576022u);r4+=4;goto out;}
L645797:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6576028u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6457a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6576032u:goto L6457a0;
case 6576050u:goto L6457b2;
case 6576063u:goto L6457bf;
case 6576067u:goto L6457c3;
case 6576096u:goto L6457e0;
default:goto out_flags;}
L6457a0:steps+=8;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6576035u);r4=p;}
r6=r0;
r2=(u32)((i32)r0>>31);
r1=r0;
{u32 x=r1,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6576272u,p=r4-4;ST(u32,4,p,6576050u,6576045u);r4=p;pc=t;goto out;}
L6457b2:steps+=6;
{u32 x=r0,y=(31u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r0;
{u32 y=r1,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6457e0;
L6457bf:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6457e0;
L6457c3:steps+=11;
r1=LD(u32,4,(16u+r4),6576067u);
r2=(32u+r0+(r1<<0));
r0=LD(u32,4,(20u+r4),6576075u);
ST(u32,4,(0u+r0),r2,6576079u);
r0=r6;
SAVE_REGS;SAVE_FLAGS;*X->eip=6576083u;if(X->exec(X->cpu,2,1997159792640ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6576083u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(4u+r4),r0,6576085u);
r0=r2;
{u32 x=LD(u32,4,r4,6576091u);r4+=4;r6=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6576095u);r4+=4;goto out;}
L6457e0:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6576098u);r4+=4;r6=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6576102u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6457f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6576112u:goto L6457f0;
case 6576126u:goto L6457fe;
case 6576133u:goto L645805;
case 6576137u:goto L645809;
case 6576142u:goto L64580e;
case 6576146u:goto L645812;
case 6576165u:goto L645825;
case 6576185u:goto L645839;
case 6576189u:goto L64583d;
case 6576208u:goto L645850;
case 6576228u:goto L645864;
case 6576230u:goto L645866;
case 6576248u:goto L645878;
case 6576252u:goto L64587c;
case 6576257u:goto L645881;
default:goto out_flags;}
L6457f0:steps+=6;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6576114u);r4=p;}
r6=LD(u32,4,(8u+r4),6576115u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6576119u);r4=p;}
r7=LD(u32,4,(16u+r4),6576120u);
if(!zf)goto L645805;
L6457fe:steps+=5;
r0=r7;
{u32 x=LD(u32,4,r4,6576128u);r4+=4;r7=x;}
ST(u32,4,(0u+r3),r1,6576129u);
{u32 x=LD(u32,4,r4,6576131u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6576132u);r4+=4;goto out;}
L645805:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L64580e;
L645809:steps+=4;
{u32 x=LD(u32,4,r4,6576137u);r4+=4;r7=x;}
ST(u32,4,(0u+r3),r6,6576138u);
{u32 x=LD(u32,4,r4,6576140u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6576141u);r4+=4;goto out;}
L64580e:steps+=2;
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L64583d;
L645812:steps+=8;
r2=r6;
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r3),r6,6576161u);
if(!(sf^of))goto L645839;
L645825:steps+=8;
r1=(4294967295u+r2);
r6=1u;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
r1=r2;
{u32 x=r6,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
r7=r6;
goto L645866;
L645839:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L645866;
L64583d:steps+=8;
r2=r1;
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(1u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r2,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r3),r1,6576204u);
if(!(sf^of))goto L645864;
L645850:steps+=8;
r1=(4294967295u+r2);
r6=1u;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
r1=r2;
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
r0=r6;
goto L645866;
L645864:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L645866:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r0;
{u32 x=r1,y=(3221225472u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(3221225472u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L64587c;
L645878:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L645881;
L64587c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(0u+r3),6576254u),y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r3),z,6576254u);}
L645881:steps+=3;
{u32 x=LD(u32,4,r4,6576257u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6576258u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6576259u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f645890(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6576272u:goto L645890;
case 6576278u:goto L645896;
case 6576285u:goto L64589d;
default:goto out_flags;}
L645890:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L64589d;
L645896:steps+=3;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
if(!zf){if(steps>=X->end){pc=6576278u;goto out_flags;}goto L645896;}
L64589d:steps+=1;
{pc=LD(u32,4,r4,6576285u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6458a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6576288u:goto L6458a0;
case 6576322u:goto L6458c2;
case 6576329u:goto L6458c9;
case 6576336u:goto L6458d0;
case 6576348u:goto L6458dc;
case 6576354u:goto L6458e2;
case 6576357u:goto L6458e5;
case 6576364u:goto L6458ec;
default:goto out_flags;}
L6458a0:steps+=9;
r0=r1;
r2=r1;
{u32 k=(21u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(1023u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(2097151u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(2147483648u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(788u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6458e5;
L6458c2:steps+=2;
{u32 x=r0,y=(1073741824u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6458dc;
L6458c9:steps+=1;
r4=(0u+r4);
L6458d0:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(1073741824u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6576336u;goto out_flags;}goto L6458d0;}
L6458dc:steps+=3;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r6),r1,6576350u);
if(zf)goto L6458ec;
L6458e2:steps+=2;
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6576356u);r4+=4;goto out;}
L6458e5:steps+=2;
r1=4294957297u;
ST(u32,4,(0u+r6),r1,6576362u);
L6458ec:steps+=1;
{pc=LD(u32,4,r4,6576364u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6458f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6576368u:goto L6458f0;
case 6576393u:goto L645909;
case 6576395u:goto L64590b;
case 6576405u:goto L645915;
case 6576428u:goto L64592c;
case 6576441u:goto L645939;
case 6576448u:goto L645940;
case 6576462u:goto L64594e;
case 6576471u:goto L645957;
case 6576483u:goto L645963;
case 6576496u:goto L645970;
case 6576505u:goto L645979;
case 6576519u:goto L645987;
case 6576521u:goto L645989;
case 6576526u:goto L64598e;
case 6576532u:goto L645994;
case 6576544u:goto L6459a0;
case 6576552u:goto L6459a8;
case 6576564u:goto L6459b4;
case 6576584u:goto L6459c8;
case 6576586u:goto L6459ca;
case 6576596u:goto L6459d4;
case 6576599u:goto L6459d7;
case 6576610u:goto L6459e2;
case 6576614u:goto L6459e6;
case 6576620u:goto L6459ec;
case 6576624u:goto L6459f0;
case 6576642u:goto L645a02;
case 6576644u:goto L645a04;
case 6576662u:goto L645a16;
case 6576669u:goto L645a1d;
case 6576679u:goto L645a27;
case 6576683u:goto L645a2b;
case 6576688u:goto L645a30;
case 6576695u:goto L645a37;
case 6576699u:goto L645a3b;
case 6576712u:goto L645a48;
case 6576722u:goto L645a52;
default:goto out_flags;}
L6458f0:steps+=9;
r0=LD(u32,4,(12u+r4),6576368u);
{u32 x=r4,y=(136u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6576380u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6576381u);r4=p;}
r5=LD(u32,4,(152u+r4),6576382u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6576389u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6576390u);r4=p;}
if(!zf)goto L64590b;
L645909:steps+=1;
r0=r5;
L64590b:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6576399u);r4=p;}
{u32 t=7562444u,p=r4-4;ST(u32,4,p,6576405u,6576400u);r4=p;pc=t;goto out;}
L645915:steps+=7;
{u32 x=132u,p=r4-4;ST(u32,4,p,x,6576405u);r4=p;}
r1=(28u+r4);
r6=r0;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6576416u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6576418u);r4=p;}
ST(u32,4,(32u+r4),r6,6576419u);
{u32 t=7604208u,p=r4-4;ST(u32,4,p,6576428u,6576423u);r4=p;pc=t;goto out;}
L64592c:steps+=4;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6459e6;
L645939:steps+=2;
r3=r6;
goto L645940;
L645940:steps+=4;
r2=LD(u32,4,(156u+r4),6576448u);
r1=LD(u32,4,(0u+r2+(r7<<2)),6576455u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6459ca;
L64594e:steps+=3;
{u32 x=r1,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(20u+r4+(r1<<2)),6576465u);
if(!(sf^of))goto L645963;
L645957:steps+=4;
r0=r6;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L645a48;
L645963:steps+=4;
ST(u32,4,(0u+r3),r6,6576483u);
{u32 x=r3,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=r1;
r3=(0u+r3);
L645970:steps+=3;
r2=LD(u32,4,(20u+r4+(r0<<2)),6576496u);
{u32 x=((r2>>0)&255u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L645989;
L645979:steps+=5;
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(20u+r4+(r0<<2)),r2,6576508u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=6576496u;goto out_flags;}goto L645970;}
L645987:steps+=1;
goto L6459a0;
L645989:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L645994;
L64598e:steps+=2;
{u32 x=LD(u32,4,(24u+r4),6576526u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,6576526u);}
goto L6459a0;
L645994:steps+=4;
r2=LD(u32,4,(16u+r4+(r0<<2)),6576532u);
r0=(20u+r4+(r0<<2));
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(0u+r0),r2,6576542u);
L6459a0:steps+=3;
r0=(1u+r1);
{u32 x=r0,y=(33u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L6459d7;
L6459a8:steps+=5;
r1=LD(u32,4,(20u+r4+(r0<<2)),6576552u);
r2=r1;
{u32 k=(1u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6459d7;
L6459b4:steps+=7;
r6=r1;
r1=LD(u32,4,(16u+r4+(r0<<2)),6576566u);
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(20u+r4+(r0<<2)),r1,6576572u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(33u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6576552u;goto out_flags;}goto L6459a8;}
L6459c8:steps+=1;
goto L6459d7;
L6459ca:steps+=2;
{u32 x=LD(u32,4,(164u+r4),6576586u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6459d7;
L6459d4:steps+=1;
{u32 x=r3,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L6459d7:steps+=3;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6576448u;goto out_flags;}goto L645940;}
L6459e2:steps+=1;
r6=LD(u32,4,(16u+r4),6576610u);
L6459e6:steps+=3;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L645a3b;
L6459ec:steps+=2;
r7=r6;
r7=r7;
L6459f0:steps+=6;
r2=LD(u32,4,(156u+r4),6576624u);
r2=LD(u32,4,(0u+r2+(r3<<2)),6576631u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L645a1d;
L645a02:steps+=1;
r6=LD(u32,4,(0u+r7),6576642u);
L645a04:steps+=8;
r5=r6;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r5;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r5,y=(1u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r0,y=(r5)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6576644u;goto out_flags;}goto L645a04;}
L645a16:steps+=1;
r5=LD(u32,4,(160u+r4),6576662u);
L645a1d:steps+=2;
{u32 x=LD(u32,4,(164u+r4),6576669u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L645a2b;
L645a27:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L645a30;
L645a2b:steps+=2;
ST(u32,4,(0u+r7),r0,6576683u);
{u32 x=r7,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L645a30:steps+=3;
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6576624u;goto out_flags;}goto L6459f0;}
L645a37:steps+=1;
r6=LD(u32,4,(16u+r4),6576695u);
L645a3b:steps+=7;
{u32 x=LD(u32,4,r4,6576699u);r4+=4;r7=x;}
r0=r6;
{u32 x=LD(u32,4,r4,6576702u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6576703u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6576704u);r4+=4;r3=x;}
{u32 x=r4,y=(136u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6576711u);r4+=4;goto out;}
L645a48:steps+=3;
r2=LD(u32,4,(16u+r4),6576712u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6576716u);r4=p;}
{u32 t=7562106u,p=r4-4;ST(u32,4,p,6576722u,6576717u);r4=p;pc=t;goto out;}
L645a52:steps+=8;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6576725u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6576726u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6576727u);r4+=4;r5=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6576730u);r4+=4;r3=x;}
{u32 x=r4,y=(136u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6576737u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f645a70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6576752u:goto L645a70;
case 6576773u:goto L645a85;
case 6576791u:goto L645a97;
case 6576802u:goto L645aa2;
case 6576807u:goto L645aa7;
case 6576820u:goto L645ab4;
case 6576824u:goto L645ab8;
case 6576828u:goto L645abc;
case 6576832u:goto L645ac0;
case 6576837u:goto L645ac5;
case 6576842u:goto L645aca;
default:goto out_flags;}
L645a70:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6576752u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6576753u);r4=p;}
r3=LD(u32,4,(0u+r0),6576754u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6576756u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6576757u);r4=p;}
r6=LD(u32,4,(4u+r0),6576758u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6576761u);r4=p;}
r1=r6;
ST(u32,4,(16u+r4),r6,6576764u);
{u32 t=6576272u,p=r4-4;ST(u32,4,p,6576773u,6576768u);r4=p;pc=t;goto out;}
L645a85:steps+=8;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=(4294967295u+r3);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=6576783u;if(X->exec(X->cpu,31,897648164864ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6576783u;}LOAD_REGS;LOAD_FLAGS;
r2=r6;
r1=r0;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
L645a97:steps+=4;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=1u;
r1=r0;
if(((sf^of)|zf))goto L645ab8;
L645aa2:steps+=2;
r7=(1u+r2);
r6=r3;
L645aa7:steps+=5;
r5=r7;
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r5);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(!zf){if(steps>=X->end){pc=6576807u;goto out_flags;}goto L645aa7;}
L645ab4:steps+=1;
r6=LD(u32,4,(16u+r4),6576820u);
L645ab8:steps+=2;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L645ac5;
L645abc:steps+=2;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L645aca;
L645ac0:steps+=2;
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{if(steps>=X->end){pc=6576791u;goto out_flags;}goto L645a97;}
L645ac5:steps+=2;
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{if(steps>=X->end){pc=6576791u;goto out_flags;}goto L645a97;}
L645aca:steps+=7;
{u32 x=LD(u32,4,r4,6576842u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6576843u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6576844u);r4+=4;r5=x;}
r0=r2;
{u32 x=LD(u32,4,r4,6576847u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6576848u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6576849u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f645ae0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6576864u:goto L645ae0;
case 6576887u:goto L645af7;
case 6576892u:goto L645afc;
case 6576900u:goto L645b04;
case 6576914u:goto L645b12;
case 6576930u:goto L645b22;
case 6576954u:goto L645b3a;
case 6576972u:goto L645b4c;
case 6577001u:goto L645b69;
case 6577010u:goto L645b72;
case 6577025u:goto L645b81;
case 6577031u:goto L645b87;
case 6577043u:goto L645b93;
case 6577066u:goto L645baa;
case 6577072u:goto L645bb0;
case 6577108u:goto L645bd4;
case 6577121u:goto L645be1;
case 6577125u:goto L645be5;
case 6577147u:goto L645bfb;
case 6577149u:goto L645bfd;
case 6577172u:goto L645c14;
case 6577191u:goto L645c27;
case 6577204u:goto L645c34;
case 6577212u:goto L645c3c;
case 6577220u:goto L645c44;
case 6577254u:goto L645c66;
case 6577281u:goto L645c81;
case 6577289u:goto L645c89;
case 6577291u:goto L645c8b;
case 6577321u:goto L645ca9;
case 6577328u:goto L645cb0;
case 6577344u:goto L645cc0;
case 6577349u:goto L645cc5;
case 6577356u:goto L645ccc;
case 6577375u:goto L645cdf;
case 6577376u:goto L645ce0;
case 6577382u:goto L645ce6;
case 6577394u:goto L645cf2;
case 6577425u:goto L645d11;
case 6577462u:goto L645d36;
case 6577475u:goto L645d43;
case 6577479u:goto L645d47;
case 6577501u:goto L645d5d;
case 6577503u:goto L645d5f;
case 6577526u:goto L645d76;
case 6577545u:goto L645d89;
case 6577558u:goto L645d96;
case 6577566u:goto L645d9e;
case 6577574u:goto L645da6;
case 6577608u:goto L645dc8;
case 6577635u:goto L645de3;
case 6577643u:goto L645deb;
case 6577645u:goto L645ded;
case 6577688u:goto L645e18;
case 6577695u:goto L645e1f;
case 6577711u:goto L645e2f;
case 6577723u:goto L645e3b;
case 6577744u:goto L645e50;
case 6577751u:goto L645e57;
case 6577757u:goto L645e5d;
case 6577765u:goto L645e65;
case 6577775u:goto L645e6f;
default:goto out_flags;}
L645ae0:steps+=9;
{u32 x=r4,y=(64u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6576867u);r4=p;}
r5=LD(u32,4,(72u+r4),6576868u);
r0=LD(u32,4,(12u+r5),6576872u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6576875u);r4=p;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8u+r4),r7,6576881u);
if(zf)goto L645b04;
L645af7:steps+=2;
{u32 x=r0,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L645b04;
L645afc:steps+=5;
{u32 x=LD(u32,4,r4,6576892u);r4+=4;r7=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6576895u);r4+=4;r5=x;}
{u32 x=r4,y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6576899u);r4+=4;goto out;}
L645b04:steps+=5;
r1=LD(u32,4,(16u+r5),6576900u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6576903u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6576904u);r4=p;}
r6=(40u+r4);
{u32 t=6576288u,p=r4-4;ST(u32,4,p,6576914u,6576909u);r4=p;pc=t;goto out;}
L645b12:steps+=4;
r1=LD(u32,4,(20u+r5),6576914u);
r6=(52u+r4);
ST(u32,4,(56u+r4),r0,6576921u);
{u32 t=6576288u,p=r4-4;ST(u32,4,p,6576930u,6576925u);r4=p;pc=t;goto out;}
L645b22:steps+=8;
r6=LD(u32,4,(88u+r4),6576930u);
r3=r0;
r0=LD(u32,4,(0u+r5),6576936u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=4u,p=r4-4;ST(u32,4,p,x,6576942u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6576944u);r4=p;}
ST(u32,4,(44u+r4),r3,6576945u);
{u32 t=7580671u,p=r4-4;ST(u32,4,p,6576954u,6576949u);r4=p;pc=t;goto out;}
L645b3a:steps+=6;
r1=LD(u32,4,(0u+r5),6576954u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=4u,p=r4-4;ST(u32,4,p,x,6576960u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6576962u);r4=p;}
ST(u32,4,(40u+r4),r0,6576963u);
{u32 t=7580671u,p=r4-4;ST(u32,4,p,6576972u,6576967u);r4=p;pc=t;goto out;}
L645b4c:steps+=8;
r2=LD(u32,4,(56u+r4),6576972u);
ST(u32,4,(44u+r4),r0,6576976u);
r0=LD(u32,4,(112u+r4),6576980u);
ST(u32,4,(0u+r0),r2,6576984u);
r0=LD(u32,4,(12u+r5),6576986u);
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L645cc5;
L645b69:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf)goto L645e2f;
L645b72:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(4u+r5),6577012u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,6577015u);
if(((sf^of)|zf))goto L645e2f;
L645b81:steps+=2;
{u32 x=LD(u32,4,(92u+r4),6577025u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L645b93;
L645b87:steps+=3;
r1=LD(u32,4,(8u+r5),6577031u);
{u32 x=LD(u32,4,(0u+r1+(r0<<2)),6577034u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L645cb0;
L645b93:steps+=6;
ST(u32,4,(44u+r4),r7,6577043u);
ST(u32,4,(48u+r4),r7,6577047u);
ST(u32,4,(84u+r4),r7,6577051u);
r7=LD(u32,4,(0u+r5),6577055u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L645ca9;
L645baa:steps+=1;
r3=(0u+r3);
L645bb0:steps+=15;
r2=r7;
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r2,y=(LD(u32,4,(84u+r4),6577077u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=LD(u32,4,(32u+r5),6577081u);
r0=LD(u32,4,(0u+r0+(r2<<2)),6577084u);
r2=(u32)((i32)r0>>31);
r6=r0;
{u32 x=r6,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=r6;
r2=(u32)((i32)r0>>31);
r1=r0;
{u32 x=r1,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6576272u,p=r4-4;ST(u32,4,p,6577108u,6577103u);r4=p;pc=t;goto out;}
L645bd4:steps+=6;
{u32 x=r0,y=(31u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r0;
{u32 y=r1,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L645bfb;
L645be1:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L645bfb;
L645be5:steps+=7;
r1=LD(u32,4,(52u+r4),6577125u);
r2=(32u+r0+(r1<<0));
r0=r6;
ST(u32,4,(32u+r4),r2,6577135u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6577139u;if(X->exec(X->cpu,2,897648164864ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6577139u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(64u+r4),r0,6577141u);
goto L645bfd;
L645bfb:steps+=1;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L645bfd:steps+=7;
r0=LD(u32,4,(40u+r4),6577149u);
r1=LD(u32,4,(32u+r4),6577153u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6577157u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6577158u);r4=p;}
r0=LD(u32,4,(64u+r4),6577159u);
r3=(40u+r4);
{u32 t=6576112u,p=r4-4;ST(u32,4,p,6577172u,6577167u);r4=p;pc=t;goto out;}
L645c14:steps+=6;
r1=LD(u32,4,(56u+r4),6577172u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6577176u);r4=p;}
r0=LD(u32,4,(56u+r4),6577177u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6577181u);r4=p;}
r1=LD(u32,4,(48u+r4),6577182u);
{u32 t=6576112u,p=r4-4;ST(u32,4,p,6577191u,6577186u);r4=p;pc=t;goto out;}
L645c27:steps+=4;
r2=LD(u32,4,(48u+r4),6577191u);
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(28u+r5),6577198u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L645c3c;
L645c34:steps+=2;
ST(u32,4,(44u+r4),r0,6577204u);
ST(u32,4,(48u+r4),r2,6577208u);
L645c3c:steps+=3;
r1=LD(u32,4,(92u+r4),6577212u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L645c66;
L645c44:steps+=11;
r6=LD(u32,4,(16u+r4),6577220u);
r1=LD(u32,4,(0u+r1+(r6<<2)),6577224u);
r6=LD(u32,4,(24u+r4),6577227u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r1,y=(LD(u32,4,(84u+r4),6577234u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r1+(r6<<0)),r0,6577242u);
r0=LD(u32,4,(28u+r4),6577245u);
ST(u32,4,(0u+r1+(r0<<0)),r2,6577249u);
goto L645c81;
L645c66:steps+=8;
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(16u+r4),6577254u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r7,y=(LD(u32,4,(84u+r4),6577259u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r1=LD(u32,4,(24u+r4),6577263u);
{u32 x=r7,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(0u+r7+(r1<<0)),r0,6577271u);
r0=LD(u32,4,(28u+r4),6577274u);
ST(u32,4,(0u+r7+(r0<<0)),r2,6577278u);
L645c81:steps+=3;
r0=LD(u32,4,(96u+r4),6577281u);
{u32 x=LD(u32,4,(0u+r0),6577285u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L645c8b;
L645c89:steps+=1;
ST(u32,4,(0u+r0),r2,6577289u);
L645c8b:steps+=8;
r0=LD(u32,4,(84u+r4),6577291u);
r7=LD(u32,4,(0u+r5),6577295u);
r3=LD(u32,4,(36u+r4),6577298u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(84u+r4),r0,6577305u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(20u+r4),6577311u);
if((sf^of)){if(steps>=X->end){pc=6577072u;goto out_flags;}goto L645bb0;}
L645ca9:steps+=2;
{u32 x=LD(u32,4,(16u+r4),6577321u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,6577321u);}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L645cb0:steps+=4;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(4u+r5),6577331u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,6577334u);
if((sf^of)){if(steps>=X->end){pc=6577025u;goto out_flags;}goto L645b81;}
L645cc0:steps+=1;
goto L645e2f;
L645cc5:steps+=2;
r0=r5;
{u32 t=6576752u,p=r4-4;ST(u32,4,p,6577356u,6577351u);r4=p;pc=t;goto out;}
L645ccc:steps+=5;
ST(u32,4,(64u+r4),r0,6577356u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(4u+r5),6577362u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,6577365u);
if(((sf^of)|zf))goto L645e2f;
L645cdf:steps+=1;

L645ce0:steps+=2;
{u32 x=LD(u32,4,(92u+r4),6577376u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L645cf2;
L645ce6:steps+=3;
r1=LD(u32,4,(8u+r5),6577382u);
{u32 x=LD(u32,4,(0u+r1+(r0<<2)),6577385u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L645e1f;
L645cf2:steps+=7;
ST(u32,4,(48u+r4),r7,6577394u);
ST(u32,4,(60u+r4),r7,6577398u);
ST(u32,4,(84u+r4),r7,6577402u);
r7=LD(u32,4,(0u+r5),6577406u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),1u,6577411u);
if(((sf^of)|zf))goto L645e18;
L645d11:steps+=16;
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=6577426u;if(X->exec(X->cpu,31,67147518705708ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6577426u;}LOAD_REGS;LOAD_FLAGS;
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=6577431u;if(X->exec(X->cpu,31,67147518705728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6577431u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(32u+r5),6577435u);
r0=LD(u32,4,(0u+r0+(r2<<2)),6577438u);
r2=(u32)((i32)r0>>31);
r6=r0;
{u32 x=r6,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=r6;
r2=(u32)((i32)r0>>31);
r1=r0;
{u32 x=r1,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6576272u,p=r4-4;ST(u32,4,p,6577462u,6577457u);r4=p;pc=t;goto out;}
L645d36:steps+=6;
{u32 x=r0,y=(31u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r0;
{u32 y=r1,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L645d5d;
L645d43:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L645d5d;
L645d47:steps+=7;
r1=LD(u32,4,(52u+r4),6577479u);
r2=(32u+r0+(r1<<0));
r0=r6;
ST(u32,4,(32u+r4),r2,6577489u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6577493u;if(X->exec(X->cpu,2,897648164864ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6577493u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(72u+r4),r0,6577495u);
goto L645d5f;
L645d5d:steps+=1;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L645d5f:steps+=7;
r0=LD(u32,4,(40u+r4),6577503u);
r1=LD(u32,4,(32u+r4),6577507u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6577511u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6577512u);r4=p;}
r0=LD(u32,4,(64u+r4),6577513u);
r3=(40u+r4);
{u32 t=6576112u,p=r4-4;ST(u32,4,p,6577526u,6577521u);r4=p;pc=t;goto out;}
L645d76:steps+=6;
r1=LD(u32,4,(68u+r4),6577526u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6577530u);r4=p;}
r0=LD(u32,4,(60u+r4),6577531u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6577535u);r4=p;}
r1=LD(u32,4,(48u+r4),6577536u);
{u32 t=6576112u,p=r4-4;ST(u32,4,p,6577545u,6577540u);r4=p;pc=t;goto out;}
L645d89:steps+=4;
r2=LD(u32,4,(48u+r4),6577545u);
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(28u+r5),6577552u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L645d9e;
L645d96:steps+=2;
ST(u32,4,(48u+r4),r0,6577558u);
ST(u32,4,(60u+r4),r2,6577562u);
L645d9e:steps+=3;
r1=LD(u32,4,(92u+r4),6577566u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L645dc8;
L645da6:steps+=11;
r6=LD(u32,4,(16u+r4),6577574u);
r1=LD(u32,4,(0u+r1+(r6<<2)),6577578u);
r6=LD(u32,4,(24u+r4),6577581u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r1,y=(LD(u32,4,(84u+r4),6577588u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r1+(r6<<0)),r0,6577596u);
r0=LD(u32,4,(28u+r4),6577599u);
ST(u32,4,(0u+r1+(r0<<0)),r2,6577603u);
goto L645de3;
L645dc8:steps+=8;
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(16u+r4),6577608u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r7,y=(LD(u32,4,(84u+r4),6577613u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r1=LD(u32,4,(24u+r4),6577617u);
{u32 x=r7,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(0u+r7+(r1<<0)),r0,6577625u);
r0=LD(u32,4,(28u+r4),6577628u);
ST(u32,4,(0u+r7+(r0<<0)),r2,6577632u);
L645de3:steps+=3;
r0=LD(u32,4,(96u+r4),6577635u);
{u32 x=LD(u32,4,(0u+r0),6577639u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L645ded;
L645deb:steps+=1;
ST(u32,4,(0u+r0),r2,6577643u);
L645ded:steps+=11;
r1=LD(u32,4,(44u+r4),6577645u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(64u+r4),6577649u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r0=LD(u32,4,(84u+r4),6577654u);
r7=LD(u32,4,(0u+r5),6577658u);
r3=LD(u32,4,(36u+r4),6577661u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(84u+r4),r0,6577668u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(20u+r4),6577674u);
ST(u32,4,(44u+r4),r1,6577678u);
if((sf^of)){if(steps>=X->end){pc=6577425u;goto out_flags;}goto L645d11;}
L645e18:steps+=2;
{u32 x=LD(u32,4,(16u+r4),6577688u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,6577688u);}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L645e1f:steps+=4;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(4u+r5),6577698u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,6577701u);
if((sf^of)){if(steps>=X->end){pc=6577376u;goto out_flags;}goto L645ce0;}
L645e2f:steps+=4;
r5=LD(u32,4,(0u+r5),6577711u);
{i64 p=(i64)(i32)(r5)*(i64)(i32)(LD(u32,4,(88u+r4),6577714u));cf=of=p!=(i64)(i32)p;r5=(u32)p;}
{u32 x=r5,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L645e65;
L645e3b:steps+=6;
r2=LD(u32,4,(96u+r4),6577723u);
r0=LD(u32,4,(24u+r4),6577727u);
r7=LD(u32,4,(28u+r4),6577731u);
r6=LD(u32,4,(0u+r2),6577735u);
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L645e50;
L645e50:steps+=3;
r2=LD(u32,4,(0u+r7+(r0<<0)),6577744u);
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L645e5d;
L645e57:steps+=3;
r1=r6;
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=LD(u32,4,(0u+r0),6577755u);i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r0),z,6577755u);}}
L645e5d:steps+=3;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
if(!zf){if(steps>=X->end){pc=6577744u;goto out_flags;}goto L645e50;}
L645e65:steps+=3;
r0=LD(u32,4,(28u+r4),6577765u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6577769u);r4=p;}
{u32 t=7562106u,p=r4-4;ST(u32,4,p,6577775u,6577770u);r4=p;pc=t;goto out;}
L645e6f:steps+=8;
r0=LD(u32,4,(28u+r4),6577775u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6577782u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6577783u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6577784u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6577785u);r4+=4;r5=x;}
{u32 x=r4,y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6577789u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f645e80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6577792u:goto L645e80;
case 6577799u:goto L645e87;
case 6577805u:goto L645e8d;
case 6577808u:goto L645e90;
case 6577815u:goto L645e97;
case 6577821u:goto L645e9d;
case 6577824u:goto L645ea0;
default:goto out_flags;}
L645e80:steps+=3;
r0=LD(u32,4,(32u+r6),6577792u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L645e90;
L645e87:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6577799u);r4=p;}
{u32 t=7562106u,p=r4-4;ST(u32,4,p,6577805u,6577800u);r4=p;pc=t;goto out;}
L645e8d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L645e90:steps+=3;
r0=LD(u32,4,(8u+r6),6577808u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L645ea0;
L645e97:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6577815u);r4=p;}
{u32 t=7562106u,p=r4-4;ST(u32,4,p,6577821u,6577816u);r4=p;pc=t;goto out;}
L645e9d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L645ea0:steps+=11;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(0u+r6),r0,6577826u);
ST(u32,4,(4u+r6),r0,6577828u);
ST(u32,4,(8u+r6),r0,6577831u);
ST(u32,4,(12u+r6),r0,6577834u);
ST(u32,4,(16u+r6),r0,6577837u);
ST(u32,4,(20u+r6),r0,6577840u);
ST(u32,4,(24u+r6),r0,6577843u);
ST(u32,4,(28u+r6),r0,6577846u);
ST(u32,4,(32u+r6),r0,6577849u);
{pc=LD(u32,4,r4,6577852u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f645ec0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6577856u:goto L645ec0;
case 6577864u:goto L645ec8;
case 6577870u:goto L645ece;
default:goto out_flags;}
L645ec0:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6577856u);r4=p;}
r6=r0;
{u32 t=6577792u,p=r4-4;ST(u32,4,p,6577864u,6577859u);r4=p;pc=t;goto out;}
L645ec8:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6577864u);r4=p;}
{u32 t=7562106u,p=r4-4;ST(u32,4,p,6577870u,6577865u);r4=p;pc=t;goto out;}
L645ece:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6577873u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6577874u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f645ee0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6577888u:goto L645ee0;
case 6577895u:goto L645ee7;
case 6577901u:goto L645eed;
case 6577904u:goto L645ef0;
case 6577911u:goto L645ef7;
case 6577917u:goto L645efd;
case 6577920u:goto L645f00;
case 6577927u:goto L645f07;
case 6577933u:goto L645f0d;
case 6577936u:goto L645f10;
case 6577943u:goto L645f17;
case 6577949u:goto L645f1d;
case 6577952u:goto L645f20;
case 6577959u:goto L645f27;
case 6577965u:goto L645f2d;
case 6577968u:goto L645f30;
case 6577978u:goto L645f3a;
default:goto out_flags;}
L645ee0:steps+=3;
r0=LD(u32,4,(16u+r6),6577888u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L645ef0;
L645ee7:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6577895u);r4=p;}
{u32 t=7562106u,p=r4-4;ST(u32,4,p,6577901u,6577896u);r4=p;pc=t;goto out;}
L645eed:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L645ef0:steps+=3;
r0=LD(u32,4,(20u+r6),6577904u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L645f00;
L645ef7:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6577911u);r4=p;}
{u32 t=7562106u,p=r4-4;ST(u32,4,p,6577917u,6577912u);r4=p;pc=t;goto out;}
L645efd:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L645f00:steps+=3;
r0=LD(u32,4,(24u+r6),6577920u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L645f10;
L645f07:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6577927u);r4=p;}
{u32 t=7562106u,p=r4-4;ST(u32,4,p,6577933u,6577928u);r4=p;pc=t;goto out;}
L645f0d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L645f10:steps+=3;
r0=LD(u32,4,(28u+r6),6577936u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L645f20;
L645f17:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6577943u);r4=p;}
{u32 t=7562106u,p=r4-4;ST(u32,4,p,6577949u,6577944u);r4=p;pc=t;goto out;}
L645f1d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L645f20:steps+=3;
r0=LD(u32,4,(32u+r6),6577952u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L645f30;
L645f27:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6577959u);r4=p;}
{u32 t=7562106u,p=r4-4;ST(u32,4,p,6577965u,6577960u);r4=p;pc=t;goto out;}
L645f2d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L645f30:steps+=4;
{u32 x=52u,p=r4-4;ST(u32,4,p,x,6577968u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6577970u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6577972u);r4=p;}
{u32 t=7604208u,p=r4-4;ST(u32,4,p,6577978u,6577973u);r4=p;pc=t;goto out;}
L645f3a:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6577981u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f645f40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6577984u:goto L645f40;
default:goto out_flags;}
L645f40:steps+=33;
SAVE_REGS;SAVE_FLAGS;*X->eip=6577984u;if(X->exec(X->cpu,3,347892350976ull,17179869200ull,0ull)){X->fault=3;*X->steps=steps;return 6577984u;}LOAD_REGS;LOAD_FLAGS;
r0=r1;
r2=r1;
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r0,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r0;
r2=r0;
{u32 k=(4u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(4u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r1,y=(252645135u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=r1;
r0=(0u+(r1<<2));
{u32 k=(2u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(858993459u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=r2;
{u32 k=(1u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r1=(0u+r2+(r2<<0));
{u32 x=r0,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(1431655765u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6578076u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f645fa0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6578080u:goto L645fa0;
default:goto out_flags;}
L645fa0:steps+=14;
r0=LD(u32,4,(4u+r4),6578080u);
r1=LD(u32,4,(0u+r0),6578084u);
r2=LD(u32,4,(8u+r4),6578086u);
r1=LD(u32,4,(0u+r1),6578090u);
r0=LD(u32,4,(0u+r2),6578092u);
r2=LD(u32,4,(0u+r0),6578094u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r0,y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r1,y=(r1)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 y=r1,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6578110u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f645fc0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6578112u:goto L645fc0;
case 6578147u:goto L645fe3;
case 6578157u:goto L645fed;
case 6578160u:goto L645ff0;
case 6578165u:goto L645ff5;
case 6578168u:goto L645ff8;
case 6578176u:goto L646000;
case 6578215u:goto L646027;
case 6578236u:goto L64603c;
case 6578248u:goto L646048;
case 6578253u:goto L64604d;
case 6578272u:goto L646060;
case 6578276u:goto L646064;
case 6578280u:goto L646068;
case 6578291u:goto L646073;
case 6578301u:goto L64607d;
case 6578324u:goto L646094;
case 6578327u:goto L646097;
case 6578341u:goto L6460a5;
case 6578352u:goto L6460b0;
case 6578364u:goto L6460bc;
case 6578376u:goto L6460c8;
case 6578384u:goto L6460d0;
case 6578409u:goto L6460e9;
case 6578413u:goto L6460ed;
case 6578432u:goto L646100;
case 6578435u:goto L646103;
case 6578455u:goto L646117;
case 6578458u:goto L64611a;
case 6578467u:goto L646123;
case 6578482u:goto L646132;
case 6578494u:goto L64613e;
case 6578509u:goto L64614d;
case 6578518u:goto L646156;
case 6578533u:goto L646165;
case 6578541u:goto L64616d;
case 6578543u:goto L64616f;
case 6578547u:goto L646173;
case 6578563u:goto L646183;
case 6578575u:goto L64618f;
case 6578596u:goto L6461a4;
case 6578604u:goto L6461ac;
case 6578612u:goto L6461b4;
case 6578623u:goto L6461bf;
case 6578630u:goto L6461c6;
case 6578640u:goto L6461d0;
case 6578643u:goto L6461d3;
case 6578664u:goto L6461e8;
case 6578684u:goto L6461fc;
case 6578688u:goto L646200;
case 6578702u:goto L64620e;
case 6578705u:goto L646211;
case 6578713u:goto L646219;
case 6578724u:goto L646224;
case 6578745u:goto L646239;
case 6578748u:goto L64623c;
case 6578793u:goto L646269;
case 6578801u:goto L646271;
case 6578806u:goto L646276;
case 6578842u:goto L64629a;
case 6578862u:goto L6462ae;
case 6578881u:goto L6462c1;
case 6578891u:goto L6462cb;
case 6578898u:goto L6462d2;
case 6578902u:goto L6462d6;
case 6578915u:goto L6462e3;
case 6578918u:goto L6462e6;
case 6578925u:goto L6462ed;
case 6578931u:goto L6462f3;
case 6578940u:goto L6462fc;
case 6578956u:goto L64630c;
case 6578959u:goto L64630f;
case 6578974u:goto L64631e;
case 6578979u:goto L646323;
case 6578987u:goto L64632b;
case 6578992u:goto L646330;
case 6579007u:goto L64633f;
case 6579025u:goto L646351;
case 6579043u:goto L646363;
default:goto out_flags;}
L645fc0:steps+=16;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6578112u);r4=p;}
r5=r4;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),6578118u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4294967292u+r5),r0,6578125u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6578128u);r4=p;}
r3=LD(u32,4,(8u+r5),6578129u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6578132u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6578133u);r4=p;}
{u32 x=52u,p=r4-4;ST(u32,4,p,x,6578134u);r4=p;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r6=r1;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6578140u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6578141u);r4=p;}
{u32 t=7604208u,p=r4-4;ST(u32,4,p,6578147u,6578142u);r4=p;pc=t;goto out;}
L645fe3:steps+=4;
r0=LD(u32,4,(4u+r3),6578147u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L646000;
L645fed:steps+=1;
r1=LD(u32,4,(8u+r3),6578157u);
L645ff0:steps+=2;
{u32 x=LD(u32,4,(0u+r1),6578160u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L645ff8;
L645ff5:steps+=1;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L645ff8:steps+=3;
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf){if(steps>=X->end){pc=6578160u;goto out_flags;}goto L645ff0;}
L646000:steps+=15;
r0=LD(u32,4,(4u+r3),6578176u);
ST(u32,4,(4u+r6),r0,6578179u);
ST(u32,4,(8u+r6),r7,6578182u);
r1=LD(u32,4,(0u+r3),6578185u);
ST(u32,4,(0u+r6),r1,6578187u);
r2=LD(u32,4,(16u+r3),6578189u);
ST(u32,4,(44u+r6),r2,6578192u);
r0=LD(u32,4,(20u+r3),6578195u);
ST(u32,4,(48u+r6),r0,6578198u);
r1=LD(u32,4,(4u+r3),6578201u);
r2=LD(u32,4,(8u+r3),6578204u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6578207u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6578208u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6578209u);r4=p;}
{u32 t=6576368u,p=r4-4;ST(u32,4,p,6578215u,6578210u);r4=p;pc=t;goto out;}
L646027:steps+=5;
ST(u32,4,(4294967288u+r5),r0,6578215u);
r0=(0u+(r7<<2));
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(4294967276u+r5),r0,6578228u);
{u32 t=7685904u,p=r4-4;ST(u32,4,p,6578236u,6578231u);r4=p;pc=t;goto out;}
L64603c:steps+=5;
r1=LD(u32,4,(4294967288u+r5),6578236u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r4;
ST(u32,4,(4294967280u+r5),r0,6578243u);
if(!zf)goto L646064;
L646048:steps+=1;
{u32 t=6577888u,p=r4-4;ST(u32,4,p,6578253u,6578248u);r4=p;pc=t;goto out;}
L64604d:steps+=8;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r4=(4294967256u+r5);
{u32 x=LD(u32,4,r4,6578259u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6578260u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6578261u);r4+=4;r3=x;}
r1=LD(u32,4,(4294967292u+r5),6578262u);
{u32 x=r1,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,6578272u,6578267u);r4=p;pc=t;goto out;}
L646060:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,6578274u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6578275u);r4+=4;goto out;}
L646064:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L646097;
L646068:steps+=4;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4294967284u+r5),r1,6578282u);
ST(u32,4,(4294967272u+r5),r0,6578285u);
ST(u32,4,(4294967268u+r5),r7,6578288u);
L646073:steps+=3;
r0=LD(u32,4,(4294967284u+r5),6578291u);
r1=LD(u32,4,(0u+r0),6578294u);
{u32 t=6577984u,p=r4-4;ST(u32,4,p,6578301u,6578296u);r4=p;pc=t;goto out;}
L64607d:steps+=8;
r1=LD(u32,4,(4294967284u+r5),6578301u);
r2=LD(u32,4,(4294967272u+r5),6578304u);
ST(u32,4,(0u+r1),r0,6578307u);
ST(u32,4,(0u+r2+(r1<<0)),r1,6578309u);
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(4294967268u+r5),6578315u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967268u+r5),z,6578315u);}
ST(u32,4,(4294967284u+r5),r1,6578319u);
if(!zf){if(steps>=X->end){pc=6578291u;goto out_flags;}goto L646073;}
L646094:steps+=1;
r0=LD(u32,4,(4294967280u+r5),6578324u);
L646097:steps+=5;
{u32 x=6578080u,p=r4-4;ST(u32,4,p,x,6578327u);r4=p;}
{u32 x=4u,p=r4-4;ST(u32,4,p,x,6578332u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6578334u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6578335u);r4=p;}
{u32 t=7567296u,p=r4-4;ST(u32,4,p,6578341u,6578336u);r4=p;pc=t;goto out;}
L6460a5:steps+=3;
r0=LD(u32,4,(4294967276u+r5),6578341u);
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 t=7685904u,p=r4-4;ST(u32,4,p,6578352u,6578347u);r4=p;pc=t;goto out;}
L6460b0:steps+=4;
r0=LD(u32,4,(4294967276u+r5),6578352u);
ST(u32,4,(4294967284u+r5),r4,6578355u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6578358u);r4=p;}
{u32 t=7562444u,p=r4-4;ST(u32,4,p,6578364u,6578359u);r4=p;pc=t;goto out;}
L6460bc:steps+=5;
ST(u32,4,(20u+r6),r0,6578364u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L64611a;
L6460c8:steps+=1;
goto L6460d0;
L6460d0:steps+=9;
r1=LD(u32,4,(4294967280u+r5),6578384u);
r2=LD(u32,4,(0u+r1+(r0<<2)),6578387u);
{u32 x=r2,y=(LD(u32,4,(4294967288u+r5),6578390u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(4294967284u+r5),6578393u);
{u32 k=(2u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
ST(u32,4,(0u+r1+(r2<<2)),r0,6578399u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6578384u;goto out_flags;}goto L6460d0;}
L6460e9:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L64611a;
L6460ed:steps+=6;
r0=r1;
r1=LD(u32,4,(4294967288u+r5),6578415u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(4294967272u+r5),r1,6578420u);
ST(u32,4,(4294967280u+r5),r7,6578423u);
goto L646103;
L646100:steps+=1;
r1=LD(u32,4,(4294967272u+r5),6578432u);
L646103:steps+=7;
r2=LD(u32,4,(0u+r0),6578435u);
r1=LD(u32,4,(0u+r1+(r0<<0)),6578437u);
r3=LD(u32,4,(20u+r6),6578440u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(4294967280u+r5),6578446u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967280u+r5),z,6578446u);}
ST(u32,4,(0u+r3+(r2<<2)),r1,6578450u);
if(!zf){if(steps>=X->end){pc=6578432u;goto out_flags;}goto L646100;}
L646117:steps+=1;
r3=LD(u32,4,(8u+r5),6578455u);
L64611a:steps+=3;
r2=LD(u32,4,(4294967288u+r5),6578458u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6578461u);r4=p;}
{u32 t=7562106u,p=r4-4;ST(u32,4,p,6578467u,6578462u);r4=p;pc=t;goto out;}
L646123:steps+=7;
r1=LD(u32,4,(4294967284u+r5),6578467u);
r0=(12u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6578473u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6578474u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6578475u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6578476u);r4=p;}
{u32 t=6576864u,p=r4-4;ST(u32,4,p,6578482u,6578477u);r4=p;pc=t;goto out;}
L646132:steps+=4;
r2=LD(u32,4,(4294967276u+r5),6578482u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6578485u);r4=p;}
ST(u32,4,(16u+r6),r0,6578486u);
{u32 t=7562444u,p=r4-4;ST(u32,4,p,6578494u,6578489u);r4=p;pc=t;goto out;}
L64613e:steps+=6;
ST(u32,4,(24u+r6),r0,6578494u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(4u+r3),6578504u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L64616d;
L64614d:steps+=3;
r2=LD(u32,4,(8u+r3),6578509u);
{u32 x=LD(u32,4,(0u+r2+(r0<<2)),6578512u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L646165;
L646156:steps+=5;
r2=LD(u32,4,(4294967284u+r5),6578518u);
r2=LD(u32,4,(0u+r2+(r1<<2)),6578521u);
r7=LD(u32,4,(24u+r6),6578524u);
ST(u32,4,(0u+r7+(r2<<2)),r0,6578527u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L646165:steps+=3;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(4u+r3),6578536u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6578509u;goto out_flags;}goto L64614d;}
L64616d:steps+=2;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6578541u);r4=p;}
{u32 t=7562444u,p=r4-4;ST(u32,4,p,6578547u,6578542u);r4=p;pc=t;goto out;}
L64616f:steps+=9;
{u32 x=LD(u32,4,r4,6578543u);r4+=4;r1=x;}
{u32 x=r1,y=(LD(u32,4,(0u+r7),6578544u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u8,1,(0u+r3),6578546u),y=(((r2>>8)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r3),z,6578546u);}
r4=r5;r5=LD(u32,4,r4,6578548u);r4+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(28u+r6),r0,6578552u);
{u32 x=LD(u32,4,(4u+r3),6578555u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967288u+r5),r1,6578558u);
if(((sf^of)|zf))goto L6461ac;
goto L646183;
L646173:steps+=6;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(28u+r6),r0,6578552u);
{u32 x=LD(u32,4,(4u+r3),6578555u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967288u+r5),r1,6578558u);
if(((sf^of)|zf))goto L6461ac;
L646183:steps+=4;
r0=LD(u32,4,(8u+r3),6578563u);
{u32 x=LD(u32,4,(0u+r0+(r1<<2)),6578566u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(0u+r0+(r1<<2));
if(((sf^of)|zf))goto L6461a4;
L64618f:steps+=7;
r7=LD(u32,4,(4294967288u+r5),6578575u);
r2=LD(u32,4,(4294967284u+r5),6578578u);
r2=LD(u32,4,(0u+r2+(r7<<2)),6578581u);
r7=LD(u32,4,(28u+r6),6578584u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6578587u)))<<0)&255u);
{u32 x=LD(u32,4,(4294967288u+r5),6578589u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967288u+r5),z,6578589u);}
ST(u8,1,(0u+r2+(r7<<0)),((r0>>0)&255u),6578593u);
L6461a4:steps+=3;
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(LD(u32,4,(4u+r3),6578599u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6578563u;goto out_flags;}goto L646183;}
L6461ac:steps+=2;
r1=LD(u32,4,(8u+r6),6578604u);
{u32 t=6576272u,p=r4-4;ST(u32,4,p,6578612u,6578607u);r4=p;pc=t;goto out;}
L6461b4:steps+=4;
{u32 x=r0,y=(4294967292u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(36u+r6),r0,6578618u);
if(!(sf^of))goto L6461c6;
L6461bf:steps+=1;
ST(u32,4,(36u+r6),5u,6578623u);
L6461c6:steps+=3;
r0=8u;
{u32 x=LD(u32,4,(36u+r6),6578635u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6461d3;
L6461d0:steps+=1;
ST(u32,4,(36u+r6),r0,6578640u);
L6461d3:steps+=7;
r1=LD(u32,4,(36u+r6),6578643u);
r0=1u;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=4u,p=r4-4;ST(u32,4,p,x,6578653u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6578655u);r4=p;}
ST(u32,4,(4294967280u+r5),r0,6578656u);
{u32 t=7580671u,p=r4-4;ST(u32,4,p,6578664u,6578659u);r4=p;pc=t;goto out;}
L6461e8:steps+=8;
r3=LD(u32,4,(4294967288u+r5),6578664u);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(32u+r6),r0,6578676u);
ST(u32,4,(40u+r6),r7,6578679u);
if(((sf^of)|zf))goto L646276;
L6461fc:steps+=1;
r4=(0u+r4);
L646200:steps+=5;
r1=LD(u32,4,(28u+r6),6578688u);
r0=(0u+r1+(r7<<0));
r1=(u32)(i32)(i8)(LD(u8,1,(0u+r0),6578694u));
{u32 x=LD(u32,4,(40u+r6),6578697u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L646211;
L64620e:steps+=1;
ST(u32,4,(40u+r6),r1,6578702u);
L646211:steps+=3;
r3=(u32)(i32)(i8)(LD(u8,1,(0u+r0),6578705u));
{u32 x=r3,y=(LD(u32,4,(36u+r6),6578708u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L646269;
L646219:steps+=3;
r2=LD(u32,4,(20u+r6),6578713u);
r1=LD(u32,4,(0u+r2+(r7<<2)),6578716u);
{u32 t=6577984u,p=r4-4;ST(u32,4,p,6578724u,6578719u);r4=p;pc=t;goto out;}
L646224:steps+=8;
r1=LD(u32,4,(36u+r6),6578724u);
ST(u32,4,(4294967272u+r5),r0,6578727u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1u;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L646269;
L646239:steps+=1;
r0=(1u+r7);
L64623c:steps+=16;
r1=LD(u32,4,(28u+r6),6578748u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r7+(r1<<0)),6578751u)))<<0)&255u);
r3=r2;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r3;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
r1=LD(u32,4,(32u+r6),6578758u);
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r3,y=(LD(u32,4,(4294967272u+r5),6578764u))&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(0u+r1+(r3<<2)),r0,6578767u);
r1=LD(u32,4,(28u+r6),6578770u);
r3=LD(u8,1,(0u+r7+(r1<<0)),6578773u);
r1=LD(u32,4,(36u+r6),6578777u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r3=1u;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r3;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6578748u;goto out_flags;}goto L64623c;}
L646269:steps+=3;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(LD(u32,4,(4294967288u+r5),6578796u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6578688u;goto out_flags;}goto L646200;}
L646271:steps+=2;
r3=LD(u32,4,(4294967288u+r5),6578801u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L646276:steps+=10;
r1=31u;
{u32 x=r1,y=(LD(u32,4,(36u+r6),6578811u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=4294967294u;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=LD(u32,4,(4294967280u+r5),6578821u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967284u+r5),r2,6578824u);
ST(u32,4,(4294967288u+r5),r2,6578827u);
ST(u32,4,(4294967272u+r5),r0,6578830u);
ST(u32,4,(4294967276u+r5),r2,6578833u);
if(((sf^of)|zf))goto L646351;
L64629a:steps+=6;
r7=LD(u32,4,(4294967276u+r5),6578842u);
r1=32u;
{u32 x=r1,y=(LD(u32,4,(36u+r6),6578850u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r1=r7;
{u32 t=6577984u,p=r4-4;ST(u32,4,p,6578862u,6578857u);r4=p;pc=t;goto out;}
L6462ae:steps+=5;
r2=LD(u32,4,(32u+r6),6578862u);
{u32 x=LD(u32,4,(0u+r2+(r0<<2)),6578865u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(0u+r2+(r0<<2));
ST(u32,4,(4294967268u+r5),r0,6578872u);
if(!zf)goto L64633f;
L6462c1:steps+=4;
r2=LD(u32,4,(4294967284u+r5),6578881u);
r0=(1u+r2);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L6462e6;
L6462cb:steps+=2;
r1=LD(u32,4,(20u+r6),6578891u);
r1=(4u+r1+(r2<<2));
L6462d2:steps+=2;
{u32 x=LD(u32,4,(0u+r1),6578898u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L6462e3;
L6462d6:steps+=5;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6578898u;goto out_flags;}goto L6462d2;}
L6462e3:steps+=1;
ST(u32,4,(4294967284u+r5),r2,6578915u);
L6462e6:steps+=3;
r0=LD(u32,4,(4294967288u+r5),6578918u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L64630f;
L6462ed:steps+=2;
r2=LD(u32,4,(20u+r6),6578925u);
r0=(0u+r2+(r0<<2));
L6462f3:steps+=4;
r1=LD(u32,4,(0u+r0),6578931u);
{u32 x=r1,y=(LD(u32,4,(4294967272u+r5),6578933u))&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L64630c;
L6462fc:steps+=6;
r1=LD(u32,4,(4294967288u+r5),6578940u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967288u+r5),r1,6578951u);
if((sf^of)){if(steps>=X->end){pc=6578931u;goto out_flags;}goto L6462f3;}
L64630c:steps+=1;
r2=LD(u32,4,(4294967284u+r5),6578956u);
L64630f:steps+=5;
r1=r3;
{u32 x=r1,y=(LD(u32,4,(4294967288u+r5),6578961u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(32767u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r2;
if((cf|zf))goto L646323;
L64631e:steps+=1;
r0=32767u;
L646323:steps+=2;
{u32 x=r1,y=(32767u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L646330;
L64632b:steps+=1;
r1=32767u;
L646330:steps+=5;
r2=LD(u32,4,(4294967268u+r5),6578992u);
{u32 x=r0,y=(4294901760u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(15u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(0u+r2),r0,6579005u);
L64633f:steps+=5;
r0=LD(u32,4,(4294967276u+r5),6579007u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(4294967280u+r5),6579013u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967276u+r5),r0,6579016u);
if((sf^of)){if(steps>=X->end){pc=6578842u;goto out_flags;}goto L64629a;}
L646351:steps+=8;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r4=(4294967256u+r5);
{u32 x=LD(u32,4,r4,6579030u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6579031u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6579032u);r4+=4;r3=x;}
r1=LD(u32,4,(4294967292u+r5),6579033u);
{u32 x=r1,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,6579043u,6579038u);r4=p;pc=t;goto out;}
L646363:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,6579045u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6579046u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f646370(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6579056u:goto L646370;
case 6579100u:goto L64639c;
case 6579111u:goto L6463a7;
case 6579121u:goto L6463b1;
case 6579133u:goto L6463bd;
case 6579145u:goto L6463c9;
case 6579155u:goto L6463d3;
case 6579160u:goto L6463d8;
case 6579169u:goto L6463e1;
case 6579179u:goto L6463eb;
case 6579197u:goto L6463fd;
case 6579214u:goto L64640e;
case 6579216u:goto L646410;
case 6579226u:goto L64641a;
case 6579231u:goto L64641f;
case 6579240u:goto L646428;
case 6579246u:goto L64642e;
case 6579248u:goto L646430;
case 6579253u:goto L646435;
case 6579269u:goto L646445;
case 6579277u:goto L64644d;
case 6579282u:goto L646452;
case 6579295u:goto L64645f;
case 6579297u:goto L646461;
case 6579311u:goto L64646f;
case 6579317u:goto L646475;
case 6579322u:goto L64647a;
case 6579328u:goto L646480;
case 6579338u:goto L64648a;
case 6579342u:goto L64648e;
case 6579352u:goto L646498;
case 6579361u:goto L6464a1;
case 6579372u:goto L6464ac;
case 6579382u:goto L6464b6;
case 6579390u:goto L6464be;
case 6579392u:goto L6464c0;
case 6579397u:goto L6464c5;
case 6579407u:goto L6464cf;
case 6579416u:goto L6464d8;
case 6579433u:goto L6464e9;
case 6579443u:goto L6464f3;
case 6579454u:goto L6464fe;
case 6579466u:goto L64650a;
case 6579476u:goto L646514;
case 6579489u:goto L646521;
case 6579502u:goto L64652e;
case 6579518u:goto L64653e;
case 6579531u:goto L64654b;
case 6579536u:goto L646550;
case 6579543u:goto L646557;
case 6579544u:goto L646558;
case 6579551u:goto L64655f;
case 6579553u:goto L646561;
case 6579561u:goto L646569;
case 6579563u:goto L64656b;
case 6579564u:goto L64656c;
case 6579566u:goto L64656e;
case 6579570u:goto L646572;
case 6579571u:goto L646573;
case 6579572u:goto L646574;
case 6579574u:goto L646576;
case 6579575u:goto L646577;
case 6579577u:goto L646579;
case 6579582u:goto L64657e;
case 6579584u:goto L646580;
case 6579592u:goto L646588;
case 6579605u:goto L646595;
case 6579607u:goto L646597;
case 6579609u:goto L646599;
case 6579623u:goto L6465a7;
case 6579630u:goto L6465ae;
case 6579638u:goto L6465b6;
default:goto out_flags;}
L646370:steps+=17;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6579056u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6579057u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6579058u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6579059u);r4=p;}
r6=r0;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(0u+r7),r0,6579064u);
ST(u32,4,(4u+r7),r0,6579066u);
ST(u32,4,(8u+r7),r0,6579069u);
ST(u32,4,(12u+r7),r0,6579072u);
ST(u32,4,(16u+r7),r0,6579075u);
ST(u32,4,(20u+r7),r0,6579078u);
ST(u32,4,(24u+r7),r0,6579081u);
ST(u32,4,(28u+r7),r0,6579084u);
ST(u32,4,(32u+r7),r0,6579087u);
r0=24u;
{u32 t=6575344u,p=r4-4;ST(u32,4,p,6579100u,6579095u);r4=p;pc=t;goto out;}
L64639c:steps+=2;
{u32 x=r0,y=(5653314u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6465a7;
L6463a7:steps+=2;
r0=16u;
{u32 t=6575344u,p=r4-4;ST(u32,4,p,6579121u,6579116u);r4=p;pc=t;goto out;}
L6463b1:steps+=3;
ST(u32,4,(0u+r7),r0,6579121u);
r0=24u;
{u32 t=6575344u,p=r4-4;ST(u32,4,p,6579133u,6579128u);r4=p;pc=t;goto out;}
L6463bd:steps+=3;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4u+r7),r0,6579136u);
if(zf)goto L6465a7;
L6463c9:steps+=2;
r0=1u;
{u32 t=6575344u,p=r4-4;ST(u32,4,p,6579155u,6579150u);r4=p;pc=t;goto out;}
L6463d3:steps+=2;
{u32 x=r0,y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L646452;
L6463d8:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf)goto L6465ae;
L6463e1:steps+=2;
r0=5u;
{u32 t=6575344u,p=r4-4;ST(u32,4,p,6579179u,6579174u);r4=p;pc=t;goto out;}
L6463eb:steps+=7;
r5=r0;
r0=LD(u32,4,(4u+r7),6579181u);
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6579188u);r4=p;}
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 t=7562444u,p=r4-4;ST(u32,4,p,6579197u,6579192u);r4=p;pc=t;goto out;}
L6463fd:steps+=5;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(4u+r7),6579202u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8u+r7),r0,6579205u);
if(((sf^of)|zf))goto L6464e9;
L64640e:steps+=1;
r7=r7;
L646410:steps+=3;
r1=LD(u32,4,(4u+r7),6579216u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6576272u,p=r4-4;ST(u32,4,p,6579226u,6579221u);r4=p;pc=t;goto out;}
L64641a:steps+=1;
{u32 t=6575344u,p=r4-4;ST(u32,4,p,6579231u,6579226u);r4=p;pc=t;goto out;}
L64641f:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6465a7;
L646428:steps+=3;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L646445;
L64642e:steps+=1;
r7=r7;
L646430:steps+=2;
{u32 x=r3,y=(LD(u32,4,(4u+r7),6579248u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L646445;
L646435:steps+=6;
r2=LD(u32,4,(8u+r7),6579253u);
ST(u32,4,(0u+r2+(r3<<2)),r5,6579256u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6579248u;goto out_flags;}goto L646430;}
L646445:steps+=3;
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r3,y=(LD(u32,4,(4u+r7),6579272u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6579216u;goto out_flags;}goto L646410;}
L64644d:steps+=1;
goto L6464e9;
L646452:steps+=5;
r0=LD(u32,4,(4u+r7),6579282u);
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6579289u);r4=p;}
{u32 t=7562444u,p=r4-4;ST(u32,4,p,6579295u,6579290u);r4=p;pc=t;goto out;}
L64645f:steps+=4;
ST(u32,4,(8u+r7),r0,6579295u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=1u;
{u32 t=6575344u,p=r4-4;ST(u32,4,p,6579311u,6579306u);r4=p;pc=t;goto out;}
L646461:steps+=6;
{u32 x=LD(u8,1,(28837060u+r3),6579297u),y=(((r0>>0)&255u))&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(28837060u+r3),z,6579297u);}
{u32 x=LD(u8,1,(0u+r0),6579303u),y=(((r0>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r0),z,6579303u);}
{u32 x=((r0>>0)&255u),y=(((r1>>8)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r0,y=(3677618175u)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6464c0;
goto L646475;
L64646f:steps+=3;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6464c0;
L646475:steps+=2;
{u32 x=LD(u32,4,(4u+r7),6579317u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6464e9;
L64647a:steps+=1;
r3=(0u+r3);
L646480:steps+=2;
r0=1u;
{u32 t=6575344u,p=r4-4;ST(u32,4,p,6579338u,6579333u);r4=p;pc=t;goto out;}
L64648a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6464ac;
L64648e:steps+=2;
r0=5u;
{u32 t=6575344u,p=r4-4;ST(u32,4,p,6579352u,6579347u);r4=p;pc=t;goto out;}
L646498:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6465a7;
L6464a1:steps+=4;
r1=LD(u32,4,(8u+r7),6579361u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(0u+r1+(r3<<2)),r0,6579367u);
goto L6464b6;
L6464ac:steps+=2;
r2=LD(u32,4,(8u+r7),6579372u);
ST(u32,4,(0u+r2+(r3<<2)),0u,6579375u);
L6464b6:steps+=3;
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(LD(u32,4,(4u+r7),6579385u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6579328u;goto out_flags;}goto L646480;}
L6464be:steps+=1;
goto L6464e9;
L6464c0:steps+=2;
{u32 x=LD(u32,4,(4u+r7),6579392u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6464e9;
L6464c5:steps+=2;
r0=5u;
{u32 t=6575344u,p=r4-4;ST(u32,4,p,6579407u,6579402u);r4=p;pc=t;goto out;}
L6464cf:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6465a7;
L6464d8:steps+=6;
r1=LD(u32,4,(8u+r7),6579416u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(0u+r1+(r3<<2)),r0,6579422u);
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(LD(u32,4,(4u+r7),6579428u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6579397u;goto out_flags;}goto L6464c5;}
L6464e9:steps+=2;
r0=4u;
{u32 t=6575344u,p=r4-4;ST(u32,4,p,6579443u,6579438u);r4=p;pc=t;goto out;}
L6464f3:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r7),r0,6579445u);
if(zf)goto L6465b6;
L6464fe:steps+=3;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L6465a7;
L64650a:steps+=2;
r0=32u;
{u32 t=6575344u,p=r4-4;ST(u32,4,p,6579476u,6579471u);r4=p;pc=t;goto out;}
L646514:steps+=3;
ST(u32,4,(16u+r7),r0,6579476u);
r0=32u;
{u32 t=6575344u,p=r4-4;ST(u32,4,p,6579489u,6579484u);r4=p;pc=t;goto out;}
L646521:steps+=3;
ST(u32,4,(20u+r7),r0,6579489u);
r0=4u;
{u32 t=6575344u,p=r4-4;ST(u32,4,p,6579502u,6579497u);r4=p;pc=t;goto out;}
L64652e:steps+=4;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(24u+r7),r0,6579505u);
r0=1u;
{u32 t=6575344u,p=r4-4;ST(u32,4,p,6579518u,6579513u);r4=p;pc=t;goto out;}
L64653e:steps+=5;
ST(u32,4,(28u+r7),r0,6579518u);
r0=LD(u32,4,(12u+r7),6579521u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L646558;
L64654b:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf)goto L646561;
L646550:steps+=3;
r3=LD(u32,4,(4u+r7),6579536u);
{i64 p=(i64)(i32)(r3)*(i64)(i32)(LD(u32,4,(0u+r7),6579539u));cf=of=p!=(i64)(i32)p;r3=(u32)p;}
goto L646561;
L646557:steps+=1;
{u32 x=LD(u32,4,(4111591623u+r3),6579543u),y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4111591623u+r3),z,6579543u);}
{pc=6579549u;goto out_flags;}
L646558:steps+=2;
r0=r7;
{u32 t=6576752u,p=r4-4;ST(u32,4,p,6579551u,6579546u);r4=p;pc=t;goto out;}
L64655f:steps+=1;
r3=r0;
L646561:steps+=2;
r0=(0u+(r3<<2));
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6579560u);r4=p;}
L646569:steps+=2;
ST(u32,4,(16u+r4),r0,6579561u);
{u32 t=7562444u,p=r4-4;ST(u32,4,p,6579570u,6579565u);r4=p;pc=t;goto out;}
L64656b:steps+=2;
{u32 x=((r0>>0)&255u),y=(16u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 t=7562444u,p=r4-4;ST(u32,4,p,6579570u,6579565u);r4=p;pc=t;goto out;}
L64656c:steps+=1;
{u32 x=((r0>>0)&255u),y=(((r1>>8)&255u))&255u,z=(x+y+cf)&255u;cf=(((u64)x+y+cf)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
L64656e:steps+=3;
{u32 x=LD(u32,4,r4,6579566u);r4+=4;r2=x;}
{u32 x=LD(u32,4,(0u+r6),6579567u),z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r6),z,6579567u);}
{u32 x=LD(u8,1,(3979543748u+r3),6579569u),y=(((r0>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(3979543748u+r3),z,6579569u);}
goto L646577;
L646572:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
goto L646577;
L646573:steps+=1;
X->fpc=6579571u;X->fault=2;goto fault;
L646574:steps+=1;
{u32 x=((r0>>0)&255u),y=(51u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
L646576:steps+=1;
X->fpc=6579574u;X->fault=2;goto fault;
L646577:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
L646579:steps+=2;
ST(u32,4,(32u+r7),r0,6579577u);
if(((sf^of)|zf))goto L646597;
L64657e:steps+=1;
r7=r7;
L646580:steps+=2;
r0=LD(u32,4,(24u+r7),6579584u);
{u32 t=6575344u,p=r4-4;ST(u32,4,p,6579592u,6579587u);r4=p;pc=t;goto out;}
L646588:steps+=5;
r2=LD(u32,4,(32u+r7),6579592u);
ST(u32,4,(0u+r2+(r5<<2)),r0,6579595u);
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6579584u;goto out_flags;}goto L646580;}
L646595:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
L646597:steps+=1;
if(zf)goto L6465b6;
L646599:steps+=4;
r0=LD(u32,4,(32u+r7),6579609u);
r1=LD(u32,4,(12u+r4),6579612u);
{u32 x=LD(u32,4,(4294967292u+r0+(r1<<0)),6579616u),y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6465b6;
L6465a7:steps+=2;
r6=r7;
{u32 t=6577792u,p=r4-4;ST(u32,4,p,6579630u,6579625u);r4=p;pc=t;goto out;}
L6465ae:steps+=6;
{u32 x=LD(u32,4,r4,6579630u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6579631u);r4+=4;r5=x;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6579635u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6579636u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6579637u);r4+=4;goto out;}
L6465b6:steps+=6;
{u32 x=LD(u32,4,r4,6579638u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6579639u);r4+=4;r5=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6579642u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6579643u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6579644u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6465c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6579648u:goto L6465c0;
default:goto out_flags;}
L6465c0:steps+=33;
SAVE_REGS;SAVE_FLAGS;*X->eip=6579648u;if(X->exec(X->cpu,3,347892350976ull,17179869200ull,0ull)){X->fault=3;*X->steps=steps;return 6579648u;}LOAD_REGS;LOAD_FLAGS;
r0=r1;
r2=r1;
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r0,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r0;
r2=r0;
{u32 k=(4u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(4u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r1,y=(252645135u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=r1;
r0=(0u+(r1<<2));
{u32 k=(2u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(858993459u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=r2;
{u32 k=(1u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r1=(0u+r2+(r2<<0));
{u32 x=r0,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(1431655765u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6579740u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f646620(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6579744u:goto L646620;
case 6579770u:goto L64663a;
case 6579774u:goto L64663e;
case 6579784u:goto L646648;
case 6579808u:goto L646660;
case 6579823u:goto L64666f;
case 6579832u:goto L646678;
case 6579837u:goto L64667d;
case 6579850u:goto L64668a;
case 6579854u:goto L64668e;
case 6579856u:goto L646690;
case 6579861u:goto L646695;
case 6579873u:goto L6466a1;
case 6579877u:goto L6466a5;
case 6579879u:goto L6466a7;
case 6579883u:goto L6466ab;
case 6579890u:goto L6466b2;
case 6579899u:goto L6466bb;
case 6579910u:goto L6466c6;
case 6579948u:goto L6466ec;
case 6579952u:goto L6466f0;
case 6579969u:goto L646701;
case 6579974u:goto L646706;
case 6579982u:goto L64670e;
case 6579989u:goto L646715;
default:goto out_flags;}
L646620:steps+=11;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6579744u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6579745u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6579746u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6579747u);r4=p;}
r6=LD(u32,4,(24u+r4),6579748u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6579752u);r4=p;}
r7=LD(u32,4,(24u+r4),6579753u);
r0=LD(u32,4,(36u+r7),6579757u);
r5=LD(u32,4,(40u+r7),6579760u);
r1=r6;
{u32 t=6574672u,p=r4-4;ST(u32,4,p,6579770u,6579765u);r4=p;pc=t;goto out;}
L64663a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L646678;
L64663e:steps+=4;
r1=LD(u32,4,(32u+r7),6579774u);
r3=LD(u32,4,(0u+r1+(r0<<2)),6579777u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!sf)goto L646660;
L646648:steps+=7;
r7=LD(u32,4,(8u+r7),6579784u);
r6=r3;
{u32 k=(15u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r3,y=(32767u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(32767u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L64667d;
L646660:steps+=4;
r2=LD(u32,4,(28u+r7),6579808u);
r0=(u32)(i32)(i8)(LD(u8,1,(4294967295u+r2+(r3<<0)),6579811u));
r1=r6;
{u32 t=6575168u,p=r4-4;ST(u32,4,p,6579823u,6579818u);r4=p;pc=t;goto out;}
L64666f:steps+=7;
{u32 x=LD(u32,4,r4,6579823u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6579824u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6579825u);r4+=4;r5=x;}
r0=(4294967295u+r3);
{u32 x=LD(u32,4,r4,6579829u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6579830u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6579831u);r4+=4;goto out;}
L646678:steps+=2;
r7=LD(u32,4,(8u+r7),6579832u);
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L64667d:steps+=4;
r3=LD(u32,4,(28u+r4),6579837u);
r0=r5;
r1=r3;
{u32 t=6574672u,p=r4-4;ST(u32,4,p,6579850u,6579845u);r4=p;pc=t;goto out;}
L64668a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L6466ab;
L64668e:steps+=1;
r7=r7;
L646690:steps+=2;
{u32 x=r5,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6466a7;
L646695:steps+=4;
{u32 x=r5,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r0=r5;
r1=r3;
{u32 t=6574672u,p=r4-4;ST(u32,4,p,6579873u,6579868u);r4=p;pc=t;goto out;}
L6466a1:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6579856u;goto out_flags;}goto L646690;}
L6466a5:steps+=1;
goto L6466ab;
L6466a7:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L646715;
L6466ab:steps+=2;
r1=r0;
{u32 t=6579648u,p=r4-4;ST(u32,4,p,6579890u,6579885u);r4=p;pc=t;goto out;}
L6466b2:steps+=4;
r2=r7;
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6466f0;
L6466bb:steps+=3;
r1=LD(u32,4,(24u+r4),6579899u);
r1=LD(u32,4,(20u+r1),6579903u);
ST(u32,4,(16u+r4),r1,6579906u);
L6466c6:steps+=16;
r3=LD(u32,4,(16u+r4),6579910u);
{u32 k=(1u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=(0u+r2+(r6<<0));
{u32 x=r0,y=(LD(u32,4,(0u+r3+(r1<<2)),6579919u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r1,y=(r1)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 y=r1,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r3=(4294967295u+r1);
{u32 y=r1,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=r7;
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=6579910u;goto out_flags;}goto L6466c6;}
L6466ec:steps+=1;
r3=LD(u32,4,(28u+r4),6579948u);
L6466f0:steps+=6;
r2=LD(u32,4,(24u+r4),6579952u);
r0=LD(u32,4,(28u+r2),6579956u);
r0=(u32)(i32)(i8)(LD(u8,1,(0u+r0+(r6<<0)),6579959u));
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=r3;
if(!((sf^of)|zf))goto L64670e;
L646701:steps+=1;
{u32 t=6575168u,p=r4-4;ST(u32,4,p,6579974u,6579969u);r4=p;pc=t;goto out;}
L646706:steps+=7;
{u32 x=LD(u32,4,r4,6579974u);r4+=4;r7=x;}
r0=r6;
{u32 x=LD(u32,4,r4,6579977u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6579978u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6579979u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6579980u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6579981u);r4+=4;goto out;}
L64670e:steps+=2;
r0=r5;
{u32 t=6575168u,p=r4-4;ST(u32,4,p,6579989u,6579984u);r4=p;pc=t;goto out;}
L646715:steps+=7;
{u32 x=LD(u32,4,r4,6579989u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6579990u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6579991u);r4+=4;r5=x;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6579995u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6579996u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6579997u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f646720(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6580000u:goto L646720;
case 6580007u:goto L646727;
case 6580014u:goto L64672e;
case 6580020u:goto L646734;
default:goto out_flags;}
L646720:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6580000u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6580001u);r4=p;}
{u32 t=6579744u,p=r4-4;ST(u32,4,p,6580007u,6580002u);r4=p;pc=t;goto out;}
L646727:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L646734;
L64672e:steps+=2;
r1=LD(u32,4,(24u+r6),6580014u);
r0=LD(u32,4,(0u+r1+(r0<<2)),6580017u);
L646734:steps+=1;
{pc=LD(u32,4,r4,6580020u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f646740(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6580032u:goto L646740;
case 6580076u:goto L64676c;
case 6580086u:goto L646776;
case 6580113u:goto L646791;
case 6580117u:goto L646795;
case 6580128u:goto L6467a0;
case 6580138u:goto L6467aa;
case 6580152u:goto L6467b8;
case 6580181u:goto L6467d5;
case 6580197u:goto L6467e5;
case 6580203u:goto L6467eb;
case 6580209u:goto L6467f1;
case 6580239u:goto L64680f;
case 6580267u:goto L64682b;
case 6580272u:goto L646830;
case 6580291u:goto L646843;
case 6580295u:goto L646847;
case 6580299u:goto L64684b;
case 6580307u:goto L646853;
case 6580317u:goto L64685d;
case 6580331u:goto L64686b;
case 6580360u:goto L646888;
case 6580363u:goto L64688b;
case 6580375u:goto L646897;
case 6580381u:goto L64689d;
case 6580387u:goto L6468a3;
case 6580397u:goto L6468ad;
case 6580427u:goto L6468cb;
case 6580430u:goto L6468ce;
case 6580453u:goto L6468e5;
case 6580471u:goto L6468f7;
default:goto out_flags;}
L646740:steps+=17;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6580032u);r4=p;}
r5=r4;
{u32 x=r4,y=(24u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),6580038u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4294967292u+r5),r0,6580045u);
r0=LD(u32,4,(20u+r5),6580048u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6580051u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6580052u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6580054u);r4=p;}
r7=LD(u32,4,(8u+r5),6580055u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6580058u;if(X->exec(X->cpu,31,67972152426496ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6580058u;}LOAD_REGS;LOAD_FLAGS;
r6=r0;
r3=(0u+(r6<<2));
r0=r3;
{u32 t=7685904u,p=r4-4;ST(u32,4,p,6580076u,6580071u);r4=p;pc=t;goto out;}
L64676c:steps+=3;
r0=r3;
ST(u32,4,(4294967284u+r5),r4,6580078u);
{u32 t=7685904u,p=r4-4;ST(u32,4,p,6580086u,6580081u);r4=p;pc=t;goto out;}
L646776:steps+=7;
r1=LD(u32,4,(24u+r5),6580086u);
{u32 x=r1,y=(LD(u32,4,(12u+r7),6580089u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r3=r4;
ST(u32,4,(4294967276u+r5),r3,6580094u);
ST(u32,4,(4294967280u+r5),r1,6580097u);
ST(u32,4,(4294967288u+r5),0u,6580100u);
if(sf)goto L646847;
L646791:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6467d5;
L646795:steps+=4;
r0=LD(u32,4,(4294967284u+r5),6580117u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4294967284u+r5),r0,6580122u);
r1=(0u+r1);
L6467a0:steps+=4;
r0=LD(u32,4,(16u+r5),6580128u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6580131u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6580132u);r4=p;}
{u32 t=6579744u,p=r4-4;ST(u32,4,p,6580138u,6580133u);r4=p;pc=t;goto out;}
L6467aa:steps+=5;
r1=LD(u32,4,(4294967284u+r5),6580138u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r1+(r3<<0)),r0,6580147u);
if(zf)goto L646830;
L6467b8:steps+=11;
r2=LD(u32,4,(0u+r7),6580152u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r0=LD(u32,4,(16u+r7),6580157u);
r1=(0u+r0+(r2<<2));
r0=LD(u32,4,(4294967288u+r5),6580163u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(0u+r3),r1,6580169u);
{u32 x=r3,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967288u+r5),r0,6580176u);
if((sf^of)){if(steps>=X->end){pc=6580128u;goto out_flags;}goto L6467a0;}
L6467d5:steps+=3;
{u32 x=LD(u32,4,(0u+r7),6580181u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967288u+r5),0u,6580184u);
if(((sf^of)|zf))goto L6468e5;
L6467e5:steps+=2;
r2=LD(u32,4,(12u+r5),6580197u);
ST(u32,4,(4294967284u+r5),r2,6580200u);
L6467eb:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L64680f;
L6467f1:steps+=11;
r1=LD(u32,4,(4294967276u+r5),6580209u);
r1=LD(u32,4,(0u+r1+(r0<<2)),6580212u);
r3=LD(u32,4,(4294967288u+r5),6580215u);
r3=LD(u32,4,(0u+r1+(r3<<2)),6580218u);
r1=LD(u32,4,(4294967280u+r5),6580221u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u32,4,(4294967292u+r2),6580232u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r2),z,6580232u);}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6580209u;goto out_flags;}goto L6467f1;}
L64680f:steps+=9;
r1=LD(u32,4,(4294967288u+r5),6580239u);
r2=LD(u32,4,(4294967284u+r5),6580242u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=(0u+(r6<<2));
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(LD(u32,4,(0u+r7),6580257u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967288u+r5),r1,6580259u);
ST(u32,4,(4294967284u+r5),r2,6580262u);
if((sf^of)){if(steps>=X->end){pc=6580203u;goto out_flags;}goto L6467eb;}
L64682b:steps+=1;
goto L6468e5;
L646830:steps+=8;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r4=(4294967260u+r5);
{u32 x=LD(u32,4,r4,6580278u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6580279u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6580280u);r4+=4;r3=x;}
r1=LD(u32,4,(4294967292u+r5),6580281u);
{u32 x=r1,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,6580291u,6580286u);r4=p;pc=t;goto out;}
L646843:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,6580293u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6580294u);r4+=4;goto out;}
L646847:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L64688b;
L64684b:steps+=3;
r0=LD(u32,4,(4294967284u+r5),6580299u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4294967284u+r5),r0,6580304u);
L646853:steps+=4;
r2=LD(u32,4,(16u+r5),6580307u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6580310u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6580311u);r4=p;}
{u32 t=6579744u,p=r4-4;ST(u32,4,p,6580317u,6580312u);r4=p;pc=t;goto out;}
L64685d:steps+=5;
r1=LD(u32,4,(4294967284u+r5),6580317u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r3+(r1<<0)),r0,6580326u);
if(zf){if(steps>=X->end){pc=6580272u;goto out_flags;}goto L646830;}
L64686b:steps+=11;
r2=LD(u32,4,(0u+r7),6580331u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r0=LD(u32,4,(16u+r7),6580336u);
r1=(0u+r0+(r2<<2));
r0=LD(u32,4,(4294967288u+r5),6580342u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(0u+r3),r1,6580348u);
{u32 x=r3,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967288u+r5),r0,6580355u);
if((sf^of)){if(steps>=X->end){pc=6580307u;goto out_flags;}goto L646853;}
L646888:steps+=1;
r1=LD(u32,4,(4294967280u+r5),6580360u);
L64688b:steps+=3;
{u32 x=LD(u32,4,(0u+r7),6580363u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967288u+r5),0u,6580366u);
if(((sf^of)|zf))goto L6468e5;
L646897:steps+=2;
r2=LD(u32,4,(12u+r5),6580375u);
ST(u32,4,(4294967284u+r5),r2,6580378u);
L64689d:steps+=3;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6468ce;
L6468a3:steps+=4;
r0=r1;
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4294967272u+r5),r0,6580391u);
r0=LD(u32,4,(4294967284u+r5),6580394u);
L6468ad:steps+=11;
r1=LD(u32,4,(4294967276u+r5),6580397u);
r1=LD(u32,4,(0u+r1+(r2<<2)),6580400u);
r3=LD(u32,4,(4294967288u+r5),6580403u);
r3=LD(u32,4,(0u+r1+(r3<<2)),6580406u);
r1=LD(u32,4,(4294967272u+r5),6580409u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r3;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(4294967292u+r0),6580420u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r0),z,6580420u);}
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6580397u;goto out_flags;}goto L6468ad;}
L6468cb:steps+=1;
r1=LD(u32,4,(4294967280u+r5),6580427u);
L6468ce:steps+=7;
r2=LD(u32,4,(4294967288u+r5),6580430u);
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=(0u+(r6<<2));
{u32 x=LD(u32,4,(4294967284u+r5),6580443u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967284u+r5),z,6580443u);}
{u32 x=r2,y=(LD(u32,4,(0u+r7),6580446u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967288u+r5),r2,6580448u);
if((sf^of)){if(steps>=X->end){pc=6580381u;goto out_flags;}goto L64689d;}
L6468e5:steps+=8;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r4=(4294967260u+r5);
{u32 x=LD(u32,4,r4,6580458u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6580459u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6580460u);r4+=4;r3=x;}
r1=LD(u32,4,(4294967292u+r5),6580461u);
{u32 x=r1,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,6580471u,6580466u);r4=p;pc=t;goto out;}
L6468f7:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,6580473u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6580474u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f646900(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6580480u:goto L646900;
case 6580501u:goto L646915;
case 6580513u:goto L646921;
case 6580517u:goto L646925;
case 6580528u:goto L646930;
case 6580536u:goto L646938;
case 6580555u:goto L64694b;
case 6580560u:goto L646950;
case 6580563u:goto L646953;
case 6580583u:goto L646967;
case 6580588u:goto L64696c;
case 6580589u:goto L64696d;
case 6580594u:goto L646972;
case 6580596u:goto L646974;
case 6580604u:goto L64697c;
case 6580612u:goto L646984;
case 6580624u:goto L646990;
case 6580628u:goto L646994;
case 6580639u:goto L64699f;
case 6580647u:goto L6469a7;
case 6580666u:goto L6469ba;
case 6580676u:goto L6469c4;
case 6580680u:goto L6469c8;
case 6580699u:goto L6469db;
case 6580705u:goto L6469e1;
default:goto out_flags;}
L646900:steps+=9;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6580480u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6580481u);r4=p;}
r5=LD(u32,4,(28u+r4),6580482u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6580486u);r4=p;}
r6=LD(u32,4,(16u+r4),6580487u);
{u32 x=r5,y=(LD(u32,4,(12u+r6),6580491u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6580494u);r4=p;}
ST(u32,4,(36u+r4),r5,6580495u);
if(sf)goto L64697c;
L646915:steps+=3;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(32u+r4),6580503u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6469e1;
L646921:steps+=1;
r3=LD(u32,4,(24u+r4),6580513u);
L646925:steps+=4;
r0=LD(u32,4,(28u+r4),6580517u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6580521u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6580522u);r4=p;}
{u32 t=6579744u,p=r4-4;ST(u32,4,p,6580528u,6580523u);r4=p;pc=t;goto out;}
L646930:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L646974;
L646938:steps+=8;
r1=LD(u32,4,(0u+r6),6580536u);
r2=r1;
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r0=LD(u32,4,(16u+r6),6580543u);
r2=(0u+r0+(r2<<2));
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L646967;
L64694b:steps+=1;
goto L646950;
L646950:steps+=1;
r5=LD(u32,4,(0u+r2+(r0<<2)),6580560u);
L646953:steps+=7;
r1=LD(u32,4,(36u+r4),6580563u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r5;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(4294967292u+r3+(r7<<2)),6580575u),y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r3+(r7<<2)),z,6580575u);}
{u32 x=r0,y=(LD(u32,4,(0u+r6),6580579u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6580560u;goto out_flags;}goto L646950;}
L646967:steps+=2;
{u32 x=r7,y=(LD(u32,4,(32u+r4),6580583u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6580517u;goto out_flags;}goto L646925;}
goto L64696d;
L64696c:steps+=7;
r0=861757023u;
SAVE_REGS;SAVE_FLAGS;*X->eip=6580593u;if(X->exec(X->cpu,11,66825396158403ull,17179869279ull,0ull)){X->fault=3;*X->steps=steps;return 6580593u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,r4,6580597u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6580598u);r4+=4;r5=x;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6580602u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6580603u);r4+=4;goto out;}
L64696d:steps+=4;
{u32 x=LD(u32,4,r4,6580589u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6580590u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6580591u);r4+=4;r5=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L646972:steps+=2;
{u32 x=LD(u32,4,r4,6580594u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6580595u);r4+=4;goto out;}
L646974:steps+=6;
{u32 x=LD(u32,4,r4,6580596u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6580597u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6580598u);r4+=4;r5=x;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6580602u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6580603u);r4+=4;goto out;}
L64697c:steps+=3;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(32u+r4),6580606u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6469e1;
L646984:steps+=2;
r3=LD(u32,4,(24u+r4),6580612u);
goto L646994;
L646990:steps+=1;
r5=LD(u32,4,(36u+r4),6580624u);
L646994:steps+=4;
r1=LD(u32,4,(28u+r4),6580628u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6580632u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6580633u);r4=p;}
{u32 t=6579744u,p=r4-4;ST(u32,4,p,6580639u,6580634u);r4=p;pc=t;goto out;}
L64699f:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6580596u;goto out_flags;}goto L646974;}
L6469a7:steps+=8;
r1=LD(u32,4,(0u+r6),6580647u);
r2=r1;
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r0=LD(u32,4,(16u+r6),6580654u);
r2=(0u+r0+(r2<<2));
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6469db;
L6469ba:steps+=4;
r1=r5;
{u32 y=r1,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(20u+r4),r1,6580670u);
goto L6469c8;
L6469c4:steps+=1;
r1=LD(u32,4,(20u+r4),6580676u);
L6469c8:steps+=7;
r5=LD(u32,4,(0u+r2+(r0<<2)),6580680u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r5;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(4294967292u+r3+(r7<<2)),6580691u),y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r3+(r7<<2)),z,6580691u);}
{u32 x=r0,y=(LD(u32,4,(0u+r6),6580695u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6580676u;goto out_flags;}goto L6469c4;}
L6469db:steps+=2;
{u32 x=r7,y=(LD(u32,4,(32u+r4),6580699u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6580624u;goto out_flags;}goto L646990;}
L6469e1:steps+=6;
{u32 x=LD(u32,4,r4,6580705u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6580706u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6580707u);r4+=4;r5=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6580710u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6580711u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6469f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6580720u:goto L6469f0;
case 6580742u:goto L646a06;
case 6580752u:goto L646a10;
case 6580763u:goto L646a1b;
case 6580771u:goto L646a23;
case 6580790u:goto L646a36;
case 6580815u:goto L646a4f;
case 6580819u:goto L646a53;
case 6580823u:goto L646a57;
case 6580830u:goto L646a5e;
case 6580838u:goto L646a66;
case 6580844u:goto L646a6c;
case 6580848u:goto L646a70;
case 6580859u:goto L646a7b;
case 6580867u:goto L646a83;
case 6580886u:goto L646a96;
case 6580896u:goto L646aa0;
case 6580919u:goto L646ab7;
case 6580927u:goto L646abf;
case 6580931u:goto L646ac3;
default:goto out_flags;}
L6469f0:steps+=9;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6580720u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6580721u);r4=p;}
r3=4294967272u;
{u32 x=r3,y=(LD(u32,4,(12u+r6),6580727u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6580730u);r4=p;}
r5=LD(u32,4,(24u+r4),6580731u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6580735u);r4=p;}
ST(u32,4,(12u+r4),r3,6580736u);
if(sf)goto L646a66;
L646a06:steps+=3;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L646ac3;
L646a10:steps+=4;
r0=LD(u32,4,(24u+r4),6580752u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6580756u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6580757u);r4=p;}
{u32 t=6579744u,p=r4-4;ST(u32,4,p,6580763u,6580758u);r4=p;pc=t;goto out;}
L646a1b:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L646a5e;
L646a23:steps+=8;
r1=LD(u32,4,(0u+r6),6580771u);
r2=r1;
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r0=LD(u32,4,(16u+r6),6580778u);
r2=(0u+r0+(r2<<2));
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L646a53;
L646a36:steps+=9;
r5=LD(u32,4,(0u+r2+(r0<<2)),6580790u);
r1=r3;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r5;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}}
r1=LD(u32,4,(20u+r4),6580797u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(4294967292u+r1+(r7<<2)),r5,6580807u);
{u32 x=r0,y=(LD(u32,4,(0u+r6),6580811u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6580790u;goto out_flags;}goto L646a36;}
L646a4f:steps+=1;
r5=LD(u32,4,(28u+r4),6580815u);
L646a53:steps+=2;
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6580752u;goto out_flags;}goto L646a10;}
L646a57:steps+=6;
{u32 x=LD(u32,4,r4,6580823u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6580824u);r4+=4;r5=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6580827u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6580828u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6580829u);r4+=4;goto out;}
L646a5e:steps+=6;
{u32 x=LD(u32,4,r4,6580830u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6580831u);r4+=4;r5=x;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6580835u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6580836u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6580837u);r4+=4;goto out;}
L646a66:steps+=3;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L646ac3;
L646a6c:steps+=1;
r4=(0u+r4);
L646a70:steps+=4;
r2=LD(u32,4,(24u+r4),6580848u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6580852u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6580853u);r4=p;}
{u32 t=6579744u,p=r4-4;ST(u32,4,p,6580859u,6580854u);r4=p;pc=t;goto out;}
L646a7b:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6580830u;goto out_flags;}goto L646a5e;}
L646a83:steps+=8;
r1=LD(u32,4,(0u+r6),6580867u);
r2=r1;
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r0=LD(u32,4,(16u+r6),6580874u);
r2=(0u+r0+(r2<<2));
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L646abf;
L646a96:steps+=3;
r1=r3;
{u32 y=r1,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r3=(0u+r3);
L646aa0:steps+=8;
r3=LD(u32,4,(0u+r2+(r0<<2)),6580896u);
r5=LD(u32,4,(20u+r4),6580899u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r3;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(4294967292u+r5+(r7<<2)),r3,6580911u);
{u32 x=r0,y=(LD(u32,4,(0u+r6),6580915u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6580896u;goto out_flags;}goto L646aa0;}
L646ab7:steps+=2;
r5=LD(u32,4,(28u+r4),6580919u);
r3=LD(u32,4,(12u+r4),6580923u);
L646abf:steps+=2;
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6580848u;goto out_flags;}goto L646a70;}
L646ac3:steps+=6;
{u32 x=LD(u32,4,r4,6580931u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6580932u);r4+=4;r5=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6580935u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6580936u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6580937u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f646ad0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6580944u:goto L646ad0;
case 6580977u:goto L646af1;
case 6580991u:goto L646aff;
case 6580992u:goto L646b00;
case 6581003u:goto L646b0b;
case 6581011u:goto L646b13;
case 6581031u:goto L646b27;
case 6581040u:goto L646b30;
case 6581070u:goto L646b4e;
case 6581075u:goto L646b53;
case 6581087u:goto L646b5f;
case 6581093u:goto L646b65;
case 6581103u:goto L646b6f;
case 6581114u:goto L646b7a;
case 6581124u:goto L646b84;
case 6581135u:goto L646b8f;
case 6581143u:goto L646b97;
case 6581167u:goto L646baf;
case 6581184u:goto L646bc0;
case 6581188u:goto L646bc4;
case 6581218u:goto L646be2;
case 6581223u:goto L646be7;
case 6581231u:goto L646bef;
case 6581235u:goto L646bf3;
case 6581241u:goto L646bf9;
default:goto out_flags;}
L646ad0:steps+=12;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6580947u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6580948u);r4=p;}
r5=LD(u32,4,(24u+r4),6580949u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6580953u);r4=p;}
r3=4294967288u;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r3,y=(LD(u32,4,(12u+r5),6580961u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6580964u);r4=p;}
r7=r1;
ST(u32,4,(16u+r4),r3,6580967u);
if(sf)goto L646b7a;
L646af1:steps+=4;
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,6580981u);
if(!(sf^of))goto L646bf9;
L646aff:steps+=1;

L646b00:steps+=4;
r0=LD(u32,4,(44u+r4),6580992u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6580996u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6580997u);r4=p;}
{u32 t=6579744u,p=r4-4;ST(u32,4,p,6581003u,6580998u);r4=p;pc=t;goto out;}
L646b0b:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L646b6f;
L646b13:steps+=8;
r1=LD(u32,4,(0u+r5),6581011u);
r2=r1;
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r0=LD(u32,4,(16u+r5),6581019u);
r3=(0u+r0+(r2<<2));
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L646b5f;
L646b27:steps+=1;
goto L646b30;
L646b30:steps+=10;
r1=LD(u32,4,(36u+r4),6581040u);
r0=LD(u32,4,(0u+r1+(r6<<2)),6581044u);
r5=LD(u32,4,(0u+r3+(r2<<2)),6581047u);
r1=LD(u32,4,(16u+r4),6581050u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r5;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}}
r0=(0u+r0+(r7<<2));
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,(0u+r0),6581062u),y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r0),z,6581062u);}
{u32 x=r6,y=(LD(u32,4,(40u+r4),6581064u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L646b53;
L646b4e:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L646b53:steps+=4;
r5=LD(u32,4,(32u+r4),6581075u);
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(LD(u32,4,(0u+r5),6581082u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6581040u;goto out_flags;}goto L646b30;}
L646b5f:steps+=2;
{u32 x=r7,y=(LD(u32,4,(20u+r4),6581087u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6580992u;goto out_flags;}goto L646b00;}
L646b65:steps+=7;
{u32 x=LD(u32,4,r4,6581093u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6581094u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6581095u);r4+=4;r5=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6581098u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6581102u);r4+=4;goto out;}
L646b6f:steps+=7;
{u32 x=LD(u32,4,r4,6581103u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6581104u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6581105u);r4+=4;r5=x;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6581109u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6581113u);r4+=4;goto out;}
L646b7a:steps+=4;
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),r0,6581118u);
if(!(sf^of))goto L646bf9;
L646b84:steps+=4;
r1=LD(u32,4,(44u+r4),6581124u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6581128u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6581129u);r4=p;}
{u32 t=6579744u,p=r4-4;ST(u32,4,p,6581135u,6581130u);r4=p;pc=t;goto out;}
L646b8f:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6581103u;goto out_flags;}goto L646b6f;}
L646b97:steps+=9;
r1=LD(u32,4,(0u+r5),6581143u);
r2=r1;
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r0=LD(u32,4,(16u+r5),6581151u);
r2=(0u+r0+(r2<<2));
ST(u32,4,(20u+r4),r2,6581157u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L646bf3;
L646baf:steps+=4;
r1=r3;
{u32 y=r1,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(32u+r4),r1,6581171u);
goto L646bc4;
L646bc0:steps+=1;
r1=LD(u32,4,(32u+r4),6581184u);
L646bc4:steps+=10;
r3=LD(u32,4,(20u+r4),6581188u);
r3=LD(u32,4,(0u+r3+(r2<<2)),6581192u);
r0=LD(u32,4,(36u+r4),6581195u);
r0=LD(u32,4,(0u+r0+(r6<<2)),6581199u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r3;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
r0=(0u+r0+(r7<<2));
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,(0u+r0),6581210u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r0),z,6581210u);}
{u32 x=r6,y=(LD(u32,4,(40u+r4),6581212u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L646be7;
L646be2:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L646be7:steps+=3;
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(LD(u32,4,(0u+r5),6581226u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6581184u;goto out_flags;}goto L646bc0;}
L646bef:steps+=1;
r3=LD(u32,4,(16u+r4),6581231u);
L646bf3:steps+=2;
{u32 x=r7,y=(LD(u32,4,(24u+r4),6581235u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6581124u;goto out_flags;}goto L646b84;}
L646bf9:steps+=7;
{u32 x=LD(u32,4,r4,6581241u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6581242u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6581243u);r4+=4;r5=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6581246u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6581250u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f646c10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6581264u:goto L646c10;
default:goto out_flags;}
L646c10:steps+=6;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6581267u;if(X->exec(X->cpu,2,67147518705676ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6581267u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(0u+r4),r0,6581271u);
r0=r2;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6581279u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f646c20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6581280u:goto L646c20;
default:goto out_flags;}
L646c20:steps+=6;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6581283u;if(X->exec(X->cpu,2,67147518705676ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6581283u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(0u+r4),r0,6581287u);
r0=(0u+r2+(r2<<0));
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6581296u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f646c40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6581312u:goto L646c40;
case 6581319u:goto L646c47;
case 6581321u:goto L646c49;
case 6581331u:goto L646c53;
case 6581345u:goto L646c61;
case 6581351u:goto L646c67;
case 6581357u:goto L646c6d;
case 6581363u:goto L646c73;
case 6581369u:goto L646c79;
case 6581375u:goto L646c7f;
case 6581382u:goto L646c86;
case 6581389u:goto L646c8d;
case 6581396u:goto L646c94;
case 6581399u:goto L646c97;
case 6581405u:goto L646c9d;
case 6581411u:goto L646ca3;
default:goto out_flags;}
L646c40:steps+=2;
{u32 x=r0,y=(512u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L646c7f;
L646c47:steps+=1;
if(zf)goto L646c79;
L646c49:steps+=3;
{u32 x=r0,y=(4294967264u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(224u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L646c94;
L646c53:steps+=2;
r0=LD(u8,1,(6581440u+r0),6581331u);
{pc=LD(u32,4,(6581420u+(r0<<2)),6581338u);if(steps>=X->end)goto out_flags;goto dispatch;}
L646c61:steps+=2;
r0=7997992u;
{pc=LD(u32,4,r4,6581350u);r4+=4;goto out;}
L646c67:steps+=2;
r0=7998120u;
{pc=LD(u32,4,r4,6581356u);r4+=4;goto out;}
L646c6d:steps+=2;
r0=7998376u;
{pc=LD(u32,4,r4,6581362u);r4+=4;goto out;}
L646c73:steps+=2;
r0=7998888u;
{pc=LD(u32,4,r4,6581368u);r4+=4;goto out;}
L646c79:steps+=2;
r0=7999912u;
{pc=LD(u32,4,r4,6581374u);r4+=4;goto out;}
L646c7f:steps+=2;
{u32 x=r0,y=(1024u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L646ca3;
L646c86:steps+=2;
{u32 x=r0,y=(2048u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L646c9d;
L646c8d:steps+=2;
{u32 x=r0,y=(4096u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L646c97;
L646c94:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6581398u);r4+=4;goto out;}
L646c97:steps+=2;
r0=8014248u;
{pc=LD(u32,4,r4,6581404u);r4+=4;goto out;}
L646c9d:steps+=2;
r0=8006056u;
{pc=LD(u32,4,r4,6581410u);r4+=4;goto out;}
L646ca3:steps+=2;
r0=8001960u;
{pc=LD(u32,4,r4,6581416u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f646db0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6581680u:goto L646db0;
case 6581824u:goto L646e40;
case 6581829u:goto L646e45;
case 6581830u:goto L646e46;
case 6581836u:goto L646e4c;
case 6581840u:goto L646e50;
case 6581856u:goto L646e60;
case 6581857u:goto L646e61;
case 6581861u:goto L646e65;
case 6581865u:goto L646e69;
case 6581877u:goto L646e75;
case 6581889u:goto L646e81;
case 6581893u:goto L646e85;
case 6581899u:goto L646e8b;
case 6581911u:goto L646e97;
case 6581946u:goto L646eba;
case 6581954u:goto L646ec2;
case 6581967u:goto L646ecf;
default:goto out_flags;}
L646db0:steps+=60;
{u32 x=r4,y=(24u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=LD(u32,4,(0u+r1),6581683u);
r1=LD(u32,4,(4u+r1),6581685u);
ST(u32,4,(8u+r4),r2,6581688u);
r2=LD(u32,4,(36u+r4),6581692u);
r2=LD(u32,4,(0u+r0+(r2<<2)),6581696u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6581699u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6581700u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6581701u);r4=p;}
ST(u32,4,(12u+r4),r2,6581702u);
ST(u32,4,(24u+r4),r1,6581706u);
r1=LD(u32,4,(44u+r4),6581710u);
r6=LD(u32,4,(0u+r0+(r1<<2)),6581714u);
r1=LD(u32,4,(52u+r4),6581717u);
r1=LD(u32,4,(0u+r0+(r1<<2)),6581721u);
r0=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r2,y=(3u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6581732u);r4=p;}
r7=r0;
r0=r6;
r2=(u32)((i32)r0>>31);
{u32 x=r2,y=(3u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(2u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r3=r7;
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=r6;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r5=r0;
r0=r1;
r2=(u32)((i32)r0>>31);
{u32 x=r2,y=(3u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u32,4,(52u+r4),r0,6581771u);
r0=LD(u32,4,(16u+r4),6581775u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=r0;
r0=LD(u32,4,(52u+r4),6581784u);
{u32 k=(1u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=r1;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=r0;
{u32 x=r6,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(1u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(1u)&31;if(k){u32 x=r5;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}}
{u32 x=r5,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r0=(0u+r2+(r6<<0));
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r2,6581814u);
ST(u32,4,(52u+r4),r0,6581818u);
if(((sf^of)|zf))goto L646e4c;
L646e40:steps+=2;
r7=LD(u32,4,(44u+r4),6581824u);
r1=r3;
goto L646e46;
L646e45:steps+=1;
X->fpc=6581829u;X->fault=2;goto fault;
L646e46:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6581832u;if(X->exec(X->cpu,33,67972152426496ull,73014444032ull,0ull)){X->fault=3;*X->steps=steps;return 6581832u;}LOAD_REGS;LOAD_FLAGS;
r7=r3;
L646e4c:steps+=2;
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L646e85;
L646e50:steps+=3;
r1=LD(u32,4,(48u+r4),6581840u);
r1=LD(u32,4,(24u+r4+(r1<<2)),6581844u);
goto L646e60;
L646e60:steps+=3;
r2=LD(u32,4,(44u+r4),6581856u);
r0=LD(u32,4,(0u+r2+(r7<<2)),6581860u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6581863u;if(X->exec(X->cpu,2,66322884984832ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6581863u;}LOAD_REGS;LOAD_FLAGS;
goto L646e69;
L646e61:steps+=4;
{u32 x=r4,p=r4-4;ST(u32,4,p,x,6581857u);r4=p;}
{u32 x=((r0>>0)&255u),y=(44u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
r0=LD(u32,4,(0u+r2+(r7<<2)),6581860u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6581863u;if(X->exec(X->cpu,2,66322884984832ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6581863u;}LOAD_REGS;LOAD_FLAGS;
goto L646e69;
L646e65:steps+=2;
{u32 x=((r0>>0)&255u),y=(186u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
SAVE_REGS;SAVE_FLAGS;*X->eip=6581863u;if(X->exec(X->cpu,2,66322884984832ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6581863u;}LOAD_REGS;LOAD_FLAGS;
L646e69:steps+=8;
ST(u32,4,(32u+r4),r0,6581865u);
r0=(0u+r2+(r2<<0));
r2=LD(u32,4,(44u+r4),6581872u);
ST(u32,4,(0u+r2+(r7<<2)),r0,6581876u);
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6581856u;goto out_flags;}goto L646e60;}
goto L646e81;
L646e75:steps+=5;
{u32 x=((r0>>0)&255u),y=(186u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6581856u;goto out_flags;}goto L646e60;}
L646e81:steps+=1;
r2=LD(u32,4,(20u+r4),6581889u);
L646e85:steps+=2;
{u32 x=r6,y=(LD(u32,4,(52u+r4),6581893u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L646eba;
L646e8b:steps+=3;
r0=LD(u32,4,(56u+r4),6581899u);
r1=LD(u32,4,(24u+r4+(r0<<2)),6581903u);
r1=(4294967292u+r1+(r2<<2));
L646e97:steps+=11;
r2=LD(u32,4,(44u+r4),6581911u);
r0=LD(u32,4,(0u+r2+(r6<<2)),6581915u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6581918u;if(X->exec(X->cpu,2,66322884984832ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6581918u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(32u+r4),r0,6581920u);
r0=(0u+r2+(r2<<0));
r2=LD(u32,4,(44u+r4),6581927u);
ST(u32,4,(0u+r2+(r6<<2)),r0,6581931u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(LD(u32,4,(52u+r4),6581940u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6581911u;goto out_flags;}goto L646e97;}
L646eba:steps+=3;
r1=LD(u32,4,(16u+r4),6581946u);
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L646ecf;
L646ec2:steps+=5;
r0=LD(u32,4,(44u+r4),6581954u);
r7=(0u+r0+(r6<<2));
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6581965u;if(X->exec(X->cpu,33,67972152426496ull,73014444032ull,0ull)){X->fault=3;*X->steps=steps;return 6581965u;}LOAD_REGS;LOAD_FLAGS;
L646ecf:steps+=6;
{u32 x=LD(u32,4,r4,6581967u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6581968u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6581969u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6581970u);r4+=4;r3=x;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6581974u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
