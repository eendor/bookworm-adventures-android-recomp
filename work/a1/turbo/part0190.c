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
u32 a1_f75c52c(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7718188u:goto L75c52c;
case 7718202u:goto L75c53a;
case 7718228u:goto L75c554;
case 7718239u:goto L75c55f;
case 7718245u:goto L75c565;
case 7718252u:goto L75c56c;
case 7718266u:goto L75c57a;
case 7718270u:goto L75c57e;
case 7718276u:goto L75c584;
case 7718291u:goto L75c593;
case 7718297u:goto L75c599;
case 7718312u:goto L75c5a8;
case 7718318u:goto L75c5ae;
case 7718332u:goto L75c5bc;
case 7718338u:goto L75c5c2;
case 7718348u:goto L75c5cc;
case 7718351u:goto L75c5cf;
case 7718357u:goto L75c5d5;
case 7718365u:goto L75c5dd;
case 7718371u:goto L75c5e3;
case 7718381u:goto L75c5ed;
case 7718389u:goto L75c5f5;
case 7718395u:goto L75c5fb;
case 7718401u:goto L75c601;
case 7718413u:goto L75c60d;
case 7718421u:goto L75c615;
case 7718427u:goto L75c61b;
case 7718430u:goto L75c61e;
case 7718434u:goto L75c622;
case 7718458u:goto L75c63a;
case 7718461u:goto L75c63d;
case 7718465u:goto L75c641;
case 7718471u:goto L75c647;
case 7718480u:goto L75c650;
case 7718485u:goto L75c655;
case 7718495u:goto L75c65f;
case 7718498u:goto L75c662;
case 7718504u:goto L75c668;
case 7718513u:goto L75c671;
case 7718522u:goto L75c67a;
case 7718531u:goto L75c683;
case 7718537u:goto L75c689;
case 7718540u:goto L75c68c;
case 7718547u:goto L75c693;
case 7718556u:goto L75c69c;
case 7718565u:goto L75c6a5;
case 7718568u:goto L75c6a8;
case 7718571u:goto L75c6ab;
case 7718594u:goto L75c6c2;
case 7718597u:goto L75c6c5;
case 7718602u:goto L75c6ca;
case 7718613u:goto L75c6d5;
case 7718618u:goto L75c6da;
case 7718623u:goto L75c6df;
case 7718630u:goto L75c6e6;
case 7718643u:goto L75c6f3;
case 7718648u:goto L75c6f8;
case 7718664u:goto L75c708;
default:goto out_flags;}
L75c52c:steps+=7;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7718188u);r4=p;}
r5=r4;
{u32 x=r4,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7718194u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7718195u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7718196u);r4=p;}
{u32 t=7629950u,p=r4-4;ST(u32,4,p,7718202u,7718197u);r4=p;pc=t;goto out;}
L75c53a:steps+=7;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(8538792u),7718204u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967280u+r5),r0,7718210u);
ST(u32,4,(4294967292u+r5),r3,7718213u);
ST(u32,4,(4294967288u+r5),r3,7718216u);
ST(u32,4,(4294967284u+r5),r3,7718219u);
if(!zf)goto L75c601;
L75c554:steps+=2;
{u32 x=7977976u,p=r4-4;ST(u32,4,p,x,7718228u);r4=p;}
{u32 t=LD(u32,4,(7962948u),7718233u),p=r4-4;ST(u32,4,p,7718239u,7718233u);r4=p;pc=t;goto out;}
L75c55f:steps+=3;
r7=r0;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L75c56c;
L75c565:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L75c6c5;
L75c56c:steps+=4;
r6=LD(u32,4,(7962944u),7718252u);
{u32 x=7977964u,p=r4-4;ST(u32,4,p,x,7718258u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7718263u);r4=p;}
{u32 t=r6,p=r4-4;ST(u32,4,p,7718266u,7718264u);r4=p;pc=t;goto out;}
L75c57a:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7718245u;goto out_flags;}goto L75c565;}
L75c57e:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7718270u);r4=p;}
{u32 t=7629851u,p=r4-4;ST(u32,4,p,7718276u,7718271u);r4=p;pc=t;goto out;}
L75c584:steps+=4;
ST(u32,4,(0u+r4),7977948u,7718276u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7718283u);r4=p;}
ST(u32,4,(8538792u),r0,7718284u);
{u32 t=r6,p=r4-4;ST(u32,4,p,7718291u,7718289u);r4=p;pc=t;goto out;}
L75c593:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7718291u);r4=p;}
{u32 t=7629851u,p=r4-4;ST(u32,4,p,7718297u,7718292u);r4=p;pc=t;goto out;}
L75c599:steps+=4;
ST(u32,4,(0u+r4),7977928u,7718297u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7718304u);r4=p;}
ST(u32,4,(8538796u),r0,7718305u);
{u32 t=r6,p=r4-4;ST(u32,4,p,7718312u,7718310u);r4=p;pc=t;goto out;}
L75c5a8:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7718312u);r4=p;}
{u32 t=7629851u,p=r4-4;ST(u32,4,p,7718318u,7718313u);r4=p;pc=t;goto out;}
L75c5ae:steps+=4;
ST(u32,4,(8538800u),r0,7718318u);
r0=(4294967288u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7718326u);r4=p;}
{u32 t=7561149u,p=r4-4;ST(u32,4,p,7718332u,7718327u);r4=p;pc=t;goto out;}
L75c5bc:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7718334u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7718335u);r4+=4;r1=x;}
if(zf)goto L75c5cf;
L75c5c2:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7718338u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7718339u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7718340u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7718341u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7718342u);r4=p;}
{u32 t=7556090u,p=r4-4;ST(u32,4,p,7718348u,7718343u);r4=p;pc=t;goto out;}
L75c5cc:steps+=1;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L75c5cf:steps+=2;
{u32 x=LD(u32,4,(4294967288u+r5),7718351u),y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L75c601;
L75c5d5:steps+=3;
{u32 x=7977900u,p=r4-4;ST(u32,4,p,x,7718357u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7718362u);r4=p;}
{u32 t=r6,p=r4-4;ST(u32,4,p,7718365u,7718363u);r4=p;pc=t;goto out;}
L75c5dd:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7718365u);r4=p;}
{u32 t=7629851u,p=r4-4;ST(u32,4,p,7718371u,7718366u);r4=p;pc=t;goto out;}
L75c5e3:steps+=4;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7718373u);r4+=4;r1=x;}
ST(u32,4,(8538808u),r0,7718374u);
if(zf)goto L75c601;
L75c5ed:steps+=3;
{u32 x=7977876u,p=r4-4;ST(u32,4,p,x,7718381u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7718386u);r4=p;}
{u32 t=r6,p=r4-4;ST(u32,4,p,7718389u,7718387u);r4=p;pc=t;goto out;}
L75c5f5:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7718389u);r4=p;}
{u32 t=7629851u,p=r4-4;ST(u32,4,p,7718395u,7718390u);r4=p;pc=t;goto out;}
L75c5fb:steps+=2;
{u32 x=LD(u32,4,r4,7718395u);r4+=4;r1=x;}
ST(u32,4,(8538804u),r0,7718396u);
L75c601:steps+=4;
r0=LD(u32,4,(8538804u),7718401u);
r6=LD(u32,4,(4294967280u+r5),7718406u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75c67a;
L75c60d:steps+=2;
{u32 x=LD(u32,4,(8538808u),7718413u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75c67a;
L75c615:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7718421u);r4=p;}
{u32 t=7629959u,p=r4-4;ST(u32,4,p,7718427u,7718422u);r4=p;pc=t;goto out;}
L75c61b:steps+=2;
{u32 x=LD(u32,4,r4,7718427u);r4+=4;r1=x;}
{u32 t=r0,p=r4-4;ST(u32,4,p,7718430u,7718428u);r4=p;pc=t;goto out;}
L75c61e:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75c647;
L75c622:steps+=9;
r1=(4294967276u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7718437u);r4=p;}
{u32 x=12u,p=r4-4;ST(u32,4,p,x,7718438u);r4=p;}
r1=(4294967264u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7718443u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7718444u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7718446u);r4=p;}
{u32 x=LD(u32,4,(8538808u),7718447u),p=r4-4;ST(u32,4,p,x,7718447u);r4=p;}
{u32 t=7629959u,p=r4-4;ST(u32,4,p,7718458u,7718453u);r4=p;pc=t;goto out;}
L75c63a:steps+=2;
{u32 x=LD(u32,4,r4,7718458u);r4+=4;r1=x;}
{u32 t=r0,p=r4-4;ST(u32,4,p,7718461u,7718459u);r4=p;pc=t;goto out;}
L75c63d:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75c647;
L75c641:steps+=2;
{u32 x=LD(u8,1,(4294967272u+r5),7718465u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L75c67a;
L75c647:steps+=3;
r0=(4294967284u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7718474u);r4=p;}
{u32 t=7561324u,p=r4-4;ST(u32,4,p,7718480u,7718475u);r4=p;pc=t;goto out;}
L75c650:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7718482u);r4+=4;r1=x;}
if(zf)goto L75c662;
L75c655:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7718485u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7718486u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7718487u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7718488u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7718489u);r4=p;}
{u32 t=7556090u,p=r4-4;ST(u32,4,p,7718495u,7718490u);r4=p;pc=t;goto out;}
L75c65f:steps+=1;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L75c662:steps+=2;
{u32 x=LD(u32,4,(4294967284u+r5),7718498u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L75c671;
L75c668:steps+=2;
{u32 x=LD(u32,4,(16u+r5),7718504u),y=(2097152u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r5),z,7718504u);}
goto L75c6ab;
L75c671:steps+=2;
{u32 x=LD(u32,4,(16u+r5),7718513u),y=(262144u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r5),z,7718513u);}
goto L75c6ab;
L75c67a:steps+=3;
r0=LD(u32,4,(8538796u),7718522u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75c6ab;
L75c683:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7718531u);r4=p;}
{u32 t=7629959u,p=r4-4;ST(u32,4,p,7718537u,7718532u);r4=p;pc=t;goto out;}
L75c689:steps+=2;
{u32 x=LD(u32,4,r4,7718537u);r4+=4;r1=x;}
{u32 t=r0,p=r4-4;ST(u32,4,p,7718540u,7718538u);r4=p;pc=t;goto out;}
L75c68c:steps+=3;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967292u+r5),r0,7718542u);
if(zf)goto L75c6ab;
L75c693:steps+=3;
r0=LD(u32,4,(8538800u),7718547u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75c6ab;
L75c69c:steps+=3;
{u32 x=LD(u32,4,(4294967292u+r5),7718556u),p=r4-4;ST(u32,4,p,x,7718556u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7718559u);r4=p;}
{u32 t=7629959u,p=r4-4;ST(u32,4,p,7718565u,7718560u);r4=p;pc=t;goto out;}
L75c6a5:steps+=2;
{u32 x=LD(u32,4,r4,7718565u);r4+=4;r1=x;}
{u32 t=r0,p=r4-4;ST(u32,4,p,7718568u,7718566u);r4=p;pc=t;goto out;}
L75c6a8:steps+=1;
ST(u32,4,(4294967292u+r5),r0,7718568u);
L75c6ab:steps+=6;
{u32 x=LD(u32,4,(16u+r5),7718571u),p=r4-4;ST(u32,4,p,x,7718571u);r4=p;}
{u32 x=LD(u32,4,(12u+r5),7718574u),p=r4-4;ST(u32,4,p,x,7718574u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),7718577u),p=r4-4;ST(u32,4,p,x,7718577u);r4=p;}
{u32 x=LD(u32,4,(4294967292u+r5),7718580u),p=r4-4;ST(u32,4,p,x,7718580u);r4=p;}
{u32 x=LD(u32,4,(8538792u),7718583u),p=r4-4;ST(u32,4,p,x,7718583u);r4=p;}
{u32 t=7629959u,p=r4-4;ST(u32,4,p,7718594u,7718589u);r4=p;pc=t;goto out;}
L75c6c2:steps+=2;
{u32 x=LD(u32,4,r4,7718594u);r4+=4;r1=x;}
{u32 t=r0,p=r4-4;ST(u32,4,p,7718597u,7718595u);r4=p;pc=t;goto out;}
L75c6c5:steps+=5;
{u32 x=LD(u32,4,r4,7718597u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7718598u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7718599u);r4+=4;r3=x;}
r4=r5;r5=LD(u32,4,r4,7718600u);r4+=4;
{pc=LD(u32,4,r4,7718601u);r4+=4;goto out;}
L75c6ca:steps+=5;
r1=LD(u32,4,(4u+r4),7718602u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7718606u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L75c6f3;
L75c6d5:steps+=2;
{u32 x=r1,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L75c6e6;
L75c6da:steps+=2;
{u32 x=r1,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L75c6f3;
L75c6df:steps+=3;
r0=LD(u32,4,(8536012u),7718623u);
{u32 x=LD(u32,4,r4,7718628u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7718629u);r4+=4;goto out;}
L75c6e6:steps+=4;
r0=LD(u32,4,(8536012u),7718630u);
ST(u32,4,(8536012u),r1,7718635u);
{u32 x=LD(u32,4,r4,7718641u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7718642u);r4+=4;goto out;}
L75c6f3:steps+=1;
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7718648u,7718643u);r4=p;pc=t;goto out;}
L75c6f8:steps+=7;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7718648u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7718649u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7718650u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7718651u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7718652u);r4=p;}
ST(u32,4,(0u+r0),22u,7718653u);
{u32 t=7556398u,p=r4-4;ST(u32,4,p,7718664u,7718659u);r4=p;pc=t;goto out;}
L75c708:steps+=4;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,7718670u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7718671u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f75c710(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7718672u:goto L75c710;
default:goto out_flags;}
L75c710:steps+=3;
r0=LD(u32,4,(4u+r4),7718672u);
ST(u32,4,(8473512u),r0,7718676u);
{pc=LD(u32,4,r4,7718681u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f75c71a(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7718682u:goto L75c71a;
case 7718688u:goto L75c720;
case 7718723u:goto L75c743;
case 7718732u:goto L75c74c;
case 7718736u:goto L75c750;
case 7718744u:goto L75c758;
case 7718750u:goto L75c75e;
case 7718755u:goto L75c763;
case 7718765u:goto L75c76d;
case 7718770u:goto L75c772;
case 7718775u:goto L75c777;
case 7718789u:goto L75c785;
case 7718794u:goto L75c78a;
case 7718799u:goto L75c78f;
case 7718803u:goto L75c793;
case 7718811u:goto L75c79b;
case 7718822u:goto L75c7a6;
case 7718838u:goto L75c7b6;
case 7718844u:goto L75c7bc;
case 7718851u:goto L75c7c3;
case 7718853u:goto L75c7c5;
case 7718865u:goto L75c7d1;
case 7718875u:goto L75c7db;
case 7718880u:goto L75c7e0;
case 7718886u:goto L75c7e6;
case 7718897u:goto L75c7f1;
case 7718903u:goto L75c7f7;
case 7718908u:goto L75c7fc;
case 7718917u:goto L75c805;
case 7718921u:goto L75c809;
case 7718923u:goto L75c80b;
case 7718927u:goto L75c80f;
case 7718937u:goto L75c819;
case 7718941u:goto L75c81d;
case 7718948u:goto L75c824;
case 7718952u:goto L75c828;
case 7718958u:goto L75c82e;
case 7718972u:goto L75c83c;
case 7718975u:goto L75c83f;
case 7718981u:goto L75c845;
case 7718985u:goto L75c849;
case 7719001u:goto L75c859;
case 7719003u:goto L75c85b;
case 7719020u:goto L75c86c;
case 7719044u:goto L75c884;
case 7719053u:goto L75c88d;
case 7719060u:goto L75c894;
case 7719062u:goto L75c896;
case 7719100u:goto L75c8bc;
case 7719106u:goto L75c8c2;
case 7719110u:goto L75c8c6;
case 7719118u:goto L75c8ce;
case 7719124u:goto L75c8d4;
case 7719129u:goto L75c8d9;
case 7719139u:goto L75c8e3;
case 7719144u:goto L75c8e8;
case 7719153u:goto L75c8f1;
case 7719161u:goto L75c8f9;
case 7719165u:goto L75c8fd;
case 7719170u:goto L75c902;
case 7719181u:goto L75c90d;
case 7719191u:goto L75c917;
case 7719200u:goto L75c920;
case 7719207u:goto L75c927;
case 7719209u:goto L75c929;
case 7719221u:goto L75c935;
case 7719232u:goto L75c940;
case 7719237u:goto L75c945;
case 7719243u:goto L75c94b;
case 7719254u:goto L75c956;
case 7719260u:goto L75c95c;
case 7719265u:goto L75c961;
case 7719274u:goto L75c96a;
case 7719278u:goto L75c96e;
case 7719280u:goto L75c970;
case 7719284u:goto L75c974;
case 7719296u:goto L75c980;
case 7719300u:goto L75c984;
case 7719307u:goto L75c98b;
case 7719311u:goto L75c98f;
case 7719317u:goto L75c995;
case 7719330u:goto L75c9a2;
case 7719332u:goto L75c9a4;
case 7719338u:goto L75c9aa;
case 7719343u:goto L75c9af;
case 7719361u:goto L75c9c1;
case 7719377u:goto L75c9d1;
case 7719379u:goto L75c9d3;
case 7719396u:goto L75c9e4;
case 7719420u:goto L75c9fc;
case 7719429u:goto L75ca05;
case 7719436u:goto L75ca0c;
case 7719438u:goto L75ca0e;
case 7719466u:goto L75ca2a;
case 7719474u:goto L75ca32;
case 7719479u:goto L75ca37;
case 7719485u:goto L75ca3d;
case 7719491u:goto L75ca43;
case 7719508u:goto L75ca54;
case 7719515u:goto L75ca5b;
case 7719521u:goto L75ca61;
case 7719525u:goto L75ca65;
case 7719531u:goto L75ca6b;
case 7719534u:goto L75ca6e;
case 7719565u:goto L75ca8d;
case 7719569u:goto L75ca91;
case 7719581u:goto L75ca9d;
case 7719598u:goto L75caae;
case 7719603u:goto L75cab3;
case 7719611u:goto L75cabb;
case 7719617u:goto L75cac1;
case 7719626u:goto L75caca;
case 7719632u:goto L75cad0;
case 7719640u:goto L75cad8;
case 7719645u:goto L75cadd;
case 7719652u:goto L75cae4;
case 7719668u:goto L75caf4;
case 7719673u:goto L75caf9;
case 7719705u:goto L75cb19;
case 7719710u:goto L75cb1e;
case 7719717u:goto L75cb25;
case 7719733u:goto L75cb35;
case 7719743u:goto L75cb3f;
case 7719749u:goto L75cb45;
case 7719762u:goto L75cb52;
case 7719779u:goto L75cb63;
case 7719790u:goto L75cb6e;
case 7719795u:goto L75cb73;
case 7719806u:goto L75cb7e;
case 7719816u:goto L75cb88;
case 7719828u:goto L75cb94;
case 7719834u:goto L75cb9a;
case 7719839u:goto L75cb9f;
case 7719840u:goto L75cba0;
case 7719848u:goto L75cba8;
case 7719850u:goto L75cbaa;
case 7719859u:goto L75cbb3;
case 7719864u:goto L75cbb8;
case 7719873u:goto L75cbc1;
case 7719880u:goto L75cbc8;
case 7719888u:goto L75cbd0;
case 7719893u:goto L75cbd5;
case 7719909u:goto L75cbe5;
case 7719916u:goto L75cbec;
case 7719944u:goto L75cc08;
case 7719965u:goto L75cc1d;
case 7719969u:goto L75cc21;
case 7719976u:goto L75cc28;
case 7719978u:goto L75cc2a;
case 7719982u:goto L75cc2e;
case 7719989u:goto L75cc35;
case 7719992u:goto L75cc38;
case 7720000u:goto L75cc40;
case 7720005u:goto L75cc45;
case 7720020u:goto L75cc54;
case 7720023u:goto L75cc57;
case 7720027u:goto L75cc5b;
case 7720038u:goto L75cc66;
case 7720050u:goto L75cc72;
case 7720060u:goto L75cc7c;
case 7720064u:goto L75cc80;
case 7720068u:goto L75cc84;
case 7720076u:goto L75cc8c;
case 7720079u:goto L75cc8f;
case 7720084u:goto L75cc94;
case 7720095u:goto L75cc9f;
case 7720102u:goto L75cca6;
case 7720109u:goto L75ccad;
case 7720114u:goto L75ccb2;
case 7720118u:goto L75ccb6;
case 7720122u:goto L75ccba;
case 7720127u:goto L75ccbf;
case 7720142u:goto L75ccce;
case 7720150u:goto L75ccd6;
case 7720162u:goto L75cce2;
case 7720164u:goto L75cce4;
case 7720171u:goto L75cceb;
case 7720177u:goto L75ccf1;
case 7720186u:goto L75ccfa;
case 7720198u:goto L75cd06;
case 7720224u:goto L75cd20;
case 7720228u:goto L75cd24;
case 7720237u:goto L75cd2d;
case 7720244u:goto L75cd34;
case 7720248u:goto L75cd38;
case 7720254u:goto L75cd3e;
case 7720263u:goto L75cd47;
case 7720271u:goto L75cd4f;
case 7720279u:goto L75cd57;
case 7720287u:goto L75cd5f;
case 7720295u:goto L75cd67;
case 7720318u:goto L75cd7e;
case 7720449u:goto L75ce01;
case 7720471u:goto L75ce17;
case 7720480u:goto L75ce20;
case 7720484u:goto L75ce24;
case 7720488u:goto L75ce28;
case 7720492u:goto L75ce2c;
case 7720495u:goto L75ce2f;
case 7720500u:goto L75ce34;
case 7720505u:goto L75ce39;
case 7720509u:goto L75ce3d;
case 7720512u:goto L75ce40;
case 7720520u:goto L75ce48;
case 7720528u:goto L75ce50;
case 7720532u:goto L75ce54;
case 7720536u:goto L75ce58;
case 7720540u:goto L75ce5c;
case 7720544u:goto L75ce60;
case 7720548u:goto L75ce64;
case 7720552u:goto L75ce68;
case 7720557u:goto L75ce6d;
case 7720562u:goto L75ce72;
case 7720567u:goto L75ce77;
case 7720572u:goto L75ce7c;
case 7720577u:goto L75ce81;
case 7720582u:goto L75ce86;
case 7720586u:goto L75ce8a;
case 7720590u:goto L75ce8e;
case 7720594u:goto L75ce92;
case 7720598u:goto L75ce96;
case 7720602u:goto L75ce9a;
case 7720606u:goto L75ce9e;
case 7720610u:goto L75cea2;
case 7720613u:goto L75cea5;
case 7720618u:goto L75ceaa;
case 7720623u:goto L75ceaf;
case 7720628u:goto L75ceb4;
case 7720633u:goto L75ceb9;
case 7720638u:goto L75cebe;
case 7720643u:goto L75cec3;
case 7720647u:goto L75cec7;
case 7720650u:goto L75ceca;
case 7720654u:goto L75cece;
case 7720670u:goto L75cede;
case 7720677u:goto L75cee5;
case 7720689u:goto L75cef1;
case 7720693u:goto L75cef5;
case 7720724u:goto L75cf14;
case 7720729u:goto L75cf19;
case 7720733u:goto L75cf1d;
case 7720742u:goto L75cf26;
case 7720746u:goto L75cf2a;
case 7720752u:goto L75cf30;
case 7720758u:goto L75cf36;
case 7720763u:goto L75cf3b;
case 7720774u:goto L75cf46;
case 7720784u:goto L75cf50;
case 7720786u:goto L75cf52;
case 7720791u:goto L75cf57;
case 7720794u:goto L75cf5a;
case 7720797u:goto L75cf5d;
case 7720805u:goto L75cf65;
case 7720819u:goto L75cf73;
case 7720824u:goto L75cf78;
case 7720830u:goto L75cf7e;
case 7720833u:goto L75cf81;
case 7720845u:goto L75cf8d;
case 7720851u:goto L75cf93;
case 7720859u:goto L75cf9b;
case 7720872u:goto L75cfa8;
case 7720878u:goto L75cfae;
case 7720883u:goto L75cfb3;
case 7720888u:goto L75cfb8;
case 7720897u:goto L75cfc1;
case 7720904u:goto L75cfc8;
case 7720923u:goto L75cfdb;
case 7721014u:goto L75d036;
case 7721025u:goto L75d041;
case 7721030u:goto L75d046;
case 7721046u:goto L75d056;
case 7721052u:goto L75d05c;
case 7721054u:goto L75d05e;
case 7721061u:goto L75d065;
case 7721069u:goto L75d06d;
case 7721079u:goto L75d077;
case 7721085u:goto L75d07d;
case 7721091u:goto L75d083;
case 7721097u:goto L75d089;
case 7721103u:goto L75d08f;
case 7721109u:goto L75d095;
case 7721125u:goto L75d0a5;
case 7721137u:goto L75d0b1;
case 7721142u:goto L75d0b6;
case 7721148u:goto L75d0bc;
case 7721154u:goto L75d0c2;
case 7721160u:goto L75d0c8;
case 7721166u:goto L75d0ce;
case 7721172u:goto L75d0d4;
case 7721178u:goto L75d0da;
case 7721194u:goto L75d0ea;
case 7721206u:goto L75d0f6;
case 7721211u:goto L75d0fb;
case 7721221u:goto L75d105;
case 7721224u:goto L75d108;
case 7721232u:goto L75d110;
case 7721241u:goto L75d119;
case 7721247u:goto L75d11f;
case 7721256u:goto L75d128;
case 7721258u:goto L75d12a;
case 7721304u:goto L75d158;
case 7721308u:goto L75d15c;
case 7721311u:goto L75d15f;
case 7721326u:goto L75d16e;
case 7721334u:goto L75d176;
case 7721349u:goto L75d185;
case 7721351u:goto L75d187;
case 7721382u:goto L75d1a6;
case 7721391u:goto L75d1af;
case 7721397u:goto L75d1b5;
case 7721409u:goto L75d1c1;
case 7721416u:goto L75d1c8;
case 7721424u:goto L75d1d0;
case 7721429u:goto L75d1d5;
case 7721447u:goto L75d1e7;
case 7721450u:goto L75d1ea;
case 7721455u:goto L75d1ef;
case 7721461u:goto L75d1f5;
case 7721466u:goto L75d1fa;
case 7721478u:goto L75d206;
case 7721499u:goto L75d21b;
case 7721507u:goto L75d223;
case 7721516u:goto L75d22c;
case 7721525u:goto L75d235;
case 7721530u:goto L75d23a;
case 7721533u:goto L75d23d;
case 7721538u:goto L75d242;
case 7721548u:goto L75d24c;
case 7721557u:goto L75d255;
case 7721566u:goto L75d25e;
case 7721568u:goto L75d260;
case 7721573u:goto L75d265;
case 7721582u:goto L75d26e;
case 7721591u:goto L75d277;
case 7721601u:goto L75d281;
case 7721606u:goto L75d286;
case 7721636u:goto L75d2a4;
case 7721644u:goto L75d2ac;
case 7721649u:goto L75d2b1;
case 7721654u:goto L75d2b6;
case 7721658u:goto L75d2ba;
case 7721667u:goto L75d2c3;
case 7721679u:goto L75d2cf;
case 7721691u:goto L75d2db;
case 7721702u:goto L75d2e6;
case 7721717u:goto L75d2f5;
case 7721729u:goto L75d301;
case 7721738u:goto L75d30a;
case 7721743u:goto L75d30f;
case 7721755u:goto L75d31b;
case 7721767u:goto L75d327;
case 7721785u:goto L75d339;
case 7721793u:goto L75d341;
case 7721802u:goto L75d34a;
case 7721812u:goto L75d354;
case 7721817u:goto L75d359;
case 7721820u:goto L75d35c;
case 7721838u:goto L75d36e;
case 7721852u:goto L75d37c;
case 7721864u:goto L75d388;
case 7721875u:goto L75d393;
case 7721890u:goto L75d3a2;
case 7721911u:goto L75d3b7;
case 7721919u:goto L75d3bf;
case 7721924u:goto L75d3c4;
case 7721929u:goto L75d3c9;
case 7721941u:goto L75d3d5;
case 7721953u:goto L75d3e1;
case 7721975u:goto L75d3f7;
case 7721987u:goto L75d403;
case 7721998u:goto L75d40e;
case 7722007u:goto L75d417;
case 7722017u:goto L75d421;
case 7722035u:goto L75d433;
case 7722056u:goto L75d448;
case 7722061u:goto L75d44d;
case 7722066u:goto L75d452;
case 7722071u:goto L75d457;
case 7722080u:goto L75d460;
case 7722095u:goto L75d46f;
case 7722100u:goto L75d474;
case 7722119u:goto L75d487;
case 7722131u:goto L75d493;
case 7722143u:goto L75d49f;
case 7722149u:goto L75d4a5;
case 7722155u:goto L75d4ab;
case 7722175u:goto L75d4bf;
case 7722179u:goto L75d4c3;
case 7722185u:goto L75d4c9;
case 7722205u:goto L75d4dd;
case 7722209u:goto L75d4e1;
case 7722213u:goto L75d4e5;
case 7722217u:goto L75d4e9;
case 7722221u:goto L75d4ed;
case 7722225u:goto L75d4f1;
case 7722229u:goto L75d4f5;
case 7722232u:goto L75d4f8;
case 7722248u:goto L75d508;
case 7722257u:goto L75d511;
case 7722268u:goto L75d51c;
case 7722284u:goto L75d52c;
case 7722295u:goto L75d537;
case 7722300u:goto L75d53c;
case 7722315u:goto L75d54b;
case 7722327u:goto L75d557;
case 7722333u:goto L75d55d;
case 7722342u:goto L75d566;
case 7722348u:goto L75d56c;
case 7722353u:goto L75d571;
case 7722360u:goto L75d578;
case 7722364u:goto L75d57c;
case 7722372u:goto L75d584;
case 7722381u:goto L75d58d;
case 7722397u:goto L75d59d;
case 7722406u:goto L75d5a6;
case 7722416u:goto L75d5b0;
case 7722437u:goto L75d5c5;
case 7722455u:goto L75d5d7;
case 7722466u:goto L75d5e2;
case 7722478u:goto L75d5ee;
case 7722489u:goto L75d5f9;
case 7722499u:goto L75d603;
case 7722507u:goto L75d60b;
case 7722512u:goto L75d610;
case 7722521u:goto L75d619;
case 7722536u:goto L75d628;
case 7722545u:goto L75d631;
case 7722553u:goto L75d639;
case 7722562u:goto L75d642;
case 7722570u:goto L75d64a;
case 7722573u:goto L75d64d;
case 7722584u:goto L75d658;
case 7722589u:goto L75d65d;
case 7722602u:goto L75d66a;
case 7722612u:goto L75d674;
case 7722623u:goto L75d67f;
case 7722634u:goto L75d68a;
case 7722641u:goto L75d691;
case 7722656u:goto L75d6a0;
case 7722666u:goto L75d6aa;
case 7722688u:goto L75d6c0;
case 7722695u:goto L75d6c7;
case 7722700u:goto L75d6cc;
case 7722705u:goto L75d6d1;
case 7722718u:goto L75d6de;
case 7722728u:goto L75d6e8;
case 7722743u:goto L75d6f7;
case 7722753u:goto L75d701;
case 7722762u:goto L75d70a;
case 7722776u:goto L75d718;
case 7722781u:goto L75d71d;
case 7722793u:goto L75d729;
case 7722803u:goto L75d733;
case 7722818u:goto L75d742;
case 7722827u:goto L75d74b;
case 7722831u:goto L75d74f;
case 7722838u:goto L75d756;
case 7722855u:goto L75d767;
case 7722868u:goto L75d774;
case 7722876u:goto L75d77c;
case 7722885u:goto L75d785;
case 7722890u:goto L75d78a;
case 7722896u:goto L75d790;
case 7722905u:goto L75d799;
case 7722911u:goto L75d79f;
case 7722920u:goto L75d7a8;
case 7722929u:goto L75d7b1;
case 7722938u:goto L75d7ba;
case 7722943u:goto L75d7bf;
case 7722952u:goto L75d7c8;
case 7722972u:goto L75d7dc;
case 7722987u:goto L75d7eb;
case 7722992u:goto L75d7f0;
case 7723004u:goto L75d7fc;
case 7723014u:goto L75d806;
case 7723025u:goto L75d811;
case 7723040u:goto L75d820;
case 7723056u:goto L75d830;
case 7723065u:goto L75d839;
case 7723070u:goto L75d83e;
case 7723074u:goto L75d842;
case 7723083u:goto L75d84b;
case 7723092u:goto L75d854;
case 7723097u:goto L75d859;
case 7723105u:goto L75d861;
case 7723112u:goto L75d868;
case 7723119u:goto L75d86f;
case 7723134u:goto L75d87e;
case 7723143u:goto L75d887;
case 7723162u:goto L75d89a;
case 7723173u:goto L75d8a5;
case 7723179u:goto L75d8ab;
case 7723190u:goto L75d8b6;
case 7723195u:goto L75d8bb;
case 7723211u:goto L75d8cb;
case 7723223u:goto L75d8d7;
case 7723245u:goto L75d8ed;
case 7723254u:goto L75d8f6;
case 7723256u:goto L75d8f8;
case 7723261u:goto L75d8fd;
case 7723264u:goto L75d900;
case 7723269u:goto L75d905;
case 7723280u:goto L75d910;
case 7723285u:goto L75d915;
case 7723288u:goto L75d918;
case 7723298u:goto L75d922;
case 7723313u:goto L75d931;
case 7723324u:goto L75d93c;
case 7723332u:goto L75d944;
case 7723342u:goto L75d94e;
case 7723358u:goto L75d95e;
case 7723405u:goto L75d98d;
case 7723408u:goto L75d990;
case 7723425u:goto L75d9a1;
case 7723430u:goto L75d9a6;
case 7723448u:goto L75d9b8;
case 7723451u:goto L75d9bb;
case 7723453u:goto L75d9bd;
case 7723459u:goto L75d9c3;
case 7723463u:goto L75d9c7;
case 7723481u:goto L75d9d9;
case 7723484u:goto L75d9dc;
case 7723486u:goto L75d9de;
case 7723494u:goto L75d9e6;
case 7723507u:goto L75d9f3;
case 7723515u:goto L75d9fb;
case 7723522u:goto L75da02;
case 7723531u:goto L75da0b;
case 7723540u:goto L75da14;
case 7723548u:goto L75da1c;
case 7723557u:goto L75da25;
case 7723564u:goto L75da2c;
case 7723584u:goto L75da40;
case 7723608u:goto L75da58;
case 7723618u:goto L75da62;
case 7723629u:goto L75da6d;
case 7723640u:goto L75da78;
case 7723651u:goto L75da83;
case 7723667u:goto L75da93;
case 7723673u:goto L75da99;
case 7723682u:goto L75daa2;
case 7723692u:goto L75daac;
case 7723703u:goto L75dab7;
case 7723714u:goto L75dac2;
case 7723725u:goto L75dacd;
case 7723741u:goto L75dadd;
case 7723758u:goto L75daee;
case 7723762u:goto L75daf2;
case 7723766u:goto L75daf6;
case 7723771u:goto L75dafb;
case 7723787u:goto L75db0b;
case 7723797u:goto L75db15;
case 7723812u:goto L75db24;
case 7723824u:goto L75db30;
case 7723829u:goto L75db35;
case 7723842u:goto L75db42;
case 7723852u:goto L75db4c;
case 7723863u:goto L75db57;
case 7723875u:goto L75db63;
case 7723879u:goto L75db67;
case 7723884u:goto L75db6c;
case 7723896u:goto L75db78;
case 7723906u:goto L75db82;
case 7723917u:goto L75db8d;
case 7723926u:goto L75db96;
case 7723929u:goto L75db99;
case 7723934u:goto L75db9e;
case 7723946u:goto L75dbaa;
case 7723956u:goto L75dbb4;
case 7723967u:goto L75dbbf;
case 7723978u:goto L75dbca;
case 7723985u:goto L75dbd1;
case 7723995u:goto L75dbdb;
case 7724001u:goto L75dbe1;
case 7724012u:goto L75dbec;
case 7724017u:goto L75dbf1;
case 7724026u:goto L75dbfa;
case 7724028u:goto L75dbfc;
case 7724037u:goto L75dc05;
case 7724041u:goto L75dc09;
case 7724043u:goto L75dc0b;
case 7724047u:goto L75dc0f;
case 7724064u:goto L75dc20;
case 7724079u:goto L75dc2f;
case 7724081u:goto L75dc31;
case 7724087u:goto L75dc37;
case 7724096u:goto L75dc40;
case 7724113u:goto L75dc51;
case 7724116u:goto L75dc54;
case 7724122u:goto L75dc5a;
case 7724126u:goto L75dc5e;
case 7724132u:goto L75dc64;
case 7724142u:goto L75dc6e;
case 7724148u:goto L75dc74;
case 7724161u:goto L75dc81;
case 7724176u:goto L75dc90;
case 7724179u:goto L75dc93;
case 7724184u:goto L75dc98;
case 7724214u:goto L75dcb6;
case 7724218u:goto L75dcba;
case 7724229u:goto L75dcc5;
case 7724244u:goto L75dcd4;
case 7724256u:goto L75dce0;
case 7724268u:goto L75dcec;
case 7724277u:goto L75dcf5;
case 7724291u:goto L75dd03;
case 7724295u:goto L75dd07;
case 7724303u:goto L75dd0f;
case 7724311u:goto L75dd17;
case 7724317u:goto L75dd1d;
case 7724339u:goto L75dd33;
case 7724345u:goto L75dd39;
case 7724347u:goto L75dd3b;
case 7724351u:goto L75dd3f;
case 7724358u:goto L75dd46;
case 7724363u:goto L75dd4b;
case 7724371u:goto L75dd53;
case 7724376u:goto L75dd58;
case 7724382u:goto L75dd5e;
case 7724383u:goto L75dd5f;
case 7724387u:goto L75dd63;
case 7724390u:goto L75dd66;
case 7724393u:goto L75dd69;
case 7724399u:goto L75dd6f;
case 7724409u:goto L75dd79;
case 7724419u:goto L75dd83;
case 7724429u:goto L75dd8d;
case 7724435u:goto L75dd93;
case 7724441u:goto L75dd99;
case 7724445u:goto L75dd9d;
case 7724451u:goto L75dda3;
case 7724455u:goto L75dda7;
case 7724459u:goto L75ddab;
case 7724466u:goto L75ddb2;
case 7724479u:goto L75ddbf;
case 7724493u:goto L75ddcd;
case 7724496u:goto L75ddd0;
case 7724513u:goto L75dde1;
case 7724523u:goto L75ddeb;
case 7724532u:goto L75ddf4;
case 7724544u:goto L75de00;
case 7724547u:goto L75de03;
case 7724556u:goto L75de0c;
case 7724560u:goto L75de10;
case 7724566u:goto L75de16;
case 7724593u:goto L75de31;
case 7724600u:goto L75de38;
case 7724605u:goto L75de3d;
case 7724622u:goto L75de4e;
case 7724629u:goto L75de55;
case 7724631u:goto L75de57;
case 7724637u:goto L75de5d;
case 7724649u:goto L75de69;
case 7724650u:goto L75de6a;
case 7724656u:goto L75de70;
case 7724665u:goto L75de79;
case 7724677u:goto L75de85;
case 7724680u:goto L75de88;
case 7724686u:goto L75de8e;
case 7724694u:goto L75de96;
case 7724699u:goto L75de9b;
case 7724715u:goto L75deab;
case 7724717u:goto L75dead;
case 7724722u:goto L75deb2;
case 7724732u:goto L75debc;
case 7724738u:goto L75dec2;
case 7724743u:goto L75dec7;
case 7724750u:goto L75dece;
case 7724759u:goto L75ded7;
case 7724765u:goto L75dedd;
case 7724768u:goto L75dee0;
case 7724771u:goto L75dee3;
case 7724774u:goto L75dee6;
case 7724777u:goto L75dee9;
case 7724780u:goto L75deec;
case 7724788u:goto L75def4;
case 7724795u:goto L75defb;
case 7724800u:goto L75df00;
case 7724812u:goto L75df0c;
case 7724821u:goto L75df15;
case 7724828u:goto L75df1c;
case 7724834u:goto L75df22;
case 7724841u:goto L75df29;
case 7724844u:goto L75df2c;
case 7724860u:goto L75df3c;
case 7724903u:goto L75df67;
case 7724909u:goto L75df6d;
case 7724915u:goto L75df73;
case 7724920u:goto L75df78;
case 7724931u:goto L75df83;
case 7724941u:goto L75df8d;
case 7724943u:goto L75df8f;
case 7724948u:goto L75df94;
case 7724951u:goto L75df97;
case 7724954u:goto L75df9a;
case 7724962u:goto L75dfa2;
case 7724976u:goto L75dfb0;
case 7724981u:goto L75dfb5;
case 7724987u:goto L75dfbb;
case 7724990u:goto L75dfbe;
case 7725002u:goto L75dfca;
case 7725008u:goto L75dfd0;
case 7725016u:goto L75dfd8;
case 7725029u:goto L75dfe5;
case 7725035u:goto L75dfeb;
case 7725040u:goto L75dff0;
case 7725045u:goto L75dff5;
case 7725054u:goto L75dffe;
case 7725061u:goto L75e005;
case 7725064u:goto L75e008;
case 7725155u:goto L75e063;
case 7725160u:goto L75e068;
case 7725165u:goto L75e06d;
case 7725176u:goto L75e078;
case 7725181u:goto L75e07d;
case 7725190u:goto L75e086;
case 7725197u:goto L75e08d;
case 7725205u:goto L75e095;
case 7725218u:goto L75e0a2;
case 7725224u:goto L75e0a8;
case 7725230u:goto L75e0ae;
case 7725238u:goto L75e0b6;
case 7725244u:goto L75e0bc;
case 7725252u:goto L75e0c4;
case 7725270u:goto L75e0d6;
case 7725284u:goto L75e0e4;
case 7725289u:goto L75e0e9;
case 7725299u:goto L75e0f3;
case 7725307u:goto L75e0fb;
case 7725313u:goto L75e101;
case 7725321u:goto L75e109;
case 7725327u:goto L75e10f;
case 7725335u:goto L75e117;
case 7725353u:goto L75e129;
case 7725367u:goto L75e137;
case 7725372u:goto L75e13c;
case 7725382u:goto L75e146;
case 7725390u:goto L75e14e;
case 7725415u:goto L75e167;
case 7725430u:goto L75e176;
case 7725440u:goto L75e180;
case 7725453u:goto L75e18d;
case 7725484u:goto L75e1ac;
case 7725495u:goto L75e1b7;
case 7725502u:goto L75e1be;
case 7725531u:goto L75e1db;
case 7725539u:goto L75e1e3;
case 7725544u:goto L75e1e8;
case 7725548u:goto L75e1ec;
case 7725552u:goto L75e1f0;
case 7725561u:goto L75e1f9;
case 7725569u:goto L75e201;
case 7725578u:goto L75e20a;
case 7725587u:goto L75e213;
case 7725599u:goto L75e21f;
case 7725608u:goto L75e228;
case 7725613u:goto L75e22d;
case 7725633u:goto L75e241;
case 7725645u:goto L75e24d;
case 7725666u:goto L75e262;
case 7725675u:goto L75e26b;
case 7725680u:goto L75e270;
case 7725700u:goto L75e284;
case 7725709u:goto L75e28d;
case 7725730u:goto L75e2a2;
case 7725735u:goto L75e2a7;
case 7725740u:goto L75e2ac;
case 7725745u:goto L75e2b1;
case 7725754u:goto L75e2ba;
case 7725766u:goto L75e2c6;
case 7725771u:goto L75e2cb;
case 7725787u:goto L75e2db;
case 7725796u:goto L75e2e4;
case 7725805u:goto L75e2ed;
case 7725811u:goto L75e2f3;
case 7725817u:goto L75e2f9;
case 7725834u:goto L75e30a;
case 7725838u:goto L75e30e;
case 7725844u:goto L75e314;
case 7725861u:goto L75e325;
case 7725869u:goto L75e32d;
case 7725877u:goto L75e335;
case 7725885u:goto L75e33d;
case 7725893u:goto L75e345;
case 7725901u:goto L75e34d;
case 7725909u:goto L75e355;
case 7725913u:goto L75e359;
case 7725930u:goto L75e36a;
case 7725939u:goto L75e373;
case 7725950u:goto L75e37e;
case 7725964u:goto L75e38c;
case 7725975u:goto L75e397;
case 7725980u:goto L75e39c;
case 7725992u:goto L75e3a8;
case 7725998u:goto L75e3ae;
case 7726007u:goto L75e3b7;
case 7726009u:goto L75e3b9;
case 7726014u:goto L75e3be;
case 7726018u:goto L75e3c2;
case 7726022u:goto L75e3c6;
case 7726030u:goto L75e3ce;
case 7726043u:goto L75e3db;
case 7726071u:goto L75e3f7;
case 7726083u:goto L75e403;
case 7726091u:goto L75e40b;
case 7726100u:goto L75e414;
case 7726108u:goto L75e41c;
case 7726115u:goto L75e423;
case 7726123u:goto L75e42b;
case 7726128u:goto L75e430;
case 7726152u:goto L75e448;
case 7726156u:goto L75e44c;
case 7726164u:goto L75e454;
case 7726179u:goto L75e463;
case 7726188u:goto L75e46c;
case 7726192u:goto L75e470;
case 7726200u:goto L75e478;
case 7726208u:goto L75e480;
case 7726222u:goto L75e48e;
case 7726245u:goto L75e4a5;
case 7726252u:goto L75e4ac;
case 7726261u:goto L75e4b5;
case 7726274u:goto L75e4c2;
case 7726285u:goto L75e4cd;
case 7726297u:goto L75e4d9;
case 7726304u:goto L75e4e0;
case 7726318u:goto L75e4ee;
case 7726335u:goto L75e4ff;
case 7726344u:goto L75e508;
case 7726353u:goto L75e511;
case 7726358u:goto L75e516;
case 7726364u:goto L75e51c;
case 7726373u:goto L75e525;
case 7726379u:goto L75e52b;
case 7726388u:goto L75e534;
case 7726397u:goto L75e53d;
case 7726402u:goto L75e542;
case 7726407u:goto L75e547;
case 7726416u:goto L75e550;
case 7726425u:goto L75e559;
case 7726434u:goto L75e562;
case 7726447u:goto L75e56f;
case 7726455u:goto L75e577;
case 7726461u:goto L75e57d;
case 7726470u:goto L75e586;
case 7726475u:goto L75e58b;
case 7726487u:goto L75e597;
case 7726491u:goto L75e59b;
case 7726498u:goto L75e5a2;
case 7726510u:goto L75e5ae;
case 7726523u:goto L75e5bb;
case 7726525u:goto L75e5bd;
case 7726530u:goto L75e5c2;
case 7726539u:goto L75e5cb;
case 7726544u:goto L75e5d0;
case 7726547u:goto L75e5d3;
case 7726556u:goto L75e5dc;
case 7726571u:goto L75e5eb;
case 7726584u:goto L75e5f8;
case 7726594u:goto L75e602;
case 7726601u:goto L75e609;
case 7726602u:goto L75e60a;
case 7726652u:goto L75e63c;
case 7726655u:goto L75e63f;
case 7726669u:goto L75e64d;
case 7726675u:goto L75e653;
case 7726691u:goto L75e663;
case 7726694u:goto L75e666;
case 7726696u:goto L75e668;
case 7726702u:goto L75e66e;
case 7726706u:goto L75e672;
case 7726722u:goto L75e682;
case 7726725u:goto L75e685;
case 7726727u:goto L75e687;
case 7726732u:goto L75e68c;
case 7726743u:goto L75e697;
case 7726749u:goto L75e69d;
case 7726752u:goto L75e6a0;
case 7726757u:goto L75e6a5;
case 7726766u:goto L75e6ae;
case 7726774u:goto L75e6b6;
case 7726783u:goto L75e6bf;
case 7726790u:goto L75e6c6;
case 7726807u:goto L75e6d7;
case 7726831u:goto L75e6ef;
case 7726842u:goto L75e6fa;
case 7726850u:goto L75e702;
case 7726858u:goto L75e70a;
case 7726864u:goto L75e710;
case 7726868u:goto L75e714;
case 7726871u:goto L75e717;
case 7726879u:goto L75e71f;
case 7726882u:goto L75e722;
case 7726884u:goto L75e724;
case 7726887u:goto L75e727;
case 7726892u:goto L75e72c;
case 7726896u:goto L75e730;
case 7726898u:goto L75e732;
case 7726902u:goto L75e736;
case 7726916u:goto L75e744;
case 7726928u:goto L75e750;
case 7726930u:goto L75e752;
case 7726936u:goto L75e758;
case 7726945u:goto L75e761;
case 7726959u:goto L75e76f;
case 7726962u:goto L75e772;
case 7726968u:goto L75e778;
case 7726972u:goto L75e77c;
case 7726978u:goto L75e782;
case 7726988u:goto L75e78c;
case 7726994u:goto L75e792;
case 7727007u:goto L75e79f;
case 7727022u:goto L75e7ae;
case 7727025u:goto L75e7b1;
case 7727030u:goto L75e7b6;
case 7727053u:goto L75e7cd;
case 7727057u:goto L75e7d1;
case 7727064u:goto L75e7d8;
case 7727076u:goto L75e7e4;
case 7727083u:goto L75e7eb;
case 7727085u:goto L75e7ed;
case 7727089u:goto L75e7f1;
case 7727096u:goto L75e7f8;
case 7727100u:goto L75e7fc;
case 7727108u:goto L75e804;
case 7727113u:goto L75e809;
case 7727119u:goto L75e80f;
case 7727120u:goto L75e810;
case 7727124u:goto L75e814;
case 7727127u:goto L75e817;
case 7727130u:goto L75e81a;
case 7727140u:goto L75e824;
case 7727147u:goto L75e82b;
case 7727153u:goto L75e831;
case 7727159u:goto L75e837;
case 7727163u:goto L75e83b;
case 7727169u:goto L75e841;
case 7727173u:goto L75e845;
case 7727177u:goto L75e849;
case 7727184u:goto L75e850;
case 7727199u:goto L75e85f;
case 7727213u:goto L75e86d;
case 7727216u:goto L75e870;
case 7727233u:goto L75e881;
case 7727240u:goto L75e888;
case 7727246u:goto L75e88e;
case 7727258u:goto L75e89a;
case 7727261u:goto L75e89d;
case 7727270u:goto L75e8a6;
case 7727274u:goto L75e8aa;
case 7727280u:goto L75e8b0;
case 7727307u:goto L75e8cb;
case 7727314u:goto L75e8d2;
case 7727319u:goto L75e8d7;
case 7727336u:goto L75e8e8;
case 7727343u:goto L75e8ef;
case 7727345u:goto L75e8f1;
case 7727351u:goto L75e8f7;
case 7727363u:goto L75e903;
case 7727364u:goto L75e904;
case 7727370u:goto L75e90a;
case 7727376u:goto L75e910;
case 7727388u:goto L75e91c;
case 7727391u:goto L75e91f;
case 7727397u:goto L75e925;
case 7727405u:goto L75e92d;
case 7727410u:goto L75e932;
case 7727422u:goto L75e93e;
case 7727432u:goto L75e948;
case 7727437u:goto L75e94d;
case 7727455u:goto L75e95f;
case 7727462u:goto L75e966;
case 7727472u:goto L75e970;
case 7727478u:goto L75e976;
case 7727485u:goto L75e97d;
case 7727488u:goto L75e980;
case 7727504u:goto L75e990;
case 7727544u:goto L75e9b8;
case 7727562u:goto L75e9ca;
case 7727571u:goto L75e9d3;
case 7727576u:goto L75e9d8;
case 7727592u:goto L75e9e8;
case 7727601u:goto L75e9f1;
case 7727608u:goto L75e9f8;
case 7727618u:goto L75ea02;
case 7727626u:goto L75ea0a;
case 7727631u:goto L75ea0f;
case 7727647u:goto L75ea1f;
case 7727656u:goto L75ea28;
case 7727663u:goto L75ea2f;
case 7727673u:goto L75ea39;
case 7727681u:goto L75ea41;
case 7727692u:goto L75ea4c;
case 7727705u:goto L75ea59;
case 7727717u:goto L75ea65;
case 7727723u:goto L75ea6b;
case 7727744u:goto L75ea80;
case 7727749u:goto L75ea85;
case 7727753u:goto L75ea89;
case 7727781u:goto L75eaa5;
case 7727789u:goto L75eaad;
case 7727796u:goto L75eab4;
case 7727805u:goto L75eabd;
case 7727822u:goto L75eace;
case 7727833u:goto L75ead9;
case 7727845u:goto L75eae5;
case 7727858u:goto L75eaf2;
case 7727861u:goto L75eaf5;
case 7727879u:goto L75eb07;
case 7727884u:goto L75eb0c;
case 7727888u:goto L75eb10;
case 7727918u:goto L75eb2e;
case 7727926u:goto L75eb36;
case 7727933u:goto L75eb3d;
case 7727938u:goto L75eb42;
case 7727955u:goto L75eb53;
case 7727964u:goto L75eb5c;
case 7727976u:goto L75eb68;
case 7727989u:goto L75eb75;
case 7727992u:goto L75eb78;
case 7727997u:goto L75eb7d;
case 7728002u:goto L75eb82;
case 7728010u:goto L75eb8a;
case 7728015u:goto L75eb8f;
case 7728027u:goto L75eb9b;
case 7728034u:goto L75eba2;
case 7728041u:goto L75eba9;
case 7728053u:goto L75ebb5;
case 7728062u:goto L75ebbe;
case 7728068u:goto L75ebc4;
case 7728075u:goto L75ebcb;
case 7728077u:goto L75ebcd;
case 7728078u:goto L75ebce;
case 7728079u:goto L75ebcf;
case 7728082u:goto L75ebd2;
case 7728097u:goto L75ebe1;
case 7728101u:goto L75ebe5;
case 7728115u:goto L75ebf3;
case 7728122u:goto L75ebfa;
case 7728134u:goto L75ec06;
case 7728142u:goto L75ec0e;
case 7728156u:goto L75ec1c;
case 7728168u:goto L75ec28;
case 7728180u:goto L75ec34;
case 7728185u:goto L75ec39;
case 7728190u:goto L75ec3e;
case 7728206u:goto L75ec4e;
case 7728214u:goto L75ec56;
case 7728221u:goto L75ec5d;
case 7728231u:goto L75ec67;
case 7728239u:goto L75ec6f;
case 7728244u:goto L75ec74;
case 7728260u:goto L75ec84;
case 7728268u:goto L75ec8c;
case 7728275u:goto L75ec93;
case 7728285u:goto L75ec9d;
case 7728312u:goto L75ecb8;
case 7728317u:goto L75ecbd;
case 7728329u:goto L75ecc9;
case 7728334u:goto L75ecce;
case 7728340u:goto L75ecd4;
case 7728344u:goto L75ecd8;
case 7728356u:goto L75ece4;
case 7728374u:goto L75ecf6;
case 7728379u:goto L75ecfb;
case 7728383u:goto L75ecff;
case 7728392u:goto L75ed08;
case 7728404u:goto L75ed14;
case 7728409u:goto L75ed19;
case 7728414u:goto L75ed1e;
case 7728423u:goto L75ed27;
case 7728428u:goto L75ed2c;
case 7728435u:goto L75ed33;
case 7728437u:goto L75ed35;
case 7728438u:goto L75ed36;
case 7728439u:goto L75ed37;
case 7728442u:goto L75ed3a;
case 7728453u:goto L75ed45;
case 7728462u:goto L75ed4e;
case 7728481u:goto L75ed61;
case 7728485u:goto L75ed65;
case 7728492u:goto L75ed6c;
case 7728526u:goto L75ed8e;
case 7728544u:goto L75eda0;
case 7728547u:goto L75eda3;
case 7728553u:goto L75eda9;
case 7728559u:goto L75edaf;
case 7728921u:goto L75ef19;
case 7728932u:goto L75ef24;
case 7728948u:goto L75ef34;
case 7728958u:goto L75ef3e;
case 7728964u:goto L75ef44;
case 7728968u:goto L75ef48;
default:goto out_flags;}
L75c71a:steps+=2;
r0=LD(u32,4,(8473512u),7718682u);
{pc=LD(u32,4,r4,7718687u);r4+=4;goto out;}
L75c720:steps+=15;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7718688u);r4=p;}
r5=r4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7718691u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7718692u);r4=p;}
r0=LD(u32,4,(8474856u),7718693u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4294967292u+r5),r0,7718700u);
r0=LD(u32,4,(8538812u),7718703u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7718708u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7718709u);r4=p;}
r6=LD(u32,4,(7962892u),7718710u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7718716u);r4=p;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L75c772;
L75c743:steps+=7;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7718723u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7718724u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7718728u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7718729u);r4=p;}
{u32 t=r6,p=r4-4;ST(u32,4,p,7718732u,7718730u);r4=p;pc=t;goto out;}
L75c74c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75c758;
L75c750:steps+=2;
ST(u32,4,(8538812u),r3,7718736u);
goto L75c777;
L75c758:steps+=1;
{u32 t=LD(u32,4,(7962840u),7718744u),p=r4-4;ST(u32,4,p,7718750u,7718744u);r4=p;pc=t;goto out;}
L75c75e:steps+=2;
{u32 x=r0,y=(120u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L75c76d;
L75c763:steps+=4;
{u32 x=2u,p=r4-4;ST(u32,4,p,x,7718755u);r4=p;}
{u32 x=LD(u32,4,r4,7718757u);r4+=4;r0=x;}
ST(u32,4,(8538812u),r0,7718758u);
goto L75c772;
L75c76d:steps+=1;
r0=LD(u32,4,(8538812u),7718765u);
L75c772:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L75c78a;
L75c777:steps+=5;
{u32 x=LD(u32,4,(24u+r5),7718775u),p=r4-4;ST(u32,4,p,x,7718775u);r4=p;}
{u32 x=LD(u32,4,(20u+r5),7718778u),p=r4-4;ST(u32,4,p,x,7718778u);r4=p;}
{u32 x=LD(u32,4,(16u+r5),7718781u),p=r4-4;ST(u32,4,p,x,7718781u);r4=p;}
{u32 x=LD(u32,4,(12u+r5),7718784u),p=r4-4;ST(u32,4,p,x,7718784u);r4=p;}
{u32 t=r6,p=r4-4;ST(u32,4,p,7718789u,7718787u);r4=p;pc=t;goto out;}
L75c785:steps+=1;
goto L75c849;
L75c78a:steps+=2;
{u32 x=r0,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75c793;
L75c78f:steps+=2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L75c7bc;
L75c793:steps+=3;
{u32 x=LD(u32,4,(28u+r5),7718803u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967288u+r5),r7,7718806u);
if(!zf)goto L75c7a6;
L75c79b:steps+=4;
r0=LD(u32,4,(8u+r5),7718811u);
r0=LD(u32,4,(0u+r0),7718814u);
r0=LD(u32,4,(4u+r0),7718816u);
ST(u32,4,(28u+r5),r0,7718819u);
L75c7a6:steps+=6;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7718822u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7718823u);r4=p;}
{u32 x=LD(u32,4,(16u+r5),7718824u),p=r4-4;ST(u32,4,p,x,7718824u);r4=p;}
r7=LD(u32,4,(7963144u),7718827u);
{u32 x=LD(u32,4,(12u+r5),7718833u),p=r4-4;ST(u32,4,p,x,7718833u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,7718838u,7718836u);r4=p;pc=t;goto out;}
L75c7b6:steps+=3;
r3=r0;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L75c7c3;
L75c7bc:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L75c849;
L75c7c3:steps+=1;
if(((sf^of)|zf))goto L75c809;
L75c7c5:steps+=6;
{u32 x=4294967264u,p=r4-4;ST(u32,4,p,x,7718853u);r4=p;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u32,4,r4,7718857u);r4+=4;r0=x;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7718858u;if(X->exec(X->cpu,1,897648164864ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7718858u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L75c809;
L75c7d1:steps+=3;
r0=(8u+r3);
{u32 x=r0,y=(1024u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L75c7f1;
L75c7db:steps+=1;
{u32 t=7685904u,p=r4-4;ST(u32,4,p,7718880u,7718875u);r4=p;pc=t;goto out;}
L75c7e0:steps+=3;
r6=r4;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7718844u;goto out_flags;}goto L75c7bc;}
L75c7e6:steps+=3;
ST(u32,4,(0u+r6),52428u,7718886u);
{u32 x=r6,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L75c80b;
L75c7f1:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7718897u);r4=p;}
{u32 t=7562444u,p=r4-4;ST(u32,4,p,7718903u,7718898u);r4=p;pc=t;goto out;}
L75c7f7:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7718905u);r4+=4;r1=x;}
if(zf)goto L75c805;
L75c7fc:steps+=2;
ST(u32,4,(0u+r0),56797u,7718908u);
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L75c805:steps+=2;
r6=r0;
goto L75c80b;
L75c809:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L75c80b:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7718844u;goto out_flags;}goto L75c7bc;}
L75c80f:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7718927u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7718928u);r4=p;}
{u32 x=LD(u32,4,(16u+r5),7718929u),p=r4-4;ST(u32,4,p,x,7718929u);r4=p;}
{u32 x=LD(u32,4,(12u+r5),7718932u),p=r4-4;ST(u32,4,p,x,7718932u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,7718937u,7718935u);r4=p;pc=t;goto out;}
L75c819:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75c83f;
L75c81d:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(24u+r5),7718943u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L75c828;
L75c824:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7718948u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7718949u);r4=p;}
goto L75c82e;
L75c828:steps+=2;
{u32 x=LD(u32,4,(24u+r5),7718952u),p=r4-4;ST(u32,4,p,x,7718952u);r4=p;}
{u32 x=LD(u32,4,(20u+r5),7718955u),p=r4-4;ST(u32,4,p,x,7718955u);r4=p;}
L75c82e:steps+=5;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7718958u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7718960u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7718961u);r4=p;}
{u32 x=LD(u32,4,(28u+r5),7718963u),p=r4-4;ST(u32,4,p,x,7718963u);r4=p;}
{u32 t=LD(u32,4,(7962988u),7718966u),p=r4-4;ST(u32,4,p,7718972u,7718966u);r4=p;pc=t;goto out;}
L75c83c:steps+=1;
ST(u32,4,(4294967288u+r5),r0,7718972u);
L75c83f:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7718975u);r4=p;}
{u32 t=7592978u,p=r4-4;ST(u32,4,p,7718981u,7718976u);r4=p;pc=t;goto out;}
L75c845:steps+=2;
r0=LD(u32,4,(4294967288u+r5),7718981u);
{u32 x=LD(u32,4,r4,7718984u);r4+=4;r1=x;}
L75c849:steps+=7;
r4=(4294967276u+r5);
{u32 x=LD(u32,4,r4,7718988u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7718989u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7718990u);r4+=4;r3=x;}
r1=LD(u32,4,(4294967292u+r5),7718991u);
{u32 x=r1,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,7719001u,7718996u);r4=p;pc=t;goto out;}
L75c859:steps+=2;
r4=r5;r5=LD(u32,4,r4,7719001u);r4+=4;
{pc=LD(u32,4,r4,7719002u);r4+=4;goto out;}
L75c85b:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7719003u);r4=p;}
r5=r4;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(8u+r5),7719009u),p=r4-4;ST(u32,4,p,x,7719009u);r4=p;}
r1=(4294967280u+r5);
{u32 t=7557077u,p=r4-4;ST(u32,4,p,7719020u,7719015u);r4=p;pc=t;goto out;}
L75c86c:steps+=8;
{u32 x=LD(u32,4,(28u+r5),7719020u),p=r4-4;ST(u32,4,p,x,7719020u);r4=p;}
r0=(4294967280u+r5);
{u32 x=LD(u32,4,(24u+r5),7719026u),p=r4-4;ST(u32,4,p,x,7719026u);r4=p;}
{u32 x=LD(u32,4,(20u+r5),7719029u),p=r4-4;ST(u32,4,p,x,7719029u);r4=p;}
{u32 x=LD(u32,4,(16u+r5),7719032u),p=r4-4;ST(u32,4,p,x,7719032u);r4=p;}
{u32 x=LD(u32,4,(12u+r5),7719035u),p=r4-4;ST(u32,4,p,x,7719035u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7719038u);r4=p;}
{u32 t=7718688u,p=r4-4;ST(u32,4,p,7719044u,7719039u);r4=p;pc=t;goto out;}
L75c884:steps+=3;
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(4294967292u+r5),7719047u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75c894;
L75c88d:steps+=2;
r1=LD(u32,4,(4294967288u+r5),7719053u);
{u32 x=LD(u32,4,(112u+r1),7719056u),y=(4294967293u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r1),z,7719056u);}
L75c894:steps+=2;
r4=r5;r5=LD(u32,4,r4,7719060u);r4+=4;
{pc=LD(u32,4,r4,7719061u);r4+=4;goto out;}
L75c896:steps+=17;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7719062u);r4=p;}
r5=r4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7719065u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7719066u);r4=p;}
r0=LD(u32,4,(8474856u),7719067u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4294967292u+r5),r0,7719074u);
r0=LD(u32,4,(8538816u),7719077u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7719082u);r4=p;}
r3=LD(u32,4,(7962892u),7719083u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7719089u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7719090u);r4=p;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L75c8e8;
L75c8bc:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7719100u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7719101u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7719102u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7719103u);r4=p;}
{u32 t=r3,p=r4-4;ST(u32,4,p,7719106u,7719104u);r4=p;pc=t;goto out;}
L75c8c2:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75c8ce;
L75c8c6:steps+=2;
ST(u32,4,(8538816u),r7,7719110u);
goto L75c8fd;
L75c8ce:steps+=1;
{u32 t=LD(u32,4,(7962840u),7719118u),p=r4-4;ST(u32,4,p,7719124u,7719118u);r4=p;pc=t;goto out;}
L75c8d4:steps+=2;
{u32 x=r0,y=(120u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L75c8e3;
L75c8d9:steps+=4;
{u32 x=2u,p=r4-4;ST(u32,4,p,x,7719129u);r4=p;}
{u32 x=LD(u32,4,r4,7719131u);r4+=4;r0=x;}
ST(u32,4,(8538816u),r0,7719132u);
goto L75c8e8;
L75c8e3:steps+=1;
r0=LD(u32,4,(8538816u),7719139u);
L75c8e8:steps+=2;
{u32 x=r0,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75c9af;
L75c8f1:steps+=2;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75c9af;
L75c8f9:steps+=2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L75c920;
L75c8fd:steps+=2;
{u32 x=LD(u32,4,(28u+r5),7719165u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L75c90d;
L75c902:steps+=4;
r0=LD(u32,4,(8u+r5),7719170u);
r0=LD(u32,4,(0u+r0),7719173u);
r0=LD(u32,4,(4u+r0),7719175u);
ST(u32,4,(28u+r5),r0,7719178u);
L75c90d:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7719181u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7719182u);r4=p;}
{u32 x=LD(u32,4,(16u+r5),7719183u),p=r4-4;ST(u32,4,p,x,7719183u);r4=p;}
{u32 x=LD(u32,4,(12u+r5),7719186u),p=r4-4;ST(u32,4,p,x,7719186u);r4=p;}
{u32 t=r3,p=r4-4;ST(u32,4,p,7719191u,7719189u);r4=p;pc=t;goto out;}
L75c917:steps+=4;
r1=r0;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967288u+r5),r1,7719195u);
if(!zf)goto L75c927;
L75c920:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L75c9c1;
L75c927:steps+=1;
if(((sf^of)|zf))goto L75c96e;
L75c929:steps+=6;
{u32 x=4294967264u,p=r4-4;ST(u32,4,p,x,7719209u);r4=p;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u32,4,r4,7719213u);r4+=4;r0=x;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7719214u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7719214u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L75c96e;
L75c935:steps+=3;
r0=(8u+r1+(r1<<0));
{u32 x=r0,y=(1024u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L75c956;
L75c940:steps+=1;
{u32 t=7685904u,p=r4-4;ST(u32,4,p,7719237u,7719232u);r4=p;pc=t;goto out;}
L75c945:steps+=3;
r7=r4;
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7719200u;goto out_flags;}goto L75c920;}
L75c94b:steps+=3;
ST(u32,4,(0u+r7),52428u,7719243u);
{u32 x=r7,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L75c970;
L75c956:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7719254u);r4=p;}
{u32 t=7562444u,p=r4-4;ST(u32,4,p,7719260u,7719255u);r4=p;pc=t;goto out;}
L75c95c:steps+=3;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7719262u);r4+=4;r1=x;}
if(zf)goto L75c96a;
L75c961:steps+=2;
ST(u32,4,(0u+r0),56797u,7719265u);
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L75c96a:steps+=2;
r7=r0;
goto L75c970;
L75c96e:steps+=1;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L75c970:steps+=2;
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7719200u;goto out_flags;}goto L75c920;}
L75c974:steps+=5;
{u32 x=LD(u32,4,(4294967288u+r5),7719284u),p=r4-4;ST(u32,4,p,x,7719284u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7719287u);r4=p;}
{u32 x=LD(u32,4,(16u+r5),7719288u),p=r4-4;ST(u32,4,p,x,7719288u);r4=p;}
{u32 x=LD(u32,4,(12u+r5),7719291u),p=r4-4;ST(u32,4,p,x,7719291u);r4=p;}
{u32 t=r3,p=r4-4;ST(u32,4,p,7719296u,7719294u);r4=p;pc=t;goto out;}
L75c980:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75c9a4;
L75c984:steps+=4;
{u32 x=LD(u32,4,(24u+r5),7719300u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7719303u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7719304u);r4=p;}
if(!zf)goto L75c98f;
L75c98b:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7719307u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7719308u);r4=p;}
goto L75c995;
L75c98f:steps+=2;
{u32 x=LD(u32,4,(24u+r5),7719311u),p=r4-4;ST(u32,4,p,x,7719311u);r4=p;}
{u32 x=LD(u32,4,(20u+r5),7719314u),p=r4-4;ST(u32,4,p,x,7719314u);r4=p;}
L75c995:steps+=5;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7719317u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7719319u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7719320u);r4=p;}
{u32 x=LD(u32,4,(28u+r5),7719321u),p=r4-4;ST(u32,4,p,x,7719321u);r4=p;}
{u32 t=LD(u32,4,(7963072u),7719324u),p=r4-4;ST(u32,4,p,7719330u,7719324u);r4=p;pc=t;goto out;}
L75c9a2:steps+=1;
r6=r0;
L75c9a4:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7719332u);r4=p;}
{u32 t=7592978u,p=r4-4;ST(u32,4,p,7719338u,7719333u);r4=p;pc=t;goto out;}
L75c9aa:steps+=3;
{u32 x=LD(u32,4,r4,7719338u);r4+=4;r1=x;}
r0=r6;
goto L75c9c1;
L75c9af:steps+=5;
{u32 x=LD(u32,4,(24u+r5),7719343u),p=r4-4;ST(u32,4,p,x,7719343u);r4=p;}
{u32 x=LD(u32,4,(20u+r5),7719346u),p=r4-4;ST(u32,4,p,x,7719346u);r4=p;}
{u32 x=LD(u32,4,(16u+r5),7719349u),p=r4-4;ST(u32,4,p,x,7719349u);r4=p;}
{u32 x=LD(u32,4,(12u+r5),7719352u),p=r4-4;ST(u32,4,p,x,7719352u);r4=p;}
{u32 t=LD(u32,4,(7963144u),7719355u),p=r4-4;ST(u32,4,p,7719361u,7719355u);r4=p;pc=t;goto out;}
L75c9c1:steps+=7;
r4=(4294967276u+r5);
{u32 x=LD(u32,4,r4,7719364u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7719365u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7719366u);r4+=4;r3=x;}
r1=LD(u32,4,(4294967292u+r5),7719367u);
{u32 x=r1,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,7719377u,7719372u);r4=p;pc=t;goto out;}
L75c9d1:steps+=2;
r4=r5;r5=LD(u32,4,r4,7719377u);r4+=4;
{pc=LD(u32,4,r4,7719378u);r4+=4;goto out;}
L75c9d3:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7719379u);r4=p;}
r5=r4;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(8u+r5),7719385u),p=r4-4;ST(u32,4,p,x,7719385u);r4=p;}
r1=(4294967280u+r5);
{u32 t=7557077u,p=r4-4;ST(u32,4,p,7719396u,7719391u);r4=p;pc=t;goto out;}
L75c9e4:steps+=8;
{u32 x=LD(u32,4,(28u+r5),7719396u),p=r4-4;ST(u32,4,p,x,7719396u);r4=p;}
r0=(4294967280u+r5);
{u32 x=LD(u32,4,(24u+r5),7719402u),p=r4-4;ST(u32,4,p,x,7719402u);r4=p;}
{u32 x=LD(u32,4,(20u+r5),7719405u),p=r4-4;ST(u32,4,p,x,7719405u);r4=p;}
{u32 x=LD(u32,4,(16u+r5),7719408u),p=r4-4;ST(u32,4,p,x,7719408u);r4=p;}
{u32 x=LD(u32,4,(12u+r5),7719411u),p=r4-4;ST(u32,4,p,x,7719411u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7719414u);r4=p;}
{u32 t=7719062u,p=r4-4;ST(u32,4,p,7719420u,7719415u);r4=p;pc=t;goto out;}
L75c9fc:steps+=3;
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(4294967292u+r5),7719423u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75ca0c;
L75ca05:steps+=2;
r1=LD(u32,4,(4294967288u+r5),7719429u);
{u32 x=LD(u32,4,(112u+r1),7719432u),y=(4294967293u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r1),z,7719432u);}
L75ca0c:steps+=2;
r4=r5;r5=LD(u32,4,r4,7719436u);r4+=4;
{pc=LD(u32,4,r4,7719437u);r4+=4;goto out;}
L75ca0e:steps+=13;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7719438u);r4=p;}
r5=r4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7719441u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7719442u);r4=p;}
r0=LD(u32,4,(12u+r5),7719443u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7719446u);r4=p;}
r6=LD(u32,4,(8u+r5),7719447u);
ST(u32,4,(4294967288u+r5),r0,7719450u);
r0=LD(u32,4,(16u+r5),7719453u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7719456u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7719457u);r4=p;}
ST(u32,4,(4294967292u+r5),r0,7719458u);
{u32 t=7584680u,p=r4-4;ST(u32,4,p,7719466u,7719461u);r4=p;pc=t;goto out;}
L75ca2a:steps+=4;
{u32 x=r7,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7719471u);r4+=4;r1=x;}
if(!zf)goto L75ca43;
L75ca32:steps+=1;
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7719479u,7719474u);r4=p;pc=t;goto out;}
L75ca37:steps+=1;
ST(u32,4,(0u+r0),9u,7719479u);
L75ca3d:steps+=3;
r0=r7;
r2=r7;
goto L75ca8d;
L75ca43:steps+=6;
{u32 x=LD(u32,4,(20u+r5),7719491u),p=r4-4;ST(u32,4,p,x,7719491u);r4=p;}
r1=(4294967292u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7719497u);r4=p;}
{u32 x=LD(u32,4,(4294967288u+r5),7719498u),p=r4-4;ST(u32,4,p,x,7719498u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7719501u);r4=p;}
{u32 t=LD(u32,4,(7963376u),7719502u),p=r4-4;ST(u32,4,p,7719508u,7719502u);r4=p;pc=t;goto out;}
L75ca54:steps+=3;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967288u+r5),r0,7719510u);
if(!zf)goto L75ca6e;
L75ca5b:steps+=1;
{u32 t=LD(u32,4,(7962840u),7719515u),p=r4-4;ST(u32,4,p,7719521u,7719515u);r4=p;pc=t;goto out;}
L75ca61:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75ca6e;
L75ca65:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7719525u);r4=p;}
{u32 t=7580831u,p=r4-4;ST(u32,4,p,7719531u,7719526u);r4=p;pc=t;goto out;}
L75ca6b:steps+=2;
{u32 x=LD(u32,4,r4,7719531u);r4+=4;r1=x;}
{if(steps>=X->end){pc=7719485u;goto out_flags;}goto L75ca3d;}
L75ca6e:steps+=9;
r0=r6;
{u32 x=r6,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(40u);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 k=(5u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r0=LD(u32,4,(8835744u+(r0<<2)),7719545u);
r0=(4u+r0+(r6<<0));
{u32 x=LD(u8,1,(0u+r0),7719556u),y=(253u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r0),z,7719556u);}
r0=LD(u32,4,(4294967288u+r5),7719559u);
r2=LD(u32,4,(4294967292u+r5),7719562u);
L75ca8d:steps+=4;
{u32 x=LD(u32,4,r4,7719565u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7719566u);r4+=4;r6=x;}
r4=r5;r5=LD(u32,4,r4,7719567u);r4+=4;
{pc=LD(u32,4,r4,7719568u);r4+=4;goto out;}
L75ca91:steps+=3;
{u32 x=20u,p=r4-4;ST(u32,4,p,x,7719569u);r4=p;}
{u32 x=8298712u,p=r4-4;ST(u32,4,p,x,7719571u);r4=p;}
{u32 t=7631516u,p=r4-4;ST(u32,4,p,7719581u,7719576u);r4=p;pc=t;goto out;}
L75ca9d:steps+=6;
{u32 x=r6,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(4294967260u+r5),r6,7719584u);
ST(u32,4,(4294967264u+r5),r6,7719587u);
r0=LD(u32,4,(8u+r5),7719590u);
{u32 x=r0,y=(4294967294u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L75caca;
L75caae:steps+=1;
{u32 t=7580812u,p=r4-4;ST(u32,4,p,7719603u,7719598u);r4=p;pc=t;goto out;}
L75cab3:steps+=2;
{u32 x=LD(u32,4,(0u+r0),7719603u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r0),z,7719603u);}
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7719611u,7719606u);r4=p;pc=t;goto out;}
L75cabb:steps+=1;
ST(u32,4,(0u+r0),9u,7719611u);
L75cac1:steps+=3;
r0=r6;
r2=r6;
goto L75cb9a;
L75caca:steps+=3;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L75cad8;
L75cad0:steps+=2;
{u32 x=r0,y=(LD(u32,4,(8835732u),7719632u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L75caf9;
L75cad8:steps+=1;
{u32 t=7580812u,p=r4-4;ST(u32,4,p,7719645u,7719640u);r4=p;pc=t;goto out;}
L75cadd:steps+=2;
ST(u32,4,(0u+r0),r7,7719645u);
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7719652u,7719647u);r4=p;pc=t;goto out;}
L75cae4:steps+=7;
ST(u32,4,(0u+r0),9u,7719652u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7719658u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7719659u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7719660u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7719661u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7719662u);r4=p;}
{u32 t=7556398u,p=r4-4;ST(u32,4,p,7719668u,7719663u);r4=p;pc=t;goto out;}
L75caf4:steps+=2;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{if(steps>=X->end){pc=7719617u;goto out_flags;}goto L75cac1;}
L75caf9:steps+=10;
r1=r0;
{u32 k=(5u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r3=(8835744u+(r1<<2));
r6=r0;
{u32 x=r6,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(40u);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r1=LD(u32,4,(0u+r3),7719693u);
r1=LD(u8,1,(4u+r1+(r6<<0)),7719695u);
{u32 x=r1,y=(1u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(!zf)goto L75cb3f;
L75cb19:steps+=1;
{u32 t=7580812u,p=r4-4;ST(u32,4,p,7719710u,7719705u);r4=p;pc=t;goto out;}
L75cb1e:steps+=2;
ST(u32,4,(0u+r0),r7,7719710u);
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7719717u,7719712u);r4=p;pc=t;goto out;}
L75cb25:steps+=7;
ST(u32,4,(0u+r0),9u,7719717u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7719723u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7719724u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7719725u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7719726u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7719727u);r4=p;}
{u32 t=7556398u,p=r4-4;ST(u32,4,p,7719733u,7719728u);r4=p;pc=t;goto out;}
L75cb35:steps+=4;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r2,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=r2;
goto L75cb9a;
L75cb3f:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7719743u);r4=p;}
{u32 t=7584793u,p=r4-4;ST(u32,4,p,7719749u,7719744u);r4=p;pc=t;goto out;}
L75cb45:steps+=5;
{u32 x=LD(u32,4,r4,7719749u);r4+=4;r1=x;}
ST(u32,4,(4294967292u+r5),r7,7719750u);
r0=LD(u32,4,(0u+r3),7719753u);
{u32 x=LD(u8,1,(4u+r0+(r6<<0)),7719755u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75cb6e;
L75cb52:steps+=5;
{u32 x=LD(u32,4,(20u+r5),7719762u),p=r4-4;ST(u32,4,p,x,7719762u);r4=p;}
{u32 x=LD(u32,4,(16u+r5),7719765u),p=r4-4;ST(u32,4,p,x,7719765u);r4=p;}
{u32 x=LD(u32,4,(12u+r5),7719768u),p=r4-4;ST(u32,4,p,x,7719768u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),7719771u),p=r4-4;ST(u32,4,p,x,7719771u);r4=p;}
{u32 t=7719438u,p=r4-4;ST(u32,4,p,7719779u,7719774u);r4=p;pc=t;goto out;}
L75cb63:steps+=4;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(4294967260u+r5),r0,7719782u);
ST(u32,4,(4294967264u+r5),r2,7719785u);
goto L75cb88;
L75cb6e:steps+=1;
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7719795u,7719790u);r4=p;pc=t;goto out;}
L75cb73:steps+=2;
ST(u32,4,(0u+r0),9u,7719795u);
{u32 t=7580812u,p=r4-4;ST(u32,4,p,7719806u,7719801u);r4=p;pc=t;goto out;}
L75cb7e:steps+=3;
ST(u32,4,(0u+r0),r7,7719806u);
{u32 x=LD(u32,4,(4294967260u+r5),7719808u),y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967260u+r5),z,7719808u);}
{u32 x=LD(u32,4,(4294967264u+r5),7719812u),y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967264u+r5),z,7719812u);}
L75cb88:steps+=2;
ST(u32,4,(4294967292u+r5),4294967294u,7719816u);
{u32 t=7719840u,p=r4-4;ST(u32,4,p,7719828u,7719823u);r4=p;pc=t;goto out;}
L75cb94:steps+=2;
r0=LD(u32,4,(4294967260u+r5),7719828u);
r2=LD(u32,4,(4294967264u+r5),7719831u);
L75cb9a:steps+=1;
{u32 t=7631585u,p=r4-4;ST(u32,4,p,7719839u,7719834u);r4=p;pc=t;goto out;}
L75cb9f:steps+=1;
{pc=LD(u32,4,r4,7719839u);r4+=4;goto out;}
L75cba0:steps+=2;
{u32 x=LD(u32,4,(8u+r5),7719840u),p=r4-4;ST(u32,4,p,x,7719840u);r4=p;}
{u32 t=7584953u,p=r4-4;ST(u32,4,p,7719848u,7719843u);r4=p;pc=t;goto out;}
L75cba8:steps+=2;
{u32 x=LD(u32,4,r4,7719848u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7719849u);r4+=4;goto out;}
L75cbaa:steps+=3;
r0=LD(u32,4,(4u+r4),7719850u);
{u32 x=r0,y=(4294967294u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L75cbc1;
L75cbb3:steps+=1;
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7719864u,7719859u);r4=p;pc=t;goto out;}
L75cbb8:steps+=3;
ST(u32,4,(0u+r0),9u,7719864u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7719872u);r4+=4;goto out;}
L75cbc1:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7719873u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L75cbd0;
L75cbc8:steps+=2;
{u32 x=r0,y=(LD(u32,4,(8835732u),7719880u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L75cbec;
L75cbd0:steps+=1;
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7719893u,7719888u);r4=p;pc=t;goto out;}
L75cbd5:steps+=7;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7719893u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7719894u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7719895u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7719896u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7719897u);r4=p;}
ST(u32,4,(0u+r0),9u,7719898u);
{u32 t=7556398u,p=r4-4;ST(u32,4,p,7719909u,7719904u);r4=p;pc=t;goto out;}
L75cbe5:steps+=4;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,7719914u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7719915u);r4+=4;goto out;}
L75cbec:steps+=9;
r1=r0;
{u32 x=r0,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(40u);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(5u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r1=LD(u32,4,(8835744u+(r1<<2)),7719927u);
r0=LD(u8,1,(4u+r1+(r0<<0)),7719934u);
{u32 x=r0,y=(64u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,7719942u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7719943u);r4+=4;goto out;}
L75cc08:steps+=11;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7719944u);r4=p;}
r5=r4;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7719950u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7719951u);r4=p;}
r6=LD(u32,4,(12u+r5),7719952u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7719959u);r4=p;}
r7=LD(u32,4,(16u+r5),7719960u);
if(!zf)goto L75cc2e;
L75cc1d:steps+=2;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L75cc2e;
L75cc21:steps+=3;
r0=LD(u32,4,(8u+r5),7719969u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75cc2a;
L75cc28:steps+=1;
ST(u32,4,(0u+r0),r3,7719976u);
L75cc2a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L75ccad;
L75cc2e:steps+=3;
r0=LD(u32,4,(8u+r5),7719982u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75cc38;
L75cc35:steps+=1;
{u32 x=LD(u32,4,(0u+r0),7719989u),y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r0),z,7719989u);}
L75cc38:steps+=2;
{u32 x=r7,y=(2147483647u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L75cc5b;
L75cc40:steps+=1;
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7720005u,7720000u);r4=p;pc=t;goto out;}
L75cc45:steps+=9;
{u32 x=22u,p=r4-4;ST(u32,4,p,x,7720005u);r4=p;}
{u32 x=LD(u32,4,r4,7720007u);r4+=4;r6=x;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7720008u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7720009u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7720010u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7720011u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7720012u);r4=p;}
ST(u32,4,(0u+r0),r6,7720013u);
{u32 t=7556398u,p=r4-4;ST(u32,4,p,7720020u,7720015u);r4=p;pc=t;goto out;}
L75cc54:steps+=1;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L75cc57:steps+=2;
r0=r6;
goto L75ccad;
L75cc5b:steps+=3;
{u32 x=LD(u32,4,(24u+r5),7720027u),p=r4-4;ST(u32,4,p,x,7720027u);r4=p;}
r1=(4294967280u+r5);
{u32 t=7557077u,p=r4-4;ST(u32,4,p,7720038u,7720033u);r4=p;pc=t;goto out;}
L75cc66:steps+=3;
r0=LD(u32,4,(4294967280u+r5),7720038u);
{u32 x=LD(u32,4,(20u+r0),7720041u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L75cd06;
L75cc72:steps+=3;
r0=(r0&4294901760u)|((((u32)(LD(u16,2,(20u+r5),7720050u)))<<0)&65535u);
{u32 x=((r0>>0)&65535u),y=(255u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L75ccb2;
L75cc7c:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75cc8f;
L75cc80:steps+=2;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L75cc8f;
L75cc84:steps+=4;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7720068u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7720069u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7720070u);r4=p;}
{u32 t=7604208u,p=r4-4;ST(u32,4,p,7720076u,7720071u);r4=p;pc=t;goto out;}
L75cc8c:steps+=1;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L75cc8f:steps+=1;
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7720084u,7720079u);r4=p;pc=t;goto out;}
L75cc94:steps+=2;
ST(u32,4,(0u+r0),42u,7720084u);
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7720095u,7720090u);r4=p;pc=t;goto out;}
L75cc9f:steps+=3;
{u32 x=LD(u8,1,(4294967292u+r5),7720095u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(0u+r0),7720098u);
if(zf)goto L75ccad;
L75cca6:steps+=2;
r1=LD(u32,4,(4294967288u+r5),7720102u);
{u32 x=LD(u32,4,(112u+r1),7720105u),y=(4294967293u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r1),z,7720105u);}
L75ccad:steps+=5;
{u32 x=LD(u32,4,r4,7720109u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7720110u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7720111u);r4+=4;r3=x;}
r4=r5;r5=LD(u32,4,r4,7720112u);r4+=4;
{pc=LD(u32,4,r4,7720113u);r4+=4;goto out;}
L75ccb2:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75cce4;
L75ccb6:steps+=2;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L75cce2;
L75ccba:steps+=1;
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7720127u,7720122u);r4=p;pc=t;goto out;}
L75ccbf:steps+=9;
{u32 x=34u,p=r4-4;ST(u32,4,p,x,7720127u);r4=p;}
{u32 x=LD(u32,4,r4,7720129u);r4+=4;r6=x;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7720130u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7720131u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7720132u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7720133u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7720134u);r4=p;}
ST(u32,4,(0u+r0),r6,7720135u);
{u32 t=7556398u,p=r4-4;ST(u32,4,p,7720142u,7720137u);r4=p;pc=t;goto out;}
L75ccce:steps+=3;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(4294967292u+r5),7720145u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7720023u;goto out_flags;}goto L75cc57;}
L75ccd6:steps+=3;
r0=LD(u32,4,(4294967288u+r5),7720150u);
{u32 x=LD(u32,4,(112u+r0),7720153u),y=(4294967293u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r0),z,7720153u);}
{if(steps>=X->end){pc=7720023u;goto out_flags;}goto L75cc57;}
L75cce2:steps+=1;
ST(u8,1,(0u+r6),((r0>>0)&255u),7720162u);
L75cce4:steps+=3;
r0=LD(u32,4,(8u+r5),7720164u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75ccf1;
L75cceb:steps+=1;
ST(u32,4,(0u+r0),1u,7720171u);
L75ccf1:steps+=2;
{u32 x=LD(u8,1,(4294967292u+r5),7720177u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7719978u;goto out_flags;}goto L75cc2a;}
L75ccfa:steps+=3;
r0=LD(u32,4,(4294967288u+r5),7720186u);
{u32 x=LD(u32,4,(112u+r0),7720189u),y=(4294967293u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r0),z,7720189u);}
{if(steps>=X->end){pc=7719978u;goto out_flags;}goto L75cc2a;}
L75cd06:steps+=12;
r1=(12u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7720201u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7720202u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7720203u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7720204u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7720205u);r4=p;}
r1=(20u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7720210u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7720211u);r4=p;}
ST(u32,4,(12u+r5),r3,7720212u);
{u32 x=LD(u32,4,(4u+r0),7720215u),p=r4-4;ST(u32,4,p,x,7720215u);r4=p;}
{u32 t=LD(u32,4,(7963072u),7720218u),p=r4-4;ST(u32,4,p,7720224u,7720218u);r4=p;pc=t;goto out;}
L75cd20:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75cd38;
L75cd24:steps+=2;
{u32 x=LD(u32,4,(12u+r5),7720228u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7720079u;goto out_flags;}goto L75cc8f;}
L75cd2d:steps+=3;
r1=LD(u32,4,(8u+r5),7720237u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7720177u;goto out_flags;}goto L75ccf1;}
L75cd34:steps+=2;
ST(u32,4,(0u+r1),r0,7720244u);
{if(steps>=X->end){pc=7720177u;goto out_flags;}goto L75ccf1;}
L75cd38:steps+=1;
{u32 t=LD(u32,4,(7962840u),7720248u),p=r4-4;ST(u32,4,p,7720254u,7720248u);r4=p;pc=t;goto out;}
L75cd3e:steps+=2;
{u32 x=r0,y=(122u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7720079u;goto out_flags;}goto L75cc8f;}
L75cd47:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7720122u;goto out_flags;}goto L75ccba;}
L75cd4f:steps+=2;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf)){if(steps>=X->end){pc=7720122u;goto out_flags;}goto L75ccba;}
L75cd57:steps+=4;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7720279u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7720280u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7720281u);r4=p;}
{u32 t=7604208u,p=r4-4;ST(u32,4,p,7720287u,7720282u);r4=p;pc=t;goto out;}
L75cd5f:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{if(steps>=X->end){pc=7720122u;goto out_flags;}goto L75ccba;}
L75cd67:steps+=6;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7720295u);r4=p;}
{u32 x=LD(u32,4,(20u+r4),7720297u),p=r4-4;ST(u32,4,p,x,7720297u);r4=p;}
{u32 x=LD(u32,4,(20u+r4),7720301u),p=r4-4;ST(u32,4,p,x,7720301u);r4=p;}
{u32 x=LD(u32,4,(20u+r4),7720305u),p=r4-4;ST(u32,4,p,x,7720305u);r4=p;}
{u32 x=LD(u32,4,(20u+r4),7720309u),p=r4-4;ST(u32,4,p,x,7720309u);r4=p;}
{u32 t=7719944u,p=r4-4;ST(u32,4,p,7720318u,7720313u);r4=p;pc=t;goto out;}
L75cd7e:steps+=2;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7720321u);r4+=4;goto out;}
L75ce01:steps+=9;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7720449u);r4=p;}
r5=r4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(16u+r5),7720452u)))<<0)&255u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7720455u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7720456u);r4=p;}
r7=LD(u32,4,(8u+r5),7720457u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(8u+r7),7720460u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(112u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75cf1d;
L75ce17:steps+=2;
{u32 x=((r2>>0)&255u),y=(112u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75cf1d;
L75ce20:steps+=2;
{u32 x=((r0>>0)&255u),y=(115u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75ce2c;
L75ce24:steps+=2;
{u32 x=((r0>>0)&255u),y=(83u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75ce2c;
L75ce28:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L75ce2f;
L75ce2c:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L75ce2f:steps+=2;
{u32 x=((r2>>0)&255u),y=(115u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75ce3d;
L75ce34:steps+=2;
{u32 x=((r2>>0)&255u),y=(83u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75ce3d;
L75ce39:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L75ce40;
L75ce3d:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L75ce40:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L75cef1;
L75ce48:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L75cf19;
L75ce50:steps+=2;
{u32 x=((r0>>0)&255u),y=(100u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75cea2;
L75ce54:steps+=2;
{u32 x=((r0>>0)&255u),y=(105u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75ce86;
L75ce58:steps+=2;
{u32 x=((r0>>0)&255u),y=(111u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75ce86;
L75ce5c:steps+=2;
{u32 x=((r0>>0)&255u),y=(117u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75ce86;
L75ce60:steps+=2;
{u32 x=((r0>>0)&255u),y=(120u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75ce86;
L75ce64:steps+=2;
{u32 x=((r0>>0)&255u),y=(88u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75ce86;
L75ce68:steps+=2;
{u32 x=((r2>>0)&255u),y=(100u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75ce86;
L75ce6d:steps+=2;
{u32 x=((r2>>0)&255u),y=(105u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75ce86;
L75ce72:steps+=2;
{u32 x=((r2>>0)&255u),y=(111u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75ce86;
L75ce77:steps+=2;
{u32 x=((r2>>0)&255u),y=(117u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75ce86;
L75ce7c:steps+=2;
{u32 x=((r2>>0)&255u),y=(120u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75ce86;
L75ce81:steps+=2;
{u32 x=((r2>>0)&255u),y=(88u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L75cee5;
L75ce86:steps+=2;
{u32 x=((r0>>0)&255u),y=(100u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75cea2;
L75ce8a:steps+=2;
{u32 x=((r0>>0)&255u),y=(105u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75cea2;
L75ce8e:steps+=2;
{u32 x=((r0>>0)&255u),y=(111u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75cea2;
L75ce92:steps+=2;
{u32 x=((r0>>0)&255u),y=(117u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75cea2;
L75ce96:steps+=2;
{u32 x=((r0>>0)&255u),y=(120u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75cea2;
L75ce9a:steps+=2;
{u32 x=((r0>>0)&255u),y=(88u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75cea2;
L75ce9e:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L75cea5;
L75cea2:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L75cea5:steps+=2;
{u32 x=((r2>>0)&255u),y=(100u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75cec7;
L75ceaa:steps+=2;
{u32 x=((r2>>0)&255u),y=(105u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75cec7;
L75ceaf:steps+=2;
{u32 x=((r2>>0)&255u),y=(111u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75cec7;
L75ceb4:steps+=2;
{u32 x=((r2>>0)&255u),y=(117u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75cec7;
L75ceb9:steps+=2;
{u32 x=((r2>>0)&255u),y=(120u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75cec7;
L75cebe:steps+=2;
{u32 x=((r2>>0)&255u),y=(88u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75cec7;
L75cec3:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L75ceca;
L75cec7:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L75ceca:steps+=2;
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L75cf19;
L75cece:steps+=5;
r0=LD(u32,4,(12u+r7),7720654u);
r1=r0;
{u32 x=r1,y=(LD(u32,4,(20u+r5),7720659u))&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(65536u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L75cf19;
L75cede:steps+=3;
{u32 x=r0,y=(LD(u32,4,(20u+r5),7720670u))&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r0>>0)&255u),y=(32u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L75cf19;
L75cee5:steps+=5;
r1=LD(u32,4,(0u+r7),7720677u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(LD(u32,4,(12u+r5),7720681u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(zf))<<0)&255u);
goto L75cf26;
L75cef1:steps+=2;
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L75cf19;
L75cef5:steps+=13;
r1=LD(u32,4,(12u+r7),7720693u);
r2=LD(u32,4,(20u+r5),7720696u);
r0=2064u;
{u32 x=r1,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 y=r1,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 y=r1,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 y=r2,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 y=r2,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L75cf19;
L75cf14:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L75cf26;
L75cf19:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L75cf26;
L75cf1d:steps+=4;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=((r0>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(zf))<<0)&255u);
r0=r1;
L75cf26:steps+=4;
{u32 x=LD(u32,4,r4,7720742u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7720743u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7720744u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7720745u);r4+=4;goto out;}
L75cf2a:steps+=2;
{u32 x=LD(u8,1,(12u+r1),7720746u),y=(64u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75cf36;
L75cf30:steps+=2;
{u32 x=LD(u32,4,(8u+r1),7720752u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75cf5a;
L75cf36:steps+=2;
{u32 x=LD(u32,4,(4u+r1),7720758u),z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r1),z,7720758u);}
if(sf)goto L75cf46;
L75cf3b:steps+=5;
r2=LD(u32,4,(0u+r1),7720763u);
ST(u8,1,(0u+r2),((r0>>0)&255u),7720765u);
{u32 x=LD(u32,4,(0u+r1),7720767u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r1),z,7720767u);}
r0=((r0>>0)&255u);
goto L75cf52;
L75cf46:steps+=4;
r0=(u32)(i32)(i8)(((r0>>0)&255u));
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7720777u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7720778u);r4=p;}
{u32 t=7634826u,p=r4-4;ST(u32,4,p,7720784u,7720779u);r4=p;pc=t;goto out;}
L75cf50:steps+=2;
{u32 x=LD(u32,4,r4,7720784u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7720785u);r4+=4;r1=x;}
L75cf52:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L75cf5a;
L75cf57:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7720791u),y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r6),z,7720791u);}
{pc=LD(u32,4,r4,7720793u);r4+=4;goto out;}
L75cf5a:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7720794u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r6),z,7720794u);}
{pc=LD(u32,4,r4,7720796u);r4+=4;goto out;}
L75cf5d:steps+=5;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7720797u);r4=p;}
r5=r4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7720800u);r4=p;}
r6=r0;
goto L75cf78;
L75cf65:steps+=4;
r1=LD(u32,4,(16u+r5),7720805u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(8u+r5),7720808u)))<<0)&255u);
{u32 x=LD(u32,4,(12u+r5),7720811u),z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(12u+r5),z,7720811u);}
{u32 t=7720746u,p=r4-4;ST(u32,4,p,7720819u,7720814u);r4=p;pc=t;goto out;}
L75cf73:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7720819u),y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75cf7e;
L75cf78:steps+=2;
{u32 x=LD(u32,4,(12u+r5),7720824u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=7720805u;goto out_flags;}goto L75cf65;}
L75cf7e:steps+=3;
{u32 x=LD(u32,4,r4,7720830u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7720831u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7720832u);r4+=4;goto out;}
L75cf81:steps+=6;
{u32 x=LD(u8,1,(12u+r7),7720833u),y=(64u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7720837u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7720838u);r4=p;}
r6=r0;
r3=r1;
if(zf)goto L75cfc1;
L75cf8d:steps+=2;
{u32 x=LD(u32,4,(8u+r7),7720845u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L75cfc1;
L75cf93:steps+=3;
r0=LD(u32,4,(12u+r4),7720851u);
{u32 x=LD(u32,4,(0u+r6),7720855u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r6),z,7720855u);}
goto L75cfc8;
L75cf9b:steps+=4;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r3),7720859u)))<<0)&255u);
{u32 x=LD(u32,4,(12u+r4),7720861u),z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(12u+r4),z,7720861u);}
r1=r7;
{u32 t=7720746u,p=r4-4;ST(u32,4,p,7720872u,7720867u);r4=p;pc=t;goto out;}
L75cfa8:steps+=3;
{u32 x=r3,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(0u+r6),7720873u),y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L75cfc1;
L75cfae:steps+=1;
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7720883u,7720878u);r4=p;pc=t;goto out;}
L75cfb3:steps+=2;
{u32 x=LD(u32,4,(0u+r0),7720883u),y=(42u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L75cfc8;
L75cfb8:steps+=3;
r1=r7;
r0=(r0&4294967040u)|((((u32)(63u))<<0)&255u);
{u32 t=7720746u,p=r4-4;ST(u32,4,p,7720897u,7720892u);r4=p;pc=t;goto out;}
L75cfc1:steps+=2;
{u32 x=LD(u32,4,(12u+r4),7720897u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=7720859u;goto out_flags;}goto L75cf9b;}
L75cfc8:steps+=3;
{u32 x=LD(u32,4,r4,7720904u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7720905u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7720906u);r4+=4;goto out;}
L75cfdb:steps+=24;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7720923u);r4=p;}
r5=(4294966640u+r4);
{u32 x=r4,y=(2256u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),7720937u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(652u+r5),r0,7720944u);
r0=LD(u32,4,(676u+r5),7720950u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7720956u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7720957u);r4=p;}
r6=LD(u32,4,(668u+r5),7720958u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7720964u);r4=p;}
r7=LD(u32,4,(664u+r5),7720965u);
{u32 x=LD(u32,4,(672u+r5),7720971u),p=r4-4;ST(u32,4,p,x,7720971u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=(84u+r5);
ST(u32,4,(32u+r5),r7,7720982u);
ST(u32,4,(80u+r5),r6,7720985u);
ST(u32,4,(124u+r5),r0,7720988u);
ST(u32,4,(28u+r5),r3,7720991u);
ST(u32,4,(128u+r5),r3,7720994u);
ST(u32,4,(56u+r5),r3,7721000u);
ST(u32,4,(24u+r5),r3,7721003u);
ST(u32,4,(48u+r5),r3,7721006u);
{u32 t=7557077u,p=r4-4;ST(u32,4,p,7721014u,7721009u);r4=p;pc=t;goto out;}
L75d036:steps+=4;
{u32 x=LD(u32,4,(108u+r5),7721014u),y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(108u+r5),z,7721014u);}
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r5),r3,7721020u);
if(!zf)goto L75d06d;
L75d041:steps+=1;
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7721030u,7721025u);r4=p;pc=t;goto out;}
L75d046:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7721030u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7721031u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7721032u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7721033u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7721034u);r4=p;}
ST(u32,4,(0u+r0),22u,7721035u);
{u32 t=7556398u,p=r4-4;ST(u32,4,p,7721046u,7721041u);r4=p;pc=t;goto out;}
L75d056:steps+=2;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(96u+r5),7721049u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
L75d05c:steps+=1;
if(zf)goto L75d065;
L75d05e:steps+=2;
r0=LD(u32,4,(92u+r5),7721054u);
{u32 x=LD(u32,4,(112u+r0),7721057u),y=(4294967293u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r0),z,7721057u);}
L75d065:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L75df2c;
L75d06d:steps+=2;
{u32 x=LD(u8,1,(12u+r7),7721069u),y=(64u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L75d108;
L75d077:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7721079u);r4=p;}
{u32 t=7640151u,p=r4-4;ST(u32,4,p,7721085u,7721080u);r4=p;pc=t;goto out;}
L75d07d:steps+=3;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7721088u);r4+=4;r1=x;}
if(zf)goto L75d0b1;
L75d083:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7721091u);r4=p;}
{u32 t=7640151u,p=r4-4;ST(u32,4,p,7721097u,7721092u);r4=p;pc=t;goto out;}
L75d089:steps+=3;
{u32 x=r0,y=(4294967294u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7721100u);r4+=4;r1=x;}
if(zf)goto L75d0b1;
L75d08f:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7721103u);r4=p;}
{u32 t=7640151u,p=r4-4;ST(u32,4,p,7721109u,7721104u);r4=p;pc=t;goto out;}
L75d095:steps+=4;
{u32 k=(5u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7721112u);r4=p;}
r6=(8835744u+(r0<<2));
{u32 t=7640151u,p=r4-4;ST(u32,4,p,7721125u,7721120u);r4=p;pc=t;goto out;}
L75d0a5:steps+=6;
{u32 x=r0,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(40u);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(LD(u32,4,(0u+r6),7721131u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,7721133u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7721134u);r4+=4;r1=x;}
goto L75d0b6;
L75d0b1:steps+=1;
r0=8476656u;
L75d0b6:steps+=2;
{u32 x=LD(u8,1,(36u+r0),7721142u),y=(127u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7721025u;goto out_flags;}goto L75d041;}
L75d0bc:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7721148u);r4=p;}
{u32 t=7640151u,p=r4-4;ST(u32,4,p,7721154u,7721149u);r4=p;pc=t;goto out;}
L75d0c2:steps+=3;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7721157u);r4+=4;r1=x;}
if(zf)goto L75d0f6;
L75d0c8:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7721160u);r4=p;}
{u32 t=7640151u,p=r4-4;ST(u32,4,p,7721166u,7721161u);r4=p;pc=t;goto out;}
L75d0ce:steps+=3;
{u32 x=r0,y=(4294967294u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7721169u);r4+=4;r1=x;}
if(zf)goto L75d0f6;
L75d0d4:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7721172u);r4=p;}
{u32 t=7640151u,p=r4-4;ST(u32,4,p,7721178u,7721173u);r4=p;pc=t;goto out;}
L75d0da:steps+=4;
{u32 k=(5u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7721181u);r4=p;}
r6=(8835744u+(r0<<2));
{u32 t=7640151u,p=r4-4;ST(u32,4,p,7721194u,7721189u);r4=p;pc=t;goto out;}
L75d0ea:steps+=6;
{u32 x=r0,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(40u);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(LD(u32,4,(0u+r6),7721200u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,7721202u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7721203u);r4+=4;r1=x;}
goto L75d0fb;
L75d0f6:steps+=1;
r0=8476656u;
L75d0fb:steps+=2;
{u32 x=LD(u8,1,(36u+r0),7721211u),y=(128u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7721025u;goto out_flags;}goto L75d041;}
L75d105:steps+=1;
r6=LD(u32,4,(80u+r5),7721221u);
L75d108:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7721025u;goto out_flags;}goto L75d041;}
L75d110:steps+=3;
ST(u32,4,(76u+r5),r3,7721232u);
ST(u32,4,(0u+r5),r6,7721235u);
ST(u32,4,(104u+r5),r3,7721238u);
L75d119:steps+=2;
{u32 x=LD(u32,4,(104u+r5),7721241u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L75d12a;
L75d11f:steps+=2;
{u32 x=LD(u32,4,(108u+r5),7721247u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75df1c;
L75d128:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L75d12a:steps+=14;
r0=LD(u32,4,(0u+r5),7721258u);
{u32 x=LD(u32,4,(60u+r5),7721261u),y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r5),z,7721261u);}
{u32 x=LD(u32,4,(120u+r5),7721265u),y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(120u+r5),z,7721265u);}
{u32 x=LD(u32,4,(108u+r5),7721269u),y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(108u+r5),z,7721269u);}
ST(u32,4,(40u+r5),r3,7721273u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),7721276u)))<<0)&255u);
{u32 x=((r2>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r5),r3,7721280u);
ST(u32,4,(20u+r5),r3,7721283u);
ST(u32,4,(64u+r5),r3,7721286u);
ST(u32,4,(112u+r5),r3,7721289u);
ST(u32,4,(80u+r5),r0,7721292u);
ST(u8,1,(100u+r5),((r2>>0)&255u),7721295u);
if(zf)goto L75df0c;
L75d158:steps+=2;
r6=r0;
goto L75d15f;
L75d15c:steps+=1;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(100u+r5),7721308u)))<<0)&255u);
L75d15f:steps+=5;
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(76u+r5),7721314u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(80u+r5),r6,7721317u);
if((sf^of))goto L75dead;
L75d16e:steps+=4;
r0=(r0&4294967040u)|((((u32)(((r2>>0)&255u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(32u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(88u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L75d185;
L75d176:steps+=4;
r0=(u32)(i32)(i8)(((r2>>0)&255u));
r0=LD(u8,1,(7977960u+r0),7721337u);
{u32 x=r0,y=(15u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L75d187;
L75d185:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L75d187:steps+=9;
r1=LD(u32,4,(44u+r5),7721351u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(9u);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r0=LD(u8,1,(7977992u+r0+(r1<<0)),7721357u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r3,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r5),r0,7721373u);
if(!zf)goto L75d24c;
L75d1a6:steps+=2;
{u32 x=LD(u8,1,(0u+r6),7721382u),y=(37u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75d242;
L75d1af:steps+=2;
{u32 x=LD(u32,4,(108u+r5),7721391u),y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L75d1f5;
L75d1b5:steps+=5;
{u32 x=10u,p=r4-4;ST(u32,4,p,x,7721397u);r4=p;}
r0=(52u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7721402u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7721403u);r4=p;}
{u32 t=7587472u,p=r4-4;ST(u32,4,p,7721409u,7721404u);r4=p;pc=t;goto out;}
L75d1c1:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L75d1ef;
L75d1c8:steps+=3;
r0=LD(u32,4,(52u+r5),7721416u);
{u32 x=LD(u8,1,(0u+r0),7721419u),y=(36u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L75d1ef;
L75d1d0:steps+=2;
{u32 x=LD(u32,4,(104u+r5),7721424u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L75d1ea;
L75d1d5:steps+=5;
{u32 x=1600u,p=r4-4;ST(u32,4,p,x,7721429u);r4=p;}
r0=(4294965696u+r5);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7721440u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7721441u);r4=p;}
{u32 t=7604208u,p=r4-4;ST(u32,4,p,7721447u,7721442u);r4=p;pc=t;goto out;}
L75d1e7:steps+=1;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L75d1ea:steps+=2;
ST(u32,4,(108u+r5),r3,7721450u);
goto L75d1fa;
L75d1ef:steps+=2;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(100u+r5),7721455u)))<<0)&255u);
ST(u32,4,(108u+r5),r7,7721458u);
L75d1f5:steps+=2;
{u32 x=LD(u32,4,(108u+r5),7721461u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L75d242;
L75d1fa:steps+=5;
{u32 x=10u,p=r4-4;ST(u32,4,p,x,7721466u);r4=p;}
r0=(52u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7721471u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7721472u);r4=p;}
{u32 t=7587472u,p=r4-4;ST(u32,4,p,7721478u,7721473u);r4=p;pc=t;goto out;}
L75d206:steps+=8;
r1=LD(u32,4,(52u+r5),7721478u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(104u+r5),7721485u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(1u+r1);
ST(u32,4,(120u+r5),r0,7721491u);
ST(u32,4,(80u+r5),r2,7721494u);
if(!zf)goto L75d23d;
L75d21b:steps+=2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L75d8b6;
L75d223:steps+=2;
{u32 x=LD(u8,1,(0u+r1),7721507u),y=(36u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L75d8b6;
L75d22c:steps+=2;
{u32 x=r0,y=(100u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L75d8b6;
L75d235:steps+=2;
{u32 x=r0,y=(LD(u32,4,(60u+r5),7721525u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L75d23d;
L75d23a:steps+=1;
ST(u32,4,(60u+r5),r0,7721530u);
L75d23d:steps+=2;
r6=r2;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(100u+r5),7721535u)))<<0)&255u);
L75d242:steps+=2;
r0=LD(u32,4,(44u+r5),7721538u);
{pc=LD(u32,4,(7724871u+(r0<<2)),7721541u);if(steps>=X->end)goto out_flags;goto dispatch;}
L75d24c:steps+=2;
{u32 x=r0,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75d8b6;
L75d255:steps+=2;
{u32 x=r0,y=(7u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L75de9b;
L75d25e:steps+=1;
{if(steps>=X->end){pc=7721538u;goto out_flags;}goto L75d242;}
L75d260:steps+=2;
{u32 x=LD(u32,4,(104u+r5),7721568u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L75d26e;
L75d265:steps+=2;
{u32 x=LD(u32,4,(108u+r5),7721573u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75de9b;
L75d26e:steps+=2;
{u32 x=LD(u32,4,(104u+r5),7721582u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L75d4f8;
L75d277:steps+=2;
{u32 x=LD(u32,4,(108u+r5),7721591u),y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L75d4f8;
L75d281:steps+=1;
goto L75de9b;
L75d286:steps+=8;
{u32 x=LD(u32,4,(112u+r5),7721606u),y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r5),z,7721606u);}
ST(u32,4,(16u+r5),r7,7721610u);
ST(u32,4,(24u+r5),r7,7721613u);
ST(u32,4,(64u+r5),r7,7721616u);
ST(u32,4,(56u+r5),r7,7721619u);
ST(u32,4,(128u+r5),r7,7721622u);
ST(u32,4,(48u+r5),r7,7721628u);
goto L75de9b;
L75d2a4:steps+=3;
r0=(u32)(i32)(i8)(((r2>>0)&255u));
{u32 x=r0,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L75d2f5;
L75d2ac:steps+=2;
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L75d2e6;
L75d2b1:steps+=2;
{u32 x=r0,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L75d2db;
L75d2b6:steps+=3;
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L75d2cf;
L75d2ba:steps+=2;
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf)goto L75de9b;
L75d2c3:steps+=2;
{u32 x=LD(u32,4,(128u+r5),7721667u),y=(8u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(128u+r5),z,7721667u);}
goto L75de9b;
L75d2cf:steps+=2;
{u32 x=LD(u32,4,(128u+r5),7721679u),y=(4u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(128u+r5),z,7721679u);}
goto L75de9b;
L75d2db:steps+=2;
{u32 x=LD(u32,4,(128u+r5),7721691u),y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(128u+r5),z,7721691u);}
goto L75de9b;
L75d2e6:steps+=2;
{u32 x=LD(u32,4,(128u+r5),7721702u),y=(128u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(128u+r5),z,7721702u);}
goto L75de9b;
L75d2f5:steps+=2;
{u32 x=LD(u32,4,(128u+r5),7721717u),y=(2u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(128u+r5),z,7721717u);}
goto L75de9b;
L75d301:steps+=2;
{u32 x=((r2>>0)&255u),y=(42u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L75d3a2;
L75d30a:steps+=2;
{u32 x=LD(u32,4,(108u+r5),7721738u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L75d31b;
L75d30f:steps+=4;
{u32 x=LD(u32,4,(124u+r5),7721743u),y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(124u+r5),z,7721743u);}
r0=LD(u32,4,(124u+r5),7721747u);
r0=LD(u32,4,(4294967292u+r0),7721750u);
goto L75d388;
L75d31b:steps+=5;
{u32 x=10u,p=r4-4;ST(u32,4,p,x,7721755u);r4=p;}
r0=(52u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7721760u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7721761u);r4=p;}
{u32 t=7587472u,p=r4-4;ST(u32,4,p,7721767u,7721762u);r4=p;pc=t;goto out;}
L75d327:steps+=7;
r1=LD(u32,4,(52u+r5),7721767u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(104u+r5),7721774u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(1u+r1);
ST(u32,4,(80u+r5),r2,7721780u);
if(!zf)goto L75d37c;
L75d339:steps+=2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L75d8b6;
L75d341:steps+=2;
{u32 x=LD(u8,1,(0u+r1),7721793u),y=(36u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L75d8b6;
L75d34a:steps+=2;
{u32 x=LD(u32,4,(120u+r5),7721802u),y=(100u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L75d8b6;
L75d354:steps+=2;
{u32 x=r0,y=(LD(u32,4,(60u+r5),7721812u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L75d35c;
L75d359:steps+=1;
ST(u32,4,(60u+r5),r0,7721817u);
L75d35c:steps+=4;
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r1=(4294965696u+r5+(r0<<0));
{u32 x=LD(u32,4,(0u+r1),7721830u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75d417;
L75d36e:steps+=4;
{u32 x=LD(u32,4,(128u+r5),7721838u),p=r4-4;ST(u32,4,p,x,7721838u);r4=p;}
{u32 x=42u,p=r4-4;ST(u32,4,p,x,7721844u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7721846u);r4=p;}
goto L75d8a5;
L75d37c:steps+=3;
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r0=LD(u32,4,(4294965700u+r5+(r0<<0)),7721855u);
r0=LD(u32,4,(0u+r0),7721862u);
L75d388:steps+=3;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(64u+r5),r0,7721866u);
if(!(sf^of))goto L75de9b;
L75d393:steps+=3;
{u32 x=LD(u32,4,(128u+r5),7721875u),y=(4u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(128u+r5),z,7721875u);}
{u32 y=LD(u32,4,(64u+r5),7721882u),z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(64u+r5),z,7721882u);}
goto L75de9b;
L75d3a2:steps+=6;
r0=LD(u32,4,(64u+r5),7721890u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(10u);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r1=(u32)(i32)(i8)(((r2>>0)&255u));
r0=(4294967248u+r0+(r1<<0));
ST(u32,4,(64u+r5),r0,7721903u);
goto L75de9b;
L75d3b7:steps+=2;
ST(u32,4,(112u+r5),r7,7721911u);
goto L75de9b;
L75d3bf:steps+=2;
{u32 x=((r2>>0)&255u),y=(42u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L75d433;
L75d3c4:steps+=2;
{u32 x=LD(u32,4,(108u+r5),7721924u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L75d3d5;
L75d3c9:steps+=4;
{u32 x=LD(u32,4,(124u+r5),7721929u),y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(124u+r5),z,7721929u);}
r0=LD(u32,4,(124u+r5),7721933u);
r0=LD(u32,4,(4294967292u+r0),7721936u);
goto L75d403;
L75d3d5:steps+=5;
{u32 x=10u,p=r4-4;ST(u32,4,p,x,7721941u);r4=p;}
r0=(52u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7721946u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7721947u);r4=p;}
{u32 t=7587472u,p=r4-4;ST(u32,4,p,7721953u,7721948u);r4=p;pc=t;goto out;}
L75d3e1:steps+=7;
r1=LD(u32,4,(52u+r5),7721953u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(104u+r5),7721960u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(1u+r1);
ST(u32,4,(80u+r5),r2,7721966u);
if(zf){if(steps>=X->end){pc=7721785u;goto out_flags;}goto L75d339;}
L75d3f7:steps+=3;
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r0=LD(u32,4,(4294965700u+r5+(r0<<0)),7721978u);
r0=LD(u32,4,(0u+r0),7721985u);
L75d403:steps+=3;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(112u+r5),r0,7721989u);
if(!(sf^of))goto L75de9b;
L75d40e:steps+=2;
{u32 x=LD(u32,4,(112u+r5),7721998u),y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r5),z,7721998u);}
goto L75de9b;
L75d417:steps+=2;
ST(u32,4,(0u+r1),r3,7722007u);
ST(u8,1,(4294965704u+r5+(r0<<0)),42u,7722009u);
L75d421:steps+=3;
r1=LD(u32,4,(128u+r5),7722017u);
ST(u32,4,(4294965708u+r5+(r0<<0)),r1,7722023u);
goto L75de9b;
L75d433:steps+=6;
r0=LD(u32,4,(112u+r5),7722035u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(10u);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r1=(u32)(i32)(i8)(((r2>>0)&255u));
r0=(4294967248u+r0+(r1<<0));
ST(u32,4,(112u+r5),r0,7722048u);
goto L75de9b;
L75d448:steps+=2;
{u32 x=((r2>>0)&255u),y=(73u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75d49f;
L75d44d:steps+=2;
{u32 x=((r2>>0)&255u),y=(104u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75d493;
L75d452:steps+=2;
{u32 x=((r2>>0)&255u),y=(108u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75d46f;
L75d457:steps+=2;
{u32 x=((r2>>0)&255u),y=(119u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L75de9b;
L75d460:steps+=2;
{u32 x=LD(u32,4,(128u+r5),7722080u),y=(2048u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(128u+r5),z,7722080u);}
goto L75de9b;
L75d46f:steps+=2;
{u32 x=LD(u8,1,(0u+r6),7722095u),y=(108u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L75d487;
L75d474:steps+=4;
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,(128u+r5),7722101u),y=(4096u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(128u+r5),z,7722101u);}
ST(u32,4,(80u+r5),r6,7722111u);
goto L75de9b;
L75d487:steps+=2;
{u32 x=LD(u32,4,(128u+r5),7722119u),y=(16u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(128u+r5),z,7722119u);}
goto L75de9b;
L75d493:steps+=2;
{u32 x=LD(u32,4,(128u+r5),7722131u),y=(32u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(128u+r5),z,7722131u);}
goto L75de9b;
L75d49f:steps+=3;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r6),7722143u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(54u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L75d4bf;
L75d4a5:steps+=2;
{u32 x=LD(u8,1,(1u+r6),7722149u),y=(52u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L75d4bf;
L75d4ab:steps+=5;
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,(128u+r5),7722157u),y=(32768u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(128u+r5),z,7722157u);}
ST(u32,4,(80u+r5),r6,7722167u);
goto L75de9b;
L75d4bf:steps+=2;
{u32 x=((r0>>0)&255u),y=(51u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L75d4dd;
L75d4c3:steps+=2;
{u32 x=LD(u8,1,(1u+r6),7722179u),y=(50u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L75d4dd;
L75d4c9:steps+=5;
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,(128u+r5),7722187u),y=(4294934527u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(128u+r5),z,7722187u);}
ST(u32,4,(80u+r5),r6,7722197u);
goto L75de9b;
L75d4dd:steps+=2;
{u32 x=((r0>>0)&255u),y=(100u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75d53c;
L75d4e1:steps+=2;
{u32 x=((r0>>0)&255u),y=(105u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75d53c;
L75d4e5:steps+=2;
{u32 x=((r0>>0)&255u),y=(111u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75d53c;
L75d4e9:steps+=2;
{u32 x=((r0>>0)&255u),y=(117u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75d53c;
L75d4ed:steps+=2;
{u32 x=((r0>>0)&255u),y=(120u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75d53c;
L75d4f1:steps+=2;
{u32 x=((r0>>0)&255u),y=(88u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75d53c;
L75d4f5:steps+=1;
ST(u32,4,(44u+r5),r7,7722229u);
L75d4f8:steps+=6;
r0=(84u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7722235u);r4=p;}
r0=((r2>>0)&255u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7722239u);r4=p;}
ST(u32,4,(48u+r5),r7,7722240u);
{u32 t=7578029u,p=r4-4;ST(u32,4,p,7722248u,7722243u);r4=p;pc=t;goto out;}
L75d508:steps+=5;
{u32 x=LD(u32,4,r4,7722248u);r4+=4;r1=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(100u+r5),7722251u)))<<0)&255u);
{u32 x=LD(u32,4,r4,7722254u);r4+=4;r1=x;}
if(zf)goto L75d52c;
L75d511:steps+=3;
r1=LD(u32,4,(32u+r5),7722257u);
r6=(76u+r5);
{u32 t=7720746u,p=r4-4;ST(u32,4,p,7722268u,7722263u);r4=p;pc=t;goto out;}
L75d51c:steps+=5;
r0=LD(u32,4,(80u+r5),7722268u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r0),7722271u)))<<0)&255u);
{u32 x=LD(u32,4,(80u+r5),7722273u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(80u+r5),z,7722273u);}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75d8b6;
L75d52c:steps+=3;
r1=LD(u32,4,(32u+r5),7722284u);
r6=(76u+r5);
{u32 t=7720746u,p=r4-4;ST(u32,4,p,7722295u,7722290u);r4=p;pc=t;goto out;}
L75d537:steps+=1;
goto L75de9b;
L75d53c:steps+=2;
{u32 x=LD(u32,4,(128u+r5),7722300u),y=(65536u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(128u+r5),z,7722300u);}
goto L75de9b;
L75d54b:steps+=3;
r0=(u32)(i32)(i8)(((r2>>0)&255u));
{u32 x=r0,y=(100u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L75d790;
L75d557:steps+=1;
if(zf)goto L75d861;
L75d55d:steps+=2;
{u32 x=r0,y=(83u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L75d628;
L75d566:steps+=1;
if(zf)goto L75d5ee;
L75d56c:steps+=2;
{u32 x=r0,y=(65u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L75d584;
L75d571:steps+=4;
{u32 x=2u,p=r4-4;ST(u32,4,p,x,7722353u);r4=p;}
{u32 x=LD(u32,4,r4,7722355u);r4+=4;r6=x;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L75d5d7;
L75d578:steps+=2;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L75d584;
L75d57c:steps+=2;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf)goto L75dd69;
L75d584:steps+=3;
{u32 x=((r2>>0)&255u),y=(32u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r2=(r2&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u32,4,(16u+r5),r3,7722375u);
ST(u8,1,(100u+r5),((r2>>0)&255u),7722378u);
L75d58d:steps+=3;
{u32 x=LD(u32,4,(128u+r5),7722381u),y=(64u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(128u+r5),z,7722381u);}
{u32 x=LD(u32,4,(108u+r5),7722388u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L75d8d7;
L75d59d:steps+=2;
{u32 x=LD(u32,4,(104u+r5),7722397u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L75d8d7;
L75d5a6:steps+=2;
{u32 x=LD(u32,4,(120u+r5),7722406u),y=(99u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L75d8b6;
L75d5b0:steps+=5;
r0=LD(u32,4,(120u+r5),7722416u);
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r1=(4294965696u+r5+(r0<<0));
{u32 x=LD(u32,4,(0u+r1),7722429u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L75d89a;
L75d5c5:steps+=3;
ST(u32,4,(0u+r1),8u,7722437u);
ST(u8,1,(4294965704u+r5+(r0<<0)),((r2>>0)&255u),7722443u);
{if(steps>=X->end){pc=7722017u;goto out_flags;}goto L75d421;}
L75d5d7:steps+=2;
{u32 x=LD(u16,2,(128u+r5),7722455u),y=(2096u)&65535u,z=(x&y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L75d64d;
L75d5e2:steps+=2;
{u32 x=LD(u32,4,(128u+r5),7722466u),y=(2048u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(128u+r5),z,7722466u);}
goto L75d64d;
L75d5ee:steps+=2;
{u32 x=LD(u16,2,(128u+r5),7722478u),y=(2096u)&65535u,z=(x&y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L75d603;
L75d5f9:steps+=1;
{u32 x=LD(u32,4,(128u+r5),7722489u),y=(2048u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(128u+r5),z,7722489u);}
L75d603:steps+=3;
r1=LD(u32,4,(112u+r5),7722499u);
{u32 x=r1,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L75d610;
L75d60b:steps+=1;
r1=2147483647u;
L75d610:steps+=2;
{u32 x=LD(u32,4,(108u+r5),7722512u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L75dcd4;
L75d619:steps+=4;
{u32 x=LD(u32,4,(124u+r5),7722521u),y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(124u+r5),z,7722521u);}
r0=LD(u32,4,(124u+r5),7722525u);
r0=LD(u32,4,(4294967292u+r0),7722528u);
goto L75dcf5;
L75d628:steps+=2;
{u32 x=r0,y=(88u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L75da02;
L75d631:steps+=3;
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L75d718;
L75d639:steps+=2;
{u32 x=r0,y=(7u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf){if(steps>=X->end){pc=7722381u;goto out_flags;}goto L75d58d;}
L75d642:steps+=3;
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf)goto L75dd69;
L75d64a:steps+=2;
{u32 x=2u,p=r4-4;ST(u32,4,p,x,7722570u);r4=p;}
{u32 x=LD(u32,4,r4,7722572u);r4+=4;r6=x;}
L75d64d:steps+=2;
{u32 x=LD(u16,2,(128u+r5),7722573u),y=(2064u)&65535u,z=(x&y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75d6cc;
L75d658:steps+=2;
{u32 x=LD(u32,4,(108u+r5),7722584u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L75d66a;
L75d65d:steps+=4;
{u32 x=LD(u32,4,(124u+r5),7722589u),y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(124u+r5),z,7722589u);}
r0=LD(u32,4,(124u+r5),7722593u);
r0=LD(u16,2,(4294967292u+r0),7722596u);
goto L75d6aa;
L75d66a:steps+=2;
{u32 x=LD(u32,4,(120u+r5),7722602u),y=(99u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L75d8b6;
L75d674:steps+=4;
r0=LD(u32,4,(120u+r5),7722612u);
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=LD(u32,4,(104u+r5),7722618u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L75d6a0;
L75d67f:steps+=3;
r1=(4294965696u+r5+(r0<<0));
{u32 x=LD(u32,4,(0u+r1),7722630u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L75d691;
L75d68a:steps+=2;
ST(u32,4,(0u+r1),r6,7722634u);
goto L75dd1d;
L75d691:steps+=4;
{u32 x=LD(u32,4,(128u+r5),7722641u),p=r4-4;ST(u32,4,p,x,7722641u);r4=p;}
{u32 x=LD(u32,4,(100u+r5),7722647u),p=r4-4;ST(u32,4,p,x,7722647u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7722650u);r4=p;}
goto L75dbdb;
L75d6a0:steps+=2;
r0=LD(u32,4,(4294965700u+r5+(r0<<0)),7722656u);
r0=LD(u16,2,(0u+r0),7722663u);
L75d6aa:steps+=7;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7722666u);r4=p;}
{u32 x=512u,p=r4-4;ST(u32,4,p,x,7722667u);r4=p;}
r0=(132u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7722678u);r4=p;}
r0=(40u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7722682u);r4=p;}
{u32 t=7720295u,p=r4-4;ST(u32,4,p,7722688u,7722683u);r4=p;pc=t;goto out;}
L75d6c0:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75d70a;
L75d6c7:steps+=2;
ST(u32,4,(24u+r5),r3,7722695u);
goto L75d70a;
L75d6cc:steps+=2;
{u32 x=LD(u32,4,(108u+r5),7722700u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L75d6de;
L75d6d1:steps+=4;
{u32 x=LD(u32,4,(124u+r5),7722705u),y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(124u+r5),z,7722705u);}
r0=LD(u32,4,(124u+r5),7722709u);
r0=LD(u16,2,(4294967292u+r0),7722712u);
goto L75d701;
L75d6de:steps+=2;
{u32 x=LD(u32,4,(120u+r5),7722718u),y=(99u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L75d8b6;
L75d6e8:steps+=4;
r0=LD(u32,4,(120u+r5),7722728u);
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=LD(u32,4,(104u+r5),7722734u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75dbbf;
L75d6f7:steps+=2;
r0=LD(u32,4,(4294965700u+r5+(r0<<0)),7722743u);
r0=LD(u16,2,(0u+r0),7722750u);
L75d701:steps+=2;
ST(u8,1,(132u+r5),((r0>>0)&255u),7722753u);
ST(u32,4,(40u+r5),r3,7722759u);
L75d70a:steps+=3;
r0=(132u+r5);
ST(u32,4,(116u+r5),r0,7722768u);
goto L75dd69;
L75d718:steps+=2;
{u32 x=LD(u32,4,(108u+r5),7722776u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L75d729;
L75d71d:steps+=4;
{u32 x=LD(u32,4,(124u+r5),7722781u),y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(124u+r5),z,7722781u);}
r0=LD(u32,4,(124u+r5),7722785u);
r0=LD(u32,4,(4294967292u+r0),7722788u);
goto L75d74b;
L75d729:steps+=2;
{u32 x=LD(u32,4,(120u+r5),7722793u),y=(99u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L75d8b6;
L75d733:steps+=4;
r0=LD(u32,4,(120u+r5),7722803u);
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=LD(u32,4,(104u+r5),7722809u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75d811;
L75d742:steps+=2;
r0=LD(u32,4,(4294965700u+r5+(r0<<0)),7722818u);
r0=LD(u32,4,(0u+r0),7722825u);
L75d74b:steps+=2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75d77c;
L75d74f:steps+=3;
r1=LD(u32,4,(4u+r0),7722831u);
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75d77c;
L75d756:steps+=4;
{u32 x=LD(u16,2,(128u+r5),7722838u),y=(2048u)&65535u,z=(x&y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
r0=(u32)(i32)(i16)(LD(u16,2,(0u+r0),7722847u));
ST(u32,4,(116u+r5),r1,7722850u);
if(zf)goto L75d774;
L75d767:steps+=5;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u32,4,(48u+r5),r3,7722860u);
goto L75dd66;
L75d774:steps+=2;
ST(u32,4,(48u+r5),r7,7722868u);
goto L75dd66;
L75d77c:steps+=3;
r0=LD(u32,4,(8476648u),7722876u);
ST(u32,4,(116u+r5),r0,7722881u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7722884u);r4=p;}
L75d785:steps+=1;
{u32 t=7602608u,p=r4-4;ST(u32,4,p,7722890u,7722885u);r4=p;pc=t;goto out;}
L75d78a:steps+=2;
{u32 x=LD(u32,4,r4,7722890u);r4+=4;r1=x;}
goto L75dd66;
L75d790:steps+=2;
{u32 x=r0,y=(112u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L75da0b;
L75d799:steps+=1;
if(zf)goto L75d9fb;
L75d79f:steps+=2;
{u32 x=r0,y=(101u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L75dd69;
L75d7a8:steps+=2;
{u32 x=r0,y=(103u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf)){if(steps>=X->end){pc=7722381u;goto out_flags;}goto L75d58d;}
L75d7b1:steps+=2;
{u32 x=r0,y=(105u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75d861;
L75d7ba:steps+=2;
{u32 x=r0,y=(110u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75d7eb;
L75d7bf:steps+=2;
{u32 x=r0,y=(111u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L75dd69;
L75d7c8:steps+=3;
{u32 x=LD(u8,1,(128u+r5),7722952u),y=(128u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(68u+r5),8u,7722959u);
if(zf)goto L75d86f;
L75d7dc:steps+=2;
{u32 x=LD(u32,4,(128u+r5),7722972u),y=(512u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(128u+r5),z,7722972u);}
goto L75d86f;
L75d7eb:steps+=2;
{u32 x=LD(u32,4,(108u+r5),7722987u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L75d7fc;
L75d7f0:steps+=4;
{u32 x=LD(u32,4,(124u+r5),7722992u),y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(124u+r5),z,7722992u);}
r0=LD(u32,4,(124u+r5),7722996u);
r6=LD(u32,4,(4294967292u+r0),7722999u);
goto L75d839;
L75d7fc:steps+=2;
{u32 x=LD(u32,4,(120u+r5),7723004u),y=(99u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L75d8b6;
L75d806:steps+=4;
r0=LD(u32,4,(120u+r5),7723014u);
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=LD(u32,4,(104u+r5),7723020u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L75d830;
L75d811:steps+=3;
r1=(4294965696u+r5+(r0<<0));
{u32 x=LD(u32,4,(0u+r1),7723032u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75dd17;
L75d820:steps+=4;
{u32 x=LD(u32,4,(128u+r5),7723040u),p=r4-4;ST(u32,4,p,x,7723040u);r4=p;}
{u32 x=LD(u32,4,(100u+r5),7723046u),p=r4-4;ST(u32,4,p,x,7723046u);r4=p;}
{u32 x=3u,p=r4-4;ST(u32,4,p,x,7723049u);r4=p;}
goto L75dbdb;
L75d830:steps+=2;
r0=LD(u32,4,(4294965700u+r5+(r0<<0)),7723056u);
r6=LD(u32,4,(0u+r0),7723063u);
L75d839:steps+=1;
{u32 t=7584404u,p=r4-4;ST(u32,4,p,7723070u,7723065u);r4=p;pc=t;goto out;}
L75d83e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75d8b6;
L75d842:steps+=2;
{u32 x=LD(u8,1,(128u+r5),7723074u),y=(32u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75d854;
L75d84b:steps+=3;
r0=(r0&4294901760u)|((((u32)(LD(u16,2,(76u+r5),7723083u)))<<0)&65535u);
ST(u16,2,(0u+r6),((r0>>0)&65535u),7723087u);
goto L75d859;
L75d854:steps+=2;
r0=LD(u32,4,(76u+r5),7723092u);
ST(u32,4,(0u+r6),r0,7723095u);
L75d859:steps+=2;
ST(u32,4,(24u+r5),r3,7723097u);
goto L75dd69;
L75d861:steps+=1;
{u32 x=LD(u32,4,(128u+r5),7723105u),y=(64u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(128u+r5),z,7723105u);}
L75d868:steps+=1;
ST(u32,4,(68u+r5),10u,7723112u);
L75d86f:steps+=3;
r0=LD(u32,4,(128u+r5),7723119u);
{u32 x=((r0>>0)&65535u),y=(((r0>>0)&65535u))&65535u,z=(x&y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!sf)goto L75da93;
L75d87e:steps+=2;
{u32 x=LD(u32,4,(108u+r5),7723134u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L75da58;
L75d887:steps+=6;
r1=LD(u32,4,(124u+r5),7723143u);
r0=LD(u32,4,(0u+r1),7723146u);
r2=LD(u32,4,(4u+r1),7723148u);
{u32 x=r1,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(124u+r5),r1,7723154u);
goto L75dbfc;
L75d89a:steps+=3;
{u32 x=LD(u32,4,(128u+r5),7723162u),p=r4-4;ST(u32,4,p,x,7723162u);r4=p;}
{u32 x=LD(u32,4,(100u+r5),7723168u),p=r4-4;ST(u32,4,p,x,7723168u);r4=p;}
{u32 x=8u,p=r4-4;ST(u32,4,p,x,7723171u);r4=p;}
L75d8a5:steps+=2;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7723173u);r4=p;}
{u32 t=7720449u,p=r4-4;ST(u32,4,p,7723179u,7723174u);r4=p;pc=t;goto out;}
L75d8ab:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L75de9b;
L75d8b6:steps+=1;
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7723195u,7723190u);r4=p;pc=t;goto out;}
L75d8bb:steps+=7;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7723195u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7723196u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7723197u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7723198u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7723199u);r4=p;}
ST(u32,4,(0u+r0),22u,7723200u);
{u32 t=7556398u,p=r4-4;ST(u32,4,p,7723211u,7723206u);r4=p;pc=t;goto out;}
L75d8cb:steps+=3;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(96u+r5),7723214u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{if(steps>=X->end){pc=7721052u;goto out_flags;}goto L75d05c;}
L75d8d7:steps+=6;
{u32 x=LD(u32,4,(112u+r5),7723223u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(132u+r5);
ST(u32,4,(116u+r5),r0,7723232u);
r0=512u;
ST(u32,4,(68u+r5),r0,7723240u);
if(!(sf^of))goto L75d8f6;
L75d8ed:steps+=2;
ST(u32,4,(112u+r5),6u,7723245u);
goto L75d900;
L75d8f6:steps+=1;
if(!zf)goto L75d910;
L75d8f8:steps+=2;
{u32 x=((r2>>0)&255u),y=(103u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L75d900;
L75d8fd:steps+=1;
ST(u32,4,(112u+r5),r3,7723261u);
L75d900:steps+=2;
{u32 x=LD(u32,4,(108u+r5),7723264u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L75d944;
L75d905:steps+=4;
r0=LD(u32,4,(124u+r5),7723269u);
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(124u+r5),r0,7723275u);
goto L75d95e;
L75d910:steps+=2;
{u32 x=LD(u32,4,(112u+r5),7723280u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L75d918;
L75d915:steps+=1;
ST(u32,4,(112u+r5),r0,7723285u);
L75d918:steps+=3;
r3=163u;
{u32 x=LD(u32,4,(112u+r5),7723293u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf)){if(steps>=X->end){pc=7723264u;goto out_flags;}goto L75d900;}
L75d922:steps+=4;
r6=LD(u32,4,(112u+r5),7723298u);
{u32 x=r6,y=(349u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7723307u);r4=p;}
{u32 t=7611958u,p=r4-4;ST(u32,4,p,7723313u,7723308u);r4=p;pc=t;goto out;}
L75d931:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(100u+r5),7723315u)))<<0)&255u);
{u32 x=LD(u32,4,r4,7723318u);r4+=4;r1=x;}
ST(u32,4,(20u+r5),r0,7723319u);
if(zf){if(steps>=X->end){pc=7723261u;goto out_flags;}goto L75d8fd;}
L75d93c:steps+=3;
ST(u32,4,(116u+r5),r0,7723324u);
ST(u32,4,(68u+r5),r6,7723327u);
{if(steps>=X->end){pc=7723264u;goto out_flags;}goto L75d900;}
L75d944:steps+=2;
{u32 x=LD(u32,4,(120u+r5),7723332u),y=(99u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf)){if(steps>=X->end){pc=7723190u;goto out_flags;}goto L75d8b6;}
L75d94e:steps+=4;
r0=LD(u32,4,(120u+r5),7723342u);
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r0=LD(u32,4,(4294965700u+r5+(r0<<0)),7723348u);
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L75d95e:steps+=16;
r1=LD(u32,4,(4294967288u+r0),7723358u);
ST(u32,4,(4u+r5),r1,7723361u);
r0=LD(u32,4,(4294967292u+r0),7723364u);
ST(u32,4,(8u+r5),r0,7723367u);
r0=(84u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7723373u);r4=p;}
{u32 x=LD(u32,4,(16u+r5),7723374u),p=r4-4;ST(u32,4,p,x,7723374u);r4=p;}
r0=(u32)(i32)(i8)(((r2>>0)&255u));
{u32 x=LD(u32,4,(112u+r5),7723380u),p=r4-4;ST(u32,4,p,x,7723380u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7723383u);r4=p;}
{u32 x=LD(u32,4,(68u+r5),7723384u),p=r4-4;ST(u32,4,p,x,7723384u);r4=p;}
r0=(4u+r5);
{u32 x=LD(u32,4,(116u+r5),7723390u),p=r4-4;ST(u32,4,p,x,7723390u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7723393u);r4=p;}
{u32 x=LD(u32,4,(8477008u),7723394u),p=r4-4;ST(u32,4,p,x,7723394u);r4=p;}
{u32 t=7629959u,p=r4-4;ST(u32,4,p,7723405u,7723400u);r4=p;pc=t;goto out;}
L75d98d:steps+=2;
{u32 x=LD(u32,4,r4,7723405u);r4+=4;r1=x;}
{u32 t=r0,p=r4-4;ST(u32,4,p,7723408u,7723406u);r4=p;pc=t;goto out;}
L75d990:steps+=4;
r6=LD(u32,4,(128u+r5),7723408u);
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(128u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(zf)goto L75d9bd;
L75d9a1:steps+=2;
{u32 x=LD(u32,4,(112u+r5),7723425u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L75d9bd;
L75d9a6:steps+=5;
r0=(84u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7723433u);r4=p;}
{u32 x=LD(u32,4,(116u+r5),7723434u),p=r4-4;ST(u32,4,p,x,7723434u);r4=p;}
{u32 x=LD(u32,4,(8477020u),7723437u),p=r4-4;ST(u32,4,p,x,7723437u);r4=p;}
{u32 t=7629959u,p=r4-4;ST(u32,4,p,7723448u,7723443u);r4=p;pc=t;goto out;}
L75d9b8:steps+=2;
{u32 x=LD(u32,4,r4,7723448u);r4+=4;r1=x;}
{u32 t=r0,p=r4-4;ST(u32,4,p,7723451u,7723449u);r4=p;pc=t;goto out;}
L75d9bb:steps+=2;
{u32 x=LD(u32,4,r4,7723451u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7723452u);r4+=4;r1=x;}
L75d9bd:steps+=2;
{u32 x=LD(u8,1,(100u+r5),7723453u),y=(103u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L75d9de;
L75d9c3:steps+=2;
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L75d9de;
L75d9c7:steps+=5;
r0=(84u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7723466u);r4=p;}
{u32 x=LD(u32,4,(116u+r5),7723467u),p=r4-4;ST(u32,4,p,x,7723467u);r4=p;}
{u32 x=LD(u32,4,(8477016u),7723470u),p=r4-4;ST(u32,4,p,x,7723470u);r4=p;}
{u32 t=7629959u,p=r4-4;ST(u32,4,p,7723481u,7723476u);r4=p;pc=t;goto out;}
L75d9d9:steps+=2;
{u32 x=LD(u32,4,r4,7723481u);r4+=4;r1=x;}
{u32 t=r0,p=r4-4;ST(u32,4,p,7723484u,7723482u);r4=p;pc=t;goto out;}
L75d9dc:steps+=2;
{u32 x=LD(u32,4,r4,7723484u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7723485u);r4+=4;r1=x;}
L75d9de:steps+=3;
r0=LD(u32,4,(116u+r5),7723486u);
{u32 x=LD(u8,1,(0u+r0),7723489u),y=(45u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L75d9f3;
L75d9e6:steps+=2;
{u32 x=LD(u32,4,(128u+r5),7723494u),y=(256u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(128u+r5),z,7723494u);}
{u32 x=LD(u32,4,(116u+r5),7723504u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(116u+r5),z,7723504u);}
L75d9f3:steps+=2;
{u32 x=LD(u32,4,(116u+r5),7723507u),p=r4-4;ST(u32,4,p,x,7723507u);r4=p;}
{if(steps>=X->end){pc=7722885u;goto out_flags;}goto L75d785;}
L75d9fb:steps+=1;
ST(u32,4,(112u+r5),8u,7723515u);
L75da02:steps+=2;
ST(u32,4,(28u+r5),7u,7723522u);
goto L75da2c;
L75da0b:steps+=2;
{u32 x=r0,y=(115u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf){if(steps>=X->end){pc=7722499u;goto out_flags;}goto L75d603;}
L75da14:steps+=3;
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf){if(steps>=X->end){pc=7723112u;goto out_flags;}goto L75d868;}
L75da1c:steps+=2;
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf)goto L75dd69;
L75da25:steps+=1;
ST(u32,4,(28u+r5),39u,7723557u);
L75da2c:steps+=3;
{u32 x=LD(u8,1,(128u+r5),7723564u),y=(128u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(68u+r5),16u,7723571u);
if(zf){if(steps>=X->end){pc=7723119u;goto out_flags;}goto L75d86f;}
L75da40:steps+=6;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(28u+r5),7723584u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(81u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(72u+r5),48u,7723589u);
ST(u8,1,(73u+r5),((r0>>0)&255u),7723593u);
ST(u32,4,(56u+r5),2u,7723596u);
{if(steps>=X->end){pc=7723119u;goto out_flags;}goto L75d86f;}
L75da58:steps+=2;
{u32 x=LD(u32,4,(120u+r5),7723608u),y=(99u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf)){if(steps>=X->end){pc=7723190u;goto out_flags;}goto L75d8b6;}
L75da62:steps+=4;
r0=LD(u32,4,(120u+r5),7723618u);
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=LD(u32,4,(104u+r5),7723624u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L75dadd;
L75da6d:steps+=3;
r1=(4294965696u+r5+(r0<<0));
{u32 x=LD(u32,4,(0u+r1),7723636u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L75da83;
L75da78:steps+=2;
ST(u32,4,(0u+r1),4u,7723640u);
goto L75dd1d;
L75da83:steps+=4;
{u32 x=LD(u32,4,(128u+r5),7723651u),p=r4-4;ST(u32,4,p,x,7723651u);r4=p;}
{u32 x=LD(u32,4,(100u+r5),7723657u),p=r4-4;ST(u32,4,p,x,7723657u);r4=p;}
{u32 x=4u,p=r4-4;ST(u32,4,p,x,7723660u);r4=p;}
goto L75dbdb;
L75da93:steps+=2;
{u32 x=((r0>>0)&65535u),y=(4096u)&65535u,z=(x&y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75daee;
L75da99:steps+=2;
{u32 x=LD(u32,4,(108u+r5),7723673u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7723143u;goto out_flags;}goto L75d887;}
L75daa2:steps+=2;
{u32 x=LD(u32,4,(120u+r5),7723682u),y=(99u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf)){if(steps>=X->end){pc=7723190u;goto out_flags;}goto L75d8b6;}
L75daac:steps+=4;
r0=LD(u32,4,(120u+r5),7723692u);
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=LD(u32,4,(104u+r5),7723698u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L75dadd;
L75dab7:steps+=3;
r1=(4294965696u+r5+(r0<<0));
{u32 x=LD(u32,4,(0u+r1),7723710u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L75dacd;
L75dac2:steps+=2;
ST(u32,4,(0u+r1),5u,7723714u);
goto L75dd1d;
L75dacd:steps+=4;
{u32 x=LD(u32,4,(128u+r5),7723725u),p=r4-4;ST(u32,4,p,x,7723725u);r4=p;}
{u32 x=LD(u32,4,(100u+r5),7723731u),p=r4-4;ST(u32,4,p,x,7723731u);r4=p;}
{u32 x=5u,p=r4-4;ST(u32,4,p,x,7723734u);r4=p;}
goto L75dbdb;
L75dadd:steps+=4;
r1=LD(u32,4,(4294965700u+r5+(r0<<0)),7723741u);
r0=LD(u32,4,(0u+r1),7723748u);
r2=LD(u32,4,(4u+r1),7723750u);
goto L75dbfc;
L75daee:steps+=2;
{u32 x=((r0>>0)&255u),y=(32u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75db63;
L75daf2:steps+=2;
{u32 x=((r0>>0)&255u),y=(64u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75db30;
L75daf6:steps+=2;
{u32 x=LD(u32,4,(108u+r5),7723766u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L75db0b;
L75dafb:steps+=4;
{u32 x=LD(u32,4,(124u+r5),7723771u),y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(124u+r5),z,7723771u);}
r0=LD(u32,4,(124u+r5),7723775u);
r0=(u32)(i32)(i16)(LD(u16,2,(4294967292u+r0),7723778u));
goto L75db96;
L75db0b:steps+=2;
{u32 x=LD(u32,4,(120u+r5),7723787u),y=(99u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf)){if(steps>=X->end){pc=7723190u;goto out_flags;}goto L75d8b6;}
L75db15:steps+=4;
r0=LD(u32,4,(120u+r5),7723797u);
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=LD(u32,4,(104u+r5),7723803u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75dbbf;
L75db24:steps+=3;
r0=LD(u32,4,(4294965700u+r5+(r0<<0)),7723812u);
r0=(u32)(i32)(i16)(LD(u16,2,(0u+r0),7723819u));
goto L75db96;
L75db30:steps+=2;
{u32 x=LD(u32,4,(108u+r5),7723824u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L75db42;
L75db35:steps+=4;
{u32 x=LD(u32,4,(124u+r5),7723829u),y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(124u+r5),z,7723829u);}
r0=LD(u32,4,(124u+r5),7723833u);
r0=LD(u16,2,(4294967292u+r0),7723836u);
goto L75db96;
L75db42:steps+=2;
{u32 x=LD(u32,4,(120u+r5),7723842u),y=(99u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf)){if(steps>=X->end){pc=7723190u;goto out_flags;}goto L75d8b6;}
L75db4c:steps+=4;
r0=LD(u32,4,(120u+r5),7723852u);
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=LD(u32,4,(104u+r5),7723858u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75dbbf;
L75db57:steps+=3;
r0=LD(u32,4,(4294965700u+r5+(r0<<0)),7723863u);
r0=LD(u16,2,(0u+r0),7723870u);
goto L75db96;
L75db63:steps+=2;
{u32 x=((r0>>0)&255u),y=(64u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75db99;
L75db67:steps+=2;
{u32 x=LD(u32,4,(108u+r5),7723879u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L75db78;
L75db6c:steps+=4;
{u32 x=LD(u32,4,(124u+r5),7723884u),y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(124u+r5),z,7723884u);}
r0=LD(u32,4,(124u+r5),7723888u);
r0=LD(u32,4,(4294967292u+r0),7723891u);
goto L75db96;
L75db78:steps+=2;
{u32 x=LD(u32,4,(120u+r5),7723896u),y=(99u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf)){if(steps>=X->end){pc=7723190u;goto out_flags;}goto L75d8b6;}
L75db82:steps+=4;
r0=LD(u32,4,(120u+r5),7723906u);
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=LD(u32,4,(104u+r5),7723912u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75dbbf;
L75db8d:steps+=2;
r0=LD(u32,4,(4294965700u+r5+(r0<<0)),7723917u);
r0=LD(u32,4,(0u+r0),7723924u);
L75db96:steps+=2;
r2=(u32)((i32)r0>>31);
goto L75dbfc;
L75db99:steps+=2;
{u32 x=LD(u32,4,(108u+r5),7723929u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L75dbaa;
L75db9e:steps+=4;
{u32 x=LD(u32,4,(124u+r5),7723934u),y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(124u+r5),z,7723934u);}
r0=LD(u32,4,(124u+r5),7723938u);
r0=LD(u32,4,(4294967292u+r0),7723941u);
goto L75dbfa;
L75dbaa:steps+=2;
{u32 x=LD(u32,4,(120u+r5),7723946u),y=(99u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf)){if(steps>=X->end){pc=7723190u;goto out_flags;}goto L75d8b6;}
L75dbb4:steps+=4;
r0=LD(u32,4,(120u+r5),7723956u);
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=LD(u32,4,(104u+r5),7723962u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L75dbf1;
L75dbbf:steps+=3;
r1=(4294965696u+r5+(r0<<0));
{u32 x=LD(u32,4,(0u+r1),7723974u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L75dbd1;
L75dbca:steps+=2;
ST(u32,4,(0u+r1),r3,7723978u);
goto L75dd1d;
L75dbd1:steps+=3;
{u32 x=LD(u32,4,(128u+r5),7723985u),p=r4-4;ST(u32,4,p,x,7723985u);r4=p;}
{u32 x=LD(u32,4,(100u+r5),7723991u),p=r4-4;ST(u32,4,p,x,7723991u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7723994u);r4=p;}
L75dbdb:steps+=2;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7723995u);r4=p;}
{u32 t=7720449u,p=r4-4;ST(u32,4,p,7724001u,7723996u);r4=p;pc=t;goto out;}
L75dbe1:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7723190u;goto out_flags;}goto L75d8b6;}
L75dbec:steps+=1;
goto L75dd69;
L75dbf1:steps+=2;
r0=LD(u32,4,(4294965700u+r5+(r0<<0)),7724017u);
r0=LD(u32,4,(0u+r0),7724024u);
L75dbfa:steps+=1;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L75dbfc:steps+=2;
{u32 x=LD(u8,1,(128u+r5),7724028u),y=(64u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75dc20;
L75dc05:steps+=2;
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L75dc20;
L75dc09:steps+=1;
if((sf^of))goto L75dc0f;
L75dc0b:steps+=2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L75dc20;
L75dc0f:steps+=4;
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(0u)&4294967295u,z=(x+y+cf)&4294967295u;cf=(((u64)x+y+cf)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 y=r2,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u32,4,(128u+r5),7724054u),y=(256u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(128u+r5),z,7724054u);}
L75dc20:steps+=4;
{u32 x=LD(u16,2,(128u+r5),7724064u),y=(36864u)&65535u,z=(x&y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
r3=r2;
r7=r0;
if(!zf)goto L75dc31;
L75dc2f:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L75dc31:steps+=2;
{u32 x=LD(u32,4,(112u+r5),7724081u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L75dc40;
L75dc37:steps+=2;
ST(u32,4,(112u+r5),1u,7724087u);
goto L75dc54;
L75dc40:steps+=4;
{u32 x=LD(u32,4,(128u+r5),7724096u),y=(4294967287u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(128u+r5),z,7724096u);}
r0=512u;
{u32 x=LD(u32,4,(112u+r5),7724108u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L75dc54;
L75dc51:steps+=1;
ST(u32,4,(112u+r5),r0,7724113u);
L75dc54:steps+=3;
r0=r7;
{u32 x=r0,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf)goto L75dc5e;
L75dc5a:steps+=1;
{u32 x=LD(u32,4,(56u+r5),7724122u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(56u+r5),z,7724122u);}
L75dc5e:steps+=1;
r6=(643u+r5);
L75dc64:steps+=4;
r0=LD(u32,4,(112u+r5),7724132u);
{u32 x=LD(u32,4,(112u+r5),7724135u),z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r5),z,7724135u);}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L75dc74;
L75dc6e:steps+=3;
r0=r7;
{u32 x=r0,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L75dc98;
L75dc74:steps+=7;
r0=LD(u32,4,(68u+r5),7724148u);
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7724152u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7724153u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7724154u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7724155u);r4=p;}
{u32 t=7693680u,p=r4-4;ST(u32,4,p,7724161u,7724156u);r4=p;pc=t;goto out;}
L75dc81:steps+=6;
{u32 x=r1,y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(57u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(40u+r5),r3,7724167u);
r7=r0;
r3=r2;
if(((sf^of)|zf))goto L75dc93;
L75dc90:steps+=1;
{u32 x=r1,y=(LD(u32,4,(28u+r5),7724176u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L75dc93:steps+=3;
ST(u8,1,(0u+r6),((r1>>0)&255u),7724179u);
{u32 x=r6,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{if(steps>=X->end){pc=7724132u;goto out_flags;}goto L75dc64;}
L75dc98:steps+=7;
r0=(643u+r5);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u16,2,(128u+r5),7724193u),y=(512u)&65535u,z=(x&y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(40u+r5),r0,7724202u);
ST(u32,4,(116u+r5),r6,7724205u);
if(zf)goto L75dd69;
L75dcb6:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75dcc5;
L75dcba:steps+=3;
r1=r6;
{u32 x=LD(u8,1,(0u+r1),7724220u),y=(48u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75dd69;
L75dcc5:steps+=5;
{u32 x=LD(u32,4,(116u+r5),7724229u),z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(116u+r5),z,7724229u);}
r1=LD(u32,4,(116u+r5),7724232u);
ST(u8,1,(0u+r1),48u,7724235u);
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L75dd66;
L75dcd4:steps+=3;
r0=LD(u32,4,(120u+r5),7724244u);
{u32 x=r0,y=(99u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf)){if(steps>=X->end){pc=7723190u;goto out_flags;}goto L75d8b6;}
L75dce0:steps+=3;
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=LD(u32,4,(104u+r5),7724259u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7723025u;goto out_flags;}goto L75d811;}
L75dcec:steps+=2;
r0=LD(u32,4,(4294965700u+r5+(r0<<0)),7724268u);
r0=LD(u32,4,(0u+r0),7724275u);
L75dcf5:steps+=3;
{u32 x=LD(u16,2,(128u+r5),7724277u),y=(2064u)&65535u,z=(x&y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(116u+r5),r0,7724286u);
if(zf)goto L75dd46;
L75dd03:steps+=2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L75dd0f;
L75dd07:steps+=2;
r0=LD(u32,4,(8476652u),7724295u);
ST(u32,4,(116u+r5),r0,7724300u);
L75dd0f:steps+=3;
r0=LD(u32,4,(116u+r5),7724303u);
ST(u32,4,(48u+r5),r3,7724306u);
goto L75dd3b;
L75dd17:steps+=1;
ST(u32,4,(0u+r1),3u,7724311u);
L75dd1d:steps+=4;
r1=LD(u32,4,(128u+r5),7724317u);
ST(u8,1,(4294965704u+r5+(r0<<0)),((r2>>0)&255u),7724323u);
ST(u32,4,(4294965708u+r5+(r0<<0)),r1,7724330u);
goto L75dd69;
L75dd33:steps+=3;
{u32 x=r1,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u16,2,(0u+r0),7724340u),y=(((r7>>0)&65535u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75dd3f;
L75dd39:steps+=2;
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L75dd3b:steps+=2;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7724339u;goto out_flags;}goto L75dd33;}
L75dd3f:steps+=3;
{u32 x=r0,y=(LD(u32,4,(116u+r5),7724351u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
goto L75dd66;
L75dd46:steps+=2;
{u32 x=LD(u32,4,(116u+r5),7724358u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L75dd53;
L75dd4b:steps+=2;
r0=LD(u32,4,(8476648u),7724363u);
ST(u32,4,(116u+r5),r0,7724368u);
L75dd53:steps+=2;
r0=LD(u32,4,(116u+r5),7724371u);
goto L75dd5f;
L75dd58:steps+=3;
{u32 x=r1,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u8,1,(0u+r0),7724377u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75dd63;
L75dd5e:steps+=1;
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L75dd5f:steps+=2;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7724376u;goto out_flags;}goto L75dd58;}
L75dd63:steps+=1;
{u32 x=r0,y=(LD(u32,4,(116u+r5),7724387u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L75dd66:steps+=1;
ST(u32,4,(40u+r5),r0,7724390u);
L75dd69:steps+=2;
{u32 x=LD(u32,4,(108u+r5),7724393u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L75dd79;
L75dd6f:steps+=2;
{u32 x=LD(u32,4,(104u+r5),7724399u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75de9b;
L75dd79:steps+=2;
{u32 x=LD(u32,4,(24u+r5),7724409u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L75de88;
L75dd83:steps+=3;
r0=LD(u32,4,(128u+r5),7724419u);
{u32 x=((r0>>0)&255u),y=(64u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75ddb2;
L75dd8d:steps+=2;
{u32 x=((r0>>0)&65535u),y=(256u)&65535u,z=(x&y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75dd99;
L75dd93:steps+=2;
ST(u8,1,(72u+r5),45u,7724435u);
goto L75ddab;
L75dd99:steps+=2;
{u32 x=((r0>>0)&255u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75dda3;
L75dd9d:steps+=2;
ST(u8,1,(72u+r5),43u,7724445u);
goto L75ddab;
L75dda3:steps+=2;
{u32 x=((r0>>0)&255u),y=(2u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75ddb2;
L75dda7:steps+=1;
ST(u8,1,(72u+r5),32u,7724455u);
L75ddab:steps+=1;
ST(u32,4,(56u+r5),1u,7724459u);
L75ddb2:steps+=5;
r3=LD(u32,4,(64u+r5),7724466u);
{u32 x=r3,y=(LD(u32,4,(40u+r5),7724469u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(LD(u32,4,(56u+r5),7724472u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=((r0>>0)&255u),y=(12u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L75ddd0;
L75ddbf:steps+=5;
{u32 x=LD(u32,4,(32u+r5),7724479u),p=r4-4;ST(u32,4,p,x,7724479u);r4=p;}
r0=(76u+r5);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7724485u);r4=p;}
{u32 x=32u,p=r4-4;ST(u32,4,p,x,7724486u);r4=p;}
{u32 t=7720797u,p=r4-4;ST(u32,4,p,7724493u,7724488u);r4=p;pc=t;goto out;}
L75ddcd:steps+=1;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L75ddd0:steps+=5;
{u32 x=LD(u32,4,(56u+r5),7724496u),p=r4-4;ST(u32,4,p,x,7724496u);r4=p;}
r7=LD(u32,4,(32u+r5),7724499u);
r0=(76u+r5);
r1=(72u+r5);
{u32 t=7720833u,p=r4-4;ST(u32,4,p,7724513u,7724508u);r4=p;pc=t;goto out;}
L75dde1:steps+=3;
{u32 x=LD(u8,1,(128u+r5),7724513u),y=(8u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7724520u);r4+=4;r1=x;}
if(zf)goto L75de03;
L75ddeb:steps+=2;
{u32 x=LD(u8,1,(128u+r5),7724523u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L75de03;
L75ddf4:steps+=5;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7724532u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7724533u);r4=p;}
{u32 x=48u,p=r4-4;ST(u32,4,p,x,7724534u);r4=p;}
r0=(76u+r5);
{u32 t=7720797u,p=r4-4;ST(u32,4,p,7724544u,7724539u);r4=p;pc=t;goto out;}
L75de00:steps+=1;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L75de03:steps+=3;
{u32 x=LD(u32,4,(48u+r5),7724547u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(40u+r5),7724551u);
if(zf)goto L75de5d;
L75de0c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L75de5d;
L75de10:steps+=2;
r6=LD(u32,4,(116u+r5),7724560u);
ST(u32,4,(68u+r5),r0,7724563u);
L75de16:steps+=11;
r0=LD(u16,2,(0u+r6),7724566u);
{u32 x=LD(u32,4,(68u+r5),7724569u),z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r5),z,7724569u);}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7724572u);r4=p;}
{u32 x=6u,p=r4-4;ST(u32,4,p,x,7724573u);r4=p;}
r0=(644u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7724581u);r4=p;}
r0=(12u+r5);
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7724586u);r4=p;}
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 t=7720295u,p=r4-4;ST(u32,4,p,7724593u,7724588u);r4=p;pc=t;goto out;}
L75de31:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L75de57;
L75de38:steps+=2;
{u32 x=LD(u32,4,(12u+r5),7724600u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75de57;
L75de3d:steps+=4;
{u32 x=LD(u32,4,(12u+r5),7724605u),p=r4-4;ST(u32,4,p,x,7724605u);r4=p;}
r0=(76u+r5);
r1=(644u+r5);
{u32 t=7720833u,p=r4-4;ST(u32,4,p,7724622u,7724617u);r4=p;pc=t;goto out;}
L75de4e:steps+=3;
{u32 x=LD(u32,4,(68u+r5),7724622u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7724626u);r4+=4;r1=x;}
if(!zf){if(steps>=X->end){pc=7724566u;goto out_flags;}goto L75de16;}
L75de55:steps+=1;
goto L75de6a;
L75de57:steps+=2;
{u32 x=LD(u32,4,(76u+r5),7724631u),y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(76u+r5),z,7724631u);}
goto L75de6a;
L75de5d:steps+=4;
r1=LD(u32,4,(116u+r5),7724637u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7724640u);r4=p;}
r0=(76u+r5);
{u32 t=7720833u,p=r4-4;ST(u32,4,p,7724649u,7724644u);r4=p;pc=t;goto out;}
L75de69:steps+=1;
{u32 x=LD(u32,4,r4,7724649u);r4+=4;r1=x;}
L75de6a:steps+=2;
{u32 x=LD(u32,4,(76u+r5),7724650u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L75de88;
L75de70:steps+=2;
{u32 x=LD(u8,1,(128u+r5),7724656u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75de88;
L75de79:steps+=5;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7724665u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7724666u);r4=p;}
{u32 x=32u,p=r4-4;ST(u32,4,p,x,7724667u);r4=p;}
r0=(76u+r5);
{u32 t=7720797u,p=r4-4;ST(u32,4,p,7724677u,7724672u);r4=p;pc=t;goto out;}
L75de85:steps+=1;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L75de88:steps+=2;
{u32 x=LD(u32,4,(20u+r5),7724680u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75de9b;
L75de8e:steps+=2;
{u32 x=LD(u32,4,(20u+r5),7724686u),p=r4-4;ST(u32,4,p,x,7724686u);r4=p;}
{u32 t=7562106u,p=r4-4;ST(u32,4,p,7724694u,7724689u);r4=p;pc=t;goto out;}
L75de96:steps+=2;
{u32 x=LD(u32,4,(20u+r5),7724694u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r5),z,7724694u);}
{u32 x=LD(u32,4,r4,7724698u);r4+=4;r1=x;}
L75de9b:steps+=5;
r6=LD(u32,4,(80u+r5),7724699u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r6),7724702u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(100u+r5),((r0>>0)&255u),7724706u);
if(!zf){if(steps>=X->end){pc=7721308u;goto out_flags;}goto L75d15c;}
L75deab:steps+=1;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L75dead:steps+=2;
{u32 x=LD(u32,4,(44u+r5),7724717u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75debc;
L75deb2:steps+=2;
{u32 x=LD(u32,4,(44u+r5),7724722u),y=(7u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7723190u;goto out_flags;}goto L75d8b6;}
L75debc:steps+=2;
{u32 x=LD(u32,4,(108u+r5),7724732u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L75df0c;
L75dec2:steps+=2;
{u32 x=LD(u32,4,(104u+r5),7724738u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L75df0c;
L75dec7:steps+=3;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,(60u+r5),7724745u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L75df0c;
L75dece:steps+=2;
r2=LD(u32,4,(124u+r5),7724750u);
r0=(4294965700u+r5);
L75ded7:steps+=3;
r1=LD(u32,4,(4294967292u+r0),7724759u);
{u32 x=r1,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(zf)goto L75defb;
L75dedd:steps+=2;
{u32 x=r1,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(zf)goto L75defb;
L75dee0:steps+=2;
{u32 x=r1,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(zf)goto L75defb;
L75dee3:steps+=2;
{u32 x=r1,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(zf)goto L75def4;
L75dee6:steps+=2;
{u32 x=r1,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(zf)goto L75def4;
L75dee9:steps+=2;
{u32 x=r1,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(zf)goto L75defb;
L75deec:steps+=3;
{u32 x=r1,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(!zf){if(steps>=X->end){pc=7723190u;goto out_flags;}goto L75d8b6;}
L75def4:steps+=3;
ST(u32,4,(0u+r0),r2,7724788u);
{u32 x=r2,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
goto L75df00;
L75defb:steps+=2;
ST(u32,4,(0u+r0),r2,7724795u);
{u32 x=r2,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L75df00:steps+=5;
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(LD(u32,4,(60u+r5),7724804u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(124u+r5),r2,7724807u);
if(((sf^of)|zf)){if(steps>=X->end){pc=7724759u;goto out_flags;}goto L75ded7;}
L75df0c:steps+=3;
{u32 x=LD(u32,4,(104u+r5),7724812u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(104u+r5),z,7724812u);}
{u32 x=LD(u32,4,(104u+r5),7724815u),y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L75df1c;
L75df15:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{if(steps>=X->end){pc=7721241u;goto out_flags;}goto L75d119;}
L75df1c:steps+=2;
{u32 x=LD(u8,1,(96u+r5),7724828u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75df29;
L75df22:steps+=2;
r0=LD(u32,4,(92u+r5),7724834u);
{u32 x=LD(u32,4,(112u+r0),7724837u),y=(4294967293u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r0),z,7724837u);}
L75df29:steps+=1;
r0=LD(u32,4,(76u+r5),7724841u);
L75df2c:steps+=6;
r1=LD(u32,4,(652u+r5),7724844u);
{u32 x=LD(u32,4,r4,7724850u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7724851u);r4+=4;r6=x;}
{u32 x=r1,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,r4,7724854u);r4+=4;r3=x;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,7724860u,7724855u);r4=p;pc=t;goto out;}
L75df3c:steps+=3;
{u32 x=r5,y=(656u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r4=r5;r5=LD(u32,4,r4,7724866u);r4+=4;
{pc=LD(u32,4,r4,7724867u);r4+=4;goto out;}
L75df67:steps+=2;
{u32 x=LD(u8,1,(12u+r1),7724903u),y=(64u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75df73;
L75df6d:steps+=2;
{u32 x=LD(u32,4,(8u+r1),7724909u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75df97;
L75df73:steps+=2;
{u32 x=LD(u32,4,(4u+r1),7724915u),z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r1),z,7724915u);}
if(sf)goto L75df83;
L75df78:steps+=5;
r2=LD(u32,4,(0u+r1),7724920u);
ST(u8,1,(0u+r2),((r0>>0)&255u),7724922u);
{u32 x=LD(u32,4,(0u+r1),7724924u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r1),z,7724924u);}
r0=((r0>>0)&255u);
goto L75df8f;
L75df83:steps+=4;
r0=(u32)(i32)(i8)(((r0>>0)&255u));
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7724934u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7724935u);r4=p;}
{u32 t=7634826u,p=r4-4;ST(u32,4,p,7724941u,7724936u);r4=p;pc=t;goto out;}
L75df8d:steps+=2;
{u32 x=LD(u32,4,r4,7724941u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7724942u);r4+=4;r1=x;}
L75df8f:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L75df97;
L75df94:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7724948u),y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r6),z,7724948u);}
{pc=LD(u32,4,r4,7724950u);r4+=4;goto out;}
L75df97:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7724951u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r6),z,7724951u);}
{pc=LD(u32,4,r4,7724953u);r4+=4;goto out;}
L75df9a:steps+=5;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7724954u);r4=p;}
r5=r4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7724957u);r4=p;}
r6=r0;
goto L75dfb5;
L75dfa2:steps+=4;
r1=LD(u32,4,(16u+r5),7724962u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(8u+r5),7724965u)))<<0)&255u);
{u32 x=LD(u32,4,(12u+r5),7724968u),z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(12u+r5),z,7724968u);}
{u32 t=7724903u,p=r4-4;ST(u32,4,p,7724976u,7724971u);r4=p;pc=t;goto out;}
L75dfb0:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7724976u),y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75dfbb;
L75dfb5:steps+=2;
{u32 x=LD(u32,4,(12u+r5),7724981u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=7724962u;goto out_flags;}goto L75dfa2;}
L75dfbb:steps+=3;
{u32 x=LD(u32,4,r4,7724987u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7724988u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7724989u);r4+=4;goto out;}
L75dfbe:steps+=6;
{u32 x=LD(u8,1,(12u+r7),7724990u),y=(64u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7724994u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7724995u);r4=p;}
r6=r0;
r3=r1;
if(zf)goto L75dffe;
L75dfca:steps+=2;
{u32 x=LD(u32,4,(8u+r7),7725002u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L75dffe;
L75dfd0:steps+=3;
r0=LD(u32,4,(12u+r4),7725008u);
{u32 x=LD(u32,4,(0u+r6),7725012u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r6),z,7725012u);}
goto L75e005;
L75dfd8:steps+=4;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r3),7725016u)))<<0)&255u);
{u32 x=LD(u32,4,(12u+r4),7725018u),z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(12u+r4),z,7725018u);}
r1=r7;
{u32 t=7724903u,p=r4-4;ST(u32,4,p,7725029u,7725024u);r4=p;pc=t;goto out;}
L75dfe5:steps+=3;
{u32 x=r3,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(0u+r6),7725030u),y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L75dffe;
L75dfeb:steps+=1;
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7725040u,7725035u);r4=p;pc=t;goto out;}
L75dff0:steps+=2;
{u32 x=LD(u32,4,(0u+r0),7725040u),y=(42u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L75e005;
L75dff5:steps+=3;
r1=r7;
r0=(r0&4294967040u)|((((u32)(63u))<<0)&255u);
{u32 t=7724903u,p=r4-4;ST(u32,4,p,7725054u,7725049u);r4=p;pc=t;goto out;}
L75dffe:steps+=2;
{u32 x=LD(u32,4,(12u+r4),7725054u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=7725016u;goto out_flags;}goto L75dfd8;}
L75e005:steps+=3;
{u32 x=LD(u32,4,r4,7725061u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7725062u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7725063u);r4+=4;goto out;}
L75e008:steps+=25;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7725064u);r4=p;}
r5=(4294966792u+r4);
{u32 x=r4,y=(632u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),7725078u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(500u+r5),r0,7725085u);
r0=LD(u32,4,(512u+r5),7725091u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7725097u);r4=p;}
r3=LD(u32,4,(516u+r5),7725098u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7725104u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7725107u);r4=p;}
r7=LD(u32,4,(524u+r5),7725108u);
{u32 x=LD(u32,4,(520u+r5),7725114u),p=r4-4;ST(u32,4,p,x,7725114u);r4=p;}
r1=(4294967204u+r5);
ST(u32,4,(4294967248u+r5),r0,7725123u);
ST(u32,4,(4294967252u+r5),r7,7725126u);
ST(u32,4,(4294967196u+r5),r6,7725129u);
ST(u32,4,(4294967272u+r5),r6,7725132u);
ST(u32,4,(4294967232u+r5),r6,7725135u);
ST(u32,4,(4294967264u+r5),r6,7725138u);
ST(u32,4,(4294967236u+r5),r6,7725141u);
ST(u32,4,(4294967192u+r5),r6,7725144u);
ST(u32,4,(4294967228u+r5),r6,7725147u);
{u32 t=7557077u,p=r4-4;ST(u32,4,p,7725155u,7725150u);r4=p;pc=t;goto out;}
L75e063:steps+=2;
{u32 x=LD(u32,4,(4294967248u+r5),7725155u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L75e095;
L75e068:steps+=1;
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7725165u,7725160u);r4=p;pc=t;goto out;}
L75e06d:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7725165u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7725166u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7725167u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7725168u);r4=p;}
ST(u32,4,(0u+r0),22u,7725169u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7725175u);r4=p;}
L75e078:steps+=1;
{u32 t=7556398u,p=r4-4;ST(u32,4,p,7725181u,7725176u);r4=p;pc=t;goto out;}
L75e07d:steps+=3;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(4294967216u+r5),7725184u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75e08d;
L75e086:steps+=2;
r0=LD(u32,4,(4294967212u+r5),7725190u);
{u32 x=LD(u32,4,(112u+r0),7725193u),y=(4294967293u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r0),z,7725193u);}
L75e08d:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L75e980;
L75e095:steps+=3;
r0=LD(u32,4,(4294967248u+r5),7725205u);
{u32 x=LD(u8,1,(12u+r0),7725208u),y=(64u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L75e146;
L75e0a2:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7725218u);r4=p;}
{u32 t=7640151u,p=r4-4;ST(u32,4,p,7725224u,7725219u);r4=p;pc=t;goto out;}
L75e0a8:steps+=3;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7725227u);r4+=4;r1=x;}
if(zf)goto L75e0e4;
L75e0ae:steps+=2;
{u32 x=LD(u32,4,(4294967248u+r5),7725230u),p=r4-4;ST(u32,4,p,x,7725230u);r4=p;}
{u32 t=7640151u,p=r4-4;ST(u32,4,p,7725238u,7725233u);r4=p;pc=t;goto out;}
L75e0b6:steps+=3;
{u32 x=r0,y=(4294967294u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7725241u);r4+=4;r1=x;}
if(zf)goto L75e0e4;
L75e0bc:steps+=2;
{u32 x=LD(u32,4,(4294967248u+r5),7725244u),p=r4-4;ST(u32,4,p,x,7725244u);r4=p;}
{u32 t=7640151u,p=r4-4;ST(u32,4,p,7725252u,7725247u);r4=p;pc=t;goto out;}
L75e0c4:steps+=4;
{u32 x=LD(u32,4,(4294967248u+r5),7725252u),p=r4-4;ST(u32,4,p,x,7725252u);r4=p;}
{u32 k=(5u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r6=(8835744u+(r0<<2));
{u32 t=7640151u,p=r4-4;ST(u32,4,p,7725270u,7725265u);r4=p;pc=t;goto out;}
L75e0d6:steps+=7;
{u32 x=r0,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(40u);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(LD(u32,4,(0u+r6),7725276u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,7725278u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7725279u);r4+=4;r1=x;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L75e0e9;
L75e0e4:steps+=1;
r0=8476656u;
L75e0e9:steps+=2;
{u32 x=LD(u8,1,(36u+r0),7725289u),y=(127u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7725160u;goto out_flags;}goto L75e068;}
L75e0f3:steps+=2;
{u32 x=LD(u32,4,(4294967248u+r5),7725299u),p=r4-4;ST(u32,4,p,x,7725299u);r4=p;}
{u32 t=7640151u,p=r4-4;ST(u32,4,p,7725307u,7725302u);r4=p;pc=t;goto out;}
L75e0fb:steps+=3;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7725310u);r4+=4;r1=x;}
if(zf)goto L75e137;
L75e101:steps+=2;
{u32 x=LD(u32,4,(4294967248u+r5),7725313u),p=r4-4;ST(u32,4,p,x,7725313u);r4=p;}
{u32 t=7640151u,p=r4-4;ST(u32,4,p,7725321u,7725316u);r4=p;pc=t;goto out;}
L75e109:steps+=3;
{u32 x=r0,y=(4294967294u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7725324u);r4+=4;r1=x;}
if(zf)goto L75e137;
L75e10f:steps+=2;
{u32 x=LD(u32,4,(4294967248u+r5),7725327u),p=r4-4;ST(u32,4,p,x,7725327u);r4=p;}
{u32 t=7640151u,p=r4-4;ST(u32,4,p,7725335u,7725330u);r4=p;pc=t;goto out;}
L75e117:steps+=4;
{u32 x=LD(u32,4,(4294967248u+r5),7725335u),p=r4-4;ST(u32,4,p,x,7725335u);r4=p;}
{u32 k=(5u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r6=(8835744u+(r0<<2));
{u32 t=7640151u,p=r4-4;ST(u32,4,p,7725353u,7725348u);r4=p;pc=t;goto out;}
L75e129:steps+=7;
{u32 x=r0,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(40u);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(LD(u32,4,(0u+r6),7725359u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,7725361u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7725362u);r4+=4;r1=x;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L75e13c;
L75e137:steps+=1;
r0=8476656u;
L75e13c:steps+=2;
{u32 x=LD(u8,1,(36u+r0),7725372u),y=(128u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7725160u;goto out_flags;}goto L75e068;}
L75e146:steps+=2;
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7725160u;goto out_flags;}goto L75e068;}
L75e14e:steps+=8;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r3),7725390u)))<<0)&255u);
{u32 x=((r2>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967244u+r5),r6,7725394u);
ST(u32,4,(4294967256u+r5),r6,7725397u);
ST(u32,4,(4294967224u+r5),r6,7725400u);
ST(u32,4,(4294967200u+r5),r6,7725403u);
ST(u8,1,(4294967271u+r5),((r2>>0)&255u),7725406u);
if(zf)goto L75e970;
L75e167:steps+=5;
{u32 x=r3,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(4294967244u+r5),7725418u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967220u+r5),r3,7725421u);
if((sf^of))goto L75e95f;
L75e176:steps+=4;
r1=(r1&4294967040u)|((((u32)(((r2>>0)&255u)))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(32u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r1>>0)&255u),y=(88u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L75e18d;
L75e180:steps+=3;
r0=(u32)(i32)(i8)(((r2>>0)&255u));
r0=LD(u8,1,(7977960u+r0),7725443u);
{u32 x=r0,y=(15u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L75e18d:steps+=9;
r1=LD(u32,4,(4294967224u+r5),7725453u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(9u);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r0=LD(u8,1,(7977992u+r0+(r1<<0)),7725459u);
{u32 x=8u,p=r4-4;ST(u32,4,p,x,7725467u);r4=p;}
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=LD(u32,4,r4,7725472u);r4+=4;r6=x;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967224u+r5),r0,7725475u);
if(zf)goto L75e948;
L75e1ac:steps+=4;
{u32 x=7u,p=r4-4;ST(u32,4,p,x,7725484u);r4=p;}
{u32 x=LD(u32,4,r4,7725486u);r4+=4;r1=x;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L75e932;
L75e1b7:steps+=1;
{pc=LD(u32,4,(7727512u+(r0<<2)),7725495u);if(steps>=X->end)goto out_flags;goto dispatch;}
L75e1be:steps+=9;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(4294967264u+r5),7725504u),y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967264u+r5),z,7725504u);}
ST(u32,4,(4294967180u+r5),r0,7725508u);
ST(u32,4,(4294967192u+r5),r0,7725511u);
ST(u32,4,(4294967232u+r5),r0,7725514u);
ST(u32,4,(4294967236u+r5),r0,7725517u);
ST(u32,4,(4294967272u+r5),r0,7725520u);
ST(u32,4,(4294967228u+r5),r0,7725523u);
goto L75e932;
L75e1db:steps+=3;
r0=(u32)(i32)(i8)(((r2>>0)&255u));
{u32 x=r0,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L75e21f;
L75e1e3:steps+=2;
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L75e213;
L75e1e8:steps+=2;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L75e20a;
L75e1ec:steps+=3;
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L75e201;
L75e1f0:steps+=2;
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf)goto L75e932;
L75e1f9:steps+=2;
{u32 x=LD(u32,4,(4294967272u+r5),7725561u),y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967272u+r5),z,7725561u);}
goto L75e932;
L75e201:steps+=2;
{u32 x=LD(u32,4,(4294967272u+r5),7725569u),y=(4u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967272u+r5),z,7725569u);}
goto L75e932;
L75e20a:steps+=2;
{u32 x=LD(u32,4,(4294967272u+r5),7725578u),y=(1u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967272u+r5),z,7725578u);}
goto L75e932;
L75e213:steps+=2;
{u32 x=LD(u32,4,(4294967272u+r5),7725587u),y=(128u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967272u+r5),z,7725587u);}
goto L75e932;
L75e21f:steps+=2;
{u32 x=LD(u32,4,(4294967272u+r5),7725599u),y=(2u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967272u+r5),z,7725599u);}
goto L75e932;
L75e228:steps+=2;
{u32 x=((r2>>0)&255u),y=(42u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L75e24d;
L75e22d:steps+=6;
{u32 x=r7,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(4294967252u+r5),r7,7725616u);
r7=LD(u32,4,(4294967292u+r7),7725619u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967232u+r5),r7,7725624u);
if(!(sf^of))goto L75e932;
L75e241:steps+=3;
{u32 x=LD(u32,4,(4294967272u+r5),7725633u),y=(4u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967272u+r5),z,7725633u);}
{u32 y=LD(u32,4,(4294967232u+r5),7725637u),z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967232u+r5),z,7725637u);}
goto L75e932;
L75e24d:steps+=6;
r0=LD(u32,4,(4294967232u+r5),7725645u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(10u);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r1=(u32)(i32)(i8)(((r2>>0)&255u));
r0=(4294967248u+r0+(r1<<0));
ST(u32,4,(4294967232u+r5),r0,7725658u);
goto L75e932;
L75e262:steps+=2;
{u32 x=LD(u32,4,(4294967264u+r5),7725666u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967264u+r5),z,7725666u);}
goto L75e932;
L75e26b:steps+=2;
{u32 x=((r2>>0)&255u),y=(42u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L75e28d;
L75e270:steps+=6;
{u32 x=r7,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(4294967252u+r5),r7,7725683u);
r7=LD(u32,4,(4294967292u+r7),7725686u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967264u+r5),r7,7725691u);
if(!(sf^of))goto L75e932;
L75e284:steps+=2;
{u32 x=LD(u32,4,(4294967264u+r5),7725700u),y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967264u+r5),z,7725700u);}
goto L75e932;
L75e28d:steps+=6;
r0=LD(u32,4,(4294967264u+r5),7725709u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(10u);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r1=(u32)(i32)(i8)(((r2>>0)&255u));
r0=(4294967248u+r0+(r1<<0));
ST(u32,4,(4294967264u+r5),r0,7725722u);
goto L75e932;
L75e2a2:steps+=2;
{u32 x=((r2>>0)&255u),y=(73u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75e2ed;
L75e2a7:steps+=2;
{u32 x=((r2>>0)&255u),y=(104u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75e2e4;
L75e2ac:steps+=2;
{u32 x=((r2>>0)&255u),y=(108u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75e2c6;
L75e2b1:steps+=2;
{u32 x=((r2>>0)&255u),y=(119u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L75e932;
L75e2ba:steps+=2;
{u32 x=LD(u32,4,(4294967272u+r5),7725754u),y=(2048u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967272u+r5),z,7725754u);}
goto L75e932;
L75e2c6:steps+=2;
{u32 x=LD(u8,1,(0u+r3),7725766u),y=(108u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L75e2db;
L75e2cb:steps+=4;
{u32 x=r3,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(4294967272u+r5),7725772u),y=(4096u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967272u+r5),z,7725772u);}
ST(u32,4,(4294967220u+r5),r3,7725779u);
goto L75e932;
L75e2db:steps+=2;
{u32 x=LD(u32,4,(4294967272u+r5),7725787u),y=(16u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967272u+r5),z,7725787u);}
goto L75e932;
L75e2e4:steps+=2;
{u32 x=LD(u32,4,(4294967272u+r5),7725796u),y=(32u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967272u+r5),z,7725796u);}
goto L75e932;
L75e2ed:steps+=3;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r3),7725805u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(54u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L75e30a;
L75e2f3:steps+=2;
{u32 x=LD(u8,1,(1u+r3),7725811u),y=(52u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L75e30a;
L75e2f9:steps+=5;
{u32 x=r3,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(4294967272u+r5),7725819u),y=(32768u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967272u+r5),z,7725819u);}
ST(u32,4,(4294967220u+r5),r3,7725826u);
goto L75e932;
L75e30a:steps+=2;
{u32 x=((r0>>0)&255u),y=(51u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L75e325;
L75e30e:steps+=2;
{u32 x=LD(u8,1,(1u+r3),7725838u),y=(50u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L75e325;
L75e314:steps+=5;
{u32 x=r3,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(4294967272u+r5),7725846u),y=(4294934527u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967272u+r5),z,7725846u);}
ST(u32,4,(4294967220u+r5),r3,7725853u);
goto L75e932;
L75e325:steps+=2;
{u32 x=((r0>>0)&255u),y=(100u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75e932;
L75e32d:steps+=2;
{u32 x=((r0>>0)&255u),y=(105u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75e932;
L75e335:steps+=2;
{u32 x=((r0>>0)&255u),y=(111u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75e932;
L75e33d:steps+=2;
{u32 x=((r0>>0)&255u),y=(117u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75e932;
L75e345:steps+=2;
{u32 x=((r0>>0)&255u),y=(120u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75e932;
L75e34d:steps+=2;
{u32 x=((r0>>0)&255u),y=(88u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75e932;
L75e355:steps+=1;
{u32 x=LD(u32,4,(4294967224u+r5),7725909u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967224u+r5),z,7725909u);}
L75e359:steps+=6;
{u32 x=LD(u32,4,(4294967228u+r5),7725913u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967228u+r5),z,7725913u);}
r0=(4294967204u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7725920u);r4=p;}
r0=((r2>>0)&255u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7725924u);r4=p;}
{u32 t=7578029u,p=r4-4;ST(u32,4,p,7725930u,7725925u);r4=p;pc=t;goto out;}
L75e36a:steps+=5;
{u32 x=LD(u32,4,r4,7725930u);r4+=4;r1=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(4294967271u+r5),7725933u)))<<0)&255u);
{u32 x=LD(u32,4,r4,7725936u);r4+=4;r1=x;}
if(zf)goto L75e38c;
L75e373:steps+=3;
r1=LD(u32,4,(4294967248u+r5),7725939u);
r6=(4294967244u+r5);
{u32 t=7724903u,p=r4-4;ST(u32,4,p,7725950u,7725945u);r4=p;pc=t;goto out;}
L75e37e:steps+=5;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r3),7725950u)))<<0)&255u);
{u32 x=r3,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967220u+r5),r3,7725955u);
if(zf)goto L75e948;
L75e38c:steps+=3;
r1=LD(u32,4,(4294967248u+r5),7725964u);
r6=(4294967244u+r5);
{u32 t=7724903u,p=r4-4;ST(u32,4,p,7725975u,7725970u);r4=p;pc=t;goto out;}
L75e397:steps+=1;
goto L75e932;
L75e39c:steps+=3;
r0=(u32)(i32)(i8)(((r2>>0)&255u));
{u32 x=r0,y=(100u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L75e51c;
L75e3a8:steps+=1;
if(zf)goto L75e597;
L75e3ae:steps+=2;
{u32 x=r0,y=(83u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L75e463;
L75e3b7:steps+=1;
if(zf)goto L75e414;
L75e3b9:steps+=2;
{u32 x=r0,y=(65u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L75e3ce;
L75e3be:steps+=3;
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L75e403;
L75e3c2:steps+=3;
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L75e3ce;
L75e3c6:steps+=3;
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf)goto L75e81a;
L75e3ce:steps+=3;
{u32 x=((r2>>0)&255u),y=(32u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r2=(r2&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u32,4,(4294967180u+r5),1u,7726033u);
ST(u8,1,(4294967271u+r5),((r2>>0)&255u),7726040u);
L75e3db:steps+=7;
{u32 x=LD(u32,4,(4294967272u+r5),7726043u),y=(64u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967272u+r5),z,7726043u);}
{u32 x=LD(u32,4,(4294967264u+r5),7726047u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=(4294967276u+r5);
r0=512u;
ST(u32,4,(4294967260u+r5),r3,7726059u);
ST(u32,4,(4294967188u+r5),r0,7726062u);
if(!(sf^of))goto L75e5bb;
L75e3f7:steps+=2;
ST(u32,4,(4294967264u+r5),6u,7726071u);
goto L75e60a;
L75e403:steps+=2;
{u32 x=LD(u16,2,(4294967272u+r5),7726083u),y=(2096u)&65535u,z=(x&y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L75e480;
L75e40b:steps+=2;
{u32 x=LD(u32,4,(4294967272u+r5),7726091u),y=(2048u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967272u+r5),z,7726091u);}
goto L75e480;
L75e414:steps+=2;
{u32 x=LD(u16,2,(4294967272u+r5),7726100u),y=(2096u)&65535u,z=(x&y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L75e423;
L75e41c:steps+=1;
{u32 x=LD(u32,4,(4294967272u+r5),7726108u),y=(2048u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967272u+r5),z,7726108u);}
L75e423:steps+=3;
r1=LD(u32,4,(4294967264u+r5),7726115u);
{u32 x=r1,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L75e430;
L75e42b:steps+=1;
r1=2147483647u;
L75e430:steps+=6;
{u32 x=r7,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u16,2,(4294967272u+r5),7726131u),y=(2064u)&65535u,z=(x&y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967252u+r5),r7,7726137u);
r7=LD(u32,4,(4294967292u+r7),7726140u);
ST(u32,4,(4294967260u+r5),r7,7726143u);
if(zf)goto L75e7f8;
L75e448:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L75e454;
L75e44c:steps+=2;
r0=LD(u32,4,(8476652u),7726156u);
ST(u32,4,(4294967260u+r5),r0,7726161u);
L75e454:steps+=3;
r0=LD(u32,4,(4294967260u+r5),7726164u);
ST(u32,4,(4294967228u+r5),1u,7726167u);
goto L75e7ed;
L75e463:steps+=2;
{u32 x=r0,y=(88u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L75e6a0;
L75e46c:steps+=3;
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L75e4cd;
L75e470:steps+=2;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf){if(steps>=X->end){pc=7726043u;goto out_flags;}goto L75e3db;}
L75e478:steps+=3;
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf)goto L75e81a;
L75e480:steps+=4;
{u32 x=r7,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u16,2,(4294967272u+r5),7726211u),y=(2064u)&65535u,z=(x&y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967252u+r5),r7,7726217u);
if(zf)goto L75e4b5;
L75e48e:steps+=8;
r0=LD(u16,2,(4294967292u+r7),7726222u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7726226u);r4=p;}
{u32 x=512u,p=r4-4;ST(u32,4,p,x,7726227u);r4=p;}
r0=(4294967276u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7726235u);r4=p;}
r0=(4294967256u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7726239u);r4=p;}
{u32 t=7720295u,p=r4-4;ST(u32,4,p,7726245u,7726240u);r4=p;pc=t;goto out;}
L75e4a5:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75e4c2;
L75e4ac:steps+=2;
ST(u32,4,(4294967192u+r5),1u,7726252u);
goto L75e4c2;
L75e4b5:steps+=3;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(4294967292u+r7),7726261u)))<<0)&255u);
ST(u8,1,(4294967276u+r5),((r0>>0)&255u),7726264u);
ST(u32,4,(4294967256u+r5),1u,7726267u);
L75e4c2:steps+=3;
r0=(4294967276u+r5);
ST(u32,4,(4294967260u+r5),r0,7726277u);
goto L75e81a;
L75e4cd:steps+=5;
r0=LD(u32,4,(0u+r7),7726285u);
{u32 x=r7,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967252u+r5),r7,7726292u);
if(zf)goto L75e508;
L75e4d9:steps+=3;
r1=LD(u32,4,(4u+r0),7726297u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75e508;
L75e4e0:steps+=4;
{u32 x=LD(u16,2,(4294967272u+r5),7726304u),y=(2048u)&65535u,z=(x&y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
r0=(u32)(i32)(i16)(LD(u16,2,(0u+r0),7726310u));
ST(u32,4,(4294967260u+r5),r1,7726313u);
if(zf)goto L75e4ff;
L75e4ee:steps+=5;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u32,4,(4294967228u+r5),1u,7726323u);
goto L75e817;
L75e4ff:steps+=2;
{u32 x=LD(u32,4,(4294967228u+r5),7726335u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967228u+r5),z,7726335u);}
goto L75e817;
L75e508:steps+=3;
r0=LD(u32,4,(8476648u),7726344u);
ST(u32,4,(4294967260u+r5),r0,7726349u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7726352u);r4=p;}
L75e511:steps+=1;
{u32 t=7602608u,p=r4-4;ST(u32,4,p,7726358u,7726353u);r4=p;pc=t;goto out;}
L75e516:steps+=2;
{u32 x=LD(u32,4,r4,7726358u);r4+=4;r1=x;}
goto L75e817;
L75e51c:steps+=2;
{u32 x=r0,y=(112u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L75e6a5;
L75e525:steps+=1;
if(zf)goto L75e69d;
L75e52b:steps+=2;
{u32 x=r0,y=(101u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L75e81a;
L75e534:steps+=2;
{u32 x=r0,y=(103u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf)){if(steps>=X->end){pc=7726043u;goto out_flags;}goto L75e3db;}
L75e53d:steps+=2;
{u32 x=r0,y=(105u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75e597;
L75e542:steps+=2;
{u32 x=r0,y=(110u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75e562;
L75e547:steps+=2;
{u32 x=r0,y=(111u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L75e81a;
L75e550:steps+=3;
{u32 x=LD(u8,1,(4294967272u+r5),7726416u),y=(128u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967256u+r5),r6,7726420u);
if(zf)goto L75e5a2;
L75e559:steps+=2;
{u32 x=LD(u32,4,(4294967272u+r5),7726425u),y=(512u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967272u+r5),z,7726425u);}
goto L75e5a2;
L75e562:steps+=4;
r6=LD(u32,4,(0u+r7),7726434u);
{u32 x=r7,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(4294967252u+r5),r7,7726439u);
{u32 t=7584404u,p=r4-4;ST(u32,4,p,7726447u,7726442u);r4=p;pc=t;goto out;}
L75e56f:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75e948;
L75e577:steps+=2;
{u32 x=LD(u8,1,(4294967272u+r5),7726455u),y=(32u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75e586;
L75e57d:steps+=3;
r0=(r0&4294901760u)|((((u32)(LD(u16,2,(4294967244u+r5),7726461u)))<<0)&65535u);
ST(u16,2,(0u+r6),((r0>>0)&65535u),7726465u);
goto L75e58b;
L75e586:steps+=2;
r0=LD(u32,4,(4294967244u+r5),7726470u);
ST(u32,4,(0u+r6),r0,7726473u);
L75e58b:steps+=2;
ST(u32,4,(4294967192u+r5),1u,7726475u);
goto L75e91f;
L75e597:steps+=1;
{u32 x=LD(u32,4,(4294967272u+r5),7726487u),y=(64u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967272u+r5),z,7726487u);}
L75e59b:steps+=1;
ST(u32,4,(4294967256u+r5),10u,7726491u);
L75e5a2:steps+=3;
r1=LD(u32,4,(4294967272u+r5),7726498u);
{u32 x=((r1>>0)&65535u),y=(((r1>>0)&65535u))&65535u,z=(x&y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!sf)goto L75e6ef;
L75e5ae:steps+=4;
{u32 x=r7,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=LD(u32,4,(4294967288u+r7),7726512u);
r2=LD(u32,4,(4294967292u+r7),7726515u);
goto L75e724;
L75e5bb:steps+=1;
if(!zf)goto L75e5cb;
L75e5bd:steps+=2;
{u32 x=((r2>>0)&255u),y=(103u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L75e60a;
L75e5c2:steps+=2;
ST(u32,4,(4294967264u+r5),1u,7726530u);
goto L75e60a;
L75e5cb:steps+=2;
{u32 x=LD(u32,4,(4294967264u+r5),7726539u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L75e5d3;
L75e5d0:steps+=1;
ST(u32,4,(4294967264u+r5),r0,7726544u);
L75e5d3:steps+=2;
{u32 x=LD(u32,4,(4294967264u+r5),7726547u),y=(163u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L75e60a;
L75e5dc:steps+=4;
r6=LD(u32,4,(4294967264u+r5),7726556u);
{u32 x=r6,y=(349u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7726565u);r4=p;}
{u32 t=7611958u,p=r4-4;ST(u32,4,p,7726571u,7726566u);r4=p;pc=t;goto out;}
L75e5eb:steps+=6;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(4294967271u+r5),7726573u)))<<0)&255u);
{u32 x=LD(u32,4,r4,7726576u);r4+=4;r1=x;}
ST(u32,4,(4294967200u+r5),r0,7726577u);
{u32 x=8u,p=r4-4;ST(u32,4,p,x,7726580u);r4=p;}
if(zf)goto L75e602;
L75e5f8:steps+=4;
ST(u32,4,(4294967260u+r5),r0,7726584u);
ST(u32,4,(4294967188u+r5),r6,7726587u);
r3=r0;
goto L75e609;
L75e602:steps+=1;
ST(u32,4,(4294967264u+r5),163u,7726594u);
L75e609:steps+=1;
{u32 x=LD(u32,4,r4,7726601u);r4+=4;r6=x;}
L75e60a:steps+=18;
{u32 x=r7,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=LD(u32,4,(4294967288u+r7),7726604u);
ST(u32,4,(4294967168u+r5),r0,7726607u);
r0=LD(u32,4,(4294967292u+r7),7726610u);
ST(u32,4,(4294967172u+r5),r0,7726613u);
r0=(4294967204u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7726619u);r4=p;}
{u32 x=LD(u32,4,(4294967180u+r5),7726620u),p=r4-4;ST(u32,4,p,x,7726620u);r4=p;}
r0=(u32)(i32)(i8)(((r2>>0)&255u));
{u32 x=LD(u32,4,(4294967264u+r5),7726626u),p=r4-4;ST(u32,4,p,x,7726626u);r4=p;}
ST(u32,4,(4294967252u+r5),r7,7726629u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7726632u);r4=p;}
{u32 x=LD(u32,4,(4294967188u+r5),7726633u),p=r4-4;ST(u32,4,p,x,7726633u);r4=p;}
r0=(4294967168u+r5);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7726639u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7726640u);r4=p;}
{u32 x=LD(u32,4,(8477008u),7726641u),p=r4-4;ST(u32,4,p,x,7726641u);r4=p;}
{u32 t=7629959u,p=r4-4;ST(u32,4,p,7726652u,7726647u);r4=p;pc=t;goto out;}
L75e63c:steps+=2;
{u32 x=LD(u32,4,r4,7726652u);r4+=4;r1=x;}
{u32 t=r0,p=r4-4;ST(u32,4,p,7726655u,7726653u);r4=p;pc=t;goto out;}
L75e63f:steps+=4;
r7=LD(u32,4,(4294967272u+r5),7726655u);
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(128u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(zf)goto L75e668;
L75e64d:steps+=2;
{u32 x=LD(u32,4,(4294967264u+r5),7726669u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L75e668;
L75e653:steps+=5;
r0=(4294967204u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7726678u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7726679u);r4=p;}
{u32 x=LD(u32,4,(8477020u),7726680u),p=r4-4;ST(u32,4,p,x,7726680u);r4=p;}
{u32 t=7629959u,p=r4-4;ST(u32,4,p,7726691u,7726686u);r4=p;pc=t;goto out;}
L75e663:steps+=2;
{u32 x=LD(u32,4,r4,7726691u);r4+=4;r1=x;}
{u32 t=r0,p=r4-4;ST(u32,4,p,7726694u,7726692u);r4=p;pc=t;goto out;}
L75e666:steps+=2;
{u32 x=LD(u32,4,r4,7726694u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7726695u);r4+=4;r1=x;}
L75e668:steps+=2;
{u32 x=LD(u8,1,(4294967271u+r5),7726696u),y=(103u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L75e687;
L75e66e:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L75e687;
L75e672:steps+=5;
r0=(4294967204u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7726709u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7726710u);r4=p;}
{u32 x=LD(u32,4,(8477016u),7726711u),p=r4-4;ST(u32,4,p,x,7726711u);r4=p;}
{u32 t=7629959u,p=r4-4;ST(u32,4,p,7726722u,7726717u);r4=p;pc=t;goto out;}
L75e682:steps+=2;
{u32 x=LD(u32,4,r4,7726722u);r4+=4;r1=x;}
{u32 t=r0,p=r4-4;ST(u32,4,p,7726725u,7726723u);r4=p;pc=t;goto out;}
L75e685:steps+=2;
{u32 x=LD(u32,4,r4,7726725u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7726726u);r4+=4;r1=x;}
L75e687:steps+=2;
{u32 x=LD(u8,1,(0u+r3),7726727u),y=(45u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L75e697;
L75e68c:steps+=3;
{u32 x=LD(u32,4,(4294967272u+r5),7726732u),y=(256u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967272u+r5),z,7726732u);}
{u32 x=r3,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(4294967260u+r5),r3,7726740u);
L75e697:steps+=2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7726743u);r4=p;}
{if(steps>=X->end){pc=7726353u;goto out_flags;}goto L75e511;}
L75e69d:steps+=1;
ST(u32,4,(4294967264u+r5),r6,7726749u);
L75e6a0:steps+=2;
ST(u32,4,(4294967196u+r5),r1,7726752u);
goto L75e6c6;
L75e6a5:steps+=2;
{u32 x=r0,y=(115u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf){if(steps>=X->end){pc=7726115u;goto out_flags;}goto L75e423;}
L75e6ae:steps+=3;
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf){if(steps>=X->end){pc=7726491u;goto out_flags;}goto L75e59b;}
L75e6b6:steps+=2;
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf)goto L75e81a;
L75e6bf:steps+=1;
ST(u32,4,(4294967196u+r5),39u,7726783u);
L75e6c6:steps+=3;
{u32 x=LD(u8,1,(4294967272u+r5),7726790u),y=(128u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967256u+r5),16u,7726794u);
if(zf){if(steps>=X->end){pc=7726498u;goto out_flags;}goto L75e5a2;}
L75e6d7:steps+=6;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(4294967196u+r5),7726807u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(81u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(4294967240u+r5),48u,7726812u);
ST(u8,1,(4294967241u+r5),((r0>>0)&255u),7726816u);
ST(u32,4,(4294967236u+r5),2u,7726819u);
{if(steps>=X->end){pc=7726498u;goto out_flags;}goto L75e5a2;}
L75e6ef:steps+=2;
{u32 x=((r1>>0)&65535u),y=(4096u)&65535u,z=(x&y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7726510u;goto out_flags;}goto L75e5ae;}
L75e6fa:steps+=3;
{u32 x=r7,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=((r1>>0)&255u),y=(32u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75e717;
L75e702:steps+=3;
{u32 x=((r1>>0)&255u),y=(64u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967252u+r5),r7,7726853u);
if(zf)goto L75e710;
L75e70a:steps+=2;
r0=(u32)(i32)(i16)(LD(u16,2,(4294967292u+r7),7726858u));
goto L75e714;
L75e710:steps+=1;
r0=LD(u16,2,(4294967292u+r7),7726864u);
L75e714:steps+=2;
r2=(u32)((i32)r0>>31);
goto L75e727;
L75e717:steps+=3;
{u32 x=((r1>>0)&255u),y=(64u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(4294967292u+r7),7726874u);
if(zf)goto L75e722;
L75e71f:steps+=2;
r2=(u32)((i32)r0>>31);
goto L75e724;
L75e722:steps+=1;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L75e724:steps+=1;
ST(u32,4,(4294967252u+r5),r7,7726884u);
L75e727:steps+=2;
{u32 x=((r1>>0)&255u),y=(64u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75e744;
L75e72c:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L75e744;
L75e730:steps+=1;
if((sf^of))goto L75e736;
L75e732:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L75e744;
L75e736:steps+=4;
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(0u)&4294967295u,z=(x+y+cf)&4294967295u;cf=(((u64)x+y+cf)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 y=r2,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u32,4,(4294967272u+r5),7726909u),y=(256u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967272u+r5),z,7726909u);}
L75e744:steps+=4;
{u32 x=LD(u16,2,(4294967272u+r5),7726916u),y=(36864u)&65535u,z=(x&y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
r3=r2;
r7=r0;
if(!zf)goto L75e752;
L75e750:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L75e752:steps+=2;
{u32 x=LD(u32,4,(4294967264u+r5),7726930u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L75e761;
L75e758:steps+=2;
ST(u32,4,(4294967264u+r5),1u,7726936u);
goto L75e772;
L75e761:steps+=4;
{u32 x=LD(u32,4,(4294967272u+r5),7726945u),y=(4294967287u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967272u+r5),z,7726945u);}
r0=512u;
{u32 x=LD(u32,4,(4294967264u+r5),7726954u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L75e772;
L75e76f:steps+=1;
ST(u32,4,(4294967264u+r5),r0,7726959u);
L75e772:steps+=3;
r0=r7;
{u32 x=r0,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf)goto L75e77c;
L75e778:steps+=1;
{u32 x=LD(u32,4,(4294967236u+r5),7726968u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967236u+r5),z,7726968u);}
L75e77c:steps+=1;
r6=(491u+r5);
L75e782:steps+=4;
r0=LD(u32,4,(4294967264u+r5),7726978u);
{u32 x=LD(u32,4,(4294967264u+r5),7726981u),z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967264u+r5),z,7726981u);}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L75e792;
L75e78c:steps+=3;
r0=r7;
{u32 x=r0,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L75e7b6;
L75e792:steps+=7;
r0=LD(u32,4,(4294967256u+r5),7726994u);
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7726998u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7726999u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7727000u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7727001u);r4=p;}
{u32 t=7693680u,p=r4-4;ST(u32,4,p,7727007u,7727002u);r4=p;pc=t;goto out;}
L75e79f:steps+=6;
{u32 x=r1,y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(57u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967188u+r5),r3,7727013u);
r7=r0;
r3=r2;
if(((sf^of)|zf))goto L75e7b1;
L75e7ae:steps+=1;
{u32 x=r1,y=(LD(u32,4,(4294967196u+r5),7727022u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L75e7b1:steps+=3;
ST(u8,1,(0u+r6),((r1>>0)&255u),7727025u);
{u32 x=r6,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{if(steps>=X->end){pc=7726978u;goto out_flags;}goto L75e782;}
L75e7b6:steps+=7;
r0=(491u+r5);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u16,2,(4294967272u+r5),7727039u),y=(512u)&65535u,z=(x&y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967256u+r5),r0,7727045u);
ST(u32,4,(4294967260u+r5),r6,7727048u);
if(zf)goto L75e81a;
L75e7cd:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75e7d8;
L75e7d1:steps+=3;
r1=r6;
{u32 x=LD(u8,1,(0u+r1),7727059u),y=(48u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75e81a;
L75e7d8:steps+=5;
{u32 x=LD(u32,4,(4294967260u+r5),7727064u),z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967260u+r5),z,7727064u);}
r1=LD(u32,4,(4294967260u+r5),7727067u);
ST(u8,1,(0u+r1),48u,7727070u);
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L75e817;
L75e7e4:steps+=3;
{u32 x=r1,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u16,2,(0u+r0),7727077u),y=(0u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75e7f1;
L75e7eb:steps+=2;
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L75e7ed:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7727076u;goto out_flags;}goto L75e7e4;}
L75e7f1:steps+=3;
{u32 x=r0,y=(LD(u32,4,(4294967260u+r5),7727089u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
goto L75e817;
L75e7f8:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L75e804;
L75e7fc:steps+=2;
r0=LD(u32,4,(8476648u),7727100u);
ST(u32,4,(4294967260u+r5),r0,7727105u);
L75e804:steps+=2;
r0=LD(u32,4,(4294967260u+r5),7727108u);
goto L75e810;
L75e809:steps+=3;
{u32 x=r1,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u8,1,(0u+r0),7727114u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75e814;
L75e80f:steps+=1;
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L75e810:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7727113u;goto out_flags;}goto L75e809;}
L75e814:steps+=1;
{u32 x=r0,y=(LD(u32,4,(4294967260u+r5),7727124u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L75e817:steps+=1;
ST(u32,4,(4294967256u+r5),r0,7727127u);
L75e81a:steps+=2;
{u32 x=LD(u32,4,(4294967192u+r5),7727130u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L75e91f;
L75e824:steps+=3;
r0=LD(u32,4,(4294967272u+r5),7727140u);
{u32 x=((r0>>0)&255u),y=(64u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75e850;
L75e82b:steps+=2;
{u32 x=((r0>>0)&65535u),y=(256u)&65535u,z=(x&y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75e837;
L75e831:steps+=2;
ST(u8,1,(4294967240u+r5),45u,7727153u);
goto L75e849;
L75e837:steps+=2;
{u32 x=((r0>>0)&255u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75e841;
L75e83b:steps+=2;
ST(u8,1,(4294967240u+r5),43u,7727163u);
goto L75e849;
L75e841:steps+=2;
{u32 x=((r0>>0)&255u),y=(2u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75e850;
L75e845:steps+=1;
ST(u8,1,(4294967240u+r5),32u,7727173u);
L75e849:steps+=1;
ST(u32,4,(4294967236u+r5),1u,7727177u);
L75e850:steps+=5;
r3=LD(u32,4,(4294967232u+r5),7727184u);
{u32 x=r3,y=(LD(u32,4,(4294967256u+r5),7727187u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(LD(u32,4,(4294967236u+r5),7727190u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4294967272u+r5),7727193u),y=(12u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L75e870;
L75e85f:steps+=5;
{u32 x=LD(u32,4,(4294967248u+r5),7727199u),p=r4-4;ST(u32,4,p,x,7727199u);r4=p;}
r0=(4294967244u+r5);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7727205u);r4=p;}
{u32 x=32u,p=r4-4;ST(u32,4,p,x,7727206u);r4=p;}
{u32 t=7724954u,p=r4-4;ST(u32,4,p,7727213u,7727208u);r4=p;pc=t;goto out;}
L75e86d:steps+=1;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L75e870:steps+=5;
{u32 x=LD(u32,4,(4294967236u+r5),7727216u),p=r4-4;ST(u32,4,p,x,7727216u);r4=p;}
r7=LD(u32,4,(4294967248u+r5),7727219u);
r0=(4294967244u+r5);
r1=(4294967240u+r5);
{u32 t=7724990u,p=r4-4;ST(u32,4,p,7727233u,7727228u);r4=p;pc=t;goto out;}
L75e881:steps+=3;
{u32 x=LD(u8,1,(4294967272u+r5),7727233u),y=(8u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7727237u);r4+=4;r1=x;}
if(zf)goto L75e89d;
L75e888:steps+=2;
{u32 x=LD(u8,1,(4294967272u+r5),7727240u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L75e89d;
L75e88e:steps+=5;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7727246u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7727247u);r4=p;}
{u32 x=48u,p=r4-4;ST(u32,4,p,x,7727248u);r4=p;}
r0=(4294967244u+r5);
{u32 t=7724954u,p=r4-4;ST(u32,4,p,7727258u,7727253u);r4=p;pc=t;goto out;}
L75e89a:steps+=1;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L75e89d:steps+=3;
{u32 x=LD(u32,4,(4294967228u+r5),7727261u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(4294967256u+r5),7727265u);
if(zf)goto L75e8f7;
L75e8a6:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L75e8f7;
L75e8aa:steps+=2;
r6=LD(u32,4,(4294967260u+r5),7727274u);
ST(u32,4,(4294967188u+r5),r0,7727277u);
L75e8b0:steps+=11;
r0=LD(u16,2,(0u+r6),7727280u);
{u32 x=LD(u32,4,(4294967188u+r5),7727283u),z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967188u+r5),z,7727283u);}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7727286u);r4=p;}
{u32 x=6u,p=r4-4;ST(u32,4,p,x,7727287u);r4=p;}
r0=(492u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7727295u);r4=p;}
r0=(4294967176u+r5);
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7727300u);r4=p;}
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 t=7720295u,p=r4-4;ST(u32,4,p,7727307u,7727302u);r4=p;pc=t;goto out;}
L75e8cb:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L75e8f1;
L75e8d2:steps+=2;
{u32 x=LD(u32,4,(4294967176u+r5),7727314u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75e8f1;
L75e8d7:steps+=4;
{u32 x=LD(u32,4,(4294967176u+r5),7727319u),p=r4-4;ST(u32,4,p,x,7727319u);r4=p;}
r0=(4294967244u+r5);
r1=(492u+r5);
{u32 t=7724990u,p=r4-4;ST(u32,4,p,7727336u,7727331u);r4=p;pc=t;goto out;}
L75e8e8:steps+=3;
{u32 x=LD(u32,4,(4294967188u+r5),7727336u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7727340u);r4+=4;r1=x;}
if(!zf){if(steps>=X->end){pc=7727280u;goto out_flags;}goto L75e8b0;}
L75e8ef:steps+=1;
goto L75e904;
L75e8f1:steps+=2;
{u32 x=LD(u32,4,(4294967244u+r5),7727345u),y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967244u+r5),z,7727345u);}
goto L75e904;
L75e8f7:steps+=4;
r1=LD(u32,4,(4294967260u+r5),7727351u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7727354u);r4=p;}
r0=(4294967244u+r5);
{u32 t=7724990u,p=r4-4;ST(u32,4,p,7727363u,7727358u);r4=p;pc=t;goto out;}
L75e903:steps+=1;
{u32 x=LD(u32,4,r4,7727363u);r4+=4;r1=x;}
L75e904:steps+=2;
{u32 x=LD(u32,4,(4294967244u+r5),7727364u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L75e91f;
L75e90a:steps+=2;
{u32 x=LD(u8,1,(4294967272u+r5),7727370u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75e91f;
L75e910:steps+=5;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7727376u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7727377u);r4=p;}
{u32 x=32u,p=r4-4;ST(u32,4,p,x,7727378u);r4=p;}
r0=(4294967244u+r5);
{u32 t=7724954u,p=r4-4;ST(u32,4,p,7727388u,7727383u);r4=p;pc=t;goto out;}
L75e91c:steps+=1;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L75e91f:steps+=2;
{u32 x=LD(u32,4,(4294967200u+r5),7727391u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75e932;
L75e925:steps+=2;
{u32 x=LD(u32,4,(4294967200u+r5),7727397u),p=r4-4;ST(u32,4,p,x,7727397u);r4=p;}
{u32 t=7562106u,p=r4-4;ST(u32,4,p,7727405u,7727400u);r4=p;pc=t;goto out;}
L75e92d:steps+=2;
{u32 x=LD(u32,4,(4294967200u+r5),7727405u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967200u+r5),z,7727405u);}
{u32 x=LD(u32,4,r4,7727409u);r4+=4;r1=x;}
L75e932:steps+=5;
r3=LD(u32,4,(4294967220u+r5),7727410u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r3),7727413u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(4294967271u+r5),((r0>>0)&255u),7727417u);
if(zf)goto L75e95f;
L75e93e:steps+=3;
r7=LD(u32,4,(4294967252u+r5),7727422u);
r2=(r2&4294967040u)|((((u32)(((r0>>0)&255u)))<<0)&255u);
{if(steps>=X->end){pc=7725415u;goto out_flags;}goto L75e167;}
L75e948:steps+=1;
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7727437u,7727432u);r4=p;pc=t;goto out;}
L75e94d:steps+=8;
ST(u32,4,(0u+r0),22u,7727437u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7727445u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7727446u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7727447u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7727448u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7727449u);r4=p;}
{if(steps>=X->end){pc=7725176u;goto out_flags;}goto L75e078;}
L75e95f:steps+=3;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,(4294967224u+r5),7727457u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75e970;
L75e966:steps+=2;
{u32 x=LD(u32,4,(4294967224u+r5),7727462u),y=(7u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7725160u;goto out_flags;}goto L75e068;}
L75e970:steps+=2;
{u32 x=LD(u8,1,(4294967216u+r5),7727472u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75e97d;
L75e976:steps+=2;
r0=LD(u32,4,(4294967212u+r5),7727478u);
{u32 x=LD(u32,4,(112u+r0),7727481u),y=(4294967293u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r0),z,7727481u);}
L75e97d:steps+=1;
r0=LD(u32,4,(4294967244u+r5),7727485u);
L75e980:steps+=6;
r1=LD(u32,4,(500u+r5),7727488u);
{u32 x=LD(u32,4,r4,7727494u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7727495u);r4+=4;r6=x;}
{u32 x=r1,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,r4,7727498u);r4+=4;r3=x;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,7727504u,7727499u);r4=p;pc=t;goto out;}
L75e990:steps+=3;
{u32 x=r5,y=(504u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r4=r5;r5=LD(u32,4,r4,7727510u);r4+=4;
{pc=LD(u32,4,r4,7727511u);r4+=4;goto out;}
L75e9b8:steps+=7;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7727544u);r4=p;}
r5=r4;
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7727550u);r4=p;}
{u32 x=LD(u32,4,(16u+r5),7727551u),p=r4-4;ST(u32,4,p,x,7727551u);r4=p;}
r1=(4294967276u+r5);
{u32 t=7557077u,p=r4-4;ST(u32,4,p,7727562u,7727557u);r4=p;pc=t;goto out;}
L75e9ca:steps+=4;
r2=LD(u32,4,(8u+r5),7727562u);
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L75ea02;
L75e9d3:steps+=1;
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7727576u,7727571u);r4=p;pc=t;goto out;}
L75e9d8:steps+=7;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7727576u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7727577u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7727578u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7727579u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7727580u);r4=p;}
ST(u32,4,(0u+r0),22u,7727581u);
{u32 t=7556398u,p=r4-4;ST(u32,4,p,7727592u,7727587u);r4=p;pc=t;goto out;}
L75e9e8:steps+=3;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(4294967288u+r5),7727595u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75e9f8;
L75e9f1:steps+=2;
r0=LD(u32,4,(4294967284u+r5),7727601u);
{u32 x=LD(u32,4,(112u+r0),7727604u),y=(4294967293u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r0),z,7727604u);}
L75e9f8:steps+=2;
r0=2147483647u;
goto L75ebcf;
L75ea02:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7727618u);r4=p;}
r3=LD(u32,4,(12u+r5),7727619u);
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L75ea39;
L75ea0a:steps+=1;
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7727631u,7727626u);r4=p;pc=t;goto out;}
L75ea0f:steps+=7;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7727631u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7727632u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7727633u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7727634u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7727635u);r4=p;}
ST(u32,4,(0u+r0),22u,7727636u);
{u32 t=7556398u,p=r4-4;ST(u32,4,p,7727647u,7727642u);r4=p;pc=t;goto out;}
L75ea1f:steps+=3;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(4294967288u+r5),7727650u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75ea2f;
L75ea28:steps+=2;
r0=LD(u32,4,(4294967284u+r5),7727656u);
{u32 x=LD(u32,4,(112u+r0),7727659u),y=(4294967293u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r0),z,7727659u);}
L75ea2f:steps+=2;
r0=2147483647u;
goto L75ebce;
L75ea39:steps+=3;
r0=LD(u32,4,(4294967280u+r5),7727673u);
{u32 x=LD(u32,4,(8u+r0),7727676u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L75ea65;
L75ea41:steps+=5;
r0=(4294967276u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7727684u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7727685u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7727686u);r4=p;}
{u32 t=7557277u,p=r4-4;ST(u32,4,p,7727692u,7727687u);r4=p;pc=t;goto out;}
L75ea4c:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(4294967288u+r5),7727695u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75ebce;
L75ea59:steps+=3;
r1=LD(u32,4,(4294967284u+r5),7727705u);
{u32 x=LD(u32,4,(112u+r1),7727708u),y=(4294967293u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r1),z,7727708u);}
goto L75ebce;
L75ea65:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7727717u);r4=p;}
r7=512u;
L75ea6b:steps+=7;
r1=(r1&4294901760u)|((((u32)(LD(u8,1,(0u+r2),7727723u)))<<0)&65535u);
r1=((r1>>0)&65535u);
r6=((r1>>0)&255u);
{u32 x=r2,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u8,1,(29u+r6+(r0<<0)),7727734u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8u+r5),r2,7727739u);
if(zf)goto L75ead9;
L75ea80:steps+=2;
{u32 x=LD(u8,1,(0u+r2),7727744u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L75ea89;
L75ea85:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L75eaf5;
L75ea89:steps+=13;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7727753u);r4=p;}
{u32 x=LD(u32,4,(4u+r0),7727755u),p=r4-4;ST(u32,4,p,x,7727755u);r4=p;}
r1=(4294967292u+r5);
{u32 x=2u,p=r4-4;ST(u32,4,p,x,7727761u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7727763u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,7727764u);r4=p;}
{u32 x=r2,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7727767u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7727768u);r4=p;}
{u32 x=LD(u32,4,(12u+r0),7727769u),p=r4-4;ST(u32,4,p,x,7727769u);r4=p;}
r0=(4294967276u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7727775u);r4=p;}
{u32 t=7609825u,p=r4-4;ST(u32,4,p,7727781u,7727776u);r4=p;pc=t;goto out;}
L75eaa5:steps+=3;
{u32 x=r4,y=(36u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L75eab4;
L75eaad:steps+=2;
r0=(r0&4294901760u)|((((u32)(LD(u8,1,(4294967292u+r5),7727789u)))<<0)&65535u);
goto L75eace;
L75eab4:steps+=2;
{u32 x=r0,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L75eb8a;
L75eabd:steps+=4;
r0=(r0&4294901760u)|((((u32)(LD(u8,1,(4294967292u+r5),7727805u)))<<0)&65535u);
r1=(r1&4294901760u)|((((u32)(LD(u8,1,(4294967293u+r5),7727810u)))<<0)&65535u);
{u32 k=(8u)&31;if(k){u32 x=((r0>>0)&65535u);u32 z=(x<<k)&65535u;cf=((x<<(k-1))>>15)&1;if(k==1)of=((z^x)>>15)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r0=(r0&4294901760u)|((((u32)(z))<<0)&65535u);}}
{u32 x=((r0>>0)&65535u),y=(((r1>>0)&65535u))&65535u,z=(x+y+0u)&65535u;cf=(((u64)x+y+0u)>>16)&1;of=((~(x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r0=(r0&4294901760u)|((((u32)(z))<<0)&65535u);}
L75eace:steps+=4;
{u32 x=LD(u32,4,(8u+r5),7727822u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r5),z,7727822u);}
r6=((r0>>0)&65535u);
r0=LD(u32,4,(4294967280u+r5),7727828u);
goto L75eaf5;
L75ead9:steps+=4;
r2=((r1>>0)&65535u);
r1=(0u+r2+(r0<<0));
{u32 x=LD(u8,1,(29u+r1),7727839u),y=(16u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75eaf2;
L75eae5:steps+=3;
r1=(r1&4294901760u)|((((u32)(LD(u8,1,(285u+r1),7727845u)))<<0)&65535u);
r6=((r1>>0)&65535u);
goto L75eaf5;
L75eaf2:steps+=1;
r6=((r2>>0)&65535u);
L75eaf5:steps+=6;
r1=(r1&4294901760u)|((((u32)(LD(u8,1,(0u+r3),7727861u)))<<0)&65535u);
r1=((r1>>0)&65535u);
r2=((r1>>0)&255u);
{u32 x=r3,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(29u+r2+(r0<<0)),7727872u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75eb5c;
L75eb07:steps+=2;
{u32 x=LD(u8,1,(0u+r3),7727879u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L75eb10;
L75eb0c:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L75eb78;
L75eb10:steps+=13;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7727888u);r4=p;}
{u32 x=LD(u32,4,(4u+r0),7727890u),p=r4-4;ST(u32,4,p,x,7727890u);r4=p;}
r1=(4294967292u+r5);
{u32 x=2u,p=r4-4;ST(u32,4,p,x,7727896u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7727898u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,7727899u);r4=p;}
r1=(4294967295u+r3);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7727904u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7727905u);r4=p;}
{u32 x=LD(u32,4,(12u+r0),7727906u),p=r4-4;ST(u32,4,p,x,7727906u);r4=p;}
r0=(4294967276u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7727912u);r4=p;}
{u32 t=7609825u,p=r4-4;ST(u32,4,p,7727918u,7727913u);r4=p;pc=t;goto out;}
L75eb2e:steps+=3;
{u32 x=r4,y=(36u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L75eb3d;
L75eb36:steps+=2;
r0=(r0&4294901760u)|((((u32)(LD(u8,1,(4294967292u+r5),7727926u)))<<0)&65535u);
goto L75eb53;
L75eb3d:steps+=2;
{u32 x=r0,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L75eb8a;
L75eb42:steps+=4;
r0=(r0&4294901760u)|((((u32)(LD(u8,1,(4294967292u+r5),7727938u)))<<0)&65535u);
r1=(r1&4294901760u)|((((u32)(LD(u8,1,(4294967293u+r5),7727943u)))<<0)&65535u);
{u32 k=(8u)&31;if(k){u32 x=((r0>>0)&65535u);u32 z=(x<<k)&65535u;cf=((x<<(k-1))>>15)&1;if(k==1)of=((z^x)>>15)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r0=(r0&4294901760u)|((((u32)(z))<<0)&65535u);}}
{u32 x=((r0>>0)&65535u),y=(((r1>>0)&65535u))&65535u,z=(x+y+0u)&65535u;cf=(((u64)x+y+0u)>>16)&1;of=((~(x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r0=(r0&4294901760u)|((((u32)(z))<<0)&65535u);}
L75eb53:steps+=4;
r1=((r0>>0)&65535u);
r0=LD(u32,4,(4294967280u+r5),7727958u);
{u32 x=r3,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
goto L75eb78;
L75eb5c:steps+=4;
r2=((r1>>0)&65535u);
r1=(0u+r2+(r0<<0));
{u32 x=LD(u8,1,(29u+r1),7727970u),y=(16u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75eb75;
L75eb68:steps+=3;
r1=(r1&4294901760u)|((((u32)(LD(u8,1,(285u+r1),7727976u)))<<0)&65535u);
r1=((r1>>0)&65535u);
goto L75eb78;
L75eb75:steps+=1;
r1=((r2>>0)&65535u);
L75eb78:steps+=2;
{u32 x=((r1>>0)&65535u),y=(((r6>>0)&65535u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L75eba9;
L75eb7d:steps+=2;
{u32 x=((r6>>0)&65535u),y=(((r6>>0)&65535u))&65535u,z=(x&y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75ebbe;
L75eb82:steps+=2;
r2=LD(u32,4,(8u+r5),7728002u);
{if(steps>=X->end){pc=7727723u;goto out_flags;}goto L75ea6b;}
L75eb8a:steps+=1;
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7728015u,7728010u);r4=p;pc=t;goto out;}
L75eb8f:steps+=3;
ST(u32,4,(0u+r0),22u,7728015u);
{u32 x=LD(u8,1,(4294967288u+r5),7728021u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75eba2;
L75eb9b:steps+=2;
r0=LD(u32,4,(4294967284u+r5),7728027u);
{u32 x=LD(u32,4,(112u+r0),7728030u),y=(4294967293u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r0),z,7728030u);}
L75eba2:steps+=2;
r0=2147483647u;
goto L75ebcd;
L75eba9:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(2u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u8,1,(4294967288u+r5),7728047u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75ebcd;
L75ebb5:steps+=3;
r1=LD(u32,4,(4294967284u+r5),7728053u);
{u32 x=LD(u32,4,(112u+r1),7728056u),y=(4294967293u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r1),z,7728056u);}
goto L75ebcd;
L75ebbe:steps+=2;
{u32 x=LD(u8,1,(4294967288u+r5),7728062u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75ebcb;
L75ebc4:steps+=2;
r0=LD(u32,4,(4294967284u+r5),7728068u);
{u32 x=LD(u32,4,(112u+r0),7728071u),y=(4294967293u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r0),z,7728071u);}
L75ebcb:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L75ebcd:steps+=1;
{u32 x=LD(u32,4,r4,7728077u);r4+=4;r7=x;}
L75ebce:steps+=1;
{u32 x=LD(u32,4,r4,7728078u);r4+=4;r3=x;}
L75ebcf:steps+=3;
{u32 x=LD(u32,4,r4,7728079u);r4+=4;r6=x;}
r4=r5;r5=LD(u32,4,r4,7728080u);r4+=4;
{pc=LD(u32,4,r4,7728081u);r4+=4;goto out;}
L75ebd2:steps+=4;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7728082u);r4=p;}
{u32 x=LD(u32,4,(12u+r4),7728084u),p=r4-4;ST(u32,4,p,x,7728084u);r4=p;}
{u32 x=LD(u32,4,(12u+r4),7728088u),p=r4-4;ST(u32,4,p,x,7728088u);r4=p;}
{u32 t=7727544u,p=r4-4;ST(u32,4,p,7728097u,7728092u);r4=p;pc=t;goto out;}
L75ebe1:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7728100u);r4+=4;goto out;}
L75ebe5:steps+=7;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7728101u);r4=p;}
r5=r4;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7728107u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(16u+r5),7728110u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L75ebfa;
L75ebf3:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L75ed37;
L75ebfa:steps+=4;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7728122u);r4=p;}
{u32 x=LD(u32,4,(20u+r5),7728123u),p=r4-4;ST(u32,4,p,x,7728123u);r4=p;}
r1=(4294967280u+r5);
{u32 t=7557077u,p=r4-4;ST(u32,4,p,7728134u,7728129u);r4=p;pc=t;goto out;}
L75ec06:steps+=3;
r7=LD(u32,4,(4294967284u+r5),7728134u);
{u32 x=LD(u32,4,(8u+r7),7728137u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L75ec34;
L75ec0e:steps+=4;
{u32 x=LD(u32,4,(16u+r5),7728142u),p=r4-4;ST(u32,4,p,x,7728142u);r4=p;}
{u32 x=LD(u32,4,(12u+r5),7728145u),p=r4-4;ST(u32,4,p,x,7728145u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),7728148u),p=r4-4;ST(u32,4,p,x,7728148u);r4=p;}
{u32 t=7566613u,p=r4-4;ST(u32,4,p,7728156u,7728151u);r4=p;pc=t;goto out;}
L75ec1c:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(4294967292u+r5),7728159u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75ed36;
L75ec28:steps+=3;
r1=LD(u32,4,(4294967288u+r5),7728168u);
{u32 x=LD(u32,4,(112u+r1),7728171u),y=(4294967293u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r1),z,7728171u);}
goto L75ed36;
L75ec34:steps+=2;
{u32 x=LD(u32,4,(8u+r5),7728180u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L75ec67;
L75ec39:steps+=1;
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7728190u,7728185u);r4=p;pc=t;goto out;}
L75ec3e:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7728190u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7728191u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7728192u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7728193u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7728194u);r4=p;}
ST(u32,4,(0u+r0),22u,7728195u);
{u32 t=7556398u,p=r4-4;ST(u32,4,p,7728206u,7728201u);r4=p;pc=t;goto out;}
L75ec4e:steps+=3;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(4294967292u+r5),7728209u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75ec5d;
L75ec56:steps+=2;
r0=LD(u32,4,(4294967288u+r5),7728214u);
{u32 x=LD(u32,4,(112u+r0),7728217u),y=(4294967293u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r0),z,7728217u);}
L75ec5d:steps+=2;
r0=2147483647u;
goto L75ed36;
L75ec67:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7728231u);r4=p;}
r6=LD(u32,4,(12u+r5),7728232u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L75ec9d;
L75ec6f:steps+=1;
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7728244u,7728239u);r4=p;pc=t;goto out;}
L75ec74:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7728244u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7728245u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7728246u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7728247u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7728248u);r4=p;}
ST(u32,4,(0u+r0),22u,7728249u);
{u32 t=7556398u,p=r4-4;ST(u32,4,p,7728260u,7728255u);r4=p;pc=t;goto out;}
L75ec84:steps+=3;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(4294967292u+r5),7728263u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75ec93;
L75ec8c:steps+=2;
r0=LD(u32,4,(4294967288u+r5),7728268u);
{u32 x=LD(u32,4,(112u+r0),7728271u),y=(4294967293u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r0),z,7728271u);}
L75ec93:steps+=2;
r0=2147483647u;
goto L75ed35;
L75ec9d:steps+=9;
r0=LD(u32,4,(8u+r5),7728285u);
r1=(r1&4294901760u)|((((u32)(LD(u8,1,(0u+r0),7728288u)))<<0)&65535u);
{u32 x=LD(u32,4,(16u+r5),7728292u),z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r5),z,7728292u);}
r1=((r1>>0)&65535u);
r2=((r1>>0)&255u);
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u8,1,(29u+r2+(r7<<0)),7728302u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8u+r5),r0,7728307u);
if(zf)goto L75ece4;
L75ecb8:steps+=2;
{u32 x=LD(u32,4,(16u+r5),7728312u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L75ecce;
L75ecbd:steps+=4;
r0=LD(u8,1,(0u+r6),7728317u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u8,1,(29u+r0+(r7<<0)),7728322u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L75ed27;
L75ecc9:steps+=2;
r0=((r0>>0)&65535u);
goto L75ed14;
L75ecce:steps+=3;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r0),7728334u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L75ecd8;
L75ecd4:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L75ece4;
L75ecd8:steps+=5;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u32,4,(8u+r5),7728346u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r5),z,7728346u);}
r2=(r2&4294902015u)|((((u32)(((r1>>0)&255u)))<<8)&65280u);
r2=(r2&4294967040u)|((((u32)(((r0>>0)&255u)))<<0)&255u);
r1=((r2>>0)&65535u);
L75ece4:steps+=6;
r0=(r0&4294901760u)|((((u32)(LD(u8,1,(0u+r6),7728356u)))<<0)&65535u);
r0=((r0>>0)&65535u);
r2=((r0>>0)&255u);
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u8,1,(29u+r2+(r7<<0)),7728367u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75ed14;
L75ecf6:steps+=2;
{u32 x=LD(u32,4,(16u+r5),7728374u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L75ecff;
L75ecfb:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L75ed14;
L75ecff:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r6),7728383u)))<<0)&255u);
{u32 x=LD(u32,4,(16u+r5),7728385u),z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r5),z,7728385u);}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7728379u;goto out_flags;}goto L75ecfb;}
L75ed08:steps+=6;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r3=(r3&4294902015u)|((((u32)(((r0>>0)&255u)))<<8)&65280u);
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r3=(r3&4294967040u)|((((u32)(((r2>>0)&255u)))<<0)&255u);
r0=((r3>>0)&65535u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L75ed14:steps+=2;
{u32 x=((r0>>0)&65535u),y=(((r1>>0)&65535u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L75ed3a;
L75ed19:steps+=2;
{u32 x=((r1>>0)&65535u),y=(((r3>>0)&65535u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75ed27;
L75ed1e:steps+=2;
{u32 x=LD(u32,4,(16u+r5),7728414u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7728285u;goto out_flags;}goto L75ec9d;}
L75ed27:steps+=2;
{u32 x=LD(u8,1,(4294967292u+r5),7728423u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75ed33;
L75ed2c:steps+=2;
r0=LD(u32,4,(4294967288u+r5),7728428u);
{u32 x=LD(u32,4,(112u+r0),7728431u),y=(4294967293u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r0),z,7728431u);}
L75ed33:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L75ed35:steps+=1;
{u32 x=LD(u32,4,r4,7728437u);r4+=4;r6=x;}
L75ed36:steps+=1;
{u32 x=LD(u32,4,r4,7728438u);r4+=4;r7=x;}
L75ed37:steps+=3;
{u32 x=LD(u32,4,r4,7728439u);r4+=4;r3=x;}
r4=r5;r5=LD(u32,4,r4,7728440u);r4+=4;
{pc=LD(u32,4,r4,7728441u);r4+=4;goto out;}
L75ed3a:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(2u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u8,1,(4294967292u+r5),7728448u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7728437u;goto out_flags;}goto L75ed35;}
L75ed45:steps+=3;
r1=LD(u32,4,(4294967288u+r5),7728453u);
{u32 x=LD(u32,4,(112u+r1),7728456u),y=(4294967293u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r1),z,7728456u);}
{if(steps>=X->end){pc=7728437u;goto out_flags;}goto L75ed35;}
L75ed4e:steps+=5;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7728462u);r4=p;}
{u32 x=LD(u32,4,(16u+r4),7728464u),p=r4-4;ST(u32,4,p,x,7728464u);r4=p;}
{u32 x=LD(u32,4,(16u+r4),7728468u),p=r4-4;ST(u32,4,p,x,7728468u);r4=p;}
{u32 x=LD(u32,4,(16u+r4),7728472u),p=r4-4;ST(u32,4,p,x,7728472u);r4=p;}
{u32 t=7728101u,p=r4-4;ST(u32,4,p,7728481u,7728476u);r4=p;pc=t;goto out;}
L75ed61:steps+=2;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7728484u);r4+=4;goto out;}
L75ed65:steps+=2;
{u32 x=2u,p=r4-4;ST(u32,4,p,x,7728485u);r4=p;}
{u32 t=7560980u,p=r4-4;ST(u32,4,p,7728492u,7728487u);r4=p;pc=t;goto out;}
L75ed6c:steps+=2;
{u32 x=LD(u32,4,r4,7728492u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7728493u);r4+=4;goto out;}
L75ed8e:steps+=7;
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=LD(u32,4,(4u+r4),7728533u);
r2=~(r2);
{u32 x=LD(u32,4,(0u+r1+(r0<<2)),7728539u),y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75eda9;
L75eda0:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7728546u);r4+=4;goto out;}
L75eda3:steps+=2;
{u32 x=LD(u32,4,(0u+r1+(r0<<2)),7728547u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7728544u;goto out_flags;}goto L75eda0;}
L75eda9:steps+=3;
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=7728547u;goto out_flags;}goto L75eda3;}
L75edaf:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7728562u);r4+=4;goto out;}
L75ef19:steps+=5;
r6=LD(u32,4,(0u+r0),7728921u);
ST(u32,4,(0u+r1+(r0<<0)),r6,7728923u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
if(!zf){if(steps>=X->end){pc=7728921u;goto out_flags;}goto L75ef19;}
L75ef24:steps+=2;
{u32 x=LD(u32,4,r4,7728932u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7728933u);r4+=4;goto out;}
L75ef34:steps+=3;
r1=LD(u32,4,(4u+r4),7728948u);
{u32 x=LD(u32,4,(0u+r1+(r0<<2)),7728952u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L75ef48;
L75ef3e:steps+=3;
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=7728948u;goto out_flags;}goto L75ef34;}
L75ef44:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7728967u);r4+=4;goto out;}
L75ef48:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7728970u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f75f50c(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7730444u:goto L75f50c;
case 7730511u:goto L75f54f;
case 7730515u:goto L75f553;
case 7730521u:goto L75f559;
case 7730527u:goto L75f55f;
case 7730534u:goto L75f566;
case 7730550u:goto L75f576;
case 7730601u:goto L75f5a9;
case 7730606u:goto L75f5ae;
case 7730631u:goto L75f5c7;
case 7730647u:goto L75f5d7;
case 7730652u:goto L75f5dc;
case 7730654u:goto L75f5de;
case 7730660u:goto L75f5e4;
case 7730662u:goto L75f5e6;
case 7730683u:goto L75f5fb;
case 7730688u:goto L75f600;
case 7730717u:goto L75f61d;
case 7730722u:goto L75f622;
case 7730726u:goto L75f626;
case 7730746u:goto L75f63a;
case 7730749u:goto L75f63d;
case 7730751u:goto L75f63f;
case 7730758u:goto L75f646;
case 7730769u:goto L75f651;
case 7730772u:goto L75f654;
case 7730791u:goto L75f667;
case 7730804u:goto L75f674;
case 7730810u:goto L75f67a;
case 7730811u:goto L75f67b;
case 7730828u:goto L75f68c;
case 7730841u:goto L75f699;
case 7730849u:goto L75f6a1;
case 7730882u:goto L75f6c2;
case 7730887u:goto L75f6c7;
case 7730914u:goto L75f6e2;
case 7730959u:goto L75f70f;
case 7730972u:goto L75f71c;
case 7730976u:goto L75f720;
case 7730984u:goto L75f728;
case 7730989u:goto L75f72d;
case 7730997u:goto L75f735;
case 7731031u:goto L75f757;
case 7731036u:goto L75f75c;
case 7731061u:goto L75f775;
case 7731074u:goto L75f782;
case 7731079u:goto L75f787;
case 7731081u:goto L75f789;
case 7731087u:goto L75f78f;
case 7731089u:goto L75f791;
case 7731110u:goto L75f7a6;
case 7731115u:goto L75f7ab;
case 7731139u:goto L75f7c3;
case 7731143u:goto L75f7c7;
case 7731150u:goto L75f7ce;
case 7731157u:goto L75f7d5;
case 7731161u:goto L75f7d9;
case 7731176u:goto L75f7e8;
case 7731181u:goto L75f7ed;
case 7731184u:goto L75f7f0;
case 7731188u:goto L75f7f4;
case 7731191u:goto L75f7f7;
case 7731210u:goto L75f80a;
case 7731223u:goto L75f817;
case 7731251u:goto L75f833;
case 7731256u:goto L75f838;
case 7731283u:goto L75f853;
case 7731328u:goto L75f880;
case 7731341u:goto L75f88d;
case 7731345u:goto L75f891;
case 7731353u:goto L75f899;
case 7731358u:goto L75f89e;
case 7731366u:goto L75f8a6;
case 7731376u:goto L75f8b0;
case 7731394u:goto L75f8c2;
case 7731430u:goto L75f8e6;
case 7731435u:goto L75f8eb;
case 7731462u:goto L75f906;
case 7731507u:goto L75f933;
case 7731520u:goto L75f940;
case 7731524u:goto L75f944;
case 7731532u:goto L75f94c;
case 7731537u:goto L75f951;
case 7731545u:goto L75f959;
case 7731567u:goto L75f96f;
case 7731602u:goto L75f992;
case 7731607u:goto L75f997;
case 7731634u:goto L75f9b2;
case 7731682u:goto L75f9e2;
case 7731695u:goto L75f9ef;
case 7731699u:goto L75f9f3;
case 7731707u:goto L75f9fb;
case 7731712u:goto L75fa00;
case 7731720u:goto L75fa08;
case 7731722u:goto L75fa0a;
case 7731723u:goto L75fa0b;
case 7731763u:goto L75fa33;
case 7731776u:goto L75fa40;
case 7731781u:goto L75fa45;
case 7731786u:goto L75fa4a;
default:goto out_flags;}
L75f50c:steps+=21;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7730444u);r4=p;}
r5=r4;
{u32 x=r4,y=(44u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8u+r5),7730450u);
r1=LD(u16,2,(10u+r0),7730453u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7730457u);r4=p;}
r3=r1;
{u32 x=r1,y=(32768u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(4294967276u+r5),r1,7730466u);
r1=LD(u32,4,(6u+r0),7730469u);
ST(u32,4,(4294967264u+r5),r1,7730472u);
r1=LD(u32,4,(2u+r0),7730475u);
r0=LD(u16,2,(0u+r0),7730478u);
{u32 x=r3,y=(32767u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(16383u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r3,y=(4294950913u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7730502u);r4=p;}
ST(u32,4,(4294967268u+r5),r1,7730503u);
ST(u32,4,(4294967272u+r5),r0,7730506u);
if(!zf)goto L75f576;
L75f54f:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L75f553:steps+=2;
{u32 x=LD(u32,4,(4294967264u+r5+(r0<<2)),7730515u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L75f566;
L75f559:steps+=3;
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=7730515u;goto out_flags;}goto L75f553;}
L75f55f:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L75fa0b;
L75f566:steps+=8;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=(4294967264u+r5);
SAVE_REGS;SAVE_FLAGS;*X->eip=7730539u;if(X->exec(X->cpu,100,67972152426496ull,73014444032ull,0ull)){X->fault=3;*X->steps=steps;return 7730539u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7730540u;if(X->exec(X->cpu,100,67972152426496ull,73014444032ull,0ull)){X->fault=3;*X->steps=steps;return 7730540u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=2u,p=r4-4;ST(u32,4,p,x,7730541u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7730543u;if(X->exec(X->cpu,100,67972152426496ull,73014444032ull,0ull)){X->fault=3;*X->steps=steps;return 7730543u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,r4,7730544u);r4+=4;r0=x;}
goto L75fa0b;
L75f576:steps+=20;
{u32 x=LD(u32,4,(8u+r5),7730550u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r5),z,7730550u);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7730554u);r4=p;}
r6=(4294967264u+r5);
r7=(4294967252u+r5);
SAVE_REGS;SAVE_FLAGS;*X->eip=7730561u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7730561u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7730562u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7730562u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7730563u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7730563u;}LOAD_REGS;LOAD_FLAGS;
r6=LD(u32,4,(8478428u),7730564u);
{u32 x=r6,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r1=(1u+r6);
r0=r1;
r2=(u32)((i32)r0>>31);
{u32 x=r2,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(5u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r2=r1;
{u32 x=r2,y=(2147483679u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(4294967280u+r5),r3,7730593u);
ST(u32,4,(4294967284u+r5),r0,7730596u);
if(!sf)goto L75f5ae;
L75f5a9:steps+=3;
{u32 x=r2,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(4294967264u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L75f5ae:steps+=10;
r7=(4294967264u+r5+(r0<<2));
{u32 x=31u,p=r4-4;ST(u32,4,p,x,7730610u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,7730614u);r4+=4;r1=x;}
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u32,4,(4294967288u+r5),r1,7730620u);
{u32 x=LD(u32,4,(0u+r7),7730623u),y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75f654;
L75f5c7:steps+=6;
r0=LD(u32,4,(4294967284u+r5),7730631u);
{u32 x=r2,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r2=~(r2);
{u32 x=LD(u32,4,(4294967264u+r5+(r0<<2)),7730641u),y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
goto L75f5dc;
L75f5d7:steps+=1;
{u32 x=LD(u32,4,(4294967264u+r5+(r0<<2)),7730647u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
L75f5dc:steps+=1;
if(!zf)goto L75f5e6;
L75f5de:steps+=3;
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=7730647u;goto out_flags;}goto L75f5d7;}
L75f5e4:steps+=1;
goto L75f654;
L75f5e6:steps+=9;
r0=r6;
r2=(u32)((i32)r0>>31);
{u32 x=31u,p=r4-4;ST(u32,4,p,x,7730665u);r4=p;}
{u32 x=LD(u32,4,r4,7730667u);r4+=4;r1=x;}
{u32 x=r2,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(5u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r6,y=(2147483679u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(!sf)goto L75f600;
L75f5fb:steps+=3;
{u32 x=r6,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(4294967264u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L75f600:steps+=12;
{u32 x=LD(u32,4,(4294967292u+r5),7730688u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,7730688u);}
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=(4294967264u+r5+(r0<<2));
r6=LD(u32,4,(0u+r1),7730703u);
{u32 x=r6,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(8u+r5),r6,7730707u);
r6=LD(u32,4,(0u+r1),7730710u);
{u32 x=LD(u32,4,(8u+r5),7730712u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L75f63f;
L75f61d:steps+=2;
{u32 x=LD(u32,4,(8u+r5),7730717u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
goto L75f63d;
L75f622:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75f651;
L75f626:steps+=7;
{u32 x=LD(u32,4,(4294967292u+r5),7730726u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,7730726u);}
r1=(4294967264u+r5+(r0<<2));
r2=LD(u32,4,(0u+r1),7730734u);
r6=(1u+r2);
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8u+r5),r6,7730741u);
if(cf)goto L75f63f;
L75f63a:steps+=1;
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
L75f63d:steps+=1;
if(!cf)goto L75f646;
L75f63f:steps+=1;
ST(u32,4,(4294967292u+r5),1u,7730751u);
L75f646:steps+=5;
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(8u+r5),7730759u);
ST(u32,4,(0u+r1),r2,7730762u);
r1=LD(u32,4,(4294967292u+r5),7730764u);
if(!sf){if(steps>=X->end){pc=7730722u;goto out_flags;}goto L75f622;}
L75f651:steps+=1;
ST(u32,4,(8u+r5),r1,7730769u);
L75f654:steps+=8;
r1=LD(u32,4,(4294967288u+r5),7730772u);
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=LD(u32,4,(0u+r7),7730780u),y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r7),z,7730780u);}
r0=LD(u32,4,(4294967284u+r5),7730782u);
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L75f674;
L75f667:steps+=6;
{u32 x=3u,p=r4-4;ST(u32,4,p,x,7730791u);r4=p;}
{u32 x=LD(u32,4,r4,7730793u);r4+=4;r1=x;}
r7=(4294967264u+r5+(r0<<2));
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7730802u;if(X->exec(X->cpu,33,67972152426496ull,73014444032ull,0ull)){X->fault=3;*X->steps=steps;return 7730802u;}LOAD_REGS;LOAD_FLAGS;
L75f674:steps+=2;
{u32 x=LD(u32,4,(8u+r5),7730804u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75f67b;
L75f67a:steps+=1;
{u32 x=r3,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L75f67b:steps+=5;
r0=LD(u32,4,(8478424u),7730811u);
r1=r0;
{u32 x=r1,y=(LD(u32,4,(8478428u),7730818u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L75f699;
L75f68c:steps+=6;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=(4294967264u+r5);
SAVE_REGS;SAVE_FLAGS;*X->eip=7730833u;if(X->exec(X->cpu,100,67972152426496ull,73014444032ull,0ull)){X->fault=3;*X->steps=steps;return 7730833u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7730834u;if(X->exec(X->cpu,100,67972152426496ull,73014444032ull,0ull)){X->fault=3;*X->steps=steps;return 7730834u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7730835u;if(X->exec(X->cpu,100,67972152426496ull,73014444032ull,0ull)){X->fault=3;*X->steps=steps;return 7730835u;}LOAD_REGS;LOAD_FLAGS;
goto L75f8a6;
L75f699:steps+=2;
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L75f8b0;
L75f6a1:steps+=14;
{u32 x=r0,y=(LD(u32,4,(4294967280u+r5),7730849u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=(4294967252u+r5);
r1=r0;
r7=(4294967264u+r5);
SAVE_REGS;SAVE_FLAGS;*X->eip=7730860u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7730860u;}LOAD_REGS;LOAD_FLAGS;
r2=(u32)((i32)r0>>31);
{u32 x=r2,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7730867u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7730867u;}LOAD_REGS;LOAD_FLAGS;
r2=r1;
{u32 k=(5u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(2147483679u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7730879u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7730879u;}LOAD_REGS;LOAD_FLAGS;
if(!sf)goto L75f6c7;
L75f6c2:steps+=3;
{u32 x=r2,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(4294967264u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L75f6c7:steps+=8;
{u32 x=LD(u32,4,(4294967284u+r5),7730887u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967284u+r5),z,7730887u);}
{u32 x=LD(u32,4,(8u+r5),7730891u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r5),z,7730891u);}
{u32 x=r7,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r1=r2;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
ST(u32,4,(4294967292u+r5),32u,7730902u);
{u32 x=LD(u32,4,(4294967292u+r5),7730909u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,7730909u);}
r7=~(r7);
L75f6e2:steps+=17;
r3=LD(u32,4,(8u+r5),7730914u);
r3=(4294967264u+r5+(r3<<2));
r6=LD(u32,4,(0u+r3),7730921u);
r1=r6;
{u32 x=r1,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(4294967280u+r5),r1,7730927u);
r1=r2;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
r1=LD(u32,4,(4294967292u+r5),7730934u);
{u32 x=r6,y=(LD(u32,4,(4294967284u+r5),7730937u))&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(0u+r3),r6,7730940u);
r6=LD(u32,4,(4294967280u+r5),7730942u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=LD(u32,4,(8u+r5),7730947u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r5),z,7730947u);}
{u32 x=LD(u32,4,(8u+r5),7730950u),y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967284u+r5),r6,7730954u);
if((sf^of)){if(steps>=X->end){pc=7730914u;goto out_flags;}goto L75f6e2;}
L75f70f:steps+=6;
r6=r0;
{u32 x=2u,p=r4-4;ST(u32,4,p,x,7730961u);r4=p;}
{u32 k=(2u)&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
r1=(4294967272u+r5);
{u32 x=LD(u32,4,r4,7730969u);r4+=4;r2=x;}
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L75f71c:steps+=2;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L75f728;
L75f720:steps+=3;
r6=LD(u32,4,(0u+r1),7730976u);
ST(u32,4,(4294967264u+r5+(r2<<2)),r6,7730978u);
goto L75f72d;
L75f728:steps+=1;
{u32 x=LD(u32,4,(4294967264u+r5+(r2<<2)),7730984u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967264u+r5+(r2<<2)),z,7730984u);}
L75f72d:steps+=4;
{u32 x=r2,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of)){if(steps>=X->end){pc=7730972u;goto out_flags;}goto L75f71c;}
L75f735:steps+=12;
r6=LD(u32,4,(8478428u),7730997u);
{u32 x=r6,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r1=(1u+r6);
r0=r1;
r2=(u32)((i32)r0>>31);
{u32 x=r2,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(5u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r2=r1;
{u32 x=r2,y=(2147483679u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(4294967284u+r5),r0,7731026u);
if(!sf)goto L75f75c;
L75f757:steps+=3;
{u32 x=r2,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(4294967264u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L75f75c:steps+=10;
{u32 x=31u,p=r4-4;ST(u32,4,p,x,7731036u);r4=p;}
{u32 x=LD(u32,4,r4,7731038u);r4+=4;r1=x;}
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r3=(4294967264u+r5+(r0<<2));
ST(u32,4,(4294967280u+r5),r1,7731050u);
{u32 x=LD(u32,4,(0u+r3),7731053u),y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75f7f7;
L75f775:steps+=5;
{u32 x=r2,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r2=~(r2);
{u32 x=LD(u32,4,(4294967264u+r5+(r0<<2)),7731068u),y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
goto L75f787;
L75f782:steps+=1;
{u32 x=LD(u32,4,(4294967264u+r5+(r0<<2)),7731074u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
L75f787:steps+=1;
if(!zf)goto L75f791;
L75f789:steps+=3;
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=7731074u;goto out_flags;}goto L75f782;}
L75f78f:steps+=1;
goto L75f7f7;
L75f791:steps+=9;
r0=r6;
r2=(u32)((i32)r0>>31);
{u32 x=31u,p=r4-4;ST(u32,4,p,x,7731092u);r4=p;}
{u32 x=LD(u32,4,r4,7731094u);r4+=4;r1=x;}
{u32 x=r2,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(5u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r6,y=(2147483679u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(!sf)goto L75f7ab;
L75f7a6:steps+=3;
{u32 x=r6,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(4294967264u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L75f7ab:steps+=10;
{u32 x=LD(u32,4,(8u+r5),7731115u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r5),z,7731115u);}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=(4294967264u+r5+(r0<<2));
r6=LD(u32,4,(0u+r1),7731130u);
r7=(0u+r6+(r2<<0));
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L75f7c7;
L75f7c3:steps+=2;
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L75f7ce;
L75f7c7:steps+=1;
ST(u32,4,(8u+r5),1u,7731143u);
L75f7ce:steps+=3;
ST(u32,4,(0u+r1),r7,7731150u);
r1=LD(u32,4,(8u+r5),7731152u);
goto L75f7f4;
L75f7d5:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75f7f7;
L75f7d9:steps+=6;
r1=(4294967264u+r5+(r0<<2));
r2=LD(u32,4,(0u+r1),7731165u);
r6=(1u+r2);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L75f7ed;
L75f7e8:steps+=2;
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L75f7f0;
L75f7ed:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L75f7f0:steps+=2;
ST(u32,4,(0u+r1),r6,7731184u);
r1=r7;
L75f7f4:steps+=2;
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!sf){if(steps>=X->end){pc=7731157u;goto out_flags;}goto L75f7d5;}
L75f7f7:steps+=8;
r1=LD(u32,4,(4294967280u+r5),7731191u);
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=LD(u32,4,(0u+r3),7731199u),y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r3),z,7731199u);}
r0=LD(u32,4,(4294967284u+r5),7731201u);
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L75f817;
L75f80a:steps+=6;
{u32 x=3u,p=r4-4;ST(u32,4,p,x,7731210u);r4=p;}
{u32 x=LD(u32,4,r4,7731212u);r4+=4;r1=x;}
r7=(4294967264u+r5+(r0<<2));
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7731221u;if(X->exec(X->cpu,33,67972152426496ull,73014444032ull,0ull)){X->fault=3;*X->steps=steps;return 7731221u;}LOAD_REGS;LOAD_FLAGS;
L75f817:steps+=10;
r1=LD(u32,4,(8478432u),7731223u);
{u32 x=r1,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=r1;
r2=(u32)((i32)r0>>31);
{u32 x=r2,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=r1;
{u32 k=(5u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(2147483679u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
if(!sf)goto L75f838;
L75f833:steps+=3;
{u32 x=r2,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(4294967264u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L75f838:steps+=8;
{u32 x=LD(u32,4,(4294967284u+r5),7731256u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967284u+r5),z,7731256u);}
{u32 x=LD(u32,4,(8u+r5),7731260u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r5),z,7731260u);}
{u32 x=r7,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r1=r2;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
ST(u32,4,(4294967292u+r5),32u,7731271u);
{u32 x=LD(u32,4,(4294967292u+r5),7731278u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,7731278u);}
r7=~(r7);
L75f853:steps+=17;
r3=LD(u32,4,(8u+r5),7731283u);
r3=(4294967264u+r5+(r3<<2));
r6=LD(u32,4,(0u+r3),7731290u);
r1=r6;
{u32 x=r1,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(4294967280u+r5),r1,7731296u);
r1=r2;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
r1=LD(u32,4,(4294967292u+r5),7731303u);
{u32 x=r6,y=(LD(u32,4,(4294967284u+r5),7731306u))&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(0u+r3),r6,7731309u);
r6=LD(u32,4,(4294967280u+r5),7731311u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=LD(u32,4,(8u+r5),7731316u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r5),z,7731316u);}
{u32 x=LD(u32,4,(8u+r5),7731319u),y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967284u+r5),r6,7731323u);
if((sf^of)){if(steps>=X->end){pc=7731283u;goto out_flags;}goto L75f853;}
L75f880:steps+=6;
r6=r0;
{u32 x=2u,p=r4-4;ST(u32,4,p,x,7731330u);r4=p;}
{u32 k=(2u)&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
r1=(4294967272u+r5);
{u32 x=LD(u32,4,r4,7731338u);r4+=4;r2=x;}
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L75f88d:steps+=2;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L75f899;
L75f891:steps+=3;
r6=LD(u32,4,(0u+r1),7731345u);
ST(u32,4,(4294967264u+r5+(r2<<2)),r6,7731347u);
goto L75f89e;
L75f899:steps+=1;
{u32 x=LD(u32,4,(4294967264u+r5+(r2<<2)),7731353u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967264u+r5+(r2<<2)),z,7731353u);}
L75f89e:steps+=4;
{u32 x=r2,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of)){if(steps>=X->end){pc=7731341u;goto out_flags;}goto L75f88d;}
L75f8a6:steps+=4;
{u32 x=2u,p=r4-4;ST(u32,4,p,x,7731366u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,r4,7731370u);r4+=4;r0=x;}
goto L75fa0a;
L75f8b0:steps+=3;
{u32 x=r3,y=(LD(u32,4,(8478420u),7731376u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(8478432u),7731382u);
if((sf^of))goto L75f96f;
L75f8c2:steps+=14;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=(4294967264u+r5);
SAVE_REGS;SAVE_FLAGS;*X->eip=7731399u;if(X->exec(X->cpu,100,67972152426496ull,73014444032ull,0ull)){X->fault=3;*X->steps=steps;return 7731399u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7731400u;if(X->exec(X->cpu,100,67972152426496ull,73014444032ull,0ull)){X->fault=3;*X->steps=steps;return 7731400u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7731401u;if(X->exec(X->cpu,100,67972152426496ull,73014444032ull,0ull)){X->fault=3;*X->steps=steps;return 7731401u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,(4294967264u+r5),7731402u),y=(2147483648u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967264u+r5),z,7731402u);}
r0=r1;
r2=(u32)((i32)r0>>31);
{u32 x=r2,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=r1;
{u32 k=(5u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(2147483679u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
if(!sf)goto L75f8eb;
L75f8e6:steps+=3;
{u32 x=r2,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(4294967264u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L75f8eb:steps+=8;
{u32 x=LD(u32,4,(4294967284u+r5),7731435u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967284u+r5),z,7731435u);}
{u32 x=LD(u32,4,(8u+r5),7731439u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r5),z,7731439u);}
{u32 x=r7,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r1=r2;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
ST(u32,4,(4294967292u+r5),32u,7731450u);
{u32 x=LD(u32,4,(4294967292u+r5),7731457u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,7731457u);}
r7=~(r7);
L75f906:steps+=17;
r3=LD(u32,4,(8u+r5),7731462u);
r3=(4294967264u+r5+(r3<<2));
r6=LD(u32,4,(0u+r3),7731469u);
r1=r6;
{u32 x=r1,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(4294967280u+r5),r1,7731475u);
r1=r2;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
r1=LD(u32,4,(4294967292u+r5),7731482u);
{u32 x=r6,y=(LD(u32,4,(4294967284u+r5),7731485u))&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(0u+r3),r6,7731488u);
r6=LD(u32,4,(4294967280u+r5),7731490u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=LD(u32,4,(8u+r5),7731495u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r5),z,7731495u);}
{u32 x=LD(u32,4,(8u+r5),7731498u),y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967284u+r5),r6,7731502u);
if((sf^of)){if(steps>=X->end){pc=7731462u;goto out_flags;}goto L75f906;}
L75f933:steps+=6;
r6=r0;
{u32 x=2u,p=r4-4;ST(u32,4,p,x,7731509u);r4=p;}
{u32 k=(2u)&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
r1=(4294967272u+r5);
{u32 x=LD(u32,4,r4,7731517u);r4+=4;r2=x;}
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L75f940:steps+=2;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L75f94c;
L75f944:steps+=3;
r6=LD(u32,4,(0u+r1),7731524u);
ST(u32,4,(4294967264u+r5+(r2<<2)),r6,7731526u);
goto L75f951;
L75f94c:steps+=1;
{u32 x=LD(u32,4,(4294967264u+r5+(r2<<2)),7731532u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967264u+r5+(r2<<2)),z,7731532u);}
L75f951:steps+=4;
{u32 x=r2,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of)){if(steps>=X->end){pc=7731520u;goto out_flags;}goto L75f940;}
L75f959:steps+=6;
r0=LD(u32,4,(8478420u),7731545u);
r1=LD(u32,4,(8478440u),7731550u);
r3=(0u+r1+(r0<<0));
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L75fa0a;
L75f96f:steps+=11;
r0=LD(u32,4,(8478440u),7731567u);
{u32 x=LD(u32,4,(4294967264u+r5),7731572u),y=(2147483647u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967264u+r5),z,7731572u);}
{u32 x=r3,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=r1;
r2=(u32)((i32)r0>>31);
{u32 x=r2,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=r1;
{u32 k=(5u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(2147483679u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
if(!sf)goto L75f997;
L75f992:steps+=3;
{u32 x=r2,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(4294967264u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L75f997:steps+=8;
{u32 x=LD(u32,4,(4294967284u+r5),7731607u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967284u+r5),z,7731607u);}
{u32 x=LD(u32,4,(8u+r5),7731611u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r5),z,7731611u);}
{u32 x=r6,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r1=r2;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
ST(u32,4,(4294967292u+r5),32u,7731622u);
{u32 x=LD(u32,4,(4294967292u+r5),7731629u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,7731629u);}
r6=~(r6);
L75f9b2:steps+=17;
r1=LD(u32,4,(8u+r5),7731634u);
r7=LD(u32,4,(4294967264u+r5+(r1<<2)),7731637u);
r1=r7;
{u32 x=r1,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(4294967280u+r5),r1,7731645u);
r1=r2;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r1=LD(u32,4,(8u+r5),7731652u);
{u32 x=r7,y=(LD(u32,4,(4294967284u+r5),7731655u))&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(4294967264u+r5+(r1<<2)),r7,7731658u);
r7=LD(u32,4,(4294967280u+r5),7731662u);
r1=LD(u32,4,(4294967292u+r5),7731665u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=LD(u32,4,(8u+r5),7731670u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r5),z,7731670u);}
{u32 x=LD(u32,4,(8u+r5),7731673u),y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967284u+r5),r7,7731677u);
if((sf^of)){if(steps>=X->end){pc=7731634u;goto out_flags;}goto L75f9b2;}
L75f9e2:steps+=6;
r6=r0;
{u32 x=2u,p=r4-4;ST(u32,4,p,x,7731684u);r4=p;}
{u32 k=(2u)&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
r1=(4294967272u+r5);
{u32 x=LD(u32,4,r4,7731692u);r4+=4;r2=x;}
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L75f9ef:steps+=2;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L75f9fb;
L75f9f3:steps+=3;
r6=LD(u32,4,(0u+r1),7731699u);
ST(u32,4,(4294967264u+r5+(r2<<2)),r6,7731701u);
goto L75fa00;
L75f9fb:steps+=1;
{u32 x=LD(u32,4,(4294967264u+r5+(r2<<2)),7731707u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967264u+r5+(r2<<2)),z,7731707u);}
L75fa00:steps+=4;
{u32 x=r2,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of)){if(steps>=X->end){pc=7731695u;goto out_flags;}goto L75f9ef;}
L75fa08:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L75fa0a:steps+=1;
{u32 x=LD(u32,4,r4,7731722u);r4+=4;r6=x;}
L75fa0b:steps+=13;
{u32 x=31u,p=r4-4;ST(u32,4,p,x,7731723u);r4=p;}
{u32 x=LD(u32,4,r4,7731725u);r4+=4;r1=x;}
{u32 x=r1,y=(LD(u32,4,(8478432u),7731726u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r3;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
r1=LD(u32,4,(4294967276u+r5),7731734u);
{u32 y=r1,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(2147483648u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=LD(u32,4,(8478436u),7731749u);
{u32 x=r3,y=(LD(u32,4,(4294967264u+r5),7731755u))&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,y=(64u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L75fa40;
L75fa33:steps+=5;
r1=LD(u32,4,(12u+r5),7731763u);
r2=LD(u32,4,(4294967268u+r5),7731766u);
ST(u32,4,(4u+r1),r3,7731769u);
ST(u32,4,(0u+r1),r2,7731772u);
goto L75fa4a;
L75fa40:steps+=2;
{u32 x=r1,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L75fa4a;
L75fa45:steps+=2;
r1=LD(u32,4,(12u+r5),7731781u);
ST(u32,4,(0u+r1),r3,7731784u);
L75fa4a:steps+=4;
{u32 x=LD(u32,4,r4,7731786u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7731787u);r4+=4;r3=x;}
r4=r5;r5=LD(u32,4,r4,7731788u);r4+=4;
{pc=LD(u32,4,r4,7731789u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f75fa4e(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7731790u:goto L75fa4e;
case 7731857u:goto L75fa91;
case 7731861u:goto L75fa95;
case 7731867u:goto L75fa9b;
case 7731873u:goto L75faa1;
case 7731880u:goto L75faa8;
case 7731896u:goto L75fab8;
case 7731947u:goto L75faeb;
case 7731952u:goto L75faf0;
case 7731977u:goto L75fb09;
case 7731993u:goto L75fb19;
case 7731998u:goto L75fb1e;
case 7732000u:goto L75fb20;
case 7732006u:goto L75fb26;
case 7732008u:goto L75fb28;
case 7732029u:goto L75fb3d;
case 7732034u:goto L75fb42;
case 7732063u:goto L75fb5f;
case 7732068u:goto L75fb64;
case 7732072u:goto L75fb68;
case 7732092u:goto L75fb7c;
case 7732095u:goto L75fb7f;
case 7732097u:goto L75fb81;
case 7732104u:goto L75fb88;
case 7732115u:goto L75fb93;
case 7732118u:goto L75fb96;
case 7732137u:goto L75fba9;
case 7732150u:goto L75fbb6;
case 7732156u:goto L75fbbc;
case 7732157u:goto L75fbbd;
case 7732174u:goto L75fbce;
case 7732187u:goto L75fbdb;
case 7732195u:goto L75fbe3;
case 7732228u:goto L75fc04;
case 7732233u:goto L75fc09;
case 7732260u:goto L75fc24;
case 7732305u:goto L75fc51;
case 7732318u:goto L75fc5e;
case 7732322u:goto L75fc62;
case 7732330u:goto L75fc6a;
case 7732335u:goto L75fc6f;
case 7732343u:goto L75fc77;
case 7732377u:goto L75fc99;
case 7732382u:goto L75fc9e;
case 7732407u:goto L75fcb7;
case 7732420u:goto L75fcc4;
case 7732425u:goto L75fcc9;
case 7732427u:goto L75fccb;
case 7732433u:goto L75fcd1;
case 7732435u:goto L75fcd3;
case 7732456u:goto L75fce8;
case 7732461u:goto L75fced;
case 7732485u:goto L75fd05;
case 7732489u:goto L75fd09;
case 7732496u:goto L75fd10;
case 7732503u:goto L75fd17;
case 7732507u:goto L75fd1b;
case 7732522u:goto L75fd2a;
case 7732527u:goto L75fd2f;
case 7732530u:goto L75fd32;
case 7732534u:goto L75fd36;
case 7732537u:goto L75fd39;
case 7732556u:goto L75fd4c;
case 7732569u:goto L75fd59;
case 7732597u:goto L75fd75;
case 7732602u:goto L75fd7a;
case 7732629u:goto L75fd95;
case 7732674u:goto L75fdc2;
case 7732687u:goto L75fdcf;
case 7732691u:goto L75fdd3;
case 7732699u:goto L75fddb;
case 7732704u:goto L75fde0;
case 7732712u:goto L75fde8;
case 7732722u:goto L75fdf2;
case 7732740u:goto L75fe04;
case 7732776u:goto L75fe28;
case 7732781u:goto L75fe2d;
case 7732808u:goto L75fe48;
case 7732853u:goto L75fe75;
case 7732866u:goto L75fe82;
case 7732870u:goto L75fe86;
case 7732878u:goto L75fe8e;
case 7732883u:goto L75fe93;
case 7732891u:goto L75fe9b;
case 7732913u:goto L75feb1;
case 7732948u:goto L75fed4;
case 7732953u:goto L75fed9;
case 7732980u:goto L75fef4;
case 7733028u:goto L75ff24;
case 7733041u:goto L75ff31;
case 7733045u:goto L75ff35;
case 7733053u:goto L75ff3d;
case 7733058u:goto L75ff42;
case 7733066u:goto L75ff4a;
case 7733068u:goto L75ff4c;
case 7733069u:goto L75ff4d;
case 7733109u:goto L75ff75;
case 7733122u:goto L75ff82;
case 7733127u:goto L75ff87;
case 7733132u:goto L75ff8c;
case 7733345u:goto L760061;
case 7733354u:goto L76006a;
case 7733358u:goto L76006e;
case 7733361u:goto L760071;
case 7733367u:goto L760077;
case 7733379u:goto L760083;
case 7733384u:goto L760088;
case 7733387u:goto L76008b;
case 7733394u:goto L760092;
case 7733397u:goto L760095;
case 7733412u:goto L7600a4;
case 7733416u:goto L7600a8;
case 7733419u:goto L7600ab;
case 7733426u:goto L7600b2;
case 7733429u:goto L7600b5;
case 7733439u:goto L7600bf;
case 7733487u:goto L7600ef;
case 7733570u:goto L760142;
case 7733574u:goto L760146;
case 7733581u:goto L76014d;
case 7733590u:goto L760156;
case 7733597u:goto L76015d;
case 7733602u:goto L760162;
case 7733605u:goto L760165;
case 7733612u:goto L76016c;
case 7733616u:goto L760170;
case 7733631u:goto L76017f;
case 7733635u:goto L760183;
case 7733638u:goto L760186;
case 7733645u:goto L76018d;
case 7733648u:goto L760190;
case 7733708u:goto L7601cc;
case 7733712u:goto L7601d0;
case 7733719u:goto L7601d7;
case 7733727u:goto L7601df;
case 7733736u:goto L7601e8;
case 7733741u:goto L7601ed;
case 7733744u:goto L7601f0;
case 7733751u:goto L7601f7;
case 7733755u:goto L7601fb;
case 7733771u:goto L76020b;
case 7733775u:goto L76020f;
case 7733813u:goto L760235;
case 7733818u:goto L76023a;
case 7733828u:goto L760244;
case 7733876u:goto L760274;
case 7733897u:goto L760289;
case 7733899u:goto L76028b;
case 7733916u:goto L76029c;
case 7733932u:goto L7602ac;
case 7733938u:goto L7602b2;
case 7733956u:goto L7602c4;
case 7733958u:goto L7602c6;
case 7733962u:goto L7602ca;
case 7733965u:goto L7602cd;
case 7733971u:goto L7602d3;
case 7733978u:goto L7602da;
case 7734345u:goto L760449;
case 7734360u:goto L760458;
case 7734501u:goto L7604e5;
case 7734513u:goto L7604f1;
case 7734521u:goto L7604f9;
case 7734530u:goto L760502;
case 7734544u:goto L760510;
case 7734551u:goto L760517;
case 7734554u:goto L76051a;
case 7734558u:goto L76051e;
case 7734565u:goto L760525;
case 7734580u:goto L760534;
case 7734581u:goto L760535;
case 7734617u:goto L760559;
case 7734648u:goto L760578;
case 7734658u:goto L760582;
case 7734663u:goto L760587;
case 7734667u:goto L76058b;
case 7734672u:goto L760590;
case 7734674u:goto L760592;
default:goto out_flags;}
L75fa4e:steps+=21;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7731790u);r4=p;}
r5=r4;
{u32 x=r4,y=(44u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8u+r5),7731796u);
r1=LD(u16,2,(10u+r0),7731799u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7731803u);r4=p;}
r3=r1;
{u32 x=r1,y=(32768u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(4294967276u+r5),r1,7731812u);
r1=LD(u32,4,(6u+r0),7731815u);
ST(u32,4,(4294967264u+r5),r1,7731818u);
r1=LD(u32,4,(2u+r0),7731821u);
r0=LD(u16,2,(0u+r0),7731824u);
{u32 x=r3,y=(32767u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(16383u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r3,y=(4294950913u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7731848u);r4=p;}
ST(u32,4,(4294967268u+r5),r1,7731849u);
ST(u32,4,(4294967272u+r5),r0,7731852u);
if(!zf)goto L75fab8;
L75fa91:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L75fa95:steps+=2;
{u32 x=LD(u32,4,(4294967264u+r5+(r0<<2)),7731861u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L75faa8;
L75fa9b:steps+=3;
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=7731861u;goto out_flags;}goto L75fa95;}
L75faa1:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L75ff4d;
L75faa8:steps+=8;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=(4294967264u+r5);
SAVE_REGS;SAVE_FLAGS;*X->eip=7731885u;if(X->exec(X->cpu,100,67972152426496ull,73014444032ull,0ull)){X->fault=3;*X->steps=steps;return 7731885u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7731886u;if(X->exec(X->cpu,100,67972152426496ull,73014444032ull,0ull)){X->fault=3;*X->steps=steps;return 7731886u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=2u,p=r4-4;ST(u32,4,p,x,7731887u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7731889u;if(X->exec(X->cpu,100,67972152426496ull,73014444032ull,0ull)){X->fault=3;*X->steps=steps;return 7731889u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,r4,7731890u);r4+=4;r0=x;}
goto L75ff4d;
L75fab8:steps+=20;
{u32 x=LD(u32,4,(8u+r5),7731896u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r5),z,7731896u);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7731900u);r4=p;}
r6=(4294967264u+r5);
r7=(4294967252u+r5);
SAVE_REGS;SAVE_FLAGS;*X->eip=7731907u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7731907u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7731908u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7731908u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7731909u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7731909u;}LOAD_REGS;LOAD_FLAGS;
r6=LD(u32,4,(8478452u),7731910u);
{u32 x=r6,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r1=(1u+r6);
r0=r1;
r2=(u32)((i32)r0>>31);
{u32 x=r2,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(5u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r2=r1;
{u32 x=r2,y=(2147483679u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(4294967280u+r5),r3,7731939u);
ST(u32,4,(4294967284u+r5),r0,7731942u);
if(!sf)goto L75faf0;
L75faeb:steps+=3;
{u32 x=r2,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(4294967264u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L75faf0:steps+=10;
r7=(4294967264u+r5+(r0<<2));
{u32 x=31u,p=r4-4;ST(u32,4,p,x,7731956u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,7731960u);r4+=4;r1=x;}
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u32,4,(4294967288u+r5),r1,7731966u);
{u32 x=LD(u32,4,(0u+r7),7731969u),y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75fb96;
L75fb09:steps+=6;
r0=LD(u32,4,(4294967284u+r5),7731977u);
{u32 x=r2,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r2=~(r2);
{u32 x=LD(u32,4,(4294967264u+r5+(r0<<2)),7731987u),y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
goto L75fb1e;
L75fb19:steps+=1;
{u32 x=LD(u32,4,(4294967264u+r5+(r0<<2)),7731993u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
L75fb1e:steps+=1;
if(!zf)goto L75fb28;
L75fb20:steps+=3;
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=7731993u;goto out_flags;}goto L75fb19;}
L75fb26:steps+=1;
goto L75fb96;
L75fb28:steps+=9;
r0=r6;
r2=(u32)((i32)r0>>31);
{u32 x=31u,p=r4-4;ST(u32,4,p,x,7732011u);r4=p;}
{u32 x=LD(u32,4,r4,7732013u);r4+=4;r1=x;}
{u32 x=r2,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(5u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r6,y=(2147483679u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(!sf)goto L75fb42;
L75fb3d:steps+=3;
{u32 x=r6,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(4294967264u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L75fb42:steps+=12;
{u32 x=LD(u32,4,(4294967292u+r5),7732034u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,7732034u);}
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=(4294967264u+r5+(r0<<2));
r6=LD(u32,4,(0u+r1),7732049u);
{u32 x=r6,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(8u+r5),r6,7732053u);
r6=LD(u32,4,(0u+r1),7732056u);
{u32 x=LD(u32,4,(8u+r5),7732058u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L75fb81;
L75fb5f:steps+=2;
{u32 x=LD(u32,4,(8u+r5),7732063u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
goto L75fb7f;
L75fb64:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75fb93;
L75fb68:steps+=7;
{u32 x=LD(u32,4,(4294967292u+r5),7732072u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,7732072u);}
r1=(4294967264u+r5+(r0<<2));
r2=LD(u32,4,(0u+r1),7732080u);
r6=(1u+r2);
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8u+r5),r6,7732087u);
if(cf)goto L75fb81;
L75fb7c:steps+=1;
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
L75fb7f:steps+=1;
if(!cf)goto L75fb88;
L75fb81:steps+=1;
ST(u32,4,(4294967292u+r5),1u,7732097u);
L75fb88:steps+=5;
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(8u+r5),7732105u);
ST(u32,4,(0u+r1),r2,7732108u);
r1=LD(u32,4,(4294967292u+r5),7732110u);
if(!sf){if(steps>=X->end){pc=7732068u;goto out_flags;}goto L75fb64;}
L75fb93:steps+=1;
ST(u32,4,(8u+r5),r1,7732115u);
L75fb96:steps+=8;
r1=LD(u32,4,(4294967288u+r5),7732118u);
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=LD(u32,4,(0u+r7),7732126u),y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r7),z,7732126u);}
r0=LD(u32,4,(4294967284u+r5),7732128u);
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L75fbb6;
L75fba9:steps+=6;
{u32 x=3u,p=r4-4;ST(u32,4,p,x,7732137u);r4=p;}
{u32 x=LD(u32,4,r4,7732139u);r4+=4;r1=x;}
r7=(4294967264u+r5+(r0<<2));
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7732148u;if(X->exec(X->cpu,33,67972152426496ull,73014444032ull,0ull)){X->fault=3;*X->steps=steps;return 7732148u;}LOAD_REGS;LOAD_FLAGS;
L75fbb6:steps+=2;
{u32 x=LD(u32,4,(8u+r5),7732150u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75fbbd;
L75fbbc:steps+=1;
{u32 x=r3,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L75fbbd:steps+=5;
r0=LD(u32,4,(8478448u),7732157u);
r1=r0;
{u32 x=r1,y=(LD(u32,4,(8478452u),7732164u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L75fbdb;
L75fbce:steps+=6;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=(4294967264u+r5);
SAVE_REGS;SAVE_FLAGS;*X->eip=7732179u;if(X->exec(X->cpu,100,67972152426496ull,73014444032ull,0ull)){X->fault=3;*X->steps=steps;return 7732179u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7732180u;if(X->exec(X->cpu,100,67972152426496ull,73014444032ull,0ull)){X->fault=3;*X->steps=steps;return 7732180u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7732181u;if(X->exec(X->cpu,100,67972152426496ull,73014444032ull,0ull)){X->fault=3;*X->steps=steps;return 7732181u;}LOAD_REGS;LOAD_FLAGS;
goto L75fde8;
L75fbdb:steps+=2;
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L75fdf2;
L75fbe3:steps+=14;
{u32 x=r0,y=(LD(u32,4,(4294967280u+r5),7732195u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=(4294967252u+r5);
r1=r0;
r7=(4294967264u+r5);
SAVE_REGS;SAVE_FLAGS;*X->eip=7732206u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7732206u;}LOAD_REGS;LOAD_FLAGS;
r2=(u32)((i32)r0>>31);
{u32 x=r2,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7732213u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7732213u;}LOAD_REGS;LOAD_FLAGS;
r2=r1;
{u32 k=(5u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(2147483679u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7732225u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7732225u;}LOAD_REGS;LOAD_FLAGS;
if(!sf)goto L75fc09;
L75fc04:steps+=3;
{u32 x=r2,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(4294967264u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L75fc09:steps+=8;
{u32 x=LD(u32,4,(4294967284u+r5),7732233u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967284u+r5),z,7732233u);}
{u32 x=LD(u32,4,(8u+r5),7732237u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r5),z,7732237u);}
{u32 x=r7,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r1=r2;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
ST(u32,4,(4294967292u+r5),32u,7732248u);
{u32 x=LD(u32,4,(4294967292u+r5),7732255u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,7732255u);}
r7=~(r7);
L75fc24:steps+=17;
r3=LD(u32,4,(8u+r5),7732260u);
r3=(4294967264u+r5+(r3<<2));
r6=LD(u32,4,(0u+r3),7732267u);
r1=r6;
{u32 x=r1,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(4294967280u+r5),r1,7732273u);
r1=r2;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
r1=LD(u32,4,(4294967292u+r5),7732280u);
{u32 x=r6,y=(LD(u32,4,(4294967284u+r5),7732283u))&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(0u+r3),r6,7732286u);
r6=LD(u32,4,(4294967280u+r5),7732288u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=LD(u32,4,(8u+r5),7732293u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r5),z,7732293u);}
{u32 x=LD(u32,4,(8u+r5),7732296u),y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967284u+r5),r6,7732300u);
if((sf^of)){if(steps>=X->end){pc=7732260u;goto out_flags;}goto L75fc24;}
L75fc51:steps+=6;
r6=r0;
{u32 x=2u,p=r4-4;ST(u32,4,p,x,7732307u);r4=p;}
{u32 k=(2u)&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
r1=(4294967272u+r5);
{u32 x=LD(u32,4,r4,7732315u);r4+=4;r2=x;}
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L75fc5e:steps+=2;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L75fc6a;
L75fc62:steps+=3;
r6=LD(u32,4,(0u+r1),7732322u);
ST(u32,4,(4294967264u+r5+(r2<<2)),r6,7732324u);
goto L75fc6f;
L75fc6a:steps+=1;
{u32 x=LD(u32,4,(4294967264u+r5+(r2<<2)),7732330u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967264u+r5+(r2<<2)),z,7732330u);}
L75fc6f:steps+=4;
{u32 x=r2,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of)){if(steps>=X->end){pc=7732318u;goto out_flags;}goto L75fc5e;}
L75fc77:steps+=12;
r6=LD(u32,4,(8478452u),7732343u);
{u32 x=r6,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r1=(1u+r6);
r0=r1;
r2=(u32)((i32)r0>>31);
{u32 x=r2,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(5u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r2=r1;
{u32 x=r2,y=(2147483679u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(4294967284u+r5),r0,7732372u);
if(!sf)goto L75fc9e;
L75fc99:steps+=3;
{u32 x=r2,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(4294967264u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L75fc9e:steps+=10;
{u32 x=31u,p=r4-4;ST(u32,4,p,x,7732382u);r4=p;}
{u32 x=LD(u32,4,r4,7732384u);r4+=4;r1=x;}
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r3=(4294967264u+r5+(r0<<2));
ST(u32,4,(4294967280u+r5),r1,7732396u);
{u32 x=LD(u32,4,(0u+r3),7732399u),y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75fd39;
L75fcb7:steps+=5;
{u32 x=r2,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r2=~(r2);
{u32 x=LD(u32,4,(4294967264u+r5+(r0<<2)),7732414u),y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
goto L75fcc9;
L75fcc4:steps+=1;
{u32 x=LD(u32,4,(4294967264u+r5+(r0<<2)),7732420u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
L75fcc9:steps+=1;
if(!zf)goto L75fcd3;
L75fccb:steps+=3;
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=7732420u;goto out_flags;}goto L75fcc4;}
L75fcd1:steps+=1;
goto L75fd39;
L75fcd3:steps+=9;
r0=r6;
r2=(u32)((i32)r0>>31);
{u32 x=31u,p=r4-4;ST(u32,4,p,x,7732438u);r4=p;}
{u32 x=LD(u32,4,r4,7732440u);r4+=4;r1=x;}
{u32 x=r2,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(5u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r6,y=(2147483679u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(!sf)goto L75fced;
L75fce8:steps+=3;
{u32 x=r6,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(4294967264u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L75fced:steps+=10;
{u32 x=LD(u32,4,(8u+r5),7732461u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r5),z,7732461u);}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=(4294967264u+r5+(r0<<2));
r6=LD(u32,4,(0u+r1),7732476u);
r7=(0u+r6+(r2<<0));
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L75fd09;
L75fd05:steps+=2;
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L75fd10;
L75fd09:steps+=1;
ST(u32,4,(8u+r5),1u,7732489u);
L75fd10:steps+=3;
ST(u32,4,(0u+r1),r7,7732496u);
r1=LD(u32,4,(8u+r5),7732498u);
goto L75fd36;
L75fd17:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75fd39;
L75fd1b:steps+=6;
r1=(4294967264u+r5+(r0<<2));
r2=LD(u32,4,(0u+r1),7732511u);
r6=(1u+r2);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L75fd2f;
L75fd2a:steps+=2;
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L75fd32;
L75fd2f:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L75fd32:steps+=2;
ST(u32,4,(0u+r1),r6,7732530u);
r1=r7;
L75fd36:steps+=2;
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!sf){if(steps>=X->end){pc=7732503u;goto out_flags;}goto L75fd17;}
L75fd39:steps+=8;
r1=LD(u32,4,(4294967280u+r5),7732537u);
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=LD(u32,4,(0u+r3),7732545u),y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r3),z,7732545u);}
r0=LD(u32,4,(4294967284u+r5),7732547u);
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L75fd59;
L75fd4c:steps+=6;
{u32 x=3u,p=r4-4;ST(u32,4,p,x,7732556u);r4=p;}
{u32 x=LD(u32,4,r4,7732558u);r4+=4;r1=x;}
r7=(4294967264u+r5+(r0<<2));
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7732567u;if(X->exec(X->cpu,33,67972152426496ull,73014444032ull,0ull)){X->fault=3;*X->steps=steps;return 7732567u;}LOAD_REGS;LOAD_FLAGS;
L75fd59:steps+=10;
r1=LD(u32,4,(8478456u),7732569u);
{u32 x=r1,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=r1;
r2=(u32)((i32)r0>>31);
{u32 x=r2,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=r1;
{u32 k=(5u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(2147483679u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
if(!sf)goto L75fd7a;
L75fd75:steps+=3;
{u32 x=r2,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(4294967264u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L75fd7a:steps+=8;
{u32 x=LD(u32,4,(4294967284u+r5),7732602u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967284u+r5),z,7732602u);}
{u32 x=LD(u32,4,(8u+r5),7732606u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r5),z,7732606u);}
{u32 x=r7,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r1=r2;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
ST(u32,4,(4294967292u+r5),32u,7732617u);
{u32 x=LD(u32,4,(4294967292u+r5),7732624u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,7732624u);}
r7=~(r7);
L75fd95:steps+=17;
r3=LD(u32,4,(8u+r5),7732629u);
r3=(4294967264u+r5+(r3<<2));
r6=LD(u32,4,(0u+r3),7732636u);
r1=r6;
{u32 x=r1,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(4294967280u+r5),r1,7732642u);
r1=r2;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
r1=LD(u32,4,(4294967292u+r5),7732649u);
{u32 x=r6,y=(LD(u32,4,(4294967284u+r5),7732652u))&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(0u+r3),r6,7732655u);
r6=LD(u32,4,(4294967280u+r5),7732657u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=LD(u32,4,(8u+r5),7732662u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r5),z,7732662u);}
{u32 x=LD(u32,4,(8u+r5),7732665u),y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967284u+r5),r6,7732669u);
if((sf^of)){if(steps>=X->end){pc=7732629u;goto out_flags;}goto L75fd95;}
L75fdc2:steps+=6;
r6=r0;
{u32 x=2u,p=r4-4;ST(u32,4,p,x,7732676u);r4=p;}
{u32 k=(2u)&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
r1=(4294967272u+r5);
{u32 x=LD(u32,4,r4,7732684u);r4+=4;r2=x;}
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L75fdcf:steps+=2;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L75fddb;
L75fdd3:steps+=3;
r6=LD(u32,4,(0u+r1),7732691u);
ST(u32,4,(4294967264u+r5+(r2<<2)),r6,7732693u);
goto L75fde0;
L75fddb:steps+=1;
{u32 x=LD(u32,4,(4294967264u+r5+(r2<<2)),7732699u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967264u+r5+(r2<<2)),z,7732699u);}
L75fde0:steps+=4;
{u32 x=r2,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of)){if(steps>=X->end){pc=7732687u;goto out_flags;}goto L75fdcf;}
L75fde8:steps+=4;
{u32 x=2u,p=r4-4;ST(u32,4,p,x,7732712u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,r4,7732716u);r4+=4;r0=x;}
goto L75ff4c;
L75fdf2:steps+=3;
{u32 x=r3,y=(LD(u32,4,(8478444u),7732722u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(8478456u),7732728u);
if((sf^of))goto L75feb1;
L75fe04:steps+=14;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=(4294967264u+r5);
SAVE_REGS;SAVE_FLAGS;*X->eip=7732745u;if(X->exec(X->cpu,100,67972152426496ull,73014444032ull,0ull)){X->fault=3;*X->steps=steps;return 7732745u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7732746u;if(X->exec(X->cpu,100,67972152426496ull,73014444032ull,0ull)){X->fault=3;*X->steps=steps;return 7732746u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7732747u;if(X->exec(X->cpu,100,67972152426496ull,73014444032ull,0ull)){X->fault=3;*X->steps=steps;return 7732747u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,(4294967264u+r5),7732748u),y=(2147483648u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967264u+r5),z,7732748u);}
r0=r1;
r2=(u32)((i32)r0>>31);
{u32 x=r2,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=r1;
{u32 k=(5u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(2147483679u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
if(!sf)goto L75fe2d;
L75fe28:steps+=3;
{u32 x=r2,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(4294967264u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L75fe2d:steps+=8;
{u32 x=LD(u32,4,(4294967284u+r5),7732781u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967284u+r5),z,7732781u);}
{u32 x=LD(u32,4,(8u+r5),7732785u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r5),z,7732785u);}
{u32 x=r7,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r1=r2;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
ST(u32,4,(4294967292u+r5),32u,7732796u);
{u32 x=LD(u32,4,(4294967292u+r5),7732803u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,7732803u);}
r7=~(r7);
L75fe48:steps+=17;
r3=LD(u32,4,(8u+r5),7732808u);
r3=(4294967264u+r5+(r3<<2));
r6=LD(u32,4,(0u+r3),7732815u);
r1=r6;
{u32 x=r1,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(4294967280u+r5),r1,7732821u);
r1=r2;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
r1=LD(u32,4,(4294967292u+r5),7732828u);
{u32 x=r6,y=(LD(u32,4,(4294967284u+r5),7732831u))&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(0u+r3),r6,7732834u);
r6=LD(u32,4,(4294967280u+r5),7732836u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=LD(u32,4,(8u+r5),7732841u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r5),z,7732841u);}
{u32 x=LD(u32,4,(8u+r5),7732844u),y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967284u+r5),r6,7732848u);
if((sf^of)){if(steps>=X->end){pc=7732808u;goto out_flags;}goto L75fe48;}
L75fe75:steps+=6;
r6=r0;
{u32 x=2u,p=r4-4;ST(u32,4,p,x,7732855u);r4=p;}
{u32 k=(2u)&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
r1=(4294967272u+r5);
{u32 x=LD(u32,4,r4,7732863u);r4+=4;r2=x;}
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L75fe82:steps+=2;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L75fe8e;
L75fe86:steps+=3;
r6=LD(u32,4,(0u+r1),7732870u);
ST(u32,4,(4294967264u+r5+(r2<<2)),r6,7732872u);
goto L75fe93;
L75fe8e:steps+=1;
{u32 x=LD(u32,4,(4294967264u+r5+(r2<<2)),7732878u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967264u+r5+(r2<<2)),z,7732878u);}
L75fe93:steps+=4;
{u32 x=r2,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of)){if(steps>=X->end){pc=7732866u;goto out_flags;}goto L75fe82;}
L75fe9b:steps+=6;
r0=LD(u32,4,(8478444u),7732891u);
r1=LD(u32,4,(8478464u),7732896u);
r3=(0u+r1+(r0<<0));
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L75ff4c;
L75feb1:steps+=11;
r0=LD(u32,4,(8478464u),7732913u);
{u32 x=LD(u32,4,(4294967264u+r5),7732918u),y=(2147483647u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967264u+r5),z,7732918u);}
{u32 x=r3,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=r1;
r2=(u32)((i32)r0>>31);
{u32 x=r2,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=r1;
{u32 k=(5u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(2147483679u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
if(!sf)goto L75fed9;
L75fed4:steps+=3;
{u32 x=r2,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(4294967264u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L75fed9:steps+=8;
{u32 x=LD(u32,4,(4294967284u+r5),7732953u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967284u+r5),z,7732953u);}
{u32 x=LD(u32,4,(8u+r5),7732957u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r5),z,7732957u);}
{u32 x=r6,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r1=r2;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
ST(u32,4,(4294967292u+r5),32u,7732968u);
{u32 x=LD(u32,4,(4294967292u+r5),7732975u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,7732975u);}
r6=~(r6);
L75fef4:steps+=17;
r1=LD(u32,4,(8u+r5),7732980u);
r7=LD(u32,4,(4294967264u+r5+(r1<<2)),7732983u);
r1=r7;
{u32 x=r1,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(4294967280u+r5),r1,7732991u);
r1=r2;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r1=LD(u32,4,(8u+r5),7732998u);
{u32 x=r7,y=(LD(u32,4,(4294967284u+r5),7733001u))&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(4294967264u+r5+(r1<<2)),r7,7733004u);
r7=LD(u32,4,(4294967280u+r5),7733008u);
r1=LD(u32,4,(4294967292u+r5),7733011u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=LD(u32,4,(8u+r5),7733016u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r5),z,7733016u);}
{u32 x=LD(u32,4,(8u+r5),7733019u),y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967284u+r5),r7,7733023u);
if((sf^of)){if(steps>=X->end){pc=7732980u;goto out_flags;}goto L75fef4;}
L75ff24:steps+=6;
r6=r0;
{u32 x=2u,p=r4-4;ST(u32,4,p,x,7733030u);r4=p;}
{u32 k=(2u)&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
r1=(4294967272u+r5);
{u32 x=LD(u32,4,r4,7733038u);r4+=4;r2=x;}
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L75ff31:steps+=2;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L75ff3d;
L75ff35:steps+=3;
r6=LD(u32,4,(0u+r1),7733045u);
ST(u32,4,(4294967264u+r5+(r2<<2)),r6,7733047u);
goto L75ff42;
L75ff3d:steps+=1;
{u32 x=LD(u32,4,(4294967264u+r5+(r2<<2)),7733053u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967264u+r5+(r2<<2)),z,7733053u);}
L75ff42:steps+=4;
{u32 x=r2,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of)){if(steps>=X->end){pc=7733041u;goto out_flags;}goto L75ff31;}
L75ff4a:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L75ff4c:steps+=1;
{u32 x=LD(u32,4,r4,7733068u);r4+=4;r6=x;}
L75ff4d:steps+=13;
{u32 x=31u,p=r4-4;ST(u32,4,p,x,7733069u);r4=p;}
{u32 x=LD(u32,4,r4,7733071u);r4+=4;r1=x;}
{u32 x=r1,y=(LD(u32,4,(8478456u),7733072u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r3;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
r1=LD(u32,4,(4294967276u+r5),7733080u);
{u32 y=r1,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(2147483648u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=LD(u32,4,(8478460u),7733095u);
{u32 x=r3,y=(LD(u32,4,(4294967264u+r5),7733101u))&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,y=(64u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L75ff82;
L75ff75:steps+=5;
r1=LD(u32,4,(12u+r5),7733109u);
r2=LD(u32,4,(4294967268u+r5),7733112u);
ST(u32,4,(4u+r1),r3,7733115u);
ST(u32,4,(0u+r1),r2,7733118u);
goto L75ff8c;
L75ff82:steps+=2;
{u32 x=r1,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L75ff8c;
L75ff87:steps+=2;
r1=LD(u32,4,(12u+r5),7733127u);
ST(u32,4,(0u+r1),r3,7733130u);
L75ff8c:steps+=4;
{u32 x=LD(u32,4,r4,7733132u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7733133u);r4+=4;r3=x;}
r4=r5;r5=LD(u32,4,r4,7733134u);r4+=4;
{pc=LD(u32,4,r4,7733135u);r4+=4;goto out;}
L760061:steps+=4;
r6=(0u+r1+(r2<<0));
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L76006e;
L76006a:steps+=2;
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L760071;
L76006e:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L760071:steps+=3;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r0),r6,7733363u);
if(zf)goto L760095;
L760077:steps+=5;
r1=LD(u32,4,(4u+r0),7733367u);
r2=(1u+r1);
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L760088;
L760083:steps+=2;
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L76008b;
L760088:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L76008b:steps+=3;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4u+r0),r2,7733389u);
if(zf)goto L760095;
L760092:steps+=1;
{u32 x=LD(u32,4,(8u+r0),7733394u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,7733394u);}
L760095:steps+=6;
r1=LD(u32,4,(4u+r0),7733397u);
r2=LD(u32,4,(4u+r7),7733400u);
r6=(0u+r1+(r2<<0));
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L7600a8;
L7600a4:steps+=2;
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L7600ab;
L7600a8:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L7600ab:steps+=3;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4u+r0),r6,7733421u);
if(zf)goto L7600b5;
L7600b2:steps+=1;
{u32 x=LD(u32,4,(8u+r0),7733426u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,7733426u);}
L7600b5:steps+=6;
r1=LD(u32,4,(8u+r7),7733429u);
{u32 x=LD(u32,4,(8u+r0),7733432u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,7733432u);}
{u32 x=LD(u32,4,r4,7733435u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7733436u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7733437u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7733438u);r4+=4;goto out;}
L7600bf:steps+=17;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7733439u);r4=p;}
r5=r4;
{u32 x=r4,y=(24u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),7733445u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4294967292u+r5),r0,7733452u);
r0=LD(u32,4,(16u+r5),7733455u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7733458u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7733459u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,(12u+r5),7733462u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7733465u);r4=p;}
ST(u32,4,(4294967272u+r5),16462u,7733466u);
ST(u32,4,(0u+r0),r6,7733473u);
ST(u32,4,(4u+r0),r6,7733475u);
ST(u32,4,(8u+r0),r6,7733478u);
if((cf|zf))goto L760235;
L7600ef:steps+=35;
r2=LD(u32,4,(0u+r0),7733487u);
r3=LD(u32,4,(4u+r0),7733489u);
r6=r0;
r7=(4294967280u+r5);
SAVE_REGS;SAVE_FLAGS;*X->eip=7733497u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7733497u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7733498u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7733498u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7733499u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7733499u;}LOAD_REGS;LOAD_FLAGS;
r1=r2;
{u32 k=(31u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r7=(0u+r2+(r2<<0));
r2=(0u+r3+(r3<<0));
{u32 x=r2,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(8u+r0),7733513u);
r6=r3;
{u32 k=(31u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(4294967276u+r5),r7,7733525u);
r6=r7;
{u32 x=LD(u32,4,(4294967276u+r5),7733530u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967276u+r5),z,7733530u);}
r3=r2;
{u32 k=(31u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(31u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r1,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r3=LD(u32,4,(4294967280u+r5),7733546u);
{u32 x=r6,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r7=(0u+r6+(r3<<0));
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r0),r6,7733560u);
ST(u32,4,(4u+r0),r2,7733562u);
ST(u32,4,(8u+r0),r1,7733565u);
if(cf)goto L760146;
L760142:steps+=2;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L76014d;
L760146:steps+=1;
ST(u32,4,(4294967276u+r5),1u,7733574u);
L76014d:steps+=4;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(4294967276u+r5),7733583u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r0),r7,7733586u);
if(zf)goto L760170;
L760156:steps+=3;
r6=(1u+r2);
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L760162;
L76015d:steps+=2;
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L760165;
L760162:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L760165:steps+=3;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4u+r0),r6,7733607u);
if(zf)goto L760170;
L76016c:steps+=2;
{u32 x=r1,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(8u+r0),r1,7733613u);
L760170:steps+=6;
r1=LD(u32,4,(4u+r0),7733616u);
r2=LD(u32,4,(4294967284u+r5),7733619u);
r3=(0u+r1+(r2<<0));
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r3,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L760183;
L76017f:steps+=2;
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L760186;
L760183:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L760186:steps+=3;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4u+r0),r3,7733640u);
if(zf)goto L760190;
L76018d:steps+=1;
{u32 x=LD(u32,4,(8u+r0),7733645u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,7733645u);}
L760190:steps+=22;
r1=LD(u32,4,(4294967288u+r5),7733648u);
{u32 x=LD(u32,4,(8u+r0),7733651u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,7733651u);}
{u32 x=LD(u32,4,(4294967276u+r5),7733654u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967276u+r5),z,7733654u);}
r1=(0u+r7+(r7<<0));
r2=r7;
{u32 k=(31u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r7=(0u+r3+(r3<<0));
{u32 x=r7,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=LD(u32,4,(8u+r0),7733671u);
r6=r3;
{u32 k=(31u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
r3=(0u+r2+(r2<<0));
r2=LD(u32,4,(8u+r5),7733682u);
{u32 x=r3,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(0u+r0),r1,7733687u);
ST(u32,4,(4u+r0),r7,7733689u);
ST(u32,4,(8u+r0),r3,7733692u);
r2=(u32)(i32)(i8)(LD(u8,1,(0u+r2),7733695u));
r6=(0u+r1+(r2<<0));
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967280u+r5),r2,7733703u);
if(cf)goto L7601d0;
L7601cc:steps+=2;
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L7601d7;
L7601d0:steps+=1;
ST(u32,4,(4294967276u+r5),1u,7733712u);
L7601d7:steps+=3;
{u32 x=LD(u32,4,(4294967276u+r5),7733719u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r0),r6,7733723u);
if(zf)goto L7601fb;
L7601df:steps+=4;
r1=(1u+r7);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L7601ed;
L7601e8:steps+=2;
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L7601f0;
L7601ed:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L7601f0:steps+=3;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4u+r0),r1,7733746u);
if(zf)goto L7601fb;
L7601f7:steps+=2;
{u32 x=r3,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(8u+r0),r3,7733752u);
L7601fb:steps+=4;
{u32 x=LD(u32,4,(12u+r5),7733755u),z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(12u+r5),z,7733755u);}
{u32 x=LD(u32,4,(8u+r5),7733758u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r5),z,7733758u);}
{u32 x=LD(u32,4,(12u+r5),7733761u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf)){if(steps>=X->end){pc=7733487u;goto out_flags;}goto L7600ef;}
L76020b:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L760235;
L76020f:steps+=13;
r1=LD(u32,4,(4u+r0),7733775u);
r2=r1;
{u32 k=(16u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
ST(u32,4,(8u+r0),r2,7733783u);
r2=LD(u32,4,(0u+r0),7733786u);
r7=r2;
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r1,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(16u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=LD(u32,4,(4294967272u+r5),7733801u),y=(65520u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967272u+r5),z,7733801u);}
ST(u32,4,(4u+r0),r1,7733808u);
ST(u32,4,(0u+r0),r2,7733811u);
L760235:steps+=2;
{u32 x=LD(u32,4,(8u+r0),7733813u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7733775u;goto out_flags;}goto L76020f;}
L76023a:steps+=3;
r3=32768u;
{u32 x=LD(u32,4,(8u+r0),7733823u),y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L760274;
L760244:steps+=18;
r6=LD(u32,4,(0u+r0),7733828u);
r7=LD(u32,4,(4u+r0),7733830u);
{u32 x=LD(u32,4,(4294967272u+r5),7733833u),y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967272u+r5),z,7733833u);}
r1=r6;
{u32 x=r6,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(31u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(0u+r0),r6,7733847u);
r6=(0u+r7+(r7<<0));
{u32 x=r6,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r1=LD(u32,4,(8u+r0),7733854u);
r2=r7;
{u32 k=(31u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4u+r0),r6,7733868u);
ST(u32,4,(8u+r0),r1,7733871u);
if(zf){if(steps>=X->end){pc=7733828u;goto out_flags;}goto L760244;}
L760274:steps+=8;
r1=(r1&4294901760u)|((((u32)(LD(u16,2,(4294967272u+r5),7733876u)))<<0)&65535u);
ST(u16,2,(10u+r0),((r1>>0)&65535u),7733880u);
r1=LD(u32,4,(4294967292u+r5),7733884u);
{u32 x=LD(u32,4,r4,7733887u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7733888u);r4+=4;r6=x;}
{u32 x=r1,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,r4,7733891u);r4+=4;r3=x;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,7733897u,7733892u);r4=p;pc=t;goto out;}
L760289:steps+=2;
r4=r5;r5=LD(u32,4,r4,7733897u);r4+=4;
{pc=LD(u32,4,r4,7733898u);r4+=4;goto out;}
L76028b:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7733899u);r4=p;}
r5=r4;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(8u+r5),7733905u),p=r4-4;ST(u32,4,p,x,7733905u);r4=p;}
r1=(4294967280u+r5);
{u32 t=7557077u,p=r4-4;ST(u32,4,p,7733916u,7733911u);r4=p;pc=t;goto out;}
L76029c:steps+=5;
r0=LD(u8,1,(12u+r5),7733916u);
r1=LD(u32,4,(4294967284u+r5),7733920u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(20u+r5),7733923u)))<<0)&255u);
{u32 x=LD(u8,1,(29u+r1+(r0<<0)),7733926u),y=(((r2>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7602ca;
L7602ac:steps+=2;
{u32 x=LD(u32,4,(16u+r5),7733932u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7602c4;
L7602b2:steps+=5;
r1=LD(u32,4,(4294967280u+r5),7733938u);
r1=LD(u32,4,(200u+r1),7733941u);
r0=LD(u16,2,(0u+r1+(r0<<1)),7733947u);
{u32 x=r0,y=(LD(u32,4,(16u+r5),7733951u))&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L7602c6;
L7602c4:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L7602c6:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7602cd;
L7602ca:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L7602cd:steps+=2;
{u32 x=LD(u8,1,(4294967292u+r5),7733965u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7602da;
L7602d3:steps+=2;
r1=LD(u32,4,(4294967288u+r5),7733971u);
{u32 x=LD(u32,4,(112u+r1),7733974u),y=(4294967293u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r1),z,7733974u);}
L7602da:steps+=2;
r4=r5;r5=LD(u32,4,r4,7733978u);r4+=4;
{pc=LD(u32,4,r4,7733979u);r4+=4;goto out;}
L760449:steps+=5;
{u32 x=4u,p=r4-4;ST(u32,4,p,x,7734345u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7734347u);r4=p;}
{u32 x=LD(u32,4,(12u+r4),7734349u),p=r4-4;ST(u32,4,p,x,7734349u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7734353u);r4=p;}
{u32 t=7733899u,p=r4-4;ST(u32,4,p,7734360u,7734355u);r4=p;pc=t;goto out;}
L760458:steps+=2;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7734363u);r4+=4;goto out;}
L7604e5:steps+=3;
{u32 x=12u,p=r4-4;ST(u32,4,p,x,7734501u);r4=p;}
{u32 x=8298744u,p=r4-4;ST(u32,4,p,x,7734503u);r4=p;}
{u32 t=7631516u,p=r4-4;ST(u32,4,p,7734513u,7734508u);r4=p;pc=t;goto out;}
L7604f1:steps+=2;
{u32 x=LD(u32,4,(4294967292u+r5),7734513u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,7734513u);}
X->fpc=7734517u;X->fault=2;goto fault;
L7604f9:steps+=2;
ST(u32,4,(4294967268u+r5),1u,7734521u);
goto L760525;
L760502:steps+=5;
r0=LD(u32,4,(4294967276u+r5),7734530u);
r0=LD(u32,4,(0u+r0),7734533u);
r0=LD(u32,4,(0u+r0),7734535u);
{u32 x=r0,y=(3221225477u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L76051a;
L760510:steps+=2;
{u32 x=r0,y=(3221225501u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L76051a;
L760517:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7734553u);r4+=4;goto out;}
L76051a:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7734557u);r4+=4;goto out;}
L76051e:steps+=2;
r4=LD(u32,4,(4294967272u+r5),7734558u);
{u32 x=LD(u32,4,(4294967268u+r5),7734561u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967268u+r5),z,7734561u);}
L760525:steps+=3;
ST(u32,4,(4294967292u+r5),4294967294u,7734565u);
r0=LD(u32,4,(4294967268u+r5),7734572u);
{u32 t=7631585u,p=r4-4;ST(u32,4,p,7734580u,7734575u);r4=p;pc=t;goto out;}
L760534:steps+=1;
{pc=LD(u32,4,r4,7734580u);r4+=4;goto out;}
L760535:steps+=19;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7734581u);r4=p;}
r5=r4;
{u32 x=r4,y=(24u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7734589u);r4=p;}
ST(u32,4,(4294967292u+r5),r0,7734590u);
ST(u32,4,(4294967284u+r5),r0,7734593u);
ST(u32,4,(4294967288u+r5),r0,7734596u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7734599u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7734600u;if(X->exec(X->cpu,6,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7734600u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,r4,7734601u);r4+=4;r0=x;}
r1=r0;
{u32 x=r0,y=(2097152u)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7734609u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7734610u;if(X->exec(X->cpu,13,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7734610u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7734611u;if(X->exec(X->cpu,6,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7734611u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,r4,7734612u);r4+=4;r2=x;}
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
if(zf)goto L760578;
L760559:steps+=12;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7734617u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7734618u;if(X->exec(X->cpu,13,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7734618u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7734621u;if(X->exec(X->cpu,109,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7734621u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(4294967284u+r5),r0,7734623u);
ST(u32,4,(4294967272u+r5),r3,7734626u);
ST(u32,4,(4294967276u+r5),r2,7734629u);
ST(u32,4,(4294967280u+r5),r1,7734632u);
r0=1u;
SAVE_REGS;SAVE_FLAGS;*X->eip=7734640u;if(X->exec(X->cpu,109,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7734640u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(4294967292u+r5),r2,7734642u);
ST(u32,4,(4294967288u+r5),r0,7734645u);
L760578:steps+=3;
{u32 x=LD(u32,4,r4,7734648u);r4+=4;r3=x;}
{u32 x=LD(u32,4,(4294967292u+r5),7734649u),y=(67108864u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L760590;
L760582:steps+=1;
{u32 t=7734501u,p=r4-4;ST(u32,4,p,7734663u,7734658u);r4=p;pc=t;goto out;}
L760587:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L760590;
L76058b:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L760592;
L760590:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L760592:steps+=3;
{u32 x=LD(u32,4,r4,7734674u);r4+=4;r3=x;}
r4=r5;r5=LD(u32,4,r4,7734675u);r4+=4;
{pc=LD(u32,4,r4,7734676u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
