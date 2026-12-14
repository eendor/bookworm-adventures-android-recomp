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
u32 a2_f4c7490(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5010576u:goto L4c7490;
case 5010631u:goto L4c74c7;
case 5010638u:goto L4c74ce;
case 5010657u:goto L4c74e1;
case 5010662u:goto L4c74e6;
case 5010664u:goto L4c74e8;
case 5010666u:goto L4c74ea;
case 5010702u:goto L4c750e;
case 5010728u:goto L4c7528;
case 5010743u:goto L4c7537;
case 5010747u:goto L4c753b;
case 5010767u:goto L4c754f;
case 5010771u:goto L4c7553;
case 5010780u:goto L4c755c;
default:goto out_flags;}
L4c7490:steps+=19;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5010576u);r4=p;}
{u32 x=7157123u,p=r4-4;ST(u32,4,p,x,5010578u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5010583u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5010589u);r4=p;}
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5010593u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5010594u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5010595u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5010596u);r4=p;}
r0=LD(u32,4,(7721152u),5010597u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5010604u);r4=p;}
r0=(40u+r4);
ST(u32,4,(0u+X->fs),r0,5010609u);
r7=LD(u32,4,(60u+r4),5010615u);
r5=LD(u32,4,(56u+r4),5010619u);
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r3=(r3&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u32,4,(64u+r7),5010625u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4c753b;
L4c74c7:steps+=2;
{u32 x=68u,p=r4-4;ST(u32,4,p,x,5010631u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,5010638u,5010633u);r4=p;pc=t;goto out;}
L4c74ce:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(56u+r4),r0,5010641u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(48u+r4),0u,5010647u);
if(zf)goto L4c74e8;
L4c74e1:steps+=1;
{u32 t=5001488u,p=r4-4;ST(u32,4,p,5010662u,5010657u);r4=p;pc=t;goto out;}
L4c74e6:steps+=1;
goto L4c74ea;
L4c74e8:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L4c74ea:steps+=9;
r1=LD(u32,4,(7893360u),5010666u);
ST(u32,4,(64u+r7),r0,5010672u);
r6=LD(u32,4,(876u+r1),5010675u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(84u+r7),5010681u)))<<0)&255u);
{u32 x=r6,y=(60u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5010687u);r4=p;}
ST(u8,1,(60u+r4),((r0>>0)&255u),5010688u);
ST(u32,4,(28u+r4),r6,5010692u);
{u32 t=LD(u32,4,(7229596u),5010696u),p=r4-4;ST(u32,4,p,5010702u,5010696u);r4=p;pc=t;goto out;}
L4c750e:steps+=7;
r2=(60u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5010706u);r4=p;}
r0=(64u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5010710u);r4=p;}
r3=(36u+r4);
ST(u32,4,(56u+r4),1u,5010715u);
{u32 t=5224976u,p=r4-4;ST(u32,4,p,5010728u,5010723u);r4=p;pc=t;goto out;}
L4c7528:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5010728u);r4=p;}
ST(u32,4,(52u+r4),4294967295u,5010729u);
{u32 t=LD(u32,4,(7229628u),5010737u),p=r4-4;ST(u32,4,p,5010743u,5010737u);r4=p;pc=t;goto out;}
L4c7537:steps+=1;
r3=(r3&4294967040u)|((((u32)(LD(u8,1,(56u+r4),5010743u)))<<0)&255u);
L4c753b:steps+=8;
r1=LD(u32,4,(16u+r5),5010747u);
r2=LD(u32,4,(32u+r5),5010750u);
r6=LD(u32,4,(64u+r7),5010753u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5010756u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5010757u);r4=p;}
r2=r7;
r0=r6;
{u32 t=5003296u,p=r4-4;ST(u32,4,p,5010767u,5010762u);r4=p;pc=t;goto out;}
L4c754f:steps+=2;
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c755c;
L4c7553:steps+=4;
r0=LD(u32,4,(0u+r7),5010771u);
r2=LD(u32,4,(80u+r0),5010773u);
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,5010780u,5010778u);r4=p;pc=t;goto out;}
L4c755c:steps+=12;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(60u+r6),5010782u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
r1=LD(u32,4,(40u+r4),5010788u);
ST(u32,4,(0u+X->fs),r1,5010792u);
{u32 x=LD(u32,4,r4,5010799u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5010800u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5010801u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5010802u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5010803u);r4+=4;r3=x;}
{u32 x=r4,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5010807u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4c7580(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5010816u:goto L4c7580;
case 5010840u:goto L4c7598;
case 5010855u:goto L4c75a7;
case 5010863u:goto L4c75af;
case 5010881u:goto L4c75c1;
case 5010900u:goto L4c75d4;
case 5010918u:goto L4c75e6;
case 5010943u:goto L4c75ff;
case 5010948u:goto L4c7604;
case 5010987u:goto L4c762b;
case 5010998u:goto L4c7636;
case 5011009u:goto L4c7641;
case 5011037u:goto L4c765d;
case 5011039u:goto L4c765f;
case 5011051u:goto L4c766b;
case 5011053u:goto L4c766d;
case 5011068u:goto L4c767c;
case 5011075u:goto L4c7683;
case 5011100u:goto L4c769c;
case 5011105u:goto L4c76a1;
case 5011131u:goto L4c76bb;
case 5011136u:goto L4c76c0;
case 5011162u:goto L4c76da;
case 5011167u:goto L4c76df;
case 5011197u:goto L4c76fd;
case 5011202u:goto L4c7702;
case 5011209u:goto L4c7709;
case 5011225u:goto L4c7719;
case 5011236u:goto L4c7724;
case 5011261u:goto L4c773d;
case 5011281u:goto L4c7751;
default:goto out_flags;}
L4c7580:steps+=9;
{u32 x=r4,y=(136u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5010822u);r4=p;}
r3=LD(u32,4,(144u+r4),5010823u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5010830u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5010831u);r4=p;}
r6=LD(u32,4,(64u+r3),5010832u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5010837u);r4=p;}
if(!zf)goto L4c75a7;
L4c7598:steps+=7;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u32,4,r4,5010842u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5010843u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5010844u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5010845u);r4+=4;r3=x;}
{u32 x=r4,y=(136u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5010852u);r4+=8;goto out;}
L4c75a7:steps+=3;
r0=LD(u32,4,(44u+r6),5010855u);
{u32 x=r0,y=(LD(u32,4,(60u+r3),5010858u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5010840u;goto out_flags;}goto L4c7598;}
L4c75af:steps+=3;
{u32 x=LD(u32,4,(32u+r6),5010863u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),0u,5010867u);
if(((sf^of)|zf))goto L4c7751;
L4c75c1:steps+=4;
r0=LD(u32,4,(28u+r6),5010881u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),0u,5010886u);
if(((sf^of)|zf))goto L4c773d;
L4c75d4:steps+=6;
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(16u+r4),5010900u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(LD(u32,4,(20u+r4),5010905u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=r0;
r0=LD(u32,4,(4u+r6),5010911u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c75ff;
L4c75e6:steps+=10;
r1=LD(u32,4,(8u+r6),5010918u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=715827883u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5010928u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5010928u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(1u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4c7604;
L4c75ff:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5010948u,5010943u);r4=p;pc=t;goto out;}
L4c7604:steps+=14;
r2=LD(u32,4,(4u+r6),5010948u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5010951u);r4=p;}
r1=(0u+r7+(r7<<1));
r5=(0u+r2+(r1<<2));
{u32 x=17u,p=r4-4;ST(u32,4,p,x,5010959u);r4=p;}
r2=(32u+r4);
ST(u32,4,(32u+r4),124u,5010965u);
r0=LD(u32,4,(0u+r5),5010973u);
r1=LD(u32,4,(0u+r0),5010976u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5010978u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5010979u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5010981u);r4=p;}
r0=LD(u32,4,(100u+r1),5010982u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5010987u,5010985u);r4=p;pc=t;goto out;}
L4c762b:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5010987u);r4=p;}
r7=7359292u;
{u32 t=4996208u,p=r4-4;ST(u32,4,p,5010998u,5010993u);r4=p;pc=t;goto out;}
L4c7636:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5010840u;goto out_flags;}goto L4c7598;}
L4c7641:steps+=9;
r0=LD(u32,4,(36u+r6),5011009u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(20u+r4),5011012u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r2=LD(u32,4,(36u+r3),5011017u);
r1=LD(u32,4,(40u+r6),5011020u);
r7=LD(u32,4,(4u+r5),5011023u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(16u+r4),5011026u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L4c765f;
L4c765d:steps+=1;
r2=r7;
L4c765f:steps+=5;
r3=LD(u32,4,(40u+r3),5011039u);
r7=LD(u32,4,(8u+r5),5011042u);
{u32 x=r3,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L4c766d;
L4c766b:steps+=1;
r7=r3;
L4c766d:steps+=4;
r3=LD(u32,4,(60u+r6),5011053u);
{u32 x=r3,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(7u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L4c7702;
L4c767c:steps+=1;
{pc=LD(u32,4,(5011296u+(r3<<2)),5011068u);if(steps>=X->end)goto out_flags;goto dispatch;}
L4c7683:steps+=9;
r3=LD(u32,4,(156u+r4),5011075u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5011082u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5011083u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5011084u);r4=p;}
r1=LD(u32,4,(52u+r4),5011085u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5011089u);r4=p;}
r0=LD(u32,4,(76u+r4),5011090u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5011094u);r4=p;}
{u32 t=4999088u,p=r4-4;ST(u32,4,p,5011100u,5011095u);r4=p;pc=t;goto out;}
L4c769c:steps+=2;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L4c7709;
L4c76a1:steps+=10;
r3=LD(u32,4,(156u+r4),5011105u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5011112u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5011113u);r4=p;}
r2=LD(u32,4,(48u+r4),5011114u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5011118u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5011119u);r4=p;}
r0=LD(u32,4,(76u+r4),5011120u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5011124u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5011125u);r4=p;}
{u32 t=4999584u,p=r4-4;ST(u32,4,p,5011131u,5011126u);r4=p;pc=t;goto out;}
L4c76bb:steps+=2;
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L4c7709;
L4c76c0:steps+=10;
r3=LD(u32,4,(156u+r4),5011136u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5011143u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5011144u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5011145u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5011146u);r4=p;}
r0=LD(u32,4,(56u+r4),5011147u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5011151u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5011152u);r4=p;}
r0=LD(u32,4,(84u+r4),5011153u);
{u32 t=5000112u,p=r4-4;ST(u32,4,p,5011162u,5011157u);r4=p;pc=t;goto out;}
L4c76da:steps+=2;
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L4c7709;
L4c76df:steps+=12;
r3=LD(u32,4,(16u+r6),5011167u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5011170u);r4=p;}
r3=LD(u32,4,(160u+r4),5011171u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5011178u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5011179u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5011180u);r4=p;}
r1=LD(u32,4,(56u+r4),5011181u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5011185u);r4=p;}
r0=LD(u32,4,(80u+r4),5011186u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5011190u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5011191u);r4=p;}
{u32 t=5000416u,p=r4-4;ST(u32,4,p,5011197u,5011192u);r4=p;pc=t;goto out;}
L4c76fd:steps+=2;
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L4c7709;
L4c7702:steps+=1;
r3=LD(u32,4,(156u+r4),5011202u);
L4c7709:steps+=6;
r0=LD(u32,4,(0u+r5),5011209u);
r2=LD(u32,4,(0u+r0),5011212u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5011214u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5011216u);r4=p;}
r0=LD(u32,4,(128u+r2),5011217u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5011225u,5011223u);r4=p;pc=t;goto out;}
L4c7719:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5011225u);r4=p;}
r7=7359308u;
{u32 t=4996208u,p=r4-4;ST(u32,4,p,5011236u,5011231u);r4=p;pc=t;goto out;}
L4c7724:steps+=7;
r1=LD(u32,4,(24u+r4),5011236u);
r0=LD(u32,4,(28u+r6),5011240u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r1,5011251u);
if((sf^of)){if(steps>=X->end){pc=5010900u;goto out_flags;}goto L4c75d4;}
L4c773d:steps+=5;
r0=LD(u32,4,(16u+r4),5011261u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(32u+r6),5011268u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r0,5011271u);
if((sf^of)){if(steps>=X->end){pc=5010881u;goto out_flags;}goto L4c75c1;}
L4c7751:steps+=7;
{u32 x=LD(u32,4,r4,5011281u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5011282u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5011283u);r4+=4;r5=x;}
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,5011286u);r4+=4;r3=x;}
{u32 x=r4,y=(136u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5011293u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4c7780(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5011328u:goto L4c7780;
case 5011345u:goto L4c7791;
case 5011358u:goto L4c779e;
case 5011363u:goto L4c77a3;
case 5011368u:goto L4c77a8;
case 5011373u:goto L4c77ad;
case 5011388u:goto L4c77bc;
case 5011402u:goto L4c77ca;
case 5011411u:goto L4c77d3;
case 5011429u:goto L4c77e5;
case 5011446u:goto L4c77f6;
case 5011455u:goto L4c77ff;
default:goto out_flags;}
L4c7780:steps+=8;
{u32 x=r4,y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(84u+r0),5011331u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5011335u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5011336u);r4=p;}
r5=LD(u32,4,(52u+r4),5011337u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5011341u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5011342u);r4=p;}
if(zf)goto L4c77e5;
L4c7791:steps+=5;
r6=(76u+r0);
r0=LD(u32,4,(4u+r6),5011348u);
r7=LD(u32,4,(4u+r0),5011351u);
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4c77a3;
L4c779e:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5011363u,5011358u);r4=p;pc=t;goto out;}
L4c77a3:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),5011363u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4c77ad;
L4c77a8:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5011373u,5011368u);r4=p;pc=t;goto out;}
L4c77ad:steps+=5;
{u32 x=r7,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5011376u);r4=p;}
r0=(24u+r4);
r2=r5;
{u32 t=5397120u,p=r4-4;ST(u32,4,p,5011388u,5011383u);r4=p;pc=t;goto out;}
L4c77bc:steps+=6;
r7=LD(u32,4,(4u+r6),5011388u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5011391u);r4=p;}
r0=LD(u32,4,(4u+r7),5011392u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5011395u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5011396u);r4=p;}
{u32 t=5237680u,p=r4-4;ST(u32,4,p,5011402u,5011397u);r4=p;pc=t;goto out;}
L4c77ca:steps+=3;
r1=r6;
r3=r0;
{u32 t=5237744u,p=r4-4;ST(u32,4,p,5011411u,5011406u);r4=p;pc=t;goto out;}
L4c77d3:steps+=9;
ST(u32,4,(4u+r7),r3,5011411u);
r1=LD(u32,4,(4u+r3),5011414u);
ST(u32,4,(0u+r1),r3,5011417u);
{u32 x=LD(u32,4,r4,5011419u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5011420u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5011421u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5011422u);r4+=4;r3=x;}
{u32 x=r4,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5011426u);r4+=8;goto out;}
L4c77e5:steps+=7;
r6=LD(u32,4,(80u+r0),5011429u);
r2=LD(u32,4,(4u+r6),5011432u);
r3=(76u+r0);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5011438u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5011439u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5011440u);r4=p;}
{u32 t=5237680u,p=r4-4;ST(u32,4,p,5011446u,5011441u);r4=p;pc=t;goto out;}
L4c77f6:steps+=3;
r1=r3;
r7=r0;
{u32 t=5237744u,p=r4-4;ST(u32,4,p,5011455u,5011450u);r4=p;pc=t;goto out;}
L4c77ff:steps+=9;
ST(u32,4,(4u+r6),r7,5011455u);
r0=LD(u32,4,(4u+r7),5011458u);
ST(u32,4,(0u+r0),r7,5011461u);
{u32 x=LD(u32,4,r4,5011463u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5011464u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5011465u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5011466u);r4+=4;r3=x;}
{u32 x=r4,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5011470u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4c7820(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5011488u:goto L4c7820;
case 5011499u:goto L4c782b;
case 5011512u:goto L4c7838;
case 5011517u:goto L4c783d;
case 5011529u:goto L4c7849;
default:goto out_flags;}
L4c7820:steps+=5;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(84u+r0),5011491u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5011495u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5011496u);r4=p;}
if(zf)goto L4c7849;
L4c782b:steps+=5;
r3=(76u+r0);
r0=LD(u32,4,(4u+r3),5011502u);
r6=LD(u32,4,(4u+r0),5011505u);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4c783d;
L4c7838:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5011517u,5011512u);r4=p;pc=t;goto out;}
L4c783d:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5011517u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5011518u);r4=p;}
r0=(16u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5011523u);r4=p;}
{u32 t=5536304u,p=r4-4;ST(u32,4,p,5011529u,5011524u);r4=p;pc=t;goto out;}
L4c7849:steps+=4;
{u32 x=LD(u32,4,r4,5011529u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5011530u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5011534u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4c7850(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5011536u:goto L4c7850;
case 5011581u:goto L4c787d;
case 5011588u:goto L4c7884;
case 5011594u:goto L4c788a;
case 5011600u:goto L4c7890;
case 5011603u:goto L4c7893;
case 5011635u:goto L4c78b3;
case 5011659u:goto L4c78cb;
case 5011666u:goto L4c78d2;
default:goto out_flags;}
L4c7850:steps+=15;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5011536u);r4=p;}
{u32 x=7097592u,p=r4-4;ST(u32,4,p,x,5011538u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5011543u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5011549u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5011550u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5011551u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5011552u);r4=p;}
r0=LD(u32,4,(7721152u),5011553u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5011560u);r4=p;}
r0=(16u+r4);
ST(u32,4,(0u+X->fs),r0,5011565u);
r6=LD(u32,4,(36u+r4),5011571u);
{u32 x=LD(u32,4,(64u+r6),5011575u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c78d2;
L4c787d:steps+=3;
r7=LD(u32,4,(64u+r6),5011581u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c7893;
L4c7884:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5011588u);r4=p;}
{u32 t=5001552u,p=r4-4;ST(u32,4,p,5011594u,5011589u);r4=p;pc=t;goto out;}
L4c788a:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5011594u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5011600u,5011595u);r4=p;pc=t;goto out;}
L4c7890:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4c7893:steps+=7;
r0=LD(u32,4,(7893360u),5011603u);
ST(u32,4,(64u+r6),0u,5011608u);
r7=LD(u32,4,(876u+r0),5011615u);
{u32 x=r7,y=(60u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5011624u);r4=p;}
ST(u32,4,(16u+r4),r7,5011625u);
{u32 t=LD(u32,4,(7229596u),5011629u),p=r4-4;ST(u32,4,p,5011635u,5011629u);r4=p;pc=t;goto out;}
L4c78b3:steps+=5;
r6=LD(u32,4,(32u+r4),5011635u);
{u32 x=r6,y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r1=(36u+r4);
ST(u32,4,(24u+r4),0u,5011646u);
{u32 t=5225200u,p=r4-4;ST(u32,4,p,5011659u,5011654u);r4=p;pc=t;goto out;}
L4c78cb:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5011659u);r4=p;}
{u32 t=LD(u32,4,(7229628u),5011660u),p=r4-4;ST(u32,4,p,5011666u,5011660u);r4=p;pc=t;goto out;}
L4c78d2:steps+=7;
r1=LD(u32,4,(16u+r4),5011666u);
ST(u32,4,(0u+X->fs),r1,5011670u);
{u32 x=LD(u32,4,r4,5011677u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5011678u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5011679u);r4+=4;r6=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5011683u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4c78f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5011696u:goto L4c78f0;
case 5011716u:goto L4c7904;
case 5011734u:goto L4c7916;
case 5011745u:goto L4c7921;
case 5011749u:goto L4c7925;
case 5011754u:goto L4c792a;
case 5011760u:goto L4c7930;
case 5011764u:goto L4c7934;
case 5011769u:goto L4c7939;
case 5011774u:goto L4c793e;
case 5011779u:goto L4c7943;
case 5011789u:goto L4c794d;
case 5011795u:goto L4c7953;
case 5011801u:goto L4c7959;
case 5011804u:goto L4c795c;
case 5011820u:goto L4c796c;
case 5011830u:goto L4c7976;
case 5011844u:goto L4c7984;
case 5011855u:goto L4c798f;
case 5011863u:goto L4c7997;
case 5011874u:goto L4c79a2;
case 5011906u:goto L4c79c2;
case 5011914u:goto L4c79ca;
case 5011917u:goto L4c79cd;
case 5011924u:goto L4c79d4;
case 5011932u:goto L4c79dc;
case 5011935u:goto L4c79df;
case 5011942u:goto L4c79e6;
case 5011950u:goto L4c79ee;
case 5011953u:goto L4c79f1;
case 5011960u:goto L4c79f8;
case 5011968u:goto L4c7a00;
case 5011971u:goto L4c7a03;
default:goto out_flags;}
L4c78f0:steps+=9;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5011696u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5011705u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5011706u);r4=p;}
r6=LD(u32,4,(8u+r5),5011707u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5011710u);r4=p;}
{u32 t=5015344u,p=r4-4;ST(u32,4,p,5011716u,5011711u);r4=p;pc=t;goto out;}
L4c7904:steps+=6;
r0=LD(u32,4,(68u+r6),5011716u);
r3=LD(u32,4,(0u+r0),5011719u);
r7=(64u+r6);
r6=r7;
ST(u32,4,(16u+r4),r6,5011726u);
ST(u32,4,(20u+r4),r3,5011730u);
L4c7916:steps+=4;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(4u+r7),5011736u);
ST(u32,4,(28u+r4),r1,5011739u);
if(zf)goto L4c7925;
L4c7921:steps+=2;
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c792a;
L4c7925:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5011754u,5011749u);r4=p;pc=t;goto out;}
L4c792a:steps+=2;
{u32 x=r3,y=(LD(u32,4,(28u+r4),5011754u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c7976;
L4c7930:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4c7939;
L4c7934:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5011769u,5011764u);r4=p;pc=t;goto out;}
L4c7939:steps+=2;
{u32 x=r3,y=(LD(u32,4,(4u+r6),5011769u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4c7943;
L4c793e:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5011779u,5011774u);r4=p;pc=t;goto out;}
L4c7943:steps+=4;
r6=LD(u32,4,(12u+r3),5011779u);
r3=LD(u32,4,(64u+r6),5011782u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c795c;
L4c794d:steps+=2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5011789u);r4=p;}
{u32 t=5001552u,p=r4-4;ST(u32,4,p,5011795u,5011790u);r4=p;pc=t;goto out;}
L4c7953:steps+=2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5011795u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5011801u,5011796u);r4=p;pc=t;goto out;}
L4c7959:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4c795c:steps+=3;
ST(u32,4,(64u+r6),0u,5011804u);
r6=(16u+r4);
{u32 t=5648640u,p=r4-4;ST(u32,4,p,5011820u,5011815u);r4=p;pc=t;goto out;}
L4c796c:steps+=3;
r3=LD(u32,4,(20u+r4),5011820u);
r6=LD(u32,4,(16u+r4),5011824u);
{if(steps>=X->end){pc=5011734u;goto out_flags;}goto L4c7916;}
L4c7976:steps+=5;
r2=LD(u32,4,(4u+r7),5011830u);
r3=LD(u32,4,(4u+r2),5011833u);
{u32 x=LD(u8,1,(17u+r3),5011836u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=r3;
if(!zf)goto L4c79a2;
L4c7984:steps+=4;
r0=LD(u32,4,(8u+r6),5011844u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5011847u);r4=p;}
r1=r7;
{u32 t=5248320u,p=r4-4;ST(u32,4,p,5011855u,5011850u);r4=p;pc=t;goto out;}
L4c798f:steps+=3;
r6=LD(u32,4,(0u+r6),5011855u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5011857u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5011863u,5011858u);r4=p;pc=t;goto out;}
L4c7997:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(17u+r6),5011866u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r3=r6;
if(zf){if(steps>=X->end){pc=5011844u;goto out_flags;}goto L4c7984;}
L4c79a2:steps+=12;
r0=LD(u32,4,(4u+r7),5011874u);
r6=LD(u32,4,(8u+r5),5011877u);
ST(u32,4,(4u+r0),r0,5011880u);
r0=LD(u32,4,(4u+r7),5011883u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(8u+r7),r3,5011888u);
ST(u32,4,(0u+r0),r0,5011891u);
r7=LD(u32,4,(4u+r7),5011893u);
ST(u32,4,(8u+r7),r7,5011896u);
r0=LD(u32,4,(32u+r6),5011899u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c79cd;
L4c79c2:steps+=4;
r1=LD(u32,4,(0u+r0),5011906u);
r2=LD(u32,4,(8u+r1),5011908u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5011911u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5011914u,5011912u);r4=p;pc=t;goto out;}
L4c79ca:steps+=1;
ST(u32,4,(32u+r6),r3,5011914u);
L4c79cd:steps+=3;
r0=LD(u32,4,(28u+r6),5011917u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c79df;
L4c79d4:steps+=4;
r1=LD(u32,4,(0u+r0),5011924u);
r2=LD(u32,4,(8u+r1),5011926u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5011929u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5011932u,5011930u);r4=p;pc=t;goto out;}
L4c79dc:steps+=1;
ST(u32,4,(28u+r6),r3,5011932u);
L4c79df:steps+=3;
r0=LD(u32,4,(20u+r6),5011935u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c79f1;
L4c79e6:steps+=4;
r1=LD(u32,4,(0u+r0),5011942u);
r2=LD(u32,4,(8u+r1),5011944u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5011947u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5011950u,5011948u);r4=p;pc=t;goto out;}
L4c79ee:steps+=1;
ST(u32,4,(20u+r6),r3,5011950u);
L4c79f1:steps+=3;
r0=LD(u32,4,(24u+r6),5011953u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c7a03;
L4c79f8:steps+=4;
r1=LD(u32,4,(0u+r0),5011960u);
r2=LD(u32,4,(8u+r1),5011962u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5011965u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5011968u,5011966u);r4=p;pc=t;goto out;}
L4c7a00:steps+=1;
ST(u32,4,(24u+r6),r3,5011968u);
L4c7a03:steps+=6;
{u32 x=LD(u32,4,r4,5011971u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5011972u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5011973u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5011976u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5011977u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4c7a10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5011984u:goto L4c7a10;
case 5012002u:goto L4c7a22;
case 5012009u:goto L4c7a29;
case 5012024u:goto L4c7a38;
case 5012028u:goto L4c7a3c;
case 5012035u:goto L4c7a43;
case 5012050u:goto L4c7a52;
default:goto out_flags;}
L4c7a10:steps+=8;
{u32 x=LD(u32,4,(4u+r4),5011984u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5011989u);r4=p;}
{u32 x=5u,p=r4-4;ST(u32,4,p,x,5011990u);r4=p;}
r6=r0;
r0=LD(u32,4,(32u+r6),5011994u);
{u32 x=19u,p=r4-4;ST(u32,4,p,x,5011997u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5011999u);r4=p;}
if(!zf)goto L4c7a3c;
L4c7a22:steps+=3;
r1=LD(u32,4,(0u+r0),5012002u);
r2=LD(u32,4,(80u+r1),5012004u);
{u32 t=r2,p=r4-4;ST(u32,4,p,5012009u,5012007u);r4=p;pc=t;goto out;}
L4c7a29:steps+=7;
r6=LD(u32,4,(32u+r6),5012009u);
r0=LD(u32,4,(0u+r6),5012012u);
r1=LD(u32,4,(80u+r0),5012014u);
{u32 x=6u,p=r4-4;ST(u32,4,p,x,5012017u);r4=p;}
{u32 x=20u,p=r4-4;ST(u32,4,p,x,5012019u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5012021u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,5012024u,5012022u);r4=p;pc=t;goto out;}
L4c7a38:steps+=2;
{u32 x=LD(u32,4,r4,5012024u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5012025u);r4+=8;goto out;}
L4c7a3c:steps+=3;
r2=LD(u32,4,(0u+r0),5012028u);
r0=LD(u32,4,(80u+r2),5012030u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5012035u,5012033u);r4=p;pc=t;goto out;}
L4c7a43:steps+=7;
r6=LD(u32,4,(32u+r6),5012035u);
r1=LD(u32,4,(0u+r6),5012038u);
r2=LD(u32,4,(80u+r1),5012040u);
{u32 x=2u,p=r4-4;ST(u32,4,p,x,5012043u);r4=p;}
{u32 x=20u,p=r4-4;ST(u32,4,p,x,5012045u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5012047u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5012050u,5012048u);r4=p;pc=t;goto out;}
L4c7a52:steps+=2;
{u32 x=LD(u32,4,r4,5012050u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5012051u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4c7a60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5012064u:goto L4c7a60;
case 5012079u:goto L4c7a6f;
case 5012117u:goto L4c7a95;
case 5012123u:goto L4c7a9b;
case 5012130u:goto L4c7aa2;
case 5012134u:goto L4c7aa6;
case 5012141u:goto L4c7aad;
case 5012145u:goto L4c7ab1;
case 5012153u:goto L4c7ab9;
case 5012168u:goto L4c7ac8;
case 5012204u:goto L4c7aec;
default:goto out_flags;}
L4c7a60:steps+=7;
{u32 x=LD(u32,4,(84u+r7),5012064u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5012068u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5012069u);r4=p;}
r5=LD(u32,4,(28u+r4),5012070u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5012074u);r4=p;}
r3=r0;
if(zf)goto L4c7a9b;
L4c7a6f:steps+=14;
r0=LD(u32,4,(28u+r4),5012079u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5012083u;if(X->exec(X->cpu,3,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5012083u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(24u+r4),5012087u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5012091u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5012092u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5012093u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5012095u);r4=p;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5012099u;if(X->exec(X->cpu,5,67147518705668ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5012099u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5012103u;if(X->exec(X->cpu,3,67147518705704ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5012103u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5012107u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5012107u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5012110u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5012111u);r4=p;}
{u32 t=5012384u,p=r4-4;ST(u32,4,p,5012117u,5012112u);r4=p;pc=t;goto out;}
L4c7a95:steps+=4;
{u32 x=LD(u32,4,r4,5012117u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5012118u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5012119u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5012120u);r4+=28;goto out;}
L4c7a9b:steps+=2;
r6=r7;
{u32 t=4998208u,p=r4-4;ST(u32,4,p,5012130u,5012125u);r4=p;pc=t;goto out;}
L4c7aa2:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c7aec;
L4c7aa6:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5012134u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5012135u);r4=p;}
{u32 t=5010576u,p=r4-4;ST(u32,4,p,5012141u,5012136u);r4=p;pc=t;goto out;}
L4c7aad:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c7aec;
L4c7ab1:steps+=3;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5012145u);r4=p;}
r0=r7;
{u32 t=5011984u,p=r4-4;ST(u32,4,p,5012153u,5012148u);r4=p;pc=t;goto out;}
L4c7ab9:steps+=4;
r5=LD(u32,4,(64u+r3),5012153u);
r3=(r3&4294967040u)|((((u32)(LD(u8,1,(36u+r4),5012156u)))<<0)&255u);
r6=LD(u32,4,(32u+r7),5012160u);
{u32 t=5003600u,p=r4-4;ST(u32,4,p,5012168u,5012163u);r4=p;pc=t;goto out;}
L4c7ac8:steps+=11;
SAVE_REGS;SAVE_FLAGS;*X->eip=5012168u;if(X->exec(X->cpu,3,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5012168u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(32u+r7),5012172u);
r1=LD(u32,4,(24u+r4),5012175u);
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5012182u;if(X->exec(X->cpu,5,67147518705668ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5012182u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5012186u;if(X->exec(X->cpu,3,67147518705688ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5012186u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5012190u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5012190u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5012193u);r4=p;}
r2=LD(u32,4,(40u+r4),5012194u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5012198u);r4=p;}
{u32 t=5003728u,p=r4-4;ST(u32,4,p,5012204u,5012199u);r4=p;pc=t;goto out;}
L4c7aec:steps+=4;
{u32 x=LD(u32,4,r4,5012204u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5012205u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5012206u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5012207u);r4+=28;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4c7b00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5012224u:goto L4c7b00;
case 5012237u:goto L4c7b0d;
case 5012271u:goto L4c7b2f;
case 5012294u:goto L4c7b46;
case 5012317u:goto L4c7b5d;
case 5012363u:goto L4c7b8b;
default:goto out_flags;}
L4c7b00:steps+=4;
{u32 x=r4,y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5012227u);r4=p;}
r0=(8u+r4);
{u32 t=5397360u,p=r4-4;ST(u32,4,p,5012237u,5012232u);r4=p;pc=t;goto out;}
L4c7b0d:steps+=10;
SAVE_REGS;SAVE_FLAGS;*X->eip=5012237u;if(X->exec(X->cpu,4,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5012237u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(8u+r7),5012239u);
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5012247u;if(X->exec(X->cpu,5,67147518705668ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5012247u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(12u+r4),r0,5012251u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5012255u;if(X->exec(X->cpu,7,67147518705676ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5012255u;}LOAD_REGS;LOAD_FLAGS;
r6=(16u+r4);
SAVE_REGS;SAVE_FLAGS;*X->eip=5012263u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5012263u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=5397392u,p=r4-4;ST(u32,4,p,5012271u,5012266u);r4=p;pc=t;goto out;}
L4c7b2f:steps+=6;
SAVE_REGS;SAVE_FLAGS;*X->eip=5012271u;if(X->exec(X->cpu,6,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5012271u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5012276u;if(X->exec(X->cpu,5,67147518705668ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5012276u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5012280u;if(X->exec(X->cpu,3,70171183111400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5012280u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5012286u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5012286u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=5397584u,p=r4-4;ST(u32,4,p,5012294u,5012289u);r4=p;pc=t;goto out;}
L4c7b46:steps+=6;
SAVE_REGS;SAVE_FLAGS;*X->eip=5012294u;if(X->exec(X->cpu,3,67147518705724ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5012294u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5012301u;if(X->exec(X->cpu,5,67147518705668ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5012301u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5012305u;if(X->exec(X->cpu,3,67147518705728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5012305u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5012309u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5012309u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=5397392u,p=r4-4;ST(u32,4,p,5012317u,5012312u);r4=p;pc=t;goto out;}
L4c7b5d:steps+=18;
SAVE_REGS;SAVE_FLAGS;*X->eip=5012317u;if(X->exec(X->cpu,4,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5012317u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(68u+r4),5012319u);
r0=LD(u32,4,(64u+r4),5012323u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5012327u);r4=p;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5012332u;if(X->exec(X->cpu,20,67147518705668ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5012332u;}LOAD_REGS;LOAD_FLAGS;
r1=r6;
SAVE_REGS;SAVE_FLAGS;*X->eip=5012338u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5012338u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5012341u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5012343u);r4=p;}
r1=LD(u32,4,(68u+r4),5012344u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5012348u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5012349u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5012350u);r4=p;}
r0=LD(u32,4,(84u+r4),5012351u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5012355u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5012357u);r4=p;}
{u32 t=5012880u,p=r4-4;ST(u32,4,p,5012363u,5012358u);r4=p;pc=t;goto out;}
L4c7b8b:steps+=3;
{u32 x=LD(u32,4,r4,5012363u);r4+=4;r6=x;}
{u32 x=r4,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5012367u);r4+=28;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4c7ba0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5012384u:goto L4c7ba0;
case 5012397u:goto L4c7bad;
case 5012422u:goto L4c7bc6;
case 5012475u:goto L4c7bfb;
default:goto out_flags;}
L4c7ba0:steps+=4;
{u32 x=r4,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5012387u);r4=p;}
r0=(4u+r4);
{u32 t=5397360u,p=r4-4;ST(u32,4,p,5012397u,5012392u);r4=p;pc=t;goto out;}
L4c7bad:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=5012397u;if(X->exec(X->cpu,3,67147518705720ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5012397u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5012404u;if(X->exec(X->cpu,5,67147518705668ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5012404u;}LOAD_REGS;LOAD_FLAGS;
r6=r0;
SAVE_REGS;SAVE_FLAGS;*X->eip=5012410u;if(X->exec(X->cpu,3,67147518705724ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5012410u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5012414u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5012414u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=5397392u,p=r4-4;ST(u32,4,p,5012422u,5012417u);r4=p;pc=t;goto out;}
L4c7bc6:steps+=20;
SAVE_REGS;SAVE_FLAGS;*X->eip=5012422u;if(X->exec(X->cpu,4,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5012422u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(60u+r4),5012424u);
r2=LD(u32,4,(72u+r4),5012428u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5012432u);r4=p;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5012437u;if(X->exec(X->cpu,20,67147518705668ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5012437u;}LOAD_REGS;LOAD_FLAGS;
r0=r6;
SAVE_REGS;SAVE_FLAGS;*X->eip=5012443u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5012443u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5012446u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5012448u);r4=p;}
r0=LD(u32,4,(88u+r4),5012449u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5012453u);r4=p;}
r1=LD(u32,4,(88u+r4),5012454u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5012458u);r4=p;}
r2=LD(u32,4,(72u+r4),5012459u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5012463u);r4=p;}
r0=LD(u32,4,(80u+r4),5012464u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5012468u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5012469u);r4=p;}
{u32 t=5012880u,p=r4-4;ST(u32,4,p,5012475u,5012470u);r4=p;pc=t;goto out;}
L4c7bfb:steps+=3;
{u32 x=LD(u32,4,r4,5012475u);r4+=4;r6=x;}
{u32 x=r4,y=(36u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5012479u);r4+=36;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4c7c10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5012496u:goto L4c7c10;
case 5012537u:goto L4c7c39;
case 5012549u:goto L4c7c45;
case 5012573u:goto L4c7c5d;
case 5012592u:goto L4c7c70;
case 5012604u:goto L4c7c7c;
case 5012612u:goto L4c7c84;
case 5012636u:goto L4c7c9c;
case 5012692u:goto L4c7cd4;
default:goto out_flags;}
L4c7c10:steps+=12;
{u32 x=r4,y=(44u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=LD(u32,4,(8u+r3),5012499u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5012502u;if(X->exec(X->cpu,7,67972152426504ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5012502u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(4u+r4),r1,5012505u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5012509u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5012510u;if(X->exec(X->cpu,26,67147518705672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5012510u;}LOAD_REGS;LOAD_FLAGS;
r0=(12u+r4);
SAVE_REGS;SAVE_FLAGS;*X->eip=5012518u;if(X->exec(X->cpu,5,67147518705672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5012518u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5012522u;if(X->exec(X->cpu,7,67972152426508ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5012522u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5012525u;if(X->exec(X->cpu,26,66872640798732ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5012525u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5012528u;if(X->exec(X->cpu,5,67147518705668ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5012528u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=5397360u,p=r4-4;ST(u32,4,p,5012537u,5012532u);r4=p;pc=t;goto out;}
L4c7c39:steps+=4;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(84u+r4),5012540u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=r0;
if(zf)goto L4c7c70;
L4c7c45:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=5012549u;if(X->exec(X->cpu,4,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5012549u;}LOAD_REGS;LOAD_FLAGS;
{u32 y=r1,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5012553u;if(X->exec(X->cpu,5,67147518705668ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5012553u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(84u+r4),r1,5012557u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5012561u;if(X->exec(X->cpu,7,67147518705748ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5012561u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5012565u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5012565u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=5397392u,p=r4-4;ST(u32,4,p,5012573u,5012568u);r4=p;pc=t;goto out;}
L4c7c5d:steps+=6;
SAVE_REGS;SAVE_FLAGS;*X->eip=5012573u;if(X->exec(X->cpu,3,67147518705668ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5012573u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5012580u;if(X->exec(X->cpu,5,67147518705668ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5012580u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5012584u;if(X->exec(X->cpu,3,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5012584u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5012588u;if(X->exec(X->cpu,56,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5012588u;}LOAD_REGS;LOAD_FLAGS;
goto L4c7c7c;
L4c7c70:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=5012592u;if(X->exec(X->cpu,3,67147518705676ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5012592u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5012596u;if(X->exec(X->cpu,5,67147518705668ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5012596u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5012600u;if(X->exec(X->cpu,3,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5012600u;}LOAD_REGS;LOAD_FLAGS;
L4c7c7c:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5012604u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5012604u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=5397584u,p=r4-4;ST(u32,4,p,5012612u,5012607u);r4=p;pc=t;goto out;}
L4c7c84:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=5012612u;if(X->exec(X->cpu,7,67972152426500ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5012612u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=(20u+r4);
SAVE_REGS;SAVE_FLAGS;*X->eip=5012622u;if(X->exec(X->cpu,5,67147518705668ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5012622u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5012626u;if(X->exec(X->cpu,7,67972152426496ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5012626u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5012628u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5012628u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=5397392u,p=r4-4;ST(u32,4,p,5012636u,5012631u);r4=p;pc=t;goto out;}
L4c7c9c:steps+=21;
SAVE_REGS;SAVE_FLAGS;*X->eip=5012636u;if(X->exec(X->cpu,4,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5012636u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(68u+r4),5012638u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5012642u);r4=p;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(84u+r4),5012647u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
SAVE_REGS;SAVE_FLAGS;*X->eip=5012652u;if(X->exec(X->cpu,20,67147518705668ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5012652u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5012656u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5012656u;}LOAD_REGS;LOAD_FLAGS;
r1=r6;
r0=(r0&4294967040u)|((((u32)(zf))<<0)&255u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5012664u);r4=p;}
r0=LD(u32,4,(80u+r4),5012665u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5012669u);r4=p;}
r1=LD(u32,4,(80u+r4),5012670u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5012674u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5012675u);r4=p;}
r2=LD(u32,4,(80u+r4),5012676u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5012680u);r4=p;}
r0=LD(u32,4,(88u+r4),5012681u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5012685u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5012686u);r4=p;}
{u32 t=5012880u,p=r4-4;ST(u32,4,p,5012692u,5012687u);r4=p;pc=t;goto out;}
L4c7cd4:steps+=3;
{u32 x=LD(u32,4,r4,5012692u);r4+=4;r6=x;}
{u32 x=r4,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5012696u);r4+=32;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4c7ce0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5012704u:goto L4c7ce0;
case 5012717u:goto L4c7ced;
case 5012746u:goto L4c7d0a;
case 5012767u:goto L4c7d1f;
case 5012814u:goto L4c7d4e;
case 5012867u:goto L4c7d83;
default:goto out_flags;}
L4c7ce0:steps+=4;
{u32 x=r4,y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5012707u);r4=p;}
r0=(8u+r4);
{u32 t=5397360u,p=r4-4;ST(u32,4,p,5012717u,5012712u);r4=p;pc=t;goto out;}
L4c7ced:steps+=9;
SAVE_REGS;SAVE_FLAGS;*X->eip=5012717u;if(X->exec(X->cpu,3,67147518705744ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5012717u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5012721u;if(X->exec(X->cpu,56,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5012721u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5012726u;if(X->exec(X->cpu,5,67147518705668ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5012726u;}LOAD_REGS;LOAD_FLAGS;
r6=r0;
SAVE_REGS;SAVE_FLAGS;*X->eip=5012732u;if(X->exec(X->cpu,3,67147518705748ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5012732u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5012736u;if(X->exec(X->cpu,56,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5012736u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5012738u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5012738u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=5397392u,p=r4-4;ST(u32,4,p,5012746u,5012741u);r4=p;pc=t;goto out;}
L4c7d0a:steps+=6;
SAVE_REGS;SAVE_FLAGS;*X->eip=5012746u;if(X->exec(X->cpu,3,67216238182488ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5012746u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5012750u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5012751u;if(X->exec(X->cpu,5,67147518705756ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5012751u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5012755u;if(X->exec(X->cpu,3,67147518705756ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5012755u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5012759u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5012759u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=5397456u,p=r4-4;ST(u32,4,p,5012767u,5012762u);r4=p;pc=t;goto out;}
L4c7d1f:steps+=12;
SAVE_REGS;SAVE_FLAGS;*X->eip=5012767u;if(X->exec(X->cpu,3,67147518705724ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5012767u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5012774u;if(X->exec(X->cpu,8,67147518705752ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5012774u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5012778u;if(X->exec(X->cpu,5,67147518705752ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5012778u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5012782u;if(X->exec(X->cpu,3,67147518705752ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5012782u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5012786u;if(X->exec(X->cpu,5,67147518705668ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5012786u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5012790u;if(X->exec(X->cpu,3,67147518705728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5012790u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5012794u;if(X->exec(X->cpu,8,67147518705748ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5012794u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5012798u;if(X->exec(X->cpu,5,67147518705752ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5012798u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5012802u;if(X->exec(X->cpu,3,67147518705752ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5012802u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5012806u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5012806u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=5397392u,p=r4-4;ST(u32,4,p,5012814u,5012809u);r4=p;pc=t;goto out;}
L4c7d4e:steps+=20;
SAVE_REGS;SAVE_FLAGS;*X->eip=5012814u;if(X->exec(X->cpu,4,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5012814u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(84u+r4),5012816u);
r2=LD(u32,4,(72u+r4),5012820u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5012824u);r4=p;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5012829u;if(X->exec(X->cpu,20,67147518705668ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5012829u;}LOAD_REGS;LOAD_FLAGS;
r0=r6;
SAVE_REGS;SAVE_FLAGS;*X->eip=5012835u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5012835u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5012838u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5012840u);r4=p;}
r0=LD(u32,4,(88u+r4),5012841u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5012845u);r4=p;}
r1=LD(u32,4,(88u+r4),5012846u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5012850u);r4=p;}
r2=LD(u32,4,(76u+r4),5012851u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5012855u);r4=p;}
r0=LD(u32,4,(84u+r4),5012856u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5012860u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5012861u);r4=p;}
{u32 t=5012880u,p=r4-4;ST(u32,4,p,5012867u,5012862u);r4=p;pc=t;goto out;}
L4c7d83:steps+=3;
{u32 x=LD(u32,4,r4,5012867u);r4+=4;r6=x;}
{u32 x=r4,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5012871u);r4+=52;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4c7d90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5012880u:goto L4c7d90;
case 5012904u:goto L4c7da8;
case 5012912u:goto L4c7db0;
case 5012919u:goto L4c7db7;
case 5012927u:goto L4c7dbf;
case 5012938u:goto L4c7dca;
case 5012958u:goto L4c7dde;
case 5012965u:goto L4c7de5;
case 5012977u:goto L4c7df1;
case 5012987u:goto L4c7dfb;
case 5013000u:goto L4c7e08;
case 5013014u:goto L4c7e16;
case 5013025u:goto L4c7e21;
case 5013077u:goto L4c7e55;
case 5013086u:goto L4c7e5e;
case 5013088u:goto L4c7e60;
case 5013097u:goto L4c7e69;
case 5013106u:goto L4c7e72;
case 5013177u:goto L4c7eb9;
case 5013194u:goto L4c7eca;
case 5013205u:goto L4c7ed5;
case 5013228u:goto L4c7eec;
case 5013238u:goto L4c7ef6;
case 5013243u:goto L4c7efb;
case 5013248u:goto L4c7f00;
case 5013253u:goto L4c7f05;
case 5013270u:goto L4c7f16;
case 5013281u:goto L4c7f21;
case 5013319u:goto L4c7f47;
case 5013328u:goto L4c7f50;
case 5013336u:goto L4c7f58;
case 5013384u:goto L4c7f88;
default:goto out_flags;}
L4c7d90:steps+=11;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5012880u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(84u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5012889u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5012890u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5012891u);r4=p;}
r7=LD(u32,4,(8u+r5),5012892u);
r6=r7;
r3=r0;
{u32 t=4998208u,p=r4-4;ST(u32,4,p,5012904u,5012899u);r4=p;pc=t;goto out;}
L4c7da8:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c7f88;
L4c7db0:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5012912u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5012913u);r4=p;}
{u32 t=5010576u,p=r4-4;ST(u32,4,p,5012919u,5012914u);r4=p;pc=t;goto out;}
L4c7db7:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c7f88;
L4c7dbf:steps+=4;
r0=LD(u32,4,(20u+r5),5012927u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5012930u);r4=p;}
r0=r7;
{u32 t=5011984u,p=r4-4;ST(u32,4,p,5012938u,5012933u);r4=p;pc=t;goto out;}
L4c7dca:steps+=5;
{u32 x=LD(u32,4,(84u+r7),5012938u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(64u+r3),5012942u);
r6=LD(u32,4,(32u+r7),5012945u);
ST(u32,4,(16u+r4),r1,5012948u);
if(zf)goto L4c7f50;
L4c7dde:steps+=2;
r3=(r3&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 t=5003600u,p=r4-4;ST(u32,4,p,5012965u,5012960u);r4=p;pc=t;goto out;}
L4c7de5:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5012965u;if(X->exec(X->cpu,4,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5012965u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5012967u;if(X->exec(X->cpu,27,67422396612644ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5012967u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5012970u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5012970u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(68u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf)goto L4c7e5e;
L4c7df1:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=5012977u;if(X->exec(X->cpu,14,67422396612648ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5012977u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5012980u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5012980u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(68u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf)goto L4c7e60;
L4c7dfb:steps+=5;
r2=LD(u32,4,(28u+r5),5012987u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5012990u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5012991u);r4=p;}
{u32 x=r7,y=(76u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 t=6114464u,p=r4-4;ST(u32,4,p,5013000u,5012995u);r4=p;pc=t;goto out;}
L4c7e08:steps+=4;
r2=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=(64u+r4);
{u32 t=5397120u,p=r4-4;ST(u32,4,p,5013014u,5013009u);r4=p;pc=t;goto out;}
L4c7e16:steps+=3;
r2=r0;
r0=(24u+r4);
{u32 t=5397376u,p=r4-4;ST(u32,4,p,5013025u,5013020u);r4=p;pc=t;goto out;}
L4c7e21:steps+=19;
SAVE_REGS;SAVE_FLAGS;*X->eip=5013025u;if(X->exec(X->cpu,3,67422396612648ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5013025u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(44u+r5),5013028u);
r1=LD(u32,4,(12u+r5),5013031u);
r2=LD(u32,4,(24u+r5),5013034u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5013037u);r4=p;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5013041u;if(X->exec(X->cpu,5,67147518705668ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5013041u;}LOAD_REGS;LOAD_FLAGS;
r0=(36u+r4);
SAVE_REGS;SAVE_FLAGS;*X->eip=5013049u;if(X->exec(X->cpu,3,67422396612644ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5013049u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5013052u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5013052u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5013055u);r4=p;}
r1=LD(u32,4,(32u+r4),5013056u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5013060u);r4=p;}
r2=LD(u32,4,(8u+r5),5013061u);
r3=LD(u32,4,(32u+r2),5013064u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5013067u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5013068u);r4=p;}
r1=LD(u32,4,(16u+r5),5013069u);
{u32 t=5006320u,p=r4-4;ST(u32,4,p,5013077u,5013072u);r4=p;pc=t;goto out;}
L4c7e55:steps+=6;
{u32 x=LD(u32,4,r4,5013077u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5013078u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5013079u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5013082u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5013083u);r4+=44;goto out;}
L4c7e5e:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=5013086u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5013086u;}LOAD_REGS;LOAD_FLAGS;
L4c7e60:steps+=2;
r0=(24u+r4);
{u32 t=5397360u,p=r4-4;ST(u32,4,p,5013097u,5013092u);r4=p;pc=t;goto out;}
L4c7e69:steps+=3;
{u32 x=LD(u8,1,(44u+r5),5013097u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r3=LD(u32,4,(24u+r5),5013101u);
if(zf)goto L4c7eb9;
L4c7e72:steps+=20;
r0=LD(u32,4,(12u+r3),5013106u);
r1=LD(u32,4,(8u+r3),5013109u);
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(20u+r4),r0,5013114u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5013118u;if(X->exec(X->cpu,7,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5013118u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5013125u;if(X->exec(X->cpu,3,70239902587720ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5013125u;}LOAD_REGS;LOAD_FLAGS;
{u32 y=r1,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=(32u+r4);
SAVE_REGS;SAVE_FLAGS;*X->eip=5013137u;if(X->exec(X->cpu,45,459561500672ull,184683593728ull,0ull)){X->fault=3;*X->steps=steps;return 5013137u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5013139u;if(X->exec(X->cpu,12,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5013139u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5013141u;if(X->exec(X->cpu,5,67147518705692ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5013141u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5013145u;if(X->exec(X->cpu,3,67147518705692ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5013145u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(28u+r4),r1,5013149u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5013153u;if(X->exec(X->cpu,5,67147518705668ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5013153u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5013157u;if(X->exec(X->cpu,42,67147518705692ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5013157u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5013161u;if(X->exec(X->cpu,5,67147518705692ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5013161u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5013165u;if(X->exec(X->cpu,3,67147518705692ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5013165u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5013169u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5013169u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=5397392u,p=r4-4;ST(u32,4,p,5013177u,5013172u);r4=p;pc=t;goto out;}
L4c7eb9:steps+=5;
r2=(24u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5013181u);r4=p;}
r2=LD(u32,4,(28u+r5),5013182u);
r0=(64u+r4);
{u32 t=5397120u,p=r4-4;ST(u32,4,p,5013194u,5013189u);r4=p;pc=t;goto out;}
L4c7eca:steps+=3;
r2=r0;
r0=(24u+r4);
{u32 t=5397376u,p=r4-4;ST(u32,4,p,5013205u,5013200u);r4=p;pc=t;goto out;}
L4c7ed5:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=5013205u;if(X->exec(X->cpu,3,67422396612648ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5013205u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5013211u;if(X->exec(X->cpu,5,67147518705668ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5013211u;}LOAD_REGS;LOAD_FLAGS;
r6=r0;
SAVE_REGS;SAVE_FLAGS;*X->eip=5013217u;if(X->exec(X->cpu,3,67422396612644ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5013217u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5013220u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5013220u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=5397392u,p=r4-4;ST(u32,4,p,5013228u,5013223u);r4=p;pc=t;goto out;}
L4c7eec:steps+=4;
r0=LD(u32,4,(80u+r7),5013228u);
r6=LD(u32,4,(4u+r0),5013231u);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4c7efb;
L4c7ef6:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5013243u,5013238u);r4=p;pc=t;goto out;}
L4c7efb:steps+=2;
{u32 x=r6,y=(LD(u32,4,(80u+r7),5013243u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4c7f05;
L4c7f00:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5013253u,5013248u);r4=p;pc=t;goto out;}
L4c7f05:steps+=5;
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5013257u);r4=p;}
r2=(8u+r6);
r0=(64u+r4);
{u32 t=5397120u,p=r4-4;ST(u32,4,p,5013270u,5013265u);r4=p;pc=t;goto out;}
L4c7f16:steps+=3;
r2=r0;
r0=(24u+r4);
{u32 t=5397376u,p=r4-4;ST(u32,4,p,5013281u,5013276u);r4=p;pc=t;goto out;}
L4c7f21:steps+=15;
SAVE_REGS;SAVE_FLAGS;*X->eip=5013281u;if(X->exec(X->cpu,4,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5013281u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(12u+r5),5013283u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5013286u);r4=p;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5013291u;if(X->exec(X->cpu,20,67147518705668ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5013291u;}LOAD_REGS;LOAD_FLAGS;
r2=r0;
r0=LD(u32,4,(28u+r4),5013297u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5013301u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5013301u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5013304u);r4=p;}
r1=LD(u32,4,(16u+r5),5013305u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5013308u);r4=p;}
r3=LD(u32,4,(32u+r7),5013309u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5013312u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5013313u);r4=p;}
{u32 t=5006320u,p=r4-4;ST(u32,4,p,5013319u,5013314u);r4=p;pc=t;goto out;}
L4c7f47:steps+=6;
{u32 x=LD(u32,4,r4,5013319u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5013320u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5013321u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5013324u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5013325u);r4+=44;goto out;}
L4c7f50:steps+=2;
r3=(r3&4294967040u)|((((u32)(LD(u8,1,(32u+r5),5013328u)))<<0)&255u);
{u32 t=5003600u,p=r4-4;ST(u32,4,p,5013336u,5013331u);r4=p;pc=t;goto out;}
L4c7f58:steps+=18;
SAVE_REGS;SAVE_FLAGS;*X->eip=5013336u;if(X->exec(X->cpu,3,67422396612648ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5013336u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(44u+r5),5013339u);
r2=LD(u32,4,(12u+r5),5013342u);
r0=LD(u32,4,(24u+r5),5013345u);
r3=LD(u32,4,(32u+r7),5013348u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5013351u);r4=p;}
r1=LD(u32,4,(28u+r5),5013352u);
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5013358u;if(X->exec(X->cpu,5,67147518705668ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5013358u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5013362u;if(X->exec(X->cpu,3,67422396612644ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5013362u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5013365u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5013365u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5013368u);r4=p;}
r2=LD(u32,4,(32u+r4),5013369u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5013373u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5013374u);r4=p;}
r1=LD(u32,4,(16u+r5),5013375u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5013378u);r4=p;}
{u32 t=5006320u,p=r4-4;ST(u32,4,p,5013384u,5013379u);r4=p;pc=t;goto out;}
L4c7f88:steps+=6;
{u32 x=LD(u32,4,r4,5013384u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5013385u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5013386u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5013389u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5013390u);r4+=44;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4c7fa0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5013408u:goto L4c7fa0;
case 5013423u:goto L4c7faf;
case 5013431u:goto L4c7fb7;
case 5013443u:goto L4c7fc3;
case 5013477u:goto L4c7fe5;
case 5013530u:goto L4c801a;
case 5013535u:goto L4c801f;
case 5013540u:goto L4c8024;
case 5013545u:goto L4c8029;
case 5013564u:goto L4c803c;
case 5013587u:goto L4c8053;
case 5013592u:goto L4c8058;
case 5013597u:goto L4c805d;
case 5013602u:goto L4c8062;
case 5013624u:goto L4c8078;
case 5013682u:goto L4c80b2;
case 5013718u:goto L4c80d6;
case 5013901u:goto L4c818d;
case 5013912u:goto L4c8198;
case 5013942u:goto L4c81b6;
case 5013953u:goto L4c81c1;
case 5013956u:goto L4c81c4;
default:goto out_flags;}
L4c7fa0:steps+=7;
{u32 x=r4,y=(100u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5013411u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5013412u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5013413u);r4=p;}
r6=r1;
r3=r0;
{u32 t=4998208u,p=r4-4;ST(u32,4,p,5013423u,5013418u);r4=p;pc=t;goto out;}
L4c7faf:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c81c4;
L4c7fb7:steps+=4;
r0=LD(u32,4,(116u+r4),5013431u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5013435u);r4=p;}
r0=r6;
{u32 t=5011984u,p=r4-4;ST(u32,4,p,5013443u,5013438u);r4=p;pc=t;goto out;}
L4c7fc3:steps+=10;
SAVE_REGS;SAVE_FLAGS;*X->eip=5013443u;if(X->exec(X->cpu,3,67216238182520ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5013443u;}LOAD_REGS;LOAD_FLAGS;
r7=LD(u32,4,(12u+r3),5013447u);
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(LD(u32,4,(0u+r3),5013453u))&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(LD(u32,4,(4u+r3),5013458u))&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(LD(u32,4,(8u+r3),5013464u))&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(84u+r6),5013467u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c80b2;
L4c7fe5:steps+=11;
r0=LD(u32,4,(80u+r6),5013477u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5013480u;if(X->exec(X->cpu,5,67147518705784ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5013480u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5013484u;if(X->exec(X->cpu,3,67216238182528ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5013484u;}LOAD_REGS;LOAD_FLAGS;
r3=LD(u32,4,(4u+r0),5013491u);
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
SAVE_REGS;SAVE_FLAGS;*X->eip=5013496u;if(X->exec(X->cpu,5,67147518705788ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5013496u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5013500u;if(X->exec(X->cpu,3,67216238182536ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5013500u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5013507u;if(X->exec(X->cpu,5,67147518705800ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5013507u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5013514u;if(X->exec(X->cpu,3,67216238182544ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5013514u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5013521u;if(X->exec(X->cpu,5,67147518705804ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5013521u;}LOAD_REGS;LOAD_FLAGS;
if(!zf)goto L4c801f;
L4c801a:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5013535u,5013530u);r4=p;pc=t;goto out;}
L4c801f:steps+=2;
{u32 x=r3,y=(LD(u32,4,(80u+r6),5013535u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4c8029;
L4c8024:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5013545u,5013540u);r4=p;pc=t;goto out;}
L4c8029:steps+=4;
r1=(8u+r3);
r2=(120u+r4);
r0=(128u+r4);
{u32 t=5397232u,p=r4-4;ST(u32,4,p,5013564u,5013559u);r4=p;pc=t;goto out;}
L4c803c:steps+=8;
r1=LD(u32,4,(0u+r0),5013564u);
r2=LD(u32,4,(4u+r0),5013566u);
r0=LD(u32,4,(80u+r6),5013569u);
r3=LD(u32,4,(4u+r0),5013572u);
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(120u+r4),r1,5013577u);
ST(u32,4,(124u+r4),r2,5013581u);
if(!zf)goto L4c8058;
L4c8053:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5013592u,5013587u);r4=p;pc=t;goto out;}
L4c8058:steps+=2;
{u32 x=r3,y=(LD(u32,4,(80u+r6),5013592u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4c8062;
L4c805d:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5013602u,5013597u);r4=p;pc=t;goto out;}
L4c8062:steps+=4;
r1=(8u+r3);
r2=(136u+r4);
r0=(128u+r4);
{u32 t=5397232u,p=r4-4;ST(u32,4,p,5013624u,5013619u);r4=p;pc=t;goto out;}
L4c8078:steps+=12;
SAVE_REGS;SAVE_FLAGS;*X->eip=5013624u;if(X->exec(X->cpu,3,67147518705784ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5013624u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(0u+r0),5013628u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5013630u;if(X->exec(X->cpu,5,67147518705780ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5013630u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5013634u;if(X->exec(X->cpu,3,67147518705788ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5013634u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(4u+r0),5013638u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5013641u;if(X->exec(X->cpu,5,67147518705784ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5013641u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(136u+r4),r1,5013645u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5013652u;if(X->exec(X->cpu,3,67147518705800ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5013652u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(140u+r4),r2,5013659u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5013666u;if(X->exec(X->cpu,5,67147518705792ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5013666u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5013673u;if(X->exec(X->cpu,3,67147518705804ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5013673u;}LOAD_REGS;LOAD_FLAGS;
goto L4c80d6;
L4c80b2:steps+=6;
SAVE_REGS;SAVE_FLAGS;*X->eip=5013682u;if(X->exec(X->cpu,5,67147518705780ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5013682u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5013686u;if(X->exec(X->cpu,3,67216238182528ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5013686u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5013693u;if(X->exec(X->cpu,5,67147518705784ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5013693u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5013697u;if(X->exec(X->cpu,3,67216238182536ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5013697u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5013704u;if(X->exec(X->cpu,5,67147518705792ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5013704u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5013711u;if(X->exec(X->cpu,3,67216238182544ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5013711u;}LOAD_REGS;LOAD_FLAGS;
L4c80d6:steps+=48;
SAVE_REGS;SAVE_FLAGS;*X->eip=5013718u;if(X->exec(X->cpu,5,67147518705800ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5013718u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(32u+r6),5013725u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5013728u;if(X->exec(X->cpu,3,67147518705780ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5013728u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5013732u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5013734u;if(X->exec(X->cpu,5,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5013734u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(36u+r4),r7,5013738u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5013742u;if(X->exec(X->cpu,3,67147518705788ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5013742u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(40u+r4),0u,5013746u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5013754u;if(X->exec(X->cpu,5,67147518705688ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5013754u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(68u+r4),r7,5013758u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5013762u;if(X->exec(X->cpu,4,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5013762u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(72u+r4),0u,5013764u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5013772u;if(X->exec(X->cpu,20,67147518705692ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5013772u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(100u+r4),r7,5013776u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5013780u;if(X->exec(X->cpu,6,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5013780u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(104u+r4),0u,5013782u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5013790u;if(X->exec(X->cpu,20,67147518705696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5013790u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5013794u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5013796u;if(X->exec(X->cpu,12,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5013796u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5013798u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5013799u;if(X->exec(X->cpu,20,67147518705716ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5013799u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5013803u;if(X->exec(X->cpu,20,67147518705720ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5013803u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5013807u;if(X->exec(X->cpu,3,67147518705804ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5013807u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5013814u;if(X->exec(X->cpu,20,67147518705724ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5013814u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5013818u;if(X->exec(X->cpu,3,67147518705812ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5013818u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5013825u;if(X->exec(X->cpu,20,67147518705728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5013825u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5013829u;if(X->exec(X->cpu,28,184683593728ull,734439407616ull,0ull)){X->fault=3;*X->steps=steps;return 5013829u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5013831u;if(X->exec(X->cpu,20,67147518705732ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5013831u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5013835u;if(X->exec(X->cpu,59,184683593728ull,1009317314560ull,0ull)){X->fault=3;*X->steps=steps;return 5013835u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5013837u;if(X->exec(X->cpu,20,67147518705736ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5013837u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5013841u;if(X->exec(X->cpu,59,184683593728ull,1009317314560ull,0ull)){X->fault=3;*X->steps=steps;return 5013841u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5013843u;if(X->exec(X->cpu,20,67147518705748ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5013843u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5013847u;if(X->exec(X->cpu,20,67147518705752ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5013847u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5013851u;if(X->exec(X->cpu,3,70239902587720ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5013851u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5013857u;if(X->exec(X->cpu,62,734439407616ull,184683593728ull,0ull)){X->fault=3;*X->steps=steps;return 5013857u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5013859u;if(X->exec(X->cpu,28,184683593728ull,734439407616ull,0ull)){X->fault=3;*X->steps=steps;return 5013859u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5013861u;if(X->exec(X->cpu,5,67147518705756ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5013861u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5013865u;if(X->exec(X->cpu,28,184683593728ull,734439407616ull,0ull)){X->fault=3;*X->steps=steps;return 5013865u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5013867u;if(X->exec(X->cpu,29,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5013867u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5013869u;if(X->exec(X->cpu,5,67147518705760ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5013869u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5013873u;if(X->exec(X->cpu,20,67147518705764ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5013873u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5013877u;if(X->exec(X->cpu,12,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5013877u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5013879u;if(X->exec(X->cpu,5,67147518705768ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5013879u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5013883u;if(X->exec(X->cpu,20,67147518705780ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5013883u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5013887u;if(X->exec(X->cpu,5,67147518705784ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5013887u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(0u+r0),5013891u);
r2=LD(u32,4,(140u+r1),5013893u);
{u32 t=r2,p=r4-4;ST(u32,4,p,5013901u,5013899u);r4=p;pc=t;goto out;}
L4c818d:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5013901u);r4=p;}
r7=7359276u;
{u32 t=4996208u,p=r4-4;ST(u32,4,p,5013912u,5013907u);r4=p;pc=t;goto out;}
L4c8198:steps+=12;
r6=LD(u32,4,(32u+r6),5013912u);
r0=LD(u32,4,(0u+r6),5013915u);
r2=LD(u32,4,(100u+r0),5013917u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5013923u);r4=p;}
{u32 x=3u,p=r4-4;ST(u32,4,p,x,5013925u);r4=p;}
r1=(24u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5013931u);r4=p;}
{u32 x=452u,p=r4-4;ST(u32,4,p,x,5013932u);r4=p;}
{u32 x=3u,p=r4-4;ST(u32,4,p,x,5013937u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5013939u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5013942u,5013940u);r4=p;pc=t;goto out;}
L4c81b6:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5013942u);r4=p;}
r7=7359552u;
{u32 t=4996208u,p=r4-4;ST(u32,4,p,5013953u,5013948u);r4=p;pc=t;goto out;}
L4c81c1:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4c81c4:steps+=5;
{u32 x=LD(u32,4,r4,5013956u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5013957u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5013958u);r4+=4;r3=x;}
{u32 x=r4,y=(100u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5013962u);r4+=40;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4c81d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5013968u:goto L4c81d0;
case 5013994u:goto L4c81ea;
case 5014002u:goto L4c81f2;
case 5014013u:goto L4c81fd;
case 5014257u:goto L4c82f1;
case 5014329u:goto L4c8339;
case 5014384u:goto L4c8370;
case 5014399u:goto L4c837f;
case 5014404u:goto L4c8384;
case 5014413u:goto L4c838d;
case 5014418u:goto L4c8392;
case 5014422u:goto L4c8396;
case 5014436u:goto L4c83a4;
case 5014506u:goto L4c83ea;
case 5014510u:goto L4c83ee;
case 5014518u:goto L4c83f6;
case 5014534u:goto L4c8406;
case 5014545u:goto L4c8411;
case 5014575u:goto L4c842f;
case 5014586u:goto L4c843a;
case 5014589u:goto L4c843d;
default:goto out_flags;}
L4c81d0:steps+=11;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5013968u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(188u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5013980u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5013981u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5013982u);r4=p;}
r6=r2;
r7=r0;
r3=r1;
{u32 t=4998208u,p=r4-4;ST(u32,4,p,5013994u,5013989u);r4=p;pc=t;goto out;}
L4c81ea:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c843d;
L4c81f2:steps+=4;
r0=LD(u32,4,(8u+r5),5014002u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5014005u);r4=p;}
r0=r6;
{u32 t=5011984u,p=r4-4;ST(u32,4,p,5014013u,5014008u);r4=p;pc=t;goto out;}
L4c81fd:steps+=64;
SAVE_REGS;SAVE_FLAGS;*X->eip=5014013u;if(X->exec(X->cpu,7,66872640798720ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5014013u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5014015u;if(X->exec(X->cpu,3,70239902587720ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5014015u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(12u+r7),5014021u);
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
SAVE_REGS;SAVE_FLAGS;*X->eip=5014027u;if(X->exec(X->cpu,63,459561500672ull,184683593728ull,0ull)){X->fault=3;*X->steps=steps;return 5014027u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,y=(LD(u32,4,(0u+r7),5014029u))&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5014031u;if(X->exec(X->cpu,12,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5014031u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
SAVE_REGS;SAVE_FLAGS;*X->eip=5014038u;if(X->exec(X->cpu,5,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5014038u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,y=(LD(u32,4,(4u+r7),5014042u))&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(92u+r4),r1,5014045u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5014049u;if(X->exec(X->cpu,64,66872640798724ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5014049u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(8u+r7),5014055u))&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(84u+r6),5014058u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(88u+r4),r0,5014061u);
ST(u32,4,(120u+r4),r0,5014065u);
ST(u32,4,(124u+r4),r1,5014069u);
ST(u32,4,(152u+r4),r0,5014073u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5014080u;if(X->exec(X->cpu,5,67147518705696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5014080u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(156u+r4),r1,5014084u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5014091u;if(X->exec(X->cpu,7,66872640798728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5014091u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(184u+r4),r0,5014094u);
ST(u32,4,(188u+r4),r1,5014101u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5014108u;if(X->exec(X->cpu,5,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5014108u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5014112u;if(X->exec(X->cpu,7,66872640798732ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5014112u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5014115u;if(X->exec(X->cpu,5,67147518705688ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5014115u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5014119u;if(X->exec(X->cpu,3,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5014119u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5014123u;if(X->exec(X->cpu,20,67147518705736ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5014123u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5014127u;if(X->exec(X->cpu,3,67147518705696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5014127u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5014131u;if(X->exec(X->cpu,20,67147518705740ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5014131u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5014135u;if(X->exec(X->cpu,4,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5014135u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5014137u;if(X->exec(X->cpu,20,67147518705744ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5014137u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5014141u;if(X->exec(X->cpu,6,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5014141u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5014143u;if(X->exec(X->cpu,20,67147518705748ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5014143u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5014147u;if(X->exec(X->cpu,12,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5014147u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5014149u;if(X->exec(X->cpu,20,67147518705760ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5014149u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5014153u;if(X->exec(X->cpu,20,67147518705764ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5014153u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5014157u;if(X->exec(X->cpu,59,184683593728ull,1009317314560ull,0ull)){X->fault=3;*X->steps=steps;return 5014157u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5014159u;if(X->exec(X->cpu,20,67147518705768ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5014159u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5014163u;if(X->exec(X->cpu,3,67147518705688ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5014163u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5014167u;if(X->exec(X->cpu,8,1009317314560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5014167u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5014169u;if(X->exec(X->cpu,5,67147518705688ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5014169u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5014173u;if(X->exec(X->cpu,3,67147518705688ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5014173u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5014177u;if(X->exec(X->cpu,20,67147518705772ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5014177u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5014181u;if(X->exec(X->cpu,46,184683593728ull,1284195221504ull,0ull)){X->fault=3;*X->steps=steps;return 5014181u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5014183u;if(X->exec(X->cpu,20,67147518705776ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5014183u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5014187u;if(X->exec(X->cpu,28,184683593728ull,734439407616ull,0ull)){X->fault=3;*X->steps=steps;return 5014187u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5014189u;if(X->exec(X->cpu,20,67147518705780ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5014189u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5014193u;if(X->exec(X->cpu,28,184683593728ull,734439407616ull,0ull)){X->fault=3;*X->steps=steps;return 5014193u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5014195u;if(X->exec(X->cpu,20,67147518705792ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5014195u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5014202u;if(X->exec(X->cpu,20,67147518705796ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5014202u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5014209u;if(X->exec(X->cpu,3,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5014209u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5014213u;if(X->exec(X->cpu,8,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5014213u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5014215u;if(X->exec(X->cpu,5,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5014215u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5014219u;if(X->exec(X->cpu,3,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5014219u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5014223u;if(X->exec(X->cpu,20,67147518705800ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5014223u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5014230u;if(X->exec(X->cpu,46,184683593728ull,1284195221504ull,0ull)){X->fault=3;*X->steps=steps;return 5014230u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5014232u;if(X->exec(X->cpu,20,67147518705804ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5014232u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5014239u;if(X->exec(X->cpu,12,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5014239u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5014241u;if(X->exec(X->cpu,20,67147518705808ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5014241u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5014248u;if(X->exec(X->cpu,59,184683593728ull,1009317314560ull,0ull)){X->fault=3;*X->steps=steps;return 5014248u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5014250u;if(X->exec(X->cpu,20,67147518705812ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5014250u;}LOAD_REGS;LOAD_FLAGS;
L4c82f1:steps+=14;
SAVE_REGS;SAVE_FLAGS;*X->eip=5014257u;if(X->exec(X->cpu,59,184683593728ull,1009317314560ull,0ull)){X->fault=3;*X->steps=steps;return 5014257u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5014259u;if(X->exec(X->cpu,20,67147518705824ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5014259u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5014266u;if(X->exec(X->cpu,20,67147518705828ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5014266u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5014273u;if(X->exec(X->cpu,20,67147518705840ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5014273u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5014280u;if(X->exec(X->cpu,46,184683593728ull,1284195221504ull,0ull)){X->fault=3;*X->steps=steps;return 5014280u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5014282u;if(X->exec(X->cpu,20,67147518705832ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5014282u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5014289u;if(X->exec(X->cpu,58,184683593728ull,1559073128448ull,0ull)){X->fault=3;*X->steps=steps;return 5014289u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5014291u;if(X->exec(X->cpu,20,67147518705836ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5014291u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5014298u;if(X->exec(X->cpu,59,184683593728ull,1009317314560ull,0ull)){X->fault=3;*X->steps=steps;return 5014298u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5014300u;if(X->exec(X->cpu,5,67147518705844ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5014300u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5014307u;if(X->exec(X->cpu,59,184683593728ull,1009317314560ull,0ull)){X->fault=3;*X->steps=steps;return 5014307u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5014309u;if(X->exec(X->cpu,20,67147518705856ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5014309u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5014316u;if(X->exec(X->cpu,5,67147518705860ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5014316u;}LOAD_REGS;LOAD_FLAGS;
if(zf)goto L4c83ee;
L4c8339:steps+=13;
SAVE_REGS;SAVE_FLAGS;*X->eip=5014329u;if(X->exec(X->cpu,20,67147518705704ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5014329u;}LOAD_REGS;LOAD_FLAGS;
r3=(76u+r4);
SAVE_REGS;SAVE_FLAGS;*X->eip=5014337u;if(X->exec(X->cpu,5,67147518705712ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5014337u;}LOAD_REGS;LOAD_FLAGS;
r7=(40u+r4);
SAVE_REGS;SAVE_FLAGS;*X->eip=5014345u;if(X->exec(X->cpu,12,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5014345u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(20u+r4),4u,5014347u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5014355u;if(X->exec(X->cpu,20,67147518705708ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5014355u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5014359u;if(X->exec(X->cpu,5,67147518705724ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5014359u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5014363u;if(X->exec(X->cpu,20,67147518705716ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5014363u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5014367u;if(X->exec(X->cpu,5,67147518705732ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5014367u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5014371u;if(X->exec(X->cpu,20,67147518705720ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5014371u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5014375u;if(X->exec(X->cpu,5,67147518705728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5014375u;}LOAD_REGS;LOAD_FLAGS;
goto L4c8370;
L4c8370:steps+=5;
r0=LD(u32,4,(80u+r6),5014384u);
r0=LD(u32,4,(4u+r0),5014387u);
{u32 x=r0,y=(LD(u32,4,(80u+r6),5014390u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),r0,5014393u);
if(!zf)goto L4c8396;
L4c837f:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5014404u,5014399u);r4=p;pc=t;goto out;}
L4c8384:steps+=3;
r0=LD(u32,4,(28u+r4),5014404u);
{u32 x=r0,y=(LD(u32,4,(80u+r6),5014408u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4c8396;
L4c838d:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5014418u,5014413u);r4=p;pc=t;goto out;}
L4c8392:steps+=1;
r0=LD(u32,4,(28u+r4),5014418u);
L4c8396:steps+=4;
r1=(8u+r0);
r2=r7;
r0=(32u+r4);
{u32 t=5397232u,p=r4-4;ST(u32,4,p,5014436u,5014431u);r4=p;pc=t;goto out;}
L4c83a4:steps+=23;
r1=LD(u32,4,(0u+r0),5014436u);
r2=LD(u32,4,(4u+r0),5014438u);
ST(u32,4,(0u+r7),r1,5014441u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5014443u;if(X->exec(X->cpu,3,67972152426496ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5014443u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5014445u;if(X->exec(X->cpu,3,70239902587720ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5014445u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(4u+r7),r2,5014451u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5014454u;if(X->exec(X->cpu,63,459561500672ull,184683593728ull,0ull)){X->fault=3;*X->steps=steps;return 5014454u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r7,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5014459u;if(X->exec(X->cpu,12,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5014459u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r3,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(20u+r4),5014464u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,5014464u);}
SAVE_REGS;SAVE_FLAGS;*X->eip=5014469u;if(X->exec(X->cpu,5,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5014469u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5014473u;if(X->exec(X->cpu,3,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5014473u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5014477u;if(X->exec(X->cpu,20,67976447393784ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5014477u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5014480u;if(X->exec(X->cpu,3,67976447393788ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5014480u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5014483u;if(X->exec(X->cpu,11,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5014483u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5014485u;if(X->exec(X->cpu,12,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5014485u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5014487u;if(X->exec(X->cpu,5,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5014487u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5014491u;if(X->exec(X->cpu,3,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5014491u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5014495u;if(X->exec(X->cpu,20,67976447393788ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5014495u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5014498u;if(X->exec(X->cpu,5,66876935765984ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5014498u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5014501u;if(X->exec(X->cpu,5,66876935765980ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5014501u;}LOAD_REGS;LOAD_FLAGS;
if(!zf){if(steps>=X->end){pc=5014384u;goto out_flags;}goto L4c8370;}
L4c83ea:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L4c83f6;
L4c83ee:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=5014510u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5014510u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5014512u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5014512u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5014514u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5014514u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5014516u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5014516u;}LOAD_REGS;LOAD_FLAGS;
L4c83f6:steps+=7;
r0=LD(u32,4,(32u+r6),5014518u);
r2=LD(u32,4,(0u+r0),5014521u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5014523u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5014524u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5014525u);r4=p;}
r0=LD(u32,4,(140u+r2),5014526u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5014534u,5014532u);r4=p;pc=t;goto out;}
L4c8406:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5014534u);r4=p;}
r7=7359276u;
{u32 t=4996208u,p=r4-4;ST(u32,4,p,5014545u,5014540u);r4=p;pc=t;goto out;}
L4c8411:steps+=12;
r6=LD(u32,4,(32u+r6),5014545u);
r1=LD(u32,4,(0u+r6),5014548u);
r0=LD(u32,4,(100u+r1),5014550u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5014556u);r4=p;}
{u32 x=4u,p=r4-4;ST(u32,4,p,x,5014558u);r4=p;}
r2=(80u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5014564u);r4=p;}
{u32 x=452u,p=r4-4;ST(u32,4,p,x,5014565u);r4=p;}
{u32 x=5u,p=r4-4;ST(u32,4,p,x,5014570u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5014572u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5014575u,5014573u);r4=p;pc=t;goto out;}
L4c842f:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5014575u);r4=p;}
r7=7359576u;
{u32 t=4996208u,p=r4-4;ST(u32,4,p,5014586u,5014581u);r4=p;pc=t;goto out;}
L4c843a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4c843d:steps+=6;
{u32 x=LD(u32,4,r4,5014589u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5014590u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5014591u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5014594u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5014595u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4c8450(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5014608u:goto L4c8450;
case 5014670u:goto L4c848e;
case 5014678u:goto L4c8496;
case 5014686u:goto L4c849e;
case 5014697u:goto L4c84a9;
case 5014735u:goto L4c84cf;
case 5014746u:goto L4c84da;
case 5014800u:goto L4c8510;
case 5014804u:goto L4c8514;
case 5014808u:goto L4c8518;
case 5014887u:goto L4c8567;
case 5014915u:goto L4c8583;
case 5014920u:goto L4c8588;
case 5014925u:goto L4c858d;
case 5014930u:goto L4c8592;
case 5014946u:goto L4c85a2;
case 5014977u:goto L4c85c1;
case 5014993u:goto L4c85d1;
case 5015006u:goto L4c85de;
case 5015008u:goto L4c85e0;
case 5015064u:goto L4c8618;
case 5015066u:goto L4c861a;
case 5015073u:goto L4c8621;
case 5015089u:goto L4c8631;
case 5015091u:goto L4c8633;
case 5015130u:goto L4c865a;
case 5015141u:goto L4c8665;
case 5015159u:goto L4c8677;
case 5015165u:goto L4c867d;
case 5015168u:goto L4c8680;
default:goto out_flags;}
L4c8450:steps+=19;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5014608u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5014614u);r4=p;}
{u32 x=7142491u,p=r4-4;ST(u32,4,p,x,5014616u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5014621u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5014627u);r4=p;}
{u32 x=r4,y=(3280u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5014634u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5014635u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5014636u);r4=p;}
r0=LD(u32,4,(7721152u),5014637u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5014644u);r4=p;}
r0=(3296u+r4);
ST(u32,4,(0u+X->fs),r0,5014652u);
r7=r1;
{u32 x=LD(u32,4,(16u+r5),5014660u),y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L4c8680;
L4c848e:steps+=2;
r6=LD(u32,4,(8u+r5),5014670u);
{u32 t=4998208u,p=r4-4;ST(u32,4,p,5014678u,5014673u);r4=p;pc=t;goto out;}
L4c8496:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c8680;
L4c849e:steps+=4;
r0=LD(u32,4,(24u+r5),5014686u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5014689u);r4=p;}
r0=r6;
{u32 t=5011984u,p=r4-4;ST(u32,4,p,5014697u,5014692u);r4=p;pc=t;goto out;}
L4c84a9:steps+=15;
r3=LD(u32,4,(12u+r7),5014697u);
r0=LD(u32,4,(32u+r6),5014700u);
r1=LD(u32,4,(0u+r0),5014703u);
r2=LD(u32,4,(140u+r1),5014705u);
{u32 k=(8u)&31;if(k){u32 x=r3;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(LD(u32,4,(0u+r7),5014714u))&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(8u)&31;if(k){u32 x=r3;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(LD(u32,4,(4u+r7),5014721u))&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5014724u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5014725u);r4=p;}
{u32 k=(8u)&31;if(k){u32 x=r3;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(LD(u32,4,(8u+r7),5014729u))&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5014732u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5014735u,5014733u);r4=p;pc=t;goto out;}
L4c84cf:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5014735u);r4=p;}
r7=7359276u;
{u32 t=4996208u,p=r4-4;ST(u32,4,p,5014746u,5014741u);r4=p;pc=t;goto out;}
L4c84da:steps+=10;
r0=(80u+r4);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(3276u+r4),r0,5014753u);
ST(u32,4,(3280u+r4),r6,5014760u);
ST(u32,4,(3284u+r4),100u,5014767u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(16u+r5),5014780u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(3304u+r4),r6,5014783u);
ST(u32,4,(20u+r4),r0,5014790u);
if(((sf^of)|zf))goto L4c861a;
L4c8510:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5014800u;if(X->exec(X->cpu,4,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5014800u;}LOAD_REGS;LOAD_FLAGS;
goto L4c8518;
L4c8514:steps+=1;
r0=LD(u32,4,(20u+r4),5014804u);
L4c8518:steps+=21;
r1=LD(u32,4,(12u+r5),5014808u);
r2=LD(u32,4,(0u+r1+(r0<<3)),5014811u);
{u32 x=r2,y=(LD(u32,4,(28u+r5),5014814u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=LD(u32,4,(4u+r1+(r0<<3)),5014817u);
{u32 x=r0,y=(LD(u32,4,(32u+r5),5014821u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=LD(u32,4,(8u+r5),5014824u);
{u32 x=LD(u32,4,(84u+r6),5014827u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),r2,5014831u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5014835u;if(X->exec(X->cpu,7,67147518705688ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5014835u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(24u+r4),r0,5014839u);
ST(u32,4,(52u+r4),r3,5014843u);
ST(u32,4,(56u+r4),0u,5014847u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5014855u;if(X->exec(X->cpu,5,67147518705700ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5014855u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5014859u;if(X->exec(X->cpu,7,67147518705688ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5014859u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5014863u;if(X->exec(X->cpu,5,67147518705704ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5014863u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5014867u;if(X->exec(X->cpu,20,67147518705708ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5014867u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5014871u;if(X->exec(X->cpu,6,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5014871u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5014873u;if(X->exec(X->cpu,5,67147518705712ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5014873u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5014877u;if(X->exec(X->cpu,20,67147518705724ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5014877u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5014881u;if(X->exec(X->cpu,20,67147518705728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5014881u;}LOAD_REGS;LOAD_FLAGS;
if(zf)goto L4c85c1;
L4c8567:steps+=9;
r0=LD(u32,4,(80u+r6),5014887u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5014890u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5014890u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5014892u;if(X->exec(X->cpu,3,67147518705700ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5014892u;}LOAD_REGS;LOAD_FLAGS;
r7=LD(u32,4,(4u+r0),5014896u);
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
SAVE_REGS;SAVE_FLAGS;*X->eip=5014901u;if(X->exec(X->cpu,5,67147518705692ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5014901u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5014905u;if(X->exec(X->cpu,3,67147518705704ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5014905u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5014909u;if(X->exec(X->cpu,5,67147518705696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5014909u;}LOAD_REGS;LOAD_FLAGS;
if(!zf)goto L4c8588;
L4c8583:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5014920u,5014915u);r4=p;pc=t;goto out;}
L4c8588:steps+=2;
{u32 x=r7,y=(LD(u32,4,(80u+r6),5014920u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4c8592;
L4c858d:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5014930u,5014925u);r4=p;pc=t;goto out;}
L4c8592:steps+=4;
r1=(8u+r7);
r2=(28u+r4);
r0=(68u+r4);
{u32 t=5397232u,p=r4-4;ST(u32,4,p,5014946u,5014941u);r4=p;pc=t;goto out;}
L4c85a2:steps+=9;
r1=LD(u32,4,(0u+r0),5014946u);
r2=LD(u32,4,(4u+r0),5014948u);
ST(u32,4,(28u+r4),r1,5014951u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5014955u;if(X->exec(X->cpu,3,67147518705692ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5014955u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5014959u;if(X->exec(X->cpu,5,67147518705700ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5014959u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(32u+r4),r2,5014963u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5014967u;if(X->exec(X->cpu,3,67147518705696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5014967u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5014971u;if(X->exec(X->cpu,5,67147518705704ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5014971u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5014975u;if(X->exec(X->cpu,4,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5014975u;}LOAD_REGS;LOAD_FLAGS;
L4c85c1:steps+=3;
r0=LD(u32,4,(3284u+r4),5014977u);
{u32 x=LD(u32,4,(3280u+r4),5014984u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4c85e0;
L4c85d1:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5014995u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5014995u;}LOAD_REGS;LOAD_FLAGS;
r6=(76u+r4);
{u32 t=5004416u,p=r4-4;ST(u32,4,p,5015006u,5015001u);r4=p;pc=t;goto out;}
L4c85de:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=5015006u;if(X->exec(X->cpu,4,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5015006u;}LOAD_REGS;LOAD_FLAGS;
L4c85e0:steps+=12;
r7=LD(u32,4,(3280u+r4),5015008u);
r0=LD(u32,4,(20u+r4),5015015u);
{u32 k=(5u)&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(LD(u32,4,(3276u+r4),5015022u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r1=8u;
r6=(36u+r4);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5015041u;if(X->exec(X->cpu,43,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 5015041u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,(3280u+r4),5015043u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(3280u+r4),z,5015043u);}
{u32 x=r0,y=(LD(u32,4,(16u+r5),5015051u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,5015054u);
if((sf^of)){if(steps>=X->end){pc=5014804u;goto out_flags;}goto L4c8514;}
L4c8618:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=5015064u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5015064u;}LOAD_REGS;LOAD_FLAGS;
L4c861a:steps+=3;
r2=LD(u32,4,(20u+r5),5015066u);
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c8633;
L4c8621:steps+=5;
r1=LD(u32,4,(8u+r5),5015073u);
r6=LD(u32,4,(32u+r1),5015076u);
r0=(76u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5015083u);r4=p;}
{u32 t=5005888u,p=r4-4;ST(u32,4,p,5015089u,5015084u);r4=p;pc=t;goto out;}
L4c8631:steps+=1;
goto L4c8665;
L4c8633:steps+=13;
r2=LD(u32,4,(8u+r5),5015091u);
r0=LD(u32,4,(32u+r2),5015094u);
r2=LD(u32,4,(3280u+r4),5015097u);
r1=LD(u32,4,(0u+r0),5015104u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5015106u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5015108u);r4=p;}
r2=LD(u32,4,(3284u+r4),5015109u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5015116u);r4=p;}
{u32 x=452u,p=r4-4;ST(u32,4,p,x,5015117u);r4=p;}
{u32 x=6u,p=r4-4;ST(u32,4,p,x,5015122u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5015124u);r4=p;}
r0=LD(u32,4,(100u+r1),5015125u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5015130u,5015128u);r4=p;pc=t;goto out;}
L4c865a:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5015130u);r4=p;}
r7=7359600u;
{u32 t=4996208u,p=r4-4;ST(u32,4,p,5015141u,5015136u);r4=p;pc=t;goto out;}
L4c8665:steps+=5;
r0=LD(u32,4,(3280u+r4),5015141u);
r1=(80u+r4);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c8680;
L4c8677:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5015159u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5015165u,5015160u);r4=p;pc=t;goto out;}
L4c867d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4c8680:steps+=9;
r1=LD(u32,4,(3296u+r4),5015168u);
ST(u32,4,(0u+X->fs),r1,5015175u);
{u32 x=LD(u32,4,r4,5015182u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5015183u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5015184u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5015185u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5015188u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5015189u);r4+=32;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4c86a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5015200u:goto L4c86a0;
case 5015216u:goto L4c86b0;
case 5015220u:goto L4c86b4;
case 5015231u:goto L4c86bf;
case 5015235u:goto L4c86c3;
case 5015248u:goto L4c86d0;
case 5015287u:goto L4c86f7;
case 5015334u:goto L4c8726;
case 5015335u:goto L4c8727;
default:goto out_flags;}
L4c86a0:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5015200u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5015201u);r4=p;}
r5=LD(u32,4,(12u+r4),5015202u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5015206u);r4=p;}
r6=r5;
r3=r0;
{u32 t=4998208u,p=r4-4;ST(u32,4,p,5015216u,5015211u);r4=p;pc=t;goto out;}
L4c86b0:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c8727;
L4c86b4:steps+=4;
r6=LD(u32,4,(32u+r4),5015220u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5015224u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5015225u);r4=p;}
{u32 t=5010576u,p=r4-4;ST(u32,4,p,5015231u,5015226u);r4=p;pc=t;goto out;}
L4c86bf:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c8727;
L4c86c3:steps+=5;
r0=LD(u32,4,(28u+r4),5015235u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5015239u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5015240u);r4=p;}
r0=r5;
{u32 t=5011984u,p=r4-4;ST(u32,4,p,5015248u,5015243u);r4=p;pc=t;goto out;}
L4c86d0:steps+=12;
r7=LD(u32,4,(12u+r3),5015248u);
r1=LD(u32,4,(64u+r6),5015251u);
r6=LD(u32,4,(32u+r5),5015254u);
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(LD(u32,4,(0u+r3),5015260u))&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(20u+r4),r1,5015262u);
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(LD(u32,4,(4u+r3),5015269u))&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(LD(u32,4,(8u+r3),5015275u))&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r3=(r3&4294967040u)|((((u32)(LD(u8,1,(48u+r4),5015278u)))<<0)&255u);
{u32 t=5003600u,p=r4-4;ST(u32,4,p,5015287u,5015282u);r4=p;pc=t;goto out;}
L4c86f7:steps+=16;
SAVE_REGS;SAVE_FLAGS;*X->eip=5015287u;if(X->exec(X->cpu,3,67147518705708ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5015287u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(52u+r4),5015291u);
r0=LD(u32,4,(28u+r4),5015295u);
r1=LD(u32,4,(24u+r4),5015299u);
r3=LD(u32,4,(20u+r4),5015303u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5015307u);r4=p;}
r2=LD(u32,4,(32u+r5),5015308u);
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5015314u;if(X->exec(X->cpu,5,67147518705668ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5015314u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5015318u;if(X->exec(X->cpu,3,67147518705716ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5015318u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5015322u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5015322u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5015325u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5015326u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5015327u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5015328u);r4=p;}
{u32 t=5007760u,p=r4-4;ST(u32,4,p,5015334u,5015329u);r4=p;pc=t;goto out;}
L4c8726:steps+=1;
{u32 x=LD(u32,4,r4,5015334u);r4+=4;r7=x;}
L4c8727:steps+=4;
{u32 x=LD(u32,4,r4,5015335u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5015336u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5015337u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5015338u);r4+=40;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4c8730(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5015344u:goto L4c8730;
case 5015350u:goto L4c8736;
case 5015361u:goto L4c8741;
case 5015379u:goto L4c8753;
default:goto out_flags;}
L4c8730:steps+=2;
{u32 x=LD(u8,1,(60u+r6),5015344u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c8753;
L4c8736:steps+=5;
r0=LD(u32,4,(32u+r6),5015350u);
r1=LD(u32,4,(0u+r0),5015353u);
r2=LD(u32,4,(24u+r1),5015355u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5015358u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5015361u,5015359u);r4=p;pc=t;goto out;}
L4c8741:steps+=5;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5015361u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5015363u);r4=p;}
r1=7741204u;
ST(u8,1,(60u+r6),0u,5015370u);
{u32 t=4200832u,p=r4-4;ST(u32,4,p,5015379u,5015374u);r4=p;pc=t;goto out;}
L4c8753:steps+=1;
{pc=LD(u32,4,r4,5015379u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4c8760(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5015392u:goto L4c8760;
default:goto out_flags;}
L4c8760:steps+=6;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r0),7362296u,5015394u);
ST(u32,4,(4u+r0),r1,5015400u);
ST(u32,4,(8u+r0),r1,5015403u);
ST(u32,4,(12u+r0),r1,5015406u);
{pc=LD(u32,4,r4,5015409u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4c8780(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5015424u:goto L4c8780;
case 5015432u:goto L4c8788;
case 5015439u:goto L4c878f;
case 5015445u:goto L4c8795;
case 5015448u:goto L4c8798;
default:goto out_flags;}
L4c8780:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5015424u);r4=p;}
r6=r1;
{u32 t=5015504u,p=r4-4;ST(u32,4,p,5015432u,5015427u);r4=p;pc=t;goto out;}
L4c8788:steps+=2;
{u32 x=LD(u8,1,(8u+r4),5015432u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c8798;
L4c878f:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5015439u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5015445u,5015440u);r4=p;pc=t;goto out;}
L4c8795:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4c8798:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,5015450u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5015451u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4c87a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5015456u:goto L4c87a0;
case 5015486u:goto L4c87be;
default:goto out_flags;}
L4c87a0:steps+=10;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5015458u);r4=p;}
ST(u32,4,(4u+r6),r0,5015459u);
ST(u32,4,(8u+r6),r0,5015462u);
ST(u32,4,(12u+r6),r0,5015465u);
r7=(64u+r0);
{u32 x=64u,p=r4-4;ST(u32,4,p,x,5015471u);r4=p;}
r0=r6;
ST(u32,4,(0u+r6),7362296u,5015475u);
{u32 t=5015520u,p=r4-4;ST(u32,4,p,5015486u,5015481u);r4=p;pc=t;goto out;}
L4c87be:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,5015488u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,5015489u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4c87d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5015504u:goto L4c87d0;
case 5015518u:goto L4c87de;
default:goto out_flags;}
L4c87d0:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5015504u);r4=p;}
r6=r1;
ST(u32,4,(0u+r1),7362296u,5015507u);
{u32 t=5015600u,p=r4-4;ST(u32,4,p,5015518u,5015513u);r4=p;pc=t;goto out;}
L4c87de:steps+=2;
{u32 x=LD(u32,4,r4,5015518u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5015519u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4c87e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5015520u:goto L4c87e0;
case 5015533u:goto L4c87ed;
case 5015537u:goto L4c87f1;
case 5015541u:goto L4c87f5;
case 5015568u:goto L4c8810;
case 5015580u:goto L4c881c;
default:goto out_flags;}
L4c87e0:steps+=5;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5015520u);r4=p;}
r5=LD(u32,4,(8u+r4),5015521u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5015525u);r4=p;}
r6=r0;
{u32 t=5015600u,p=r4-4;ST(u32,4,p,5015533u,5015528u);r4=p;pc=t;goto out;}
L4c87ed:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4c881c;
L4c87f1:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4c881c;
L4c87f5:steps+=10;
r0=r7;
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r5);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=4u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5015553u;if(X->exec(X->cpu,0,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5015553u;}LOAD_REGS;LOAD_FLAGS;
r1=(r1&4294967040u)|((((u32)(of))<<0)&255u);
{u32 y=r1,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5015562u);r4=p;}
{u32 t=6826676u,p=r4-4;ST(u32,4,p,5015568u,5015563u);r4=p;pc=t;goto out;}
L4c8810:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(4u+r6),r0,5015571u);
ST(u32,4,(8u+r6),r7,5015574u);
ST(u32,4,(12u+r6),r5,5015577u);
L4c881c:steps+=3;
{u32 x=LD(u32,4,r4,5015580u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5015581u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5015582u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4c8830(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5015600u:goto L4c8830;
case 5015609u:goto L4c8839;
default:goto out_flags;}
L4c8830:steps+=3;
r0=LD(u32,4,(4u+r6),5015600u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5015603u);r4=p;}
{u32 t=6907928u,p=r4-4;ST(u32,4,p,5015609u,5015604u);r4=p;pc=t;goto out;}
L4c8839:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(8u+r6),r0,5015614u);
ST(u32,4,(12u+r6),r0,5015617u);
{pc=LD(u32,4,r4,5015620u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4c8850(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5015632u:goto L4c8850;
case 5015647u:goto L4c885f;
case 5015651u:goto L4c8863;
case 5015655u:goto L4c8867;
case 5015665u:goto L4c8871;
case 5015676u:goto L4c887c;
case 5015678u:goto L4c887e;
default:goto out_flags;}
L4c8850:steps+=6;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(4u+r6),5015634u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5015637u);r4=p;}
r5=LD(u32,4,(8u+r4),5015638u);
r2=(0u+r0+(r2<<2));
if(((sf^of)|zf))goto L4c887e;
L4c885f:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5015647u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5015648u);r4=p;}
r3=r1;
L4c8863:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4c8871;
L4c8867:steps+=4;
r0=LD(u32,4,(20u+r4),5015655u);
r1=r5;
r7=r2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5015663u;if(X->exec(X->cpu,25,67972152426496ull,73014444032ull,0ull)){X->fault=3;*X->steps=steps;return 5015663u;}LOAD_REGS;LOAD_FLAGS;
L4c8871:steps+=4;
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=LD(u32,4,(8u+r6),5015668u);
r2=(0u+r2+(r0<<2));
if(!zf){if(steps>=X->end){pc=5015651u;goto out_flags;}goto L4c8863;}
L4c887c:steps+=2;
{u32 x=LD(u32,4,r4,5015676u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5015677u);r4+=4;r3=x;}
L4c887e:steps+=2;
{u32 x=LD(u32,4,r4,5015678u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5015679u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4c8890(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5015696u:goto L4c8890;
case 5015707u:goto L4c889b;
case 5015712u:goto L4c88a0;
case 5015743u:goto L4c88bf;
case 5015751u:goto L4c88c7;
default:goto out_flags;}
L4c8890:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5015696u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5015697u);r4=p;}
r6=r0;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(8u+r6),5015702u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4c88c7;
L4c889b:steps+=1;
goto L4c88a0;
L4c88a0:steps+=11;
r1=LD(u32,4,(12u+r6),5015712u);
r0=r7;
{u32 x=((r0>>0)&255u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 y=((r0>>0)&255u),z=(0u-y)&255u;cf=y!=0;of=((y&z)>>7)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
r2=r7;
{u32 x=r0,y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(16777215u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(4278190080u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5015735u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5015736u);r4=p;}
{u32 t=5015632u,p=r4-4;ST(u32,4,p,5015743u,5015738u);r4=p;pc=t;goto out;}
L4c88bf:steps+=3;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(LD(u32,4,(8u+r6),5015746u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=5015712u;goto out_flags;}goto L4c88a0;}
L4c88c7:steps+=3;
{u32 x=LD(u32,4,r4,5015751u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5015752u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5015753u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4c88d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5015760u:goto L4c88d0;
case 5015803u:goto L4c88fb;
case 5015815u:goto L4c8907;
case 5015830u:goto L4c8916;
case 5015841u:goto L4c8921;
case 5015847u:goto L4c8927;
case 5015864u:goto L4c8938;
case 5015869u:goto L4c893d;
case 5015874u:goto L4c8942;
case 5015879u:goto L4c8947;
case 5015901u:goto L4c895d;
case 5015904u:goto L4c8960;
case 5015908u:goto L4c8964;
case 5015912u:goto L4c8968;
case 5015939u:goto L4c8983;
case 5015943u:goto L4c8987;
case 5015949u:goto L4c898d;
case 5015955u:goto L4c8993;
case 5015968u:goto L4c89a0;
case 5015972u:goto L4c89a4;
case 5015989u:goto L4c89b5;
case 5016009u:goto L4c89c9;
case 5016021u:goto L4c89d5;
default:goto out_flags;}
L4c88d0:steps+=15;
{u32 x=r4,y=(140u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(144u+r4),5015766u);
r1=LD(u32,4,(0u+r0),5015773u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5015775u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5015776u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5015777u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5015778u);r4=p;}
{u32 x=33u,p=r4-4;ST(u32,4,p,x,5015780u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5015786u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5015787u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5015789u);r4=p;}
r0=LD(u32,4,(100u+r1),5015790u);
ST(u32,4,(44u+r4),124u,5015793u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5015803u,5015801u);r4=p;pc=t;goto out;}
L4c88fb:steps+=3;
r1=7359292u;
r7=r0;
{u32 t=5021888u,p=r4-4;ST(u32,4,p,5015815u,5015810u);r4=p;pc=t;goto out;}
L4c8907:steps+=4;
r0=LD(u32,4,(8u+r3),5015815u);
{u32 x=r0,y=(LD(u32,4,(160u+r4),5015818u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(64u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4c8921;
L4c8916:steps+=3;
r5=64u;
ST(u32,4,(20u+r4),r5,5015835u);
goto L4c8927;
L4c8921:steps+=2;
r5=r0;
ST(u32,4,(20u+r4),r0,5015843u);
L4c8927:steps+=5;
r6=LD(u32,4,(12u+r3),5015847u);
r7=LD(u32,4,(164u+r4),5015850u);
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(64u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4c893d;
L4c8938:steps+=1;
r6=64u;
L4c893d:steps+=2;
{u32 x=r5,y=(64u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L4c8947;
L4c8942:steps+=2;
{u32 x=r6,y=(64u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L4c8960;
L4c8947:steps+=7;
r1=LD(u32,4,(32u+r4),5015879u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(40u+r4),5015883u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r2=LD(u32,4,(60u+r4),5015888u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5015892u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5015893u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5015895u);r4=p;}
{u32 t=6940160u,p=r4-4;ST(u32,4,p,5015901u,5015896u);r4=p;pc=t;goto out;}
L4c895d:steps+=1;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4c8960:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4c89b5;
L4c8964:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4c89b5;
L4c8968:steps+=8;
r0=LD(u32,4,(8u+r3),5015912u);
r1=LD(u32,4,(4u+r3),5015915u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(LD(u32,4,(160u+r4),5015921u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(60u+r4),5015930u);
r2=(0u+r1+(r0<<2));
if(((sf^of)|zf))goto L4c89b5;
L4c8983:steps+=1;
ST(u32,4,(16u+r4),r6,5015939u);
L4c8987:steps+=3;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r2;
if(((sf^of)|zf))goto L4c89a4;
L4c898d:steps+=3;
r1=r7;
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=r5;
L4c8993:steps+=5;
r5=LD(u32,4,(0u+r0),5015955u);
ST(u32,4,(0u+r1+(r0<<0)),r5,5015957u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(!zf){if(steps>=X->end){pc=5015955u;goto out_flags;}goto L4c8993;}
L4c89a0:steps+=1;
r5=LD(u32,4,(20u+r4),5015968u);
L4c89a4:steps+=5;
r0=LD(u32,4,(8u+r3),5015972u);
{u32 x=r7,y=(LD(u32,4,(40u+r4),5015975u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(16u+r4),5015979u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,5015979u);}
r2=(0u+r2+(r0<<2));
if(!zf){if(steps>=X->end){pc=5015943u;goto out_flags;}goto L4c8987;}
L4c89b5:steps+=6;
r0=LD(u32,4,(156u+r4),5015989u);
r1=LD(u32,4,(0u+r0),5015996u);
r2=LD(u32,4,(128u+r1),5015998u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5016004u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5016006u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5016009u,5016007u);r4=p;pc=t;goto out;}
L4c89c9:steps+=3;
r1=7359308u;
r7=r0;
{u32 t=5021888u,p=r4-4;ST(u32,4,p,5016021u,5016016u);r4=p;pc=t;goto out;}
L4c89d5:steps+=5;
{u32 x=LD(u32,4,r4,5016021u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5016022u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5016023u);r4+=4;r5=x;}
{u32 x=r4,y=(140u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5016030u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4c89f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5016048u:goto L4c89f0;
case 5016099u:goto L4c8a23;
case 5016111u:goto L4c8a2f;
case 5016126u:goto L4c8a3e;
case 5016137u:goto L4c8a49;
case 5016143u:goto L4c8a4f;
case 5016160u:goto L4c8a60;
case 5016165u:goto L4c8a65;
case 5016170u:goto L4c8a6a;
case 5016175u:goto L4c8a6f;
case 5016197u:goto L4c8a85;
case 5016200u:goto L4c8a88;
case 5016208u:goto L4c8a90;
case 5016216u:goto L4c8a98;
case 5016247u:goto L4c8ab7;
case 5016256u:goto L4c8ac0;
case 5016262u:goto L4c8ac6;
case 5016264u:goto L4c8ac8;
case 5016325u:goto L4c8b05;
case 5016340u:goto L4c8b14;
case 5016361u:goto L4c8b29;
case 5016381u:goto L4c8b3d;
case 5016393u:goto L4c8b49;
default:goto out_flags;}
L4c89f0:steps+=17;
{u32 x=r4,y=(140u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(148u+r4),5016054u);
r1=LD(u32,4,(0u+r0),5016061u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5016063u);r4=p;}
r3=LD(u32,4,(148u+r4),5016064u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5016071u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5016072u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5016073u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5016074u);r4=p;}
{u32 x=33u,p=r4-4;ST(u32,4,p,x,5016076u);r4=p;}
r2=(36u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5016082u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5016083u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5016085u);r4=p;}
r0=LD(u32,4,(100u+r1),5016086u);
ST(u32,4,(48u+r4),124u,5016089u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5016099u,5016097u);r4=p;pc=t;goto out;}
L4c8a23:steps+=3;
r1=7359292u;
r7=r0;
{u32 t=5021888u,p=r4-4;ST(u32,4,p,5016111u,5016106u);r4=p;pc=t;goto out;}
L4c8a2f:steps+=4;
r0=LD(u32,4,(8u+r3),5016111u);
{u32 x=r0,y=(LD(u32,4,(168u+r4),5016114u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(64u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4c8a49;
L4c8a3e:steps+=3;
r5=64u;
ST(u32,4,(24u+r4),r5,5016131u);
goto L4c8a4f;
L4c8a49:steps+=2;
r5=r0;
ST(u32,4,(24u+r4),r0,5016139u);
L4c8a4f:steps+=5;
r6=LD(u32,4,(12u+r3),5016143u);
r7=LD(u32,4,(172u+r4),5016146u);
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(64u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4c8a65;
L4c8a60:steps+=1;
r6=64u;
L4c8a65:steps+=2;
{u32 x=r5,y=(64u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L4c8a6f;
L4c8a6a:steps+=2;
{u32 x=r6,y=(64u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L4c8a88;
L4c8a6f:steps+=7;
r1=LD(u32,4,(36u+r4),5016175u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(44u+r4),5016179u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r2=LD(u32,4,(64u+r4),5016184u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5016188u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5016189u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5016191u);r4=p;}
{u32 t=6940160u,p=r4-4;ST(u32,4,p,5016197u,5016192u);r4=p;pc=t;goto out;}
L4c8a85:steps+=1;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4c8a88:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4c8b29;
L4c8a90:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4c8b29;
L4c8a98:steps+=9;
r0=LD(u32,4,(8u+r3),5016216u);
r1=LD(u32,4,(4u+r3),5016219u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(LD(u32,4,(168u+r4),5016225u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(64u+r4),5016234u);
r7=(0u+r1+(r0<<2));
ST(u32,4,(16u+r4),r2,5016241u);
if(((sf^of)|zf))goto L4c8b29;
L4c8ab7:steps+=2;
ST(u32,4,(20u+r4),r6,5016247u);
goto L4c8ac0;
L4c8ac0:steps+=3;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=r7;
if(((sf^of)|zf))goto L4c8b14;
L4c8ac6:steps+=1;
r6=r5;
L4c8ac8:steps+=20;
r0=LD(u32,4,(0u+r1),5016264u);
r3=r0;
{u32 k=(16u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
r5=r0;
{u32 k=(12u)&31;if(k){u32 x=r5;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}}
{u32 x=r5,y=(3840u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r3,y=(61440u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(r5)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r5=r0;
{u32 k=(8u)&31;if(k){u32 x=r5;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}}
{u32 x=r5,y=(240u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r3,y=(r5)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(15u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u16,2,(0u+r2),((r3>>0)&65535u),5016311u);
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(!zf){if(steps>=X->end){pc=5016264u;goto out_flags;}goto L4c8ac8;}
L4c8b05:steps+=3;
r2=LD(u32,4,(16u+r4),5016325u);
r5=LD(u32,4,(24u+r4),5016329u);
r3=LD(u32,4,(160u+r4),5016333u);
L4c8b14:steps+=6;
{u32 x=r2,y=(LD(u32,4,(44u+r4),5016340u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u32,4,(20u+r4),5016344u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,5016344u);}
r0=LD(u32,4,(8u+r3),5016349u);
r7=(0u+r7+(r0<<2));
ST(u32,4,(16u+r4),r2,5016355u);
if(!zf){if(steps>=X->end){pc=5016256u;goto out_flags;}goto L4c8ac0;}
L4c8b29:steps+=6;
r0=LD(u32,4,(164u+r4),5016361u);
r1=LD(u32,4,(0u+r0),5016368u);
r2=LD(u32,4,(128u+r1),5016370u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5016376u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5016378u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5016381u,5016379u);r4=p;pc=t;goto out;}
L4c8b3d:steps+=3;
r1=7359308u;
r7=r0;
{u32 t=5021888u,p=r4-4;ST(u32,4,p,5016393u,5016388u);r4=p;pc=t;goto out;}
L4c8b49:steps+=6;
{u32 x=LD(u32,4,r4,5016393u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5016394u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5016395u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5016396u);r4+=4;r3=x;}
{u32 x=r4,y=(140u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5016403u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4c8b60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5016416u:goto L4c8b60;
case 5016452u:goto L4c8b84;
case 5016459u:goto L4c8b8b;
case 5016463u:goto L4c8b8f;
case 5016469u:goto L4c8b95;
case 5016712u:goto L4c8c88;
case 5016743u:goto L4c8ca7;
case 5016755u:goto L4c8cb3;
case 5016779u:goto L4c8ccb;
case 5016791u:goto L4c8cd7;
case 5016804u:goto L4c8ce4;
case 5016816u:goto L4c8cf0;
default:goto out_flags;}
L4c8b60:steps+=12;
{u32 x=r4,y=(136u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5016422u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5016423u);r4=p;}
r5=LD(u32,4,(148u+r4),5016424u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5016431u);r4=p;}
r7=LD(u32,4,(164u+r4),5016432u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5016439u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(7893214u),5016442u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5016448u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5016449u);r4=p;}
if(zf)goto L4c8b8f;
L4c8b84:steps+=2;
r3=r2;
{u32 t=5015760u,p=r4-4;ST(u32,4,p,5016459u,5016454u);r4=p;pc=t;goto out;}
L4c8b8b:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
goto L4c8b95;
L4c8b8f:steps+=2;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5016463u);r4=p;}
{u32 t=5016048u,p=r4-4;ST(u32,4,p,5016469u,5016464u);r4=p;pc=t;goto out;}
L4c8b95:steps+=64;
SAVE_REGS;SAVE_FLAGS;*X->eip=5016469u;if(X->exec(X->cpu,3,67147518705820ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5016469u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(0u+r6),5016476u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5016478u;if(X->exec(X->cpu,3,70239902587720ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5016478u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(140u+r0),5016484u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5016490u;if(X->exec(X->cpu,63,459561500672ull,184683593728ull,0ull)){X->fault=3;*X->steps=steps;return 5016490u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5016492u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5016493u;if(X->exec(X->cpu,12,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5016493u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5016495u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5016496u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5016497u;if(X->exec(X->cpu,5,67147518705832ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5016497u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(44u+r4),r7,5016504u);
ST(u32,4,(48u+r4),r3,5016508u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5016512u;if(X->exec(X->cpu,40,67147518705836ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5016512u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(76u+r4),r7,5016519u);
ST(u32,4,(80u+r4),r3,5016523u);
ST(u32,4,(108u+r4),r7,5016527u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5016531u;if(X->exec(X->cpu,5,67147518705836ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5016531u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(112u+r4),r3,5016538u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5016542u;if(X->exec(X->cpu,3,67147518705832ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5016542u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(140u+r4),r7,5016549u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5016556u;if(X->exec(X->cpu,20,67147518705692ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5016556u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(144u+r4),r3,5016560u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5016567u;if(X->exec(X->cpu,3,67147518705836ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5016567u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5016574u;if(X->exec(X->cpu,20,67147518705696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5016574u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5016578u;if(X->exec(X->cpu,4,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5016578u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5016580u;if(X->exec(X->cpu,20,67147518705700ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5016580u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5016584u;if(X->exec(X->cpu,6,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5016584u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5016586u;if(X->exec(X->cpu,20,67147518705704ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5016586u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5016590u;if(X->exec(X->cpu,12,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5016590u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5016592u;if(X->exec(X->cpu,20,67147518705716ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5016592u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5016596u;if(X->exec(X->cpu,20,67147518705720ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5016596u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5016600u;if(X->exec(X->cpu,59,184683593728ull,1009317314560ull,0ull)){X->fault=3;*X->steps=steps;return 5016600u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5016602u;if(X->exec(X->cpu,20,67147518705724ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5016602u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5016606u;if(X->exec(X->cpu,3,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5016606u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5016608u;if(X->exec(X->cpu,3,70239902588336ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5016608u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5016614u;if(X->exec(X->cpu,44,459561500672ull,184683593728ull,0ull)){X->fault=3;*X->steps=steps;return 5016614u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5016616u;if(X->exec(X->cpu,12,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5016616u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5016618u;if(X->exec(X->cpu,5,67147518705688ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5016618u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5016622u;if(X->exec(X->cpu,3,67147518705688ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5016622u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5016626u;if(X->exec(X->cpu,20,67147518705728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5016626u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5016630u;if(X->exec(X->cpu,58,184683593728ull,1559073128448ull,0ull)){X->fault=3;*X->steps=steps;return 5016630u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5016632u;if(X->exec(X->cpu,20,67147518705732ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5016632u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5016636u;if(X->exec(X->cpu,59,184683593728ull,1009317314560ull,0ull)){X->fault=3;*X->steps=steps;return 5016636u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5016638u;if(X->exec(X->cpu,20,67147518705736ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5016638u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5016642u;if(X->exec(X->cpu,59,184683593728ull,1009317314560ull,0ull)){X->fault=3;*X->steps=steps;return 5016642u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5016644u;if(X->exec(X->cpu,20,67147518705748ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5016644u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5016648u;if(X->exec(X->cpu,59,184683593728ull,1009317314560ull,0ull)){X->fault=3;*X->steps=steps;return 5016648u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5016650u;if(X->exec(X->cpu,20,67147518705752ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5016650u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5016654u;if(X->exec(X->cpu,28,184683593728ull,734439407616ull,0ull)){X->fault=3;*X->steps=steps;return 5016654u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5016656u;if(X->exec(X->cpu,29,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5016656u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5016658u;if(X->exec(X->cpu,5,67147518705688ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5016658u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5016662u;if(X->exec(X->cpu,3,67147518705688ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5016662u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5016666u;if(X->exec(X->cpu,20,67147518705756ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5016666u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5016670u;if(X->exec(X->cpu,59,184683593728ull,1009317314560ull,0ull)){X->fault=3;*X->steps=steps;return 5016670u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5016672u;if(X->exec(X->cpu,5,67147518705760ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5016672u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5016676u;if(X->exec(X->cpu,12,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5016676u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5016678u;if(X->exec(X->cpu,20,67147518705764ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5016678u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5016682u;if(X->exec(X->cpu,12,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5016682u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5016684u;if(X->exec(X->cpu,20,67147518705768ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5016684u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5016688u;if(X->exec(X->cpu,20,67147518705780ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5016688u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5016692u;if(X->exec(X->cpu,20,67147518705800ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5016692u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5016699u;if(X->exec(X->cpu,12,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5016699u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5016701u;if(X->exec(X->cpu,20,67147518705784ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5016701u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5016705u;if(X->exec(X->cpu,5,67147518705796ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5016705u;}LOAD_REGS;LOAD_FLAGS;
L4c8c88:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=5016712u;if(X->exec(X->cpu,12,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5016712u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5016714u;if(X->exec(X->cpu,5,67147518705788ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5016714u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5016718u;if(X->exec(X->cpu,12,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5016718u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5016720u;if(X->exec(X->cpu,5,67147518705792ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5016720u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5016727u;if(X->exec(X->cpu,20,67147518705812ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5016727u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5016734u;if(X->exec(X->cpu,5,67147518705816ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5016734u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=r1,p=r4-4;ST(u32,4,p,5016743u,5016741u);r4=p;pc=t;goto out;}
L4c8ca7:steps+=3;
r1=7359628u;
r7=r0;
{u32 t=5021888u,p=r4-4;ST(u32,4,p,5016755u,5016750u);r4=p;pc=t;goto out;}
L4c8cb3:steps+=10;
r2=LD(u32,4,(0u+r6),5016755u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5016757u);r4=p;}
{u32 x=4u,p=r4-4;ST(u32,4,p,x,5016759u);r4=p;}
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5016765u);r4=p;}
{u32 x=452u,p=r4-4;ST(u32,4,p,x,5016766u);r4=p;}
{u32 x=5u,p=r4-4;ST(u32,4,p,x,5016771u);r4=p;}
r1=LD(u32,4,(100u+r2),5016773u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5016776u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,5016779u,5016777u);r4=p;pc=t;goto out;}
L4c8ccb:steps+=3;
r1=7359652u;
r7=r0;
{u32 t=5021888u,p=r4-4;ST(u32,4,p,5016791u,5016786u);r4=p;pc=t;goto out;}
L4c8cd7:steps+=6;
r2=LD(u32,4,(0u+r6),5016791u);
r0=LD(u32,4,(140u+r2),5016793u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5016799u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5016800u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5016801u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5016804u,5016802u);r4=p;pc=t;goto out;}
L4c8ce4:steps+=3;
r1=7359276u;
r7=r0;
{u32 t=5021888u,p=r4-4;ST(u32,4,p,5016816u,5016811u);r4=p;pc=t;goto out;}
L4c8cf0:steps+=5;
{u32 x=LD(u32,4,r4,5016816u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5016817u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5016818u);r4+=4;r3=x;}
{u32 x=r4,y=(136u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5016825u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4c8d00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5016832u:goto L4c8d00;
case 5016863u:goto L4c8d1f;
case 5016873u:goto L4c8d29;
case 5016893u:goto L4c8d3d;
case 5016950u:goto L4c8d76;
case 5016961u:goto L4c8d81;
case 5016965u:goto L4c8d85;
case 5016976u:goto L4c8d90;
default:goto out_flags;}
L4c8d00:steps+=13;
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(24u+r4),5016835u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5016839u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5016840u);r4=p;}
r5=LD(u32,4,(8u+r0),5016841u);
r0=LD(u32,4,(12u+r0),5016844u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5016851u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5016852u);r4=p;}
ST(u32,4,(32u+r4),r0,5016853u);
ST(u32,4,(24u+r4),r3,5016857u);
if(((sf^of)|zf))goto L4c8d90;
L4c8d1f:steps+=4;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r7,5016867u);
if(((sf^of)|zf))goto L4c8d85;
L4c8d29:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5016873u;if(X->exec(X->cpu,7,67147518705688ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5016873u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5016877u;if(X->exec(X->cpu,36,67147518705720ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5016877u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5016881u;if(X->exec(X->cpu,5,67147518705688ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5016881u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5016885u;if(X->exec(X->cpu,7,67147518705716ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5016885u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5016889u;if(X->exec(X->cpu,5,67147518705692ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5016889u;}LOAD_REGS;LOAD_FLAGS;
L4c8d3d:steps+=17;
r0=LD(u32,4,(60u+r4),5016893u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5016897u;if(X->exec(X->cpu,3,67147518705688ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5016897u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(48u+r4),5016901u);
r6=LD(u32,4,(44u+r4),5016905u);
r2=LD(u32,4,(40u+r4),5016909u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5016913u);r4=p;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5016917u;if(X->exec(X->cpu,5,67147518705668ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5016917u;}LOAD_REGS;LOAD_FLAGS;
r0=r3;
SAVE_REGS;SAVE_FLAGS;*X->eip=5016923u;if(X->exec(X->cpu,7,67147518705696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5016923u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5016927u;if(X->exec(X->cpu,8,67147518705704ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5016927u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5016931u;if(X->exec(X->cpu,5,67147518705696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5016931u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5016935u;if(X->exec(X->cpu,3,67147518705696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5016935u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5016939u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5016939u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5016942u);r4=p;}
r1=r7;
{u32 t=5016416u,p=r4-4;ST(u32,4,p,5016950u,5016945u);r4=p;pc=t;goto out;}
L4c8d76:steps+=4;
{u32 x=r7,y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r7,5016955u);
if((sf^of)){if(steps>=X->end){pc=5016893u;goto out_flags;}goto L4c8d3d;}
L4c8d81:steps+=1;
r0=LD(u32,4,(32u+r4),5016961u);
L4c8d85:steps+=4;
{u32 x=r3,y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),r3,5016970u);
if((sf^of)){if(steps>=X->end){pc=5016863u;goto out_flags;}goto L4c8d1f;}
L4c8d90:steps+=6;
{u32 x=LD(u32,4,r4,5016976u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5016977u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5016978u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5016979u);r4+=4;r3=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5016983u);r4+=28;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4c8da0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5016992u:goto L4c8da0;
default:goto out_flags;}
L4c8da0:steps+=28;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5016992u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5016993u);r4=p;}
r3=((r0>>8)&255u);
r6=r0;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5016999u);r4=p;}
r2=r1;
{u32 k=(16u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r0,y=(255u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(255u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r7=((r1>>8)&255u);
{u32 x=r1,y=(255u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=r2;
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(255u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=r7;
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=r1;
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=LD(u32,4,r4,5017057u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5017058u);r4+=4;r6=x;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,5017061u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5017062u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4c8df0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5017072u:goto L4c8df0;
case 5017106u:goto L4c8e12;
case 5017120u:goto L4c8e20;
case 5017129u:goto L4c8e29;
case 5017134u:goto L4c8e2e;
case 5017143u:goto L4c8e37;
case 5017150u:goto L4c8e3e;
case 5017153u:goto L4c8e41;
case 5017160u:goto L4c8e48;
case 5017177u:goto L4c8e59;
default:goto out_flags;}
L4c8df0:steps+=10;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(16u+r4),5017075u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5017079u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5017080u);r4=p;}
ST(u32,4,(0u+r3),0u,5017081u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5017087u);r4=p;}
r7=LD(u32,4,(4u+r0),5017088u);
r5=LD(u32,4,(0u+r7),5017091u);
ST(u8,1,(15u+r4),1u,5017093u);
ST(u32,4,(20u+r4),10u,5017098u);
L4c8e12:steps+=3;
r6=r7;
ST(u32,4,(16u+r4),10u,5017108u);
r4=(0u+r4);
L4c8e20:steps+=4;
r1=LD(u32,4,(0u+r6),5017120u);
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r5,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c8e2e;
L4c8e29:steps+=1;
ST(u8,1,(15u+r4),0u,5017129u);
L4c8e2e:steps+=2;
r0=LD(u32,4,(32u+r4),5017134u);
{u32 t=5016992u,p=r4-4;ST(u32,4,p,5017143u,5017138u);r4=p;pc=t;goto out;}
L4c8e37:steps+=2;
{u32 x=r0,y=(768u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4c8e41;
L4c8e3e:steps+=1;
{u32 x=LD(u32,4,(0u+r3),5017150u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r3),z,5017150u);}
L4c8e41:steps+=2;
{u32 x=LD(u32,4,(16u+r4),5017153u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,5017153u);}
if(!zf){if(steps>=X->end){pc=5017120u;goto out_flags;}goto L4c8e20;}
L4c8e48:steps+=5;
{u32 x=LD(u32,4,(20u+r4),5017160u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,5017160u);}
r1=LD(u32,4,(28u+r4),5017165u);
r2=LD(u32,4,(8u+r1),5017169u);
r7=(0u+r7+(r2<<2));
if(!zf){if(steps>=X->end){pc=5017106u;goto out_flags;}goto L4c8e12;}
L4c8e59:steps+=6;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(15u+r4),5017177u)))<<0)&255u);
{u32 x=LD(u32,4,r4,5017181u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5017182u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5017183u);r4+=4;r5=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5017187u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4c8e70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5017200u:goto L4c8e70;
case 5017233u:goto L4c8e91;
case 5017237u:goto L4c8e95;
case 5017260u:goto L4c8eac;
case 5017267u:goto L4c8eb3;
case 5017272u:goto L4c8eb8;
case 5017280u:goto L4c8ec0;
case 5017289u:goto L4c8ec9;
default:goto out_flags;}
L4c8e70:steps+=11;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5017203u);r4=p;}
r3=LD(u32,4,(8u+r0),5017204u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5017207u);r4=p;}
r5=LD(u32,4,(4u+r0),5017208u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5017211u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5017214u);r4=p;}
ST(u32,4,(16u+r4),0u,5017215u);
{u32 x=r3,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(20u+r4),62u,5017225u);
L4c8e91:steps+=2;
r7=r5;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L4c8e95:steps+=8;
r1=LD(u32,4,(0u+r7),5017237u);
r0=r6;
{u32 x=((r0>>0)&255u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r7,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 y=((r0>>0)&255u),z=(0u-y)&255u;cf=y!=0;of=((y&z)>>7)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r0,y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(16777215u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 t=5016992u,p=r4-4;ST(u32,4,p,5017260u,5017255u);r4=p;pc=t;goto out;}
L4c8eac:steps+=2;
{u32 x=r0,y=(768u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4c8eb8;
L4c8eb3:steps+=1;
{u32 x=LD(u32,4,(16u+r4),5017267u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,5017267u);}
L4c8eb8:steps+=3;
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(62u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=5017237u;goto out_flags;}goto L4c8e95;}
L4c8ec0:steps+=3;
{u32 x=r5,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=LD(u32,4,(20u+r4),5017282u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,5017282u);}
if(!zf){if(steps>=X->end){pc=5017233u;goto out_flags;}goto L4c8e91;}
L4c8ec9:steps+=7;
r0=LD(u32,4,(16u+r4),5017289u);
{u32 x=LD(u32,4,r4,5017293u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5017294u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5017295u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5017296u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5017300u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4c8ee0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5017312u:goto L4c8ee0;
case 5017318u:goto L4c8ee6;
case 5017331u:goto L4c8ef3;
case 5017338u:goto L4c8efa;
default:goto out_flags;}
L4c8ee0:steps+=2;
r0=31u;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5017317u);r4=p;}
L4c8ee6:steps+=5;
r6=1u;
r1=r0;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r2,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4c8efa;
L4c8ef3:steps+=3;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=5017318u;goto out_flags;}goto L4c8ee6;}
L4c8efa:steps+=2;
{u32 x=LD(u32,4,r4,5017338u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5017339u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4c8f00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5017344u:goto L4c8f00;
case 5017385u:goto L4c8f29;
default:goto out_flags;}
L4c8f00:steps+=13;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5017344u);r4=p;}
ST(u32,4,(0u+r2),7362220u,5017345u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5017353u);r4=p;}
ST(u32,4,(68u+r2),r3,5017354u);
r6=15u;
ST(u32,4,(72u+r2),r6,5017362u);
ST(u8,1,(52u+r2),((r3>>0)&255u),5017365u);
ST(u32,4,(100u+r2),r6,5017368u);
ST(u32,4,(96u+r2),r3,5017371u);
r0=(104u+r2);
ST(u8,1,(80u+r2),((r3>>0)&255u),5017377u);
{u32 t=5015392u,p=r4-4;ST(u32,4,p,5017385u,5017380u);r4=p;pc=t;goto out;}
L4c8f29:steps+=27;
ST(u32,4,(144u+r2),r6,5017385u);
ST(u32,4,(140u+r2),r3,5017391u);
ST(u8,1,(124u+r2),((r3>>0)&255u),5017397u);
ST(u32,4,(172u+r2),r6,5017400u);
ST(u32,4,(168u+r2),r3,5017406u);
ST(u8,1,(152u+r2),((r3>>0)&255u),5017412u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4u+r2),r3,5017420u);
ST(u32,4,(8u+r2),r3,5017423u);
ST(u32,4,(12u+r2),r3,5017426u);
ST(u32,4,(16u+r2),r3,5017429u);
ST(u32,4,(20u+r2),r3,5017432u);
ST(u32,4,(24u+r2),r3,5017435u);
ST(u32,4,(28u+r2),r3,5017438u);
ST(u32,4,(32u+r2),r0,5017441u);
ST(u32,4,(36u+r2),r0,5017444u);
ST(u32,4,(40u+r2),r0,5017447u);
ST(u32,4,(44u+r2),r0,5017450u);
{u32 x=LD(u32,4,r4,5017453u);r4+=4;r6=x;}
ST(u32,4,(176u+r2),r3,5017454u);
ST(u32,4,(180u+r2),r3,5017460u);
ST(u32,4,(188u+r2),r3,5017466u);
ST(u8,1,(186u+r2),((r3>>0)&255u),5017472u);
ST(u8,1,(184u+r2),1u,5017478u);
r0=r2;
{u32 x=LD(u32,4,r4,5017487u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5017488u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4c8fa0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5017504u:goto L4c8fa0;
case 5017512u:goto L4c8fa8;
case 5017519u:goto L4c8faf;
case 5017525u:goto L4c8fb5;
case 5017528u:goto L4c8fb8;
default:goto out_flags;}
L4c8fa0:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5017504u);r4=p;}
r6=r1;
{u32 t=5017536u,p=r4-4;ST(u32,4,p,5017512u,5017507u);r4=p;pc=t;goto out;}
L4c8fa8:steps+=2;
{u32 x=LD(u8,1,(8u+r4),5017512u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c8fb8;
L4c8faf:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5017519u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5017525u,5017520u);r4=p;pc=t;goto out;}
L4c8fb5:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4c8fb8:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,5017530u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5017531u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4c8fc0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5017536u:goto L4c8fc0;
case 5017598u:goto L4c8ffe;
case 5017611u:goto L4c900b;
case 5017623u:goto L4c9017;
case 5017626u:goto L4c901a;
case 5017659u:goto L4c903b;
case 5017668u:goto L4c9044;
case 5017671u:goto L4c9047;
case 5017694u:goto L4c905e;
case 5017699u:goto L4c9063;
case 5017708u:goto L4c906c;
case 5017711u:goto L4c906f;
case 5017725u:goto L4c907d;
case 5017734u:goto L4c9086;
case 5017737u:goto L4c9089;
default:goto out_flags;}
L4c8fc0:steps+=19;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5017536u);r4=p;}
{u32 x=7064618u,p=r4-4;ST(u32,4,p,x,5017538u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5017543u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5017549u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5017550u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5017551u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5017552u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5017553u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5017554u);r4=p;}
r0=LD(u32,4,(7721152u),5017555u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5017562u);r4=p;}
r0=(24u+r4);
ST(u32,4,(0u+X->fs),r0,5017567u);
r6=r1;
ST(u32,4,(20u+r4),r6,5017575u);
ST(u32,4,(0u+r6),7362220u,5017579u);
ST(u32,4,(32u+r4),4u,5017585u);
{u32 t=5021696u,p=r4-4;ST(u32,4,p,5017598u,5017593u);r4=p;pc=t;goto out;}
L4c8ffe:steps+=3;
r5=16u;
{u32 x=LD(u32,4,(172u+r6),5017603u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4c901a;
L4c900b:steps+=3;
r0=LD(u32,4,(152u+r6),5017611u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5017617u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5017623u,5017618u);r4=p;pc=t;goto out;}
L4c9017:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4c901a:steps+=7;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r7=15u;
ST(u32,4,(172u+r6),r7,5017633u);
ST(u32,4,(168u+r6),r3,5017639u);
ST(u8,1,(152u+r6),((r3>>0)&255u),5017645u);
{u32 x=LD(u32,4,(144u+r6),5017651u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4c9047;
L4c903b:steps+=3;
r1=LD(u32,4,(124u+r6),5017659u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5017662u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5017668u,5017663u);r4=p;pc=t;goto out;}
L4c9044:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4c9047:steps+=5;
ST(u32,4,(144u+r6),r7,5017671u);
ST(u32,4,(140u+r6),r3,5017677u);
r1=(104u+r6);
ST(u8,1,(124u+r6),((r3>>0)&255u),5017686u);
{u32 t=5015504u,p=r4-4;ST(u32,4,p,5017694u,5017689u);r4=p;pc=t;goto out;}
L4c905e:steps+=2;
{u32 x=LD(u32,4,(100u+r6),5017694u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4c906f;
L4c9063:steps+=3;
r2=LD(u32,4,(80u+r6),5017699u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5017702u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5017708u,5017703u);r4=p;pc=t;goto out;}
L4c906c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4c906f:steps+=5;
ST(u32,4,(100u+r6),r7,5017711u);
ST(u32,4,(96u+r6),r3,5017714u);
ST(u8,1,(80u+r6),((r3>>0)&255u),5017717u);
{u32 x=LD(u32,4,(72u+r6),5017720u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4c9089;
L4c907d:steps+=3;
r0=LD(u32,4,(52u+r6),5017725u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5017728u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5017734u,5017729u);r4=p;pc=t;goto out;}
L4c9086:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4c9089:steps+=12;
ST(u32,4,(72u+r6),r7,5017737u);
ST(u32,4,(68u+r6),r3,5017740u);
ST(u8,1,(52u+r6),((r3>>0)&255u),5017743u);
r1=LD(u32,4,(24u+r4),5017746u);
ST(u32,4,(0u+X->fs),r1,5017750u);
{u32 x=LD(u32,4,r4,5017757u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5017758u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5017759u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5017760u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5017761u);r4+=4;r3=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5017765u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4c90b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5017776u:goto L4c90b0;
case 5017786u:goto L4c90ba;
case 5017819u:goto L4c90db;
case 5017838u:goto L4c90ee;
case 5017845u:goto L4c90f5;
case 5017892u:goto L4c9124;
case 5017896u:goto L4c9128;
case 5017903u:goto L4c912f;
case 5017942u:goto L4c9156;
case 5017946u:goto L4c915a;
case 5017962u:goto L4c916a;
case 5018001u:goto L4c9191;
case 5018009u:goto L4c9199;
case 5018025u:goto L4c91a9;
case 5018070u:goto L4c91d6;
case 5018078u:goto L4c91de;
case 5018088u:goto L4c91e8;
case 5018097u:goto L4c91f1;
case 5018103u:goto L4c91f7;
case 5018113u:goto L4c9201;
case 5018117u:goto L4c9205;
case 5018127u:goto L4c920f;
case 5018140u:goto L4c921c;
case 5018150u:goto L4c9226;
case 5018163u:goto L4c9233;
case 5018173u:goto L4c923d;
case 5018186u:goto L4c924a;
case 5018196u:goto L4c9254;
case 5018205u:goto L4c925d;
case 5018210u:goto L4c9262;
case 5018212u:goto L4c9264;
case 5018220u:goto L4c926c;
case 5018266u:goto L4c929a;
case 5018274u:goto L4c92a2;
case 5018287u:goto L4c92af;
case 5018323u:goto L4c92d3;
case 5018331u:goto L4c92db;
case 5018347u:goto L4c92eb;
case 5018381u:goto L4c930d;
default:goto out_flags;}
L4c90b0:steps+=2;
r0=4144u;
{u32 t=7019232u,p=r4-4;ST(u32,4,p,5017786u,5017781u);r4=p;pc=t;goto out;}
L4c90ba:steps+=11;
r0=LD(u32,4,(7721152u),5017786u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4136u+r4),r0,5017793u);
r0=LD(u32,4,(28u+r7),5017800u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5017803u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5017804u);r4=p;}
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5017809u);r4=p;}
ST(u8,1,(186u+r7),1u,5017810u);
if(!zf)goto L4c90f5;
L4c90db:steps+=7;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u32,4,r4,5017821u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5017822u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5017823u);r4+=4;r3=x;}
r1=LD(u32,4,(4136u+r4),5017824u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,5017838u,5017833u);r4=p;pc=t;goto out;}
L4c90ee:steps+=2;
{u32 x=r4,y=(4144u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5017844u);r4+=4;goto out;}
L4c90f5:steps+=15;
r3=LD(u32,4,(7229468u),5017845u);
r1=(12u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5017855u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5017860u);r4=p;}
r1=(24u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5017865u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5017866u);r4=p;}
{u32 x=7359668u,p=r4-4;ST(u32,4,p,x,5017867u);r4=p;}
r6=4u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5017877u);r4=p;}
ST(u32,4,(52u+r4),r5,5017878u);
ST(u32,4,(36u+r4),r6,5017882u);
ST(u32,4,(40u+r4),r6,5017886u);
{u32 t=r3,p=r4-4;ST(u32,4,p,5017892u,5017890u);r4=p;pc=t;goto out;}
L4c9124:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5017819u;goto out_flags;}goto L4c90db;}
L4c9128:steps+=2;
{u32 x=LD(u32,4,(28u+r4),5017896u),y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5017819u;goto out_flags;}goto L4c90db;}
L4c912f:steps+=14;
r2=(12u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5017907u);r4=p;}
r2=LD(u32,4,(28u+r7),5017908u);
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5017915u);r4=p;}
r1=(24u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5017920u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5017921u);r4=p;}
{u32 x=7359676u,p=r4-4;ST(u32,4,p,x,5017922u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5017927u);r4=p;}
ST(u32,4,(44u+r4),r5,5017928u);
ST(u32,4,(36u+r4),r6,5017932u);
ST(u32,4,(40u+r4),r6,5017936u);
{u32 t=r3,p=r4-4;ST(u32,4,p,5017942u,5017940u);r4=p;pc=t;goto out;}
L4c9156:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5017819u;goto out_flags;}goto L4c90db;}
L4c915a:steps+=3;
r0=LD(u32,4,(20u+r4),5017946u);
{u32 x=r0,y=(LD(u32,4,(176u+r7),5017950u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5017819u;goto out_flags;}goto L4c90db;}
L4c916a:steps+=14;
r1=(12u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5017966u);r4=p;}
r1=LD(u32,4,(28u+r7),5017967u);
r2=(28u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5017974u);r4=p;}
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5017979u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5017980u);r4=p;}
{u32 x=7359692u,p=r4-4;ST(u32,4,p,x,5017981u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5017986u);r4=p;}
ST(u32,4,(48u+r4),r5,5017987u);
ST(u32,4,(36u+r4),r6,5017991u);
ST(u32,4,(40u+r4),r6,5017995u);
{u32 t=r3,p=r4-4;ST(u32,4,p,5018001u,5017999u);r4=p;pc=t;goto out;}
L4c9191:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5017819u;goto out_flags;}goto L4c90db;}
L4c9199:steps+=3;
r2=LD(u32,4,(24u+r4),5018009u);
{u32 x=r2,y=(LD(u32,4,(180u+r7),5018013u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5017819u;goto out_flags;}goto L4c90db;}
L4c91a9:steps+=14;
r0=(12u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5018029u);r4=p;}
r0=LD(u32,4,(28u+r7),5018030u);
r1=(36u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5018037u);r4=p;}
r2=(24u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5018042u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5018043u);r4=p;}
{u32 x=7359708u,p=r4-4;ST(u32,4,p,x,5018045u);r4=p;}
r5=16u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5018055u);r4=p;}
ST(u32,4,(36u+r4),r5,5018056u);
ST(u32,4,(40u+r4),3u,5018060u);
{u32 t=r3,p=r4-4;ST(u32,4,p,5018070u,5018068u);r4=p;pc=t;goto out;}
L4c91d6:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5017819u;goto out_flags;}goto L4c90db;}
L4c91de:steps+=2;
{u32 x=LD(u32,4,(12u+r4),5018078u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5017819u;goto out_flags;}goto L4c90db;}
L4c91e8:steps+=3;
r0=r5;
r1=(32u+r7);
r2=(32u+r4);
L4c91f1:steps+=3;
r5=LD(u32,4,(0u+r2),5018097u);
{u32 x=r5,y=(LD(u32,4,(0u+r1),5018099u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4c9205;
L4c91f7:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf){if(steps>=X->end){pc=5018097u;goto out_flags;}goto L4c91f1;}
L4c9201:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c9262;
L4c9205:steps+=4;
r5=LD(u8,1,(0u+r1),5018117u);
r6=LD(u8,1,(0u+r2),5018120u);
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(!zf)goto L4c9254;
L4c920f:steps+=5;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c9262;
L4c921c:steps+=4;
r5=LD(u8,1,(0u+r1),5018140u);
r6=LD(u8,1,(0u+r2),5018143u);
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(!zf)goto L4c9254;
L4c9226:steps+=5;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c9262;
L4c9233:steps+=4;
r5=LD(u8,1,(0u+r1),5018163u);
r6=LD(u8,1,(0u+r2),5018166u);
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(!zf)goto L4c9254;
L4c923d:steps+=5;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c9262;
L4c924a:steps+=4;
r1=LD(u8,1,(0u+r1),5018186u);
r6=LD(u8,1,(0u+r2),5018189u);
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(zf)goto L4c9262;
L4c9254:steps+=3;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=1u;
if(!((sf^of)|zf))goto L4c9264;
L4c925d:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L4c9264;
L4c9262:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L4c9264:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5017819u;goto out_flags;}goto L4c90db;}
L4c926c:steps+=15;
r2=(12u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5018224u);r4=p;}
r2=LD(u32,4,(28u+r7),5018225u);
r0=(52u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5018232u);r4=p;}
r1=(24u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5018237u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5018238u);r4=p;}
{u32 x=7359720u,p=r4-4;ST(u32,4,p,x,5018240u);r4=p;}
r5=1u;
r6=4096u;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5018255u);r4=p;}
ST(u32,4,(40u+r4),r5,5018256u);
ST(u32,4,(36u+r4),r6,5018260u);
{u32 t=r3,p=r4-4;ST(u32,4,p,5018266u,5018264u);r4=p;pc=t;goto out;}
L4c929a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5017819u;goto out_flags;}goto L4c90db;}
L4c92a2:steps+=4;
r0=(48u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5018278u);r4=p;}
r1=(120u+r7);
{u32 t=4201200u,p=r4-4;ST(u32,4,p,5018287u,5018282u);r4=p;pc=t;goto out;}
L4c92af:steps+=13;
r1=(12u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5018291u);r4=p;}
r1=LD(u32,4,(28u+r7),5018292u);
r2=(52u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5018299u);r4=p;}
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5018304u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5018305u);r4=p;}
{u32 x=7332104u,p=r4-4;ST(u32,4,p,x,5018307u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5018312u);r4=p;}
ST(u32,4,(40u+r4),r5,5018313u);
ST(u32,4,(36u+r4),r6,5018317u);
{u32 t=r3,p=r4-4;ST(u32,4,p,5018323u,5018321u);r4=p;pc=t;goto out;}
L4c92d3:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5017819u;goto out_flags;}goto L4c90db;}
L4c92db:steps+=4;
r2=(48u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5018335u);r4=p;}
r1=(148u+r7);
{u32 t=4201200u,p=r4-4;ST(u32,4,p,5018347u,5018342u);r4=p;pc=t;goto out;}
L4c92eb:steps+=9;
{u32 x=LD(u32,4,(140u+r7),5018347u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(4148u+r4),5018354u);
{u32 x=LD(u32,4,r4,5018361u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5018362u);r4+=4;r5=x;}
r0=(r0&4294967040u)|((((u32)(zf))<<0)&255u);
{u32 x=LD(u32,4,r4,5018366u);r4+=4;r3=x;}
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u8,1,(186u+r7),0u,5018369u);
{u32 t=6896480u,p=r4-4;ST(u32,4,p,5018381u,5018376u);r4=p;pc=t;goto out;}
L4c930d:steps+=2;
{u32 x=r4,y=(4144u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5018387u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4c9320(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5018400u:goto L4c9320;
case 5018414u:goto L4c932e;
case 5018448u:goto L4c9350;
case 5018480u:goto L4c9370;
case 5018512u:goto L4c9390;
case 5018533u:goto L4c93a5;
case 5018551u:goto L4c93b7;
case 5018556u:goto L4c93bc;
case 5018559u:goto L4c93bf;
case 5018576u:goto L4c93d0;
case 5018594u:goto L4c93e2;
case 5018602u:goto L4c93ea;
case 5018608u:goto L4c93f0;
case 5018625u:goto L4c9401;
case 5018626u:goto L4c9402;
default:goto out_flags;}
L4c9320:steps+=4;
r0=LD(u32,4,(28u+r6),5018400u);
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c9402;
L4c932e:steps+=11;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5018414u);r4=p;}
r7=LD(u32,4,(7229456u),5018415u);
{u32 x=4u,p=r4-4;ST(u32,4,p,x,5018421u);r4=p;}
r1=(8u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5018427u);r4=p;}
{u32 x=4u,p=r4-4;ST(u32,4,p,x,5018428u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5018430u);r4=p;}
{u32 x=7359668u,p=r4-4;ST(u32,4,p,x,5018432u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5018437u);r4=p;}
ST(u32,4,(28u+r4),2u,5018438u);
{u32 t=r7,p=r4-4;ST(u32,4,p,5018448u,5018446u);r4=p;pc=t;goto out;}
L4c9350:steps+=11;
r1=LD(u32,4,(28u+r6),5018448u);
r2=LD(u32,4,(176u+r6),5018451u);
{u32 x=4u,p=r4-4;ST(u32,4,p,x,5018457u);r4=p;}
r0=(12u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5018463u);r4=p;}
{u32 x=4u,p=r4-4;ST(u32,4,p,x,5018464u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5018466u);r4=p;}
{u32 x=7359676u,p=r4-4;ST(u32,4,p,x,5018468u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5018473u);r4=p;}
ST(u32,4,(32u+r4),r2,5018474u);
{u32 t=r7,p=r4-4;ST(u32,4,p,5018480u,5018478u);r4=p;pc=t;goto out;}
L4c9370:steps+=11;
r1=LD(u32,4,(28u+r6),5018480u);
r2=LD(u32,4,(180u+r6),5018483u);
{u32 x=4u,p=r4-4;ST(u32,4,p,x,5018489u);r4=p;}
r0=(16u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5018495u);r4=p;}
{u32 x=4u,p=r4-4;ST(u32,4,p,x,5018496u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5018498u);r4=p;}
{u32 x=7359692u,p=r4-4;ST(u32,4,p,x,5018500u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5018505u);r4=p;}
ST(u32,4,(36u+r4),r2,5018506u);
{u32 t=r7,p=r4-4;ST(u32,4,p,5018512u,5018510u);r4=p;pc=t;goto out;}
L4c9390:steps+=9;
r0=LD(u32,4,(28u+r6),5018512u);
{u32 x=16u,p=r4-4;ST(u32,4,p,x,5018515u);r4=p;}
r2=(32u+r6);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5018520u);r4=p;}
{u32 x=3u,p=r4-4;ST(u32,4,p,x,5018521u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5018523u);r4=p;}
{u32 x=7359708u,p=r4-4;ST(u32,4,p,x,5018525u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5018530u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,5018533u,5018531u);r4=p;pc=t;goto out;}
L4c93a5:steps+=4;
r0=LD(u32,4,(140u+r6),5018533u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(144u+r6),5018542u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4c93bc;
L4c93b7:steps+=2;
r1=LD(u32,4,(124u+r6),5018551u);
goto L4c93bf;
L4c93bc:steps+=1;
r1=(124u+r6);
L4c93bf:steps+=8;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5018559u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5018560u);r4=p;}
r1=LD(u32,4,(28u+r6),5018561u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5018564u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5018566u);r4=p;}
{u32 x=7359720u,p=r4-4;ST(u32,4,p,x,5018568u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5018573u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,5018576u,5018574u);r4=p;pc=t;goto out;}
L4c93d0:steps+=4;
r0=LD(u32,4,(168u+r6),5018576u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(172u+r6),5018585u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4c93ea;
L4c93e2:steps+=2;
r1=LD(u32,4,(152u+r6),5018594u);
goto L4c93f0;
L4c93ea:steps+=1;
r1=(152u+r6);
L4c93f0:steps+=8;
r2=LD(u32,4,(28u+r6),5018608u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5018611u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5018612u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5018613u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5018615u);r4=p;}
{u32 x=7332104u,p=r4-4;ST(u32,4,p,x,5018617u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5018622u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,5018625u,5018623u);r4=p;pc=t;goto out;}
L4c9401:steps+=1;
{u32 x=LD(u32,4,r4,5018625u);r4+=4;r7=x;}
L4c9402:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5018629u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4c9410(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5018640u:goto L4c9410;
case 5018664u:goto L4c9428;
case 5018721u:goto L4c9461;
case 5018732u:goto L4c946c;
case 5018736u:goto L4c9470;
case 5018752u:goto L4c9480;
case 5018763u:goto L4c948b;
case 5018786u:goto L4c94a2;
case 5018795u:goto L4c94ab;
case 5018812u:goto L4c94bc;
case 5018832u:goto L4c94d0;
case 5018849u:goto L4c94e1;
case 5018859u:goto L4c94eb;
case 5018862u:goto L4c94ee;
case 5018868u:goto L4c94f4;
case 5018878u:goto L4c94fe;
case 5018882u:goto L4c9502;
case 5018893u:goto L4c950d;
case 5018900u:goto L4c9514;
case 5018906u:goto L4c951a;
case 5018916u:goto L4c9524;
case 5018919u:goto L4c9527;
case 5018925u:goto L4c952d;
case 5018936u:goto L4c9538;
case 5018938u:goto L4c953a;
case 5018946u:goto L4c9542;
case 5018956u:goto L4c954c;
case 5018959u:goto L4c954f;
case 5018993u:goto L4c9571;
default:goto out_flags;}
L4c9410:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5018640u);r4=p;}
{u32 x=7075115u,p=r4-4;ST(u32,4,p,x,5018642u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5018647u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5018653u);r4=p;}
r0=4160u;
{u32 t=7019232u,p=r4-4;ST(u32,4,p,5018664u,5018659u);r4=p;pc=t;goto out;}
L4c9428:steps+=16;
r0=LD(u32,4,(7721152u),5018664u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4156u+r4),r0,5018671u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5018678u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5018679u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5018680u);r4=p;}
r0=LD(u32,4,(7721152u),5018681u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5018688u);r4=p;}
r0=(4176u+r4);
ST(u32,4,(0u+X->fs),r0,5018696u);
r0=LD(u32,4,(4192u+r4),5018702u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5018709u);r4=p;}
ST(u32,4,(20u+r4),r0,5018710u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 t=6901687u,p=r4-4;ST(u32,4,p,5018721u,5018716u);r4=p;pc=t;goto out;}
L4c9461:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4c954f;
L4c946c:steps+=2;
r5=(16u+r3);

L4c9470:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5018736u);r4=p;}
r1=(80u+r4);
{u32 x=4000u,p=r4-4;ST(u32,4,p,x,5018741u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5018746u);r4=p;}
{u32 t=6901296u,p=r4-4;ST(u32,4,p,5018752u,5018747u);r4=p;pc=t;goto out;}
L4c9480:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c954f;
L4c948b:steps+=5;
r0=(76u+r4);
ST(u32,4,(44u+r4),15u,5018767u);
ST(u32,4,(40u+r4),r3,5018775u);
ST(u8,1,(24u+r4),((r3>>0)&255u),5018779u);
r2=(1u+r0);
L4c94a2:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),5018786u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5018786u;goto out_flags;}goto L4c94a2;}
L4c94ab:steps+=6;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5018797u);r4=p;}
r2=(80u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5018802u);r4=p;}
r1=(28u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5018812u,5018807u);r4=p;pc=t;goto out;}
L4c94bc:steps+=4;
r7=(20u+r4);
r0=(48u+r4);
ST(u32,4,(4184u+r4),r3,5018820u);
{u32 t=6543392u,p=r4-4;ST(u32,4,p,5018832u,5018827u);r4=p;pc=t;goto out;}
L4c94d0:steps+=3;
ST(u32,4,(4184u+r4),4294967295u,5018832u);
{u32 x=LD(u32,4,(44u+r4),5018843u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4c94ee;
L4c94e1:steps+=3;
r0=LD(u32,4,(24u+r4),5018849u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5018853u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5018859u,5018854u);r4=p;pc=t;goto out;}
L4c94eb:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4c94ee:steps+=2;
{u32 x=LD(u32,4,(68u+r4),5018862u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c9514;
L4c94f4:steps+=3;
{u32 x=LD(u32,4,(72u+r4),5018868u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(52u+r4),5018872u);
if(!cf)goto L4c9502;
L4c94fe:steps+=1;
r0=(52u+r4);
L4c9502:steps+=4;
r1=LD(u32,4,(16u+r4),5018882u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5018886u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5018887u);r4=p;}
{u32 t=5455552u,p=r4-4;ST(u32,4,p,5018893u,5018888u);r4=p;pc=t;goto out;}
L4c950d:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L4c953a;
L4c9514:steps+=2;
{u32 x=LD(u32,4,(72u+r4),5018900u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4c9527;
L4c951a:steps+=3;
r2=LD(u32,4,(52u+r4),5018906u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5018910u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5018916u,5018911u);r4=p;pc=t;goto out;}
L4c9524:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4c9527:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5018919u);r4=p;}
{u32 t=6901687u,p=r4-4;ST(u32,4,p,5018925u,5018920u);r4=p;pc=t;goto out;}
L4c952d:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5018736u;goto out_flags;}goto L4c9470;}
L4c9538:steps+=1;
goto L4c954f;
L4c953a:steps+=3;
{u32 x=LD(u32,4,(72u+r4),5018938u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=(r3&4294967040u)|((((u32)(1u))<<0)&255u);
if(cf)goto L4c954f;
L4c9542:steps+=3;
r0=LD(u32,4,(52u+r4),5018946u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5018950u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5018956u,5018951u);r4=p;pc=t;goto out;}
L4c954c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4c954f:steps+=10;
r0=(r0&4294967040u)|((((u32)(((r3>>0)&255u)))<<0)&255u);
r1=LD(u32,4,(4176u+r4),5018961u);
ST(u32,4,(0u+X->fs),r1,5018968u);
{u32 x=LD(u32,4,r4,5018975u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5018976u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5018977u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5018978u);r4+=4;r3=x;}
r1=LD(u32,4,(4156u+r4),5018979u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,5018993u,5018988u);r4=p;pc=t;goto out;}
L4c9571:steps+=2;
{u32 x=r4,y=(4172u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5018999u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4c9580(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5019008u:goto L4c9580;
case 5019025u:goto L4c9591;
case 5019034u:goto L4c959a;
case 5019040u:goto L4c95a0;
case 5019048u:goto L4c95a8;
case 5019055u:goto L4c95af;
case 5019062u:goto L4c95b6;
case 5019077u:goto L4c95c5;
case 5019086u:goto L4c95ce;
case 5019102u:goto L4c95de;
case 5019109u:goto L4c95e5;
case 5019120u:goto L4c95f0;
case 5019127u:goto L4c95f7;
case 5019138u:goto L4c9602;
case 5019145u:goto L4c9609;
case 5019156u:goto L4c9614;
case 5019169u:goto L4c9621;
case 5019175u:goto L4c9627;
case 5019183u:goto L4c962f;
default:goto out_flags;}
L4c9580:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5019008u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5019009u);r4=p;}
{u32 x=7353052u,p=r4-4;ST(u32,4,p,x,5019010u);r4=p;}
{u32 x=7359736u,p=r4-4;ST(u32,4,p,x,5019015u);r4=p;}
{u32 t=6902215u,p=r4-4;ST(u32,4,p,5019025u,5019020u);r4=p;pc=t;goto out;}
L4c9591:steps+=4;
r6=r0;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c95b6;
L4c959a:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5019034u);r4=p;}
{u32 t=5018640u,p=r4-4;ST(u32,4,p,5019040u,5019035u);r4=p;pc=t;goto out;}
L4c95a0:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5019040u);r4=p;}
r3=(r3&4294967040u)|((((u32)(((r0>>0)&255u)))<<0)&255u);
{u32 t=6901895u,p=r4-4;ST(u32,4,p,5019048u,5019043u);r4=p;pc=t;goto out;}
L4c95a8:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c95b6;
L4c95af:steps+=4;
{u32 x=LD(u32,4,r4,5019055u);r4+=4;r6=x;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u32,4,r4,5019058u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5019059u);r4+=8;goto out;}
L4c95b6:steps+=3;
{u32 x=7353052u,p=r4-4;ST(u32,4,p,x,5019062u);r4=p;}
{u32 x=7359748u,p=r4-4;ST(u32,4,p,x,5019067u);r4=p;}
{u32 t=6902215u,p=r4-4;ST(u32,4,p,5019077u,5019072u);r4=p;pc=t;goto out;}
L4c95c5:steps+=4;
r6=r0;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4c9621;
L4c95ce:steps+=3;
r0=LD(u32,4,(12u+r4),5019086u);
{u32 x=LD(u32,4,(188u+r0),5019090u),y=(2002u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L4c95e5;
L4c95de:steps+=4;
{u32 x=LD(u32,4,r4,5019102u);r4+=4;r6=x;}
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,5019105u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5019106u);r4+=8;goto out;}
L4c95e5:steps+=3;
{u32 x=7359756u,p=r4-4;ST(u32,4,p,x,5019109u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5019114u);r4=p;}
{u32 t=5455552u,p=r4-4;ST(u32,4,p,5019120u,5019115u);r4=p;pc=t;goto out;}
L4c95f0:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of)){if(steps>=X->end){pc=5019102u;goto out_flags;}goto L4c95de;}
L4c95f7:steps+=3;
{u32 x=7359764u,p=r4-4;ST(u32,4,p,x,5019127u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5019132u);r4=p;}
{u32 t=5455552u,p=r4-4;ST(u32,4,p,5019138u,5019133u);r4=p;pc=t;goto out;}
L4c9602:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of)){if(steps>=X->end){pc=5019102u;goto out_flags;}goto L4c95de;}
L4c9609:steps+=3;
{u32 x=7359772u,p=r4-4;ST(u32,4,p,x,5019145u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5019150u);r4=p;}
{u32 t=5455552u,p=r4-4;ST(u32,4,p,5019156u,5019151u);r4=p;pc=t;goto out;}
L4c9614:steps+=6;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,5019161u);r4+=4;r6=x;}
r0=(r0&4294967040u)|((((u32)(!(sf^of)))<<0)&255u);
{u32 x=LD(u32,4,r4,5019165u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5019166u);r4+=8;goto out;}
L4c9621:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5019169u);r4=p;}
{u32 t=5018640u,p=r4-4;ST(u32,4,p,5019175u,5019170u);r4=p;pc=t;goto out;}
L4c9627:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5019175u);r4=p;}
r3=(r3&4294967040u)|((((u32)(((r0>>0)&255u)))<<0)&255u);
{u32 t=6901895u,p=r4-4;ST(u32,4,p,5019183u,5019178u);r4=p;pc=t;goto out;}
L4c962f:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,5019186u);r4+=4;r6=x;}
r0=(r0&4294967040u)|((((u32)(((r3>>0)&255u)))<<0)&255u);
{u32 x=LD(u32,4,r4,5019189u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5019190u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4c9640(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5019200u:goto L4c9640;
case 5019281u:goto L4c9691;
case 5019304u:goto L4c96a8;
case 5019330u:goto L4c96c2;
case 5019353u:goto L4c96d9;
case 5019374u:goto L4c96ee;
case 5019386u:goto L4c96fa;
case 5019398u:goto L4c9706;
case 5019401u:goto L4c9709;
case 5019439u:goto L4c972f;
case 5019451u:goto L4c973b;
case 5019454u:goto L4c973e;
case 5019468u:goto L4c974c;
case 5019474u:goto L4c9752;
case 5019504u:goto L4c9770;
case 5019512u:goto L4c9778;
case 5019524u:goto L4c9784;
case 5019527u:goto L4c9787;
case 5019556u:goto L4c97a4;
case 5019571u:goto L4c97b3;
case 5019588u:goto L4c97c4;
case 5019592u:goto L4c97c8;
case 5019632u:goto L4c97f0;
case 5019649u:goto L4c9801;
case 5019660u:goto L4c980c;
case 5019672u:goto L4c9818;
case 5019675u:goto L4c981b;
case 5019682u:goto L4c9822;
case 5019697u:goto L4c9831;
case 5019709u:goto L4c983d;
case 5019711u:goto L4c983f;
case 5019719u:goto L4c9847;
case 5019722u:goto L4c984a;
case 5019736u:goto L4c9858;
case 5019744u:goto L4c9860;
case 5019764u:goto L4c9874;
case 5019776u:goto L4c9880;
case 5019824u:goto L4c98b0;
case 5019833u:goto L4c98b9;
case 5019851u:goto L4c98cb;
case 5019860u:goto L4c98d4;
case 5019869u:goto L4c98dd;
case 5019887u:goto L4c98ef;
case 5019930u:goto L4c991a;
case 5019943u:goto L4c9927;
case 5019954u:goto L4c9932;
case 5019965u:goto L4c993d;
case 5019976u:goto L4c9948;
case 5020008u:goto L4c9968;
case 5020016u:goto L4c9970;
case 5020028u:goto L4c997c;
case 5020045u:goto L4c998d;
case 5020050u:goto L4c9992;
case 5020053u:goto L4c9995;
case 5020070u:goto L4c99a6;
case 5020084u:goto L4c99b4;
case 5020092u:goto L4c99bc;
case 5020104u:goto L4c99c8;
case 5020107u:goto L4c99cb;
case 5020150u:goto L4c99f6;
case 5020162u:goto L4c9a02;
case 5020170u:goto L4c9a0a;
case 5020218u:goto L4c9a3a;
case 5020234u:goto L4c9a4a;
case 5020251u:goto L4c9a5b;
case 5020266u:goto L4c9a6a;
case 5020278u:goto L4c9a76;
case 5020288u:goto L4c9a80;
case 5020296u:goto L4c9a88;
case 5020312u:goto L4c9a98;
case 5020329u:goto L4c9aa9;
case 5020344u:goto L4c9ab8;
case 5020353u:goto L4c9ac1;
case 5020360u:goto L4c9ac8;
case 5020364u:goto L4c9acc;
case 5020371u:goto L4c9ad3;
case 5020378u:goto L4c9ada;
case 5020393u:goto L4c9ae9;
case 5020411u:goto L4c9afb;
case 5020457u:goto L4c9b29;
case 5020482u:goto L4c9b42;
case 5020491u:goto L4c9b4b;
case 5020509u:goto L4c9b5d;
case 5020513u:goto L4c9b61;
case 5020531u:goto L4c9b73;
case 5020552u:goto L4c9b88;
case 5020575u:goto L4c9b9f;
case 5020598u:goto L4c9bb6;
case 5020605u:goto L4c9bbd;
case 5020616u:goto L4c9bc8;
case 5020627u:goto L4c9bd3;
case 5020660u:goto L4c9bf4;
case 5020666u:goto L4c9bfa;
case 5020688u:goto L4c9c10;
case 5020695u:goto L4c9c17;
case 5020713u:goto L4c9c29;
case 5020717u:goto L4c9c2d;
case 5020737u:goto L4c9c41;
case 5020741u:goto L4c9c45;
case 5020754u:goto L4c9c52;
case 5020761u:goto L4c9c59;
case 5020766u:goto L4c9c5e;
case 5020771u:goto L4c9c63;
case 5020774u:goto L4c9c66;
case 5020780u:goto L4c9c6c;
case 5020784u:goto L4c9c70;
case 5020790u:goto L4c9c76;
case 5020795u:goto L4c9c7b;
case 5020798u:goto L4c9c7e;
case 5020815u:goto L4c9c8f;
case 5020829u:goto L4c9c9d;
case 5020842u:goto L4c9caa;
case 5020854u:goto L4c9cb6;
case 5020857u:goto L4c9cb9;
case 5020876u:goto L4c9ccc;
case 5020888u:goto L4c9cd8;
case 5020908u:goto L4c9cec;
case 5020920u:goto L4c9cf8;
case 5020936u:goto L4c9d08;
case 5021010u:goto L4c9d52;
case 5021022u:goto L4c9d5e;
case 5021043u:goto L4c9d73;
case 5021066u:goto L4c9d8a;
case 5021078u:goto L4c9d96;
case 5021111u:goto L4c9db7;
case 5021123u:goto L4c9dc3;
case 5021136u:goto L4c9dd0;
case 5021152u:goto L4c9de0;
case 5021169u:goto L4c9df1;
case 5021186u:goto L4c9e02;
case 5021198u:goto L4c9e0e;
case 5021201u:goto L4c9e11;
case 5021210u:goto L4c9e1a;
case 5021226u:goto L4c9e2a;
case 5021243u:goto L4c9e3b;
case 5021256u:goto L4c9e48;
case 5021267u:goto L4c9e53;
case 5021274u:goto L4c9e5a;
case 5021283u:goto L4c9e63;
case 5021295u:goto L4c9e6f;
case 5021311u:goto L4c9e7f;
case 5021397u:goto L4c9ed5;
case 5021445u:goto L4c9f05;
case 5021491u:goto L4c9f33;
case 5021515u:goto L4c9f4b;
case 5021527u:goto L4c9f57;
case 5021551u:goto L4c9f6f;
case 5021563u:goto L4c9f7b;
case 5021571u:goto L4c9f83;
case 5021583u:goto L4c9f8f;
case 5021586u:goto L4c9f92;
case 5021590u:goto L4c9f96;
case 5021610u:goto L4c9faa;
case 5021622u:goto L4c9fb6;
case 5021628u:goto L4c9fbc;
case 5021652u:goto L4c9fd4;
default:goto out_flags;}
L4c9640:steps+=25;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5019200u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5019203u);r4=p;}
{u32 x=7115946u,p=r4-4;ST(u32,4,p,x,5019205u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5019210u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5019216u);r4=p;}
{u32 x=r4,y=(1800u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),5019223u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4294967272u+r5),r0,5019230u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5019233u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5019234u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5019235u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5019236u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,5019240u);
ST(u32,4,(4294967280u+r5),r4,5019246u);
r0=LD(u32,4,(8u+r5),5019249u);
r3=r1;
r7=r2;
r6=r3;
ST(u32,4,(4294965824u+r5),r3,5019258u);
ST(u32,4,(4294965812u+r5),r0,5019264u);
ST(u32,4,(4294965868u+r5),r7,5019270u);
{u32 t=5021696u,p=r4-4;ST(u32,4,p,5019281u,5019276u);r4=p;pc=t;goto out;}
L4c9691:steps+=3;
{u32 x=LD(u8,1,(184u+r3),5019281u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(188u+r3),0u,5019288u);
if(zf)goto L4c97a4;
L4c96a8:steps+=6;
r1=LD(u32,4,(7893360u),5019304u);
{u32 x=r1,y=(124u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5019313u);r4=p;}
r7=7359788u;
r6=(4294965784u+r5);
{u32 t=4498848u,p=r4-4;ST(u32,4,p,5019330u,5019325u);r4=p;pc=t;goto out;}
L4c96c2:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=r0;
r0=(4294966948u+r5);
ST(u32,4,(4294967292u+r5),0u,5019341u);
{u32 t=5451712u,p=r4-4;ST(u32,4,p,5019353u,5019348u);r4=p;pc=t;goto out;}
L4c96d9:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5019353u);r4=p;}
r7=7359780u;
r6=(4294966976u+r5);
ST(u8,1,(4294967292u+r5),1u,5019365u);
{u32 t=4321872u,p=r4-4;ST(u32,4,p,5019374u,5019369u);r4=p;pc=t;goto out;}
L4c96ee:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(4294966972u+r5),5019377u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4c9709;
L4c96fa:steps+=3;
r2=LD(u32,4,(4294966952u+r5),5019386u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5019392u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5019398u,5019393u);r4=p;pc=t;goto out;}
L4c9706:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4c9709:steps+=7;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r6=16u;
{u32 x=LD(u32,4,(4294965808u+r5),5019408u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294966972u+r5),15u,5019414u);
ST(u32,4,(4294966968u+r5),r7,5019424u);
ST(u8,1,(4294966952u+r5),0u,5019430u);
if(cf)goto L4c973e;
L4c972f:steps+=3;
r0=LD(u32,4,(4294965788u+r5),5019439u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5019445u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5019451u,5019446u);r4=p;pc=t;goto out;}
L4c973b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4c973e:steps+=3;
{u32 x=LD(u32,4,(4294967000u+r5),5019454u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(4294966980u+r5),5019460u);
if(!cf)goto L4c9752;
L4c974c:steps+=1;
r0=(4294966980u+r5);
L4c9752:steps+=11;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5019474u);r4=p;}
r1=(28u+r3);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5019478u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5019479u);r4=p;}
{u32 x=983103u,p=r4-4;ST(u32,4,p,x,5019480u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5019485u);r4=p;}
{u32 x=7301825u,p=r4-4;ST(u32,4,p,x,5019486u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5019491u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5019492u);r4=p;}
{u32 x=2147483649u,p=r4-4;ST(u32,4,p,x,5019493u);r4=p;}
{u32 t=LD(u32,4,(7229464u),5019498u),p=r4-4;ST(u32,4,p,5019504u,5019498u);r4=p;pc=t;goto out;}
L4c9770:steps+=2;
{u32 x=LD(u32,4,(4294967000u+r5),5019504u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4c9787;
L4c9778:steps+=3;
r2=LD(u32,4,(4294966980u+r5),5019512u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5019518u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5019524u,5019519u);r4=p;pc=t;goto out;}
L4c9784:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4c9787:steps+=4;
ST(u32,4,(4294966996u+r5),r7,5019527u);
r7=LD(u32,4,(4294965868u+r5),5019533u);
ST(u32,4,(4294967000u+r5),15u,5019539u);
ST(u8,1,(4294966980u+r5),0u,5019549u);
L4c97a4:steps+=3;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967292u+r5),2u,5019558u);
if(!zf)goto L4c983f;
L4c97b3:steps+=4;
r0=LD(u32,4,(7893364u),5019571u);
{u32 x=7358236u,p=r4-4;ST(u32,4,p,x,5019576u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5019581u);r4=p;}
{u32 t=LD(u32,4,(7229788u),5019582u),p=r4-4;ST(u32,4,p,5019588u,5019582u);r4=p;pc=t;goto out;}
L4c97c4:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4c9822;
L4c97c8:steps+=7;
{u32 x=21u,p=r4-4;ST(u32,4,p,x,5019592u);r4=p;}
{u32 x=7359800u,p=r4-4;ST(u32,4,p,x,5019594u);r4=p;}
r1=(4294966976u+r5);
ST(u32,4,(4294967000u+r5),15u,5019605u);
ST(u32,4,(4294966996u+r5),r0,5019615u);
ST(u8,1,(4294966980u+r5),((r0>>0)&255u),5019621u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5019632u,5019627u);r4=p;pc=t;goto out;}
L4c97f0:steps+=4;
r0=(4294966976u+r5);
r1=r3;
ST(u8,1,(4294967292u+r5),3u,5019640u);
{u32 t=5021840u,p=r4-4;ST(u32,4,p,5019649u,5019644u);r4=p;pc=t;goto out;}
L4c9801:steps+=3;
{u32 x=LD(u32,4,(4294967000u+r5),5019649u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=(r3&4294967040u)|((((u32)(((r0>>0)&255u)))<<0)&255u);
if(cf)goto L4c981b;
L4c980c:steps+=3;
r1=LD(u32,4,(4294966980u+r5),5019660u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5019666u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5019672u,5019667u);r4=p;pc=t;goto out;}
L4c9818:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4c981b:steps+=2;
r0=(r0&4294967040u)|((((u32)(((r3>>0)&255u)))<<0)&255u);
goto L4c9fbc;
L4c9822:steps+=6;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5019682u);r4=p;}
{u32 x=7358136u,p=r4-4;ST(u32,4,p,x,5019684u);r4=p;}
r1=(4u+r3);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5019692u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5019693u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5019697u,5019695u);r4=p;pc=t;goto out;}
L4c9831:steps+=3;
r1=7358236u;
r7=r0;
{u32 t=5021888u,p=r4-4;ST(u32,4,p,5019709u,5019704u);r4=p;pc=t;goto out;}
L4c983d:steps+=1;
goto L4c984a;
L4c983f:steps+=4;
r2=LD(u32,4,(0u+r7),5019711u);
r0=LD(u32,4,(4u+r2),5019713u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5019716u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5019719u,5019717u);r4=p;pc=t;goto out;}
L4c9847:steps+=1;
ST(u32,4,(4u+r3),r7,5019719u);
L4c984a:steps+=4;
r0=(76u+r3);
r1=(48u+r3);
r6=(32u+r3);
{u32 t=5223664u,p=r4-4;ST(u32,4,p,5019736u,5019731u);r4=p;pc=t;goto out;}
L4c9858:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4c98ef;
L4c9860:steps+=8;
r0=LD(u32,4,(4u+r3),5019744u);
r1=LD(u32,4,(0u+r0),5019747u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5019749u);r4=p;}
r2=(4294965876u+r5);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5019757u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5019758u);r4=p;}
r0=LD(u32,4,(108u+r1),5019759u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5019764u,5019762u);r4=p;pc=t;goto out;}
L4c9874:steps+=3;
r1=7359824u;
r7=r0;
{u32 t=5021888u,p=r4-4;ST(u32,4,p,5019776u,5019771u);r4=p;pc=t;goto out;}
L4c9880:steps+=11;
r1=LD(u32,4,(4294966924u+r5),5019776u);
r2=LD(u32,4,(4294966928u+r5),5019782u);
r0=LD(u32,4,(4294966932u+r5),5019788u);
ST(u32,4,(0u+r6),r1,5019794u);
r1=LD(u32,4,(4294966936u+r5),5019796u);
ST(u32,4,(4u+r6),r2,5019802u);
ST(u32,4,(8u+r6),r0,5019805u);
r0=(4294965876u+r5);
ST(u32,4,(12u+r6),r1,5019814u);
r2=(1u+r0);
r4=(0u+r4);
L4c98b0:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),5019824u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5019824u;goto out_flags;}goto L4c98b0;}
L4c98b9:steps+=6;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5019835u);r4=p;}
r2=(4294965876u+r5);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5019842u);r4=p;}
r1=(48u+r3);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5019851u,5019846u);r4=p;pc=t;goto out;}
L4c98cb:steps+=2;
r0=(4294966388u+r5);
r2=(1u+r0);
L4c98d4:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),5019860u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5019860u;goto out_flags;}goto L4c98d4;}
L4c98dd:steps+=6;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5019871u);r4=p;}
r0=(4294966388u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5019878u);r4=p;}
r1=(76u+r3);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5019887u,5019882u);r4=p;pc=t;goto out;}
L4c98ef:steps+=8;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4294965796u+r5),r0,5019889u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5019895u);r4=p;}
ST(u32,4,(4294965800u+r5),r0,5019896u);
ST(u32,4,(4294965804u+r5),r0,5019902u);
ST(u32,4,(4294965808u+r5),r0,5019908u);
ST(u32,4,(4294965796u+r5),16384u,5019914u);
{u32 t=LD(u32,4,(7230312u),5019924u),p=r4-4;ST(u32,4,p,5019930u,5019924u);r4=p;pc=t;goto out;}
L4c991a:steps+=5;
r7=LD(u32,4,(7229480u),5019930u);
r6=r0;
{u32 x=8u,p=r4-4;ST(u32,4,p,x,5019938u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5019940u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,5019943u,5019941u);r4=p;pc=t;goto out;}
L4c9927:steps+=4;
{u32 x=10u,p=r4-4;ST(u32,4,p,x,5019943u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5019945u);r4=p;}
ST(u32,4,(4294965816u+r5),r0,5019946u);
{u32 t=r7,p=r4-4;ST(u32,4,p,5019954u,5019952u);r4=p;pc=t;goto out;}
L4c9932:steps+=4;
{u32 x=12u,p=r4-4;ST(u32,4,p,x,5019954u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5019956u);r4=p;}
ST(u32,4,(4294965820u+r5),r0,5019957u);
{u32 t=r7,p=r4-4;ST(u32,4,p,5019965u,5019963u);r4=p;pc=t;goto out;}
L4c993d:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5019965u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5019966u);r4=p;}
r7=r0;
{u32 t=LD(u32,4,(7230292u),5019970u),p=r4-4;ST(u32,4,p,5019976u,5019970u);r4=p;pc=t;goto out;}
L4c9948:steps+=11;
r0=LD(u32,4,(4u+r3),5019976u);
r1=LD(u32,4,(0u+r0),5019979u);
r2=(4294965780u+r5);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5019987u);r4=p;}
r2=(4294965868u+r5);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5019994u);r4=p;}
r2=(4294965796u+r5);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5020001u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5020002u);r4=p;}
r0=LD(u32,4,(92u+r1),5020003u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5020008u,5020006u);r4=p;pc=t;goto out;}
L4c9968:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L4c9a0a;
L4c9970:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5020016u);r4=p;}
r6=(4294965836u+r5);
{u32 t=5441184u,p=r4-4;ST(u32,4,p,5020028u,5020023u);r4=p;pc=t;goto out;}
L4c997c:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=16u;
ST(u8,1,(4294967292u+r5),4u,5020036u);
{u32 x=LD(u32,4,(24u+r0),5020040u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4c9992;
L4c998d:steps+=2;
r0=LD(u32,4,(4u+r0),5020045u);
goto L4c9995;
L4c9992:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L4c9995:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5020053u);r4=p;}
{u32 x=7359844u,p=r4-4;ST(u32,4,p,x,5020054u);r4=p;}
r6=(4294966976u+r5);
{u32 t=5452400u,p=r4-4;ST(u32,4,p,5020070u,5020065u);r4=p;pc=t;goto out;}
L4c99a6:steps+=4;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r3;
ST(u8,1,(4294967292u+r5),5u,5020075u);
{u32 t=5021856u,p=r4-4;ST(u32,4,p,5020084u,5020079u);r4=p;pc=t;goto out;}
L4c99b4:steps+=2;
{u32 x=LD(u32,4,(4294967000u+r5),5020084u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4c99cb;
L4c99bc:steps+=3;
r1=LD(u32,4,(4294966980u+r5),5020092u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5020098u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5020104u,5020099u);r4=p;pc=t;goto out;}
L4c99c8:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4c99cb:steps+=6;
ST(u8,1,(4294967292u+r5),2u,5020107u);
{u32 x=LD(u32,4,(4294965860u+r5),5020111u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967000u+r5),15u,5020117u);
ST(u32,4,(4294966996u+r5),0u,5020127u);
ST(u8,1,(4294966980u+r5),0u,5020137u);
if(cf)goto L4c9ab8;
L4c99f6:steps+=3;
r2=LD(u32,4,(4294965840u+r5),5020150u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5020156u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5020162u,5020157u);r4=p;pc=t;goto out;}
L4c9a02:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L4c9ab8;
L4c9a0a:steps+=12;
r0=r7;
r2=(u32)((i32)r0>>31);
{u32 x=r2,y=(7u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(3u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(4294965820u+r5),5020181u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(4294965816u+r5),5020188u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(LD(u32,4,(4294965868u+r5),5020195u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(20u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(176u+r3),5020204u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294965868u+r5),r0,5020210u);
if(!cf)goto L4c9a80;
L4c9a3a:steps+=3;
{u32 x=7359876u,p=r4-4;ST(u32,4,p,x,5020218u);r4=p;}
r1=(4294966976u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,5020234u,5020229u);r4=p;pc=t;goto out;}
L4c9a4a:steps+=4;
r0=(4294966976u+r5);
r1=r3;
ST(u8,1,(4294967292u+r5),6u,5020242u);
{u32 t=5021840u,p=r4-4;ST(u32,4,p,5020251u,5020246u);r4=p;pc=t;goto out;}
L4c9a5b:steps+=3;
{u32 x=LD(u32,4,(4294967000u+r5),5020251u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=(r3&4294967040u)|((((u32)(((r0>>0)&255u)))<<0)&255u);
if(cf){if(steps>=X->end){pc=5019675u;goto out_flags;}goto L4c981b;}
L4c9a6a:steps+=3;
r0=LD(u32,4,(4294966980u+r5),5020266u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5020272u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5020278u,5020273u);r4=p;pc=t;goto out;}
L4c9a76:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=(r0&4294967040u)|((((u32)(((r3>>0)&255u)))<<0)&255u);
goto L4c9fbc;
L4c9a80:steps+=2;
{u32 x=r0,y=(LD(u32,4,(180u+r3),5020288u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4c9ab8;
L4c9a88:steps+=3;
{u32 x=7359904u,p=r4-4;ST(u32,4,p,x,5020296u);r4=p;}
r1=(4294965836u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,5020312u,5020307u);r4=p;pc=t;goto out;}
L4c9a98:steps+=4;
r0=(4294965836u+r5);
r1=r3;
ST(u8,1,(4294967292u+r5),7u,5020320u);
{u32 t=5021856u,p=r4-4;ST(u32,4,p,5020329u,5020324u);r4=p;pc=t;goto out;}
L4c9aa9:steps+=3;
r1=(4294965836u+r5);
ST(u8,1,(4294967292u+r5),2u,5020335u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,5020344u,5020339u);r4=p;pc=t;goto out;}
L4c9ab8:steps+=2;
{u32 x=LD(u8,1,(184u+r3),5020344u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c9ada;
L4c9ac1:steps+=2;
r7=r3;
{u32 t=5017776u,p=r4-4;ST(u32,4,p,5020360u,5020355u);r4=p;pc=t;goto out;}
L4c9ac8:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c9ad3;
L4c9acc:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
goto L4c9fbc;
L4c9ad3:steps+=1;
ST(u8,1,(185u+r3),1u,5020371u);
L4c9ada:steps+=4;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5020378u);r4=p;}
{u32 x=7301825u,p=r4-4;ST(u32,4,p,x,5020380u);r4=p;}
r1=(120u+r3);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5020393u,5020388u);r4=p;pc=t;goto out;}
L4c9ae9:steps+=4;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5020393u);r4=p;}
{u32 x=7301825u,p=r4-4;ST(u32,4,p,x,5020395u);r4=p;}
r1=(148u+r3);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5020411u,5020406u);r4=p;pc=t;goto out;}
L4c9afb:steps+=9;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5020411u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5020413u);r4=p;}
r0=(48u+r3);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5020418u);r4=p;}
r1=(4294966948u+r5);
ST(u32,4,(4294966972u+r5),15u,5020425u);
ST(u32,4,(4294966968u+r5),0u,5020435u);
ST(u8,1,(4294966952u+r5),0u,5020445u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,5020457u,5020452u);r4=p;pc=t;goto out;}
L4c9b29:steps+=7;
{u32 x=2u,p=r4-4;ST(u32,4,p,x,5020457u);r4=p;}
{u32 x=7359924u,p=r4-4;ST(u32,4,p,x,5020459u);r4=p;}
r1=(4294966948u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5020470u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u8,1,(4294967292u+r5),8u,5020473u);
{u32 t=5229264u,p=r4-4;ST(u32,4,p,5020482u,5020477u);r4=p;pc=t;goto out;}
L4c9b42:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4c9bd3;
L4c9b4b:steps+=4;
{u32 x=260u,p=r4-4;ST(u32,4,p,x,5020491u);r4=p;}
r2=(4294967004u+r5);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5020502u);r4=p;}
{u32 t=LD(u32,4,(7229768u),5020503u),p=r4-4;ST(u32,4,p,5020509u,5020503u);r4=p;pc=t;goto out;}
L4c9b5d:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c9bd3;
L4c9b61:steps+=4;
r0=(4294967004u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5020519u);r4=p;}
r1=(4294965836u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,5020531u,5020526u);r4=p;pc=t;goto out;}
L4c9b73:steps+=4;
r7=(4294965836u+r5);
r0=(4294965488u+r5);
ST(u8,1,(4294967292u+r5),9u,5020543u);
{u32 t=5451856u,p=r4-4;ST(u32,4,p,5020552u,5020547u);r4=p;pc=t;goto out;}
L4c9b88:steps+=6;
r1=(4294966948u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5020558u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5020559u);r4=p;}
r6=(4294966976u+r5);
ST(u8,1,(4294967292u+r5),10u,5020566u);
{u32 t=4202112u,p=r4-4;ST(u32,4,p,5020575u,5020570u);r4=p;pc=t;goto out;}
L4c9b9f:steps+=7;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5020578u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5020580u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5020582u);r4=p;}
r1=(4294966948u+r5);
ST(u8,1,(4294967292u+r5),11u,5020589u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,5020598u,5020593u);r4=p;pc=t;goto out;}
L4c9bb6:steps+=2;
r1=r6;
{u32 t=4200784u,p=r4-4;ST(u32,4,p,5020605u,5020600u);r4=p;pc=t;goto out;}
L4c9bbd:steps+=2;
r1=(4294965488u+r5);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,5020616u,5020611u);r4=p;pc=t;goto out;}
L4c9bc8:steps+=3;
r1=r7;
ST(u8,1,(4294967292u+r5),8u,5020618u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,5020627u,5020622u);r4=p;pc=t;goto out;}
L4c9bd3:steps+=7;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=16u;
{u32 x=LD(u32,4,(4294966972u+r5),5020634u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294965828u+r5),r0,5020640u);
ST(u32,4,(4294965832u+r5),r0,5020646u);
r0=LD(u32,4,(4294966952u+r5),5020652u);
if(!cf)goto L4c9bfa;
L4c9bf4:steps+=1;
r0=(4294966952u+r5);
L4c9bfa:steps+=8;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5020666u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5020668u);r4=p;}
{u32 x=3u,p=r4-4;ST(u32,4,p,x,5020670u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5020672u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5020674u);r4=p;}
{u32 x=2147483648u,p=r4-4;ST(u32,4,p,x,5020676u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5020681u);r4=p;}
{u32 t=LD(u32,4,(7229780u),5020682u),p=r4-4;ST(u32,4,p,5020688u,5020682u);r4=p;pc=t;goto out;}
L4c9c10:steps+=3;
r6=r0;
{u32 x=r6,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c9c59;
L4c9c17:steps+=6;
r2=(4294965828u+r5);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5020701u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5020702u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5020704u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5020706u);r4=p;}
{u32 t=LD(u32,4,(7229652u),5020707u),p=r4-4;ST(u32,4,p,5020713u,5020707u);r4=p;pc=t;goto out;}
L4c9c29:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c9c52;
L4c9c2d:steps+=5;
r0=(4294966988u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5020723u);r4=p;}
r1=(4294965828u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5020730u);r4=p;}
{u32 t=LD(u32,4,(7229644u),5020731u),p=r4-4;ST(u32,4,p,5020737u,5020731u);r4=p;pc=t;goto out;}
L4c9c41:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c9c52;
L4c9c45:steps+=2;
r2=LD(u16,2,(4294966988u+r5),5020741u);
ST(u32,4,(188u+r3),r2,5020748u);
L4c9c52:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5020754u);r4=p;}
{u32 t=LD(u32,4,(7229592u),5020755u),p=r4-4;ST(u32,4,p,5020761u,5020755u);r4=p;pc=t;goto out;}
L4c9c59:steps+=2;
{u32 x=LD(u32,4,(100u+r3),5020761u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4c9c63;
L4c9c5e:steps+=2;
r7=LD(u32,4,(80u+r3),5020766u);
goto L4c9c66;
L4c9c63:steps+=1;
r7=(80u+r3);
L4c9c66:steps+=2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5020774u);r4=p;}
{u32 t=5019008u,p=r4-4;ST(u32,4,p,5020780u,5020775u);r4=p;pc=t;goto out;}
L4c9c6c:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4c9cb9;
L4c9c70:steps+=2;
{u32 x=LD(u32,4,(100u+r3),5020784u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4c9c7b;
L4c9c76:steps+=2;
r0=LD(u32,4,(80u+r3),5020790u);
goto L4c9c7e;
L4c9c7b:steps+=1;
r0=(80u+r3);
L4c9c7e:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5020798u);r4=p;}
{u32 x=7359928u,p=r4-4;ST(u32,4,p,x,5020799u);r4=p;}
r6=(4294965836u+r5);
{u32 t=5452400u,p=r4-4;ST(u32,4,p,5020815u,5020810u);r4=p;pc=t;goto out;}
L4c9c8f:steps+=4;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r3;
ST(u8,1,(4294967292u+r5),12u,5020820u);
{u32 t=5021856u,p=r4-4;ST(u32,4,p,5020829u,5020824u);r4=p;pc=t;goto out;}
L4c9c9d:steps+=3;
ST(u8,1,(4294967292u+r5),8u,5020829u);
{u32 x=LD(u32,4,(4294965860u+r5),5020833u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4c9cb9;
L4c9caa:steps+=3;
r0=LD(u32,4,(4294965840u+r5),5020842u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5020848u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5020854u,5020849u);r4=p;pc=t;goto out;}
L4c9cb6:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4c9cb9:steps+=8;
r0=LD(u32,4,(4u+r3),5020857u);
r2=LD(u32,4,(0u+r0),5020860u);
r1=(20u+r3);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5020865u);r4=p;}
{u32 x=7358184u,p=r4-4;ST(u32,4,p,x,5020866u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5020871u);r4=p;}
r0=LD(u32,4,(0u+r2),5020872u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5020876u,5020874u);r4=p;pc=t;goto out;}
L4c9ccc:steps+=3;
r1=7359188u;
r7=r0;
{u32 t=5021888u,p=r4-4;ST(u32,4,p,5020888u,5020883u);r4=p;pc=t;goto out;}
L4c9cd8:steps+=8;
r0=LD(u32,4,(4u+r3),5020888u);
r2=LD(u32,4,(4294965812u+r5),5020891u);
r1=LD(u32,4,(0u+r0),5020897u);
{u32 x=8u,p=r4-4;ST(u32,4,p,x,5020899u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5020901u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5020902u);r4=p;}
r0=LD(u32,4,(80u+r1),5020903u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5020908u,5020906u);r4=p;pc=t;goto out;}
L4c9cec:steps+=3;
r1=7359956u;
r7=r0;
{u32 t=5021888u,p=r4-4;ST(u32,4,p,5020920u,5020915u);r4=p;pc=t;goto out;}
L4c9cf8:steps+=5;
{u32 x=124u,p=r4-4;ST(u32,4,p,x,5020920u);r4=p;}
r1=(4294965516u+r5);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5020928u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5020930u);r4=p;}
{u32 t=6940160u,p=r4-4;ST(u32,4,p,5020936u,5020931u);r4=p;pc=t;goto out;}
L4c9d08:steps+=17;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=100u;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5020944u);r4=p;}
ST(u32,4,(4294965528u+r5),r0,5020946u);
ST(u32,4,(4294965524u+r5),r0,5020952u);
r0=LD(u32,4,(4u+r3),5020958u);
r6=(8u+r3);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5020964u);r4=p;}
r1=(4294965516u+r5);
ST(u32,4,(4294965516u+r5),124u,5020971u);
ST(u32,4,(4294965520u+r5),7u,5020981u);
ST(u32,4,(4294965620u+r5),8256u,5020991u);
r2=LD(u32,4,(0u+r0),5021001u);
r2=LD(u32,4,(24u+r2),5021003u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5021006u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5021007u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5021010u,5021008u);r4=p;pc=t;goto out;}
L4c9d52:steps+=3;
r1=7359976u;
r7=r0;
{u32 t=5021888u,p=r4-4;ST(u32,4,p,5021022u,5021017u);r4=p;pc=t;goto out;}
L4c9d5e:steps+=5;
r0=LD(u32,4,(4294965524u+r5),5021022u);
r7=LD(u32,4,(4294965528u+r5),5021028u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5021034u);r4=p;}
r0=(104u+r3);
{u32 t=5015520u,p=r4-4;ST(u32,4,p,5021043u,5021038u);r4=p;pc=t;goto out;}
L4c9d73:steps+=10;
r0=LD(u32,4,(20u+r3),5021043u);
r2=LD(u32,4,(0u+r0),5021046u);
r2=LD(u32,4,(16u+r2),5021048u);
r1=(24u+r3);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5021054u);r4=p;}
r1=LD(u32,4,(0u+r6),5021055u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5021057u);r4=p;}
{u32 x=7358200u,p=r4-4;ST(u32,4,p,x,5021058u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5021063u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5021066u,5021064u);r4=p;pc=t;goto out;}
L4c9d8a:steps+=3;
r1=7360000u;
r7=r0;
{u32 t=5021888u,p=r4-4;ST(u32,4,p,5021078u,5021073u);r4=p;pc=t;goto out;}
L4c9d96:steps+=9;
r0=LD(u32,4,(24u+r3),5021078u);
r2=(4294965864u+r5);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5021087u);r4=p;}
ST(u32,4,(4294965864u+r5),0u,5021088u);
r1=LD(u32,4,(0u+r0),5021098u);
{u32 x=5021664u,p=r4-4;ST(u32,4,p,x,5021100u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5021105u);r4=p;}
r0=LD(u32,4,(16u+r1),5021106u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5021111u,5021109u);r4=p;pc=t;goto out;}
L4c9db7:steps+=3;
r1=7360016u;
r7=r0;
{u32 t=5021888u,p=r4-4;ST(u32,4,p,5021123u,5021118u);r4=p;pc=t;goto out;}
L4c9dc3:steps+=2;
{u32 x=LD(u8,1,(4294965864u+r5),5021123u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4c9e63;
L4c9dd0:steps+=3;
{u32 x=7360036u,p=r4-4;ST(u32,4,p,x,5021136u);r4=p;}
r1=(4294966976u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,5021152u,5021147u);r4=p;pc=t;goto out;}
L4c9de0:steps+=4;
r0=(4294966976u+r5);
r1=r3;
ST(u8,1,(4294967292u+r5),13u,5021160u);
{u32 t=5021856u,p=r4-4;ST(u32,4,p,5021169u,5021164u);r4=p;pc=t;goto out;}
L4c9df1:steps+=4;
r6=16u;
ST(u8,1,(4294967292u+r5),8u,5021174u);
{u32 x=LD(u32,4,(4294967000u+r5),5021178u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4c9e11;
L4c9e02:steps+=3;
r1=LD(u32,4,(4294966980u+r5),5021186u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5021192u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5021198u,5021193u);r4=p;pc=t;goto out;}
L4c9e0e:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4c9e11:steps+=2;
{u32 x=LD(u8,1,(4294965864u+r5),5021201u),y=(2u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4c9e5a;
L4c9e1a:steps+=3;
{u32 x=7360076u,p=r4-4;ST(u32,4,p,x,5021210u);r4=p;}
r1=(4294965836u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,5021226u,5021221u);r4=p;pc=t;goto out;}
L4c9e2a:steps+=4;
r0=(4294965836u+r5);
r1=r3;
ST(u8,1,(4294967292u+r5),14u,5021234u);
{u32 t=5021840u,p=r4-4;ST(u32,4,p,5021243u,5021238u);r4=p;pc=t;goto out;}
L4c9e3b:steps+=3;
r1=(4294965836u+r5);
r3=(r3&4294967040u)|((((u32)(((r0>>0)&255u)))<<0)&255u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,5021256u,5021251u);r4=p;pc=t;goto out;}
L4c9e48:steps+=2;
r1=(4294966948u+r5);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,5021267u,5021262u);r4=p;pc=t;goto out;}
L4c9e53:steps+=2;
r0=(r0&4294967040u)|((((u32)(((r3>>0)&255u)))<<0)&255u);
goto L4c9fbc;
L4c9e5a:steps+=2;
ST(u8,1,(7893214u),0u,5021274u);
goto L4c9e6f;
L4c9e63:steps+=2;
ST(u8,1,(7893214u),1u,5021283u);
r6=16u;
L4c9e6f:steps+=5;
{u32 x=124u,p=r4-4;ST(u32,4,p,x,5021295u);r4=p;}
r2=(4294965644u+r5);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5021303u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5021305u);r4=p;}
{u32 t=6940160u,p=r4-4;ST(u32,4,p,5021311u,5021306u);r4=p;pc=t;goto out;}
L4c9e7f:steps+=13;
r0=64u;
ST(u32,4,(4294965656u+r5),r0,5021316u);
ST(u32,4,(4294965652u+r5),r0,5021322u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(7893214u),5021331u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=32u;
ST(u32,4,(4294965644u+r5),124u,5021343u);
ST(u32,4,(4294965648u+r5),4103u,5021353u);
ST(u32,4,(4294965748u+r5),4096u,5021363u);
ST(u32,4,(4294965752u+r5),r6,5021373u);
ST(u32,4,(4294965716u+r5),r0,5021379u);
ST(u32,4,(4294965720u+r5),65u,5021385u);
if(zf)goto L4c9f05;
L4c9ed5:steps+=6;
ST(u32,4,(4294965728u+r5),r0,5021397u);
ST(u32,4,(4294965744u+r5),4278190080u,5021403u);
ST(u32,4,(4294965732u+r5),16711680u,5021413u);
ST(u32,4,(4294965736u+r5),65280u,5021423u);
ST(u32,4,(4294965740u+r5),255u,5021433u);
goto L4c9f33;
L4c9f05:steps+=5;
ST(u32,4,(4294965728u+r5),r6,5021445u);
ST(u32,4,(4294965744u+r5),61440u,5021451u);
ST(u32,4,(4294965732u+r5),3840u,5021461u);
ST(u32,4,(4294965736u+r5),240u,5021471u);
ST(u32,4,(4294965740u+r5),15u,5021481u);
L4c9f33:steps+=10;
r0=LD(u32,4,(4u+r3),5021491u);
r1=LD(u32,4,(0u+r0),5021494u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5021496u);r4=p;}
r2=(12u+r3);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5021501u);r4=p;}
r2=(4294965644u+r5);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5021508u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5021509u);r4=p;}
r0=LD(u32,4,(24u+r1),5021510u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5021515u,5021513u);r4=p;pc=t;goto out;}
L4c9f4b:steps+=3;
r1=7360132u;
r7=r0;
{u32 t=5021888u,p=r4-4;ST(u32,4,p,5021527u,5021522u);r4=p;pc=t;goto out;}
L4c9f57:steps+=10;
r0=LD(u32,4,(4u+r3),5021527u);
r1=LD(u32,4,(0u+r0),5021530u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5021532u);r4=p;}
{u32 x=r3,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5021537u);r4=p;}
r2=(4294965644u+r5);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5021544u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5021545u);r4=p;}
r0=LD(u32,4,(24u+r1),5021546u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5021551u,5021549u);r4=p;pc=t;goto out;}
L4c9f6f:steps+=3;
r1=7360164u;
r7=r0;
{u32 t=5021888u,p=r4-4;ST(u32,4,p,5021563u,5021558u);r4=p;pc=t;goto out;}
L4c9f7b:steps+=2;
{u32 x=LD(u32,4,(4294966972u+r5),5021563u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4c9f92;
L4c9f83:steps+=3;
r1=LD(u32,4,(4294966952u+r5),5021571u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5021577u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5021583u,5021578u);r4=p;pc=t;goto out;}
L4c9f8f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4c9f92:steps+=2;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
goto L4c9fbc;
L4c9f96:steps+=4;
r0=LD(u32,4,(4294965776u+r5),5021590u);
r1=LD(u32,4,(4294965824u+r5),5021596u);
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 t=5021840u,p=r4-4;ST(u32,4,p,5021610u,5021605u);r4=p;pc=t;goto out;}
L4c9faa:steps+=3;
ST(u8,1,(4294965875u+r5),((r0>>0)&255u),5021610u);
r0=5021622u;
{pc=LD(u32,4,r4,5021621u);r4+=4;goto out;}
L4c9fb6:steps+=1;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(4294965875u+r5),5021622u)))<<0)&255u);
L4c9fbc:steps+=9;
r1=LD(u32,4,(4294967284u+r5),5021628u);
ST(u32,4,(0u+X->fs),r1,5021631u);
{u32 x=LD(u32,4,r4,5021638u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5021639u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5021640u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5021641u);r4+=4;r3=x;}
r1=LD(u32,4,(4294967272u+r5),5021642u);
{u32 x=r1,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,5021652u,5021647u);r4=p;pc=t;goto out;}
L4c9fd4:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,5021654u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5021655u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4c9fe0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5021664u:goto L4c9fe0;
case 5021673u:goto L4c9fe9;
default:goto out_flags;}
L4c9fe0:steps+=2;
r0=LD(u32,4,(4u+r4),5021664u);
{u32 t=4997168u,p=r4-4;ST(u32,4,p,5021673u,5021668u);r4=p;pc=t;goto out;}
L4c9fe9:steps+=4;
r1=LD(u32,4,(8u+r4),5021673u);
{u32 x=LD(u32,4,(0u+r1),5021677u),y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r1),z,5021677u);}
r0=1u;
{pc=LD(u32,4,r4,5021684u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4ca000(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5021696u:goto L4ca000;
case 5021706u:goto L4ca00a;
case 5021714u:goto L4ca012;
case 5021717u:goto L4ca015;
case 5021724u:goto L4ca01c;
case 5021732u:goto L4ca024;
case 5021735u:goto L4ca027;
case 5021742u:goto L4ca02e;
case 5021750u:goto L4ca036;
case 5021753u:goto L4ca039;
case 5021760u:goto L4ca040;
case 5021768u:goto L4ca048;
case 5021771u:goto L4ca04b;
case 5021778u:goto L4ca052;
case 5021786u:goto L4ca05a;
case 5021789u:goto L4ca05d;
case 5021796u:goto L4ca064;
case 5021804u:goto L4ca06c;
case 5021807u:goto L4ca06f;
case 5021814u:goto L4ca076;
case 5021821u:goto L4ca07d;
case 5021824u:goto L4ca080;
default:goto out_flags;}
L4ca000:steps+=5;
r0=LD(u32,4,(4u+r6),5021696u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5021699u);r4=p;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4ca015;
L4ca00a:steps+=4;
r1=LD(u32,4,(0u+r0),5021706u);
r2=LD(u32,4,(8u+r1),5021708u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5021711u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5021714u,5021712u);r4=p;pc=t;goto out;}
L4ca012:steps+=1;
ST(u32,4,(4u+r6),r7,5021714u);
L4ca015:steps+=3;
r0=LD(u32,4,(20u+r6),5021717u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4ca027;
L4ca01c:steps+=4;
r1=LD(u32,4,(0u+r0),5021724u);
r2=LD(u32,4,(8u+r1),5021726u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5021729u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5021732u,5021730u);r4=p;pc=t;goto out;}
L4ca024:steps+=1;
ST(u32,4,(20u+r6),r7,5021732u);
L4ca027:steps+=3;
r0=LD(u32,4,(24u+r6),5021735u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4ca039;
L4ca02e:steps+=4;
r1=LD(u32,4,(0u+r0),5021742u);
r2=LD(u32,4,(8u+r1),5021744u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5021747u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5021750u,5021748u);r4=p;pc=t;goto out;}
L4ca036:steps+=1;
ST(u32,4,(24u+r6),r7,5021750u);
L4ca039:steps+=3;
r0=LD(u32,4,(8u+r6),5021753u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4ca04b;
L4ca040:steps+=4;
r1=LD(u32,4,(0u+r0),5021760u);
r2=LD(u32,4,(8u+r1),5021762u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5021765u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5021768u,5021766u);r4=p;pc=t;goto out;}
L4ca048:steps+=1;
ST(u32,4,(8u+r6),r7,5021768u);
L4ca04b:steps+=3;
r0=LD(u32,4,(12u+r6),5021771u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4ca05d;
L4ca052:steps+=4;
r1=LD(u32,4,(0u+r0),5021778u);
r2=LD(u32,4,(8u+r1),5021780u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5021783u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5021786u,5021784u);r4=p;pc=t;goto out;}
L4ca05a:steps+=1;
ST(u32,4,(12u+r6),r7,5021786u);
L4ca05d:steps+=3;
r0=LD(u32,4,(16u+r6),5021789u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4ca06f;
L4ca064:steps+=4;
r1=LD(u32,4,(0u+r0),5021796u);
r2=LD(u32,4,(8u+r1),5021798u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5021801u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5021804u,5021802u);r4=p;pc=t;goto out;}
L4ca06c:steps+=1;
ST(u32,4,(16u+r6),r7,5021804u);
L4ca06f:steps+=3;
r0=LD(u32,4,(28u+r6),5021807u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4ca080;
L4ca076:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5021814u);r4=p;}
{u32 t=LD(u32,4,(7229460u),5021815u),p=r4-4;ST(u32,4,p,5021821u,5021815u);r4=p;pc=t;goto out;}
L4ca07d:steps+=1;
ST(u32,4,(28u+r6),r7,5021821u);
L4ca080:steps+=2;
{u32 x=LD(u32,4,r4,5021824u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,5021825u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4ca090(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5021840u:goto L4ca090;
case 5021853u:goto L4ca09d;
default:goto out_flags;}
L4ca090:steps+=5;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5021840u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5021842u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5021844u);r4=p;}
{u32 x=r1,y=(120u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=4200976u,p=r4-4;ST(u32,4,p,5021853u,5021848u);r4=p;pc=t;goto out;}
L4ca09d:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{pc=LD(u32,4,r4,5021855u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4ca0a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5021856u:goto L4ca0a0;
case 5021872u:goto L4ca0b0;
default:goto out_flags;}
L4ca0a0:steps+=5;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5021856u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5021858u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5021860u);r4=p;}
{u32 x=r1,y=(148u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=4200976u,p=r4-4;ST(u32,4,p,5021872u,5021867u);r4=p;pc=t;goto out;}
L4ca0b0:steps+=2;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{pc=LD(u32,4,r4,5021874u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4ca0c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5021888u:goto L4ca0c0;
case 5021948u:goto L4ca0fc;
case 5021980u:goto L4ca11c;
case 5021989u:goto L4ca125;
case 5021998u:goto L4ca12e;
case 5022011u:goto L4ca13b;
case 5022027u:goto L4ca14b;
case 5022037u:goto L4ca155;
case 5022058u:goto L4ca16a;
case 5022069u:goto L4ca175;
case 5022079u:goto L4ca17f;
case 5022082u:goto L4ca182;
case 5022097u:goto L4ca191;
case 5022112u:goto L4ca1a0;
case 5022137u:goto L4ca1b9;
default:goto out_flags;}
L4ca0c0:steps+=19;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5021888u);r4=p;}
{u32 x=7097536u,p=r4-4;ST(u32,4,p,x,5021890u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5021895u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5021901u);r4=p;}
{u32 x=r4,y=(76u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),5021905u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(72u+r4),r0,5021912u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5021916u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5021917u);r4=p;}
r0=LD(u32,4,(7721152u),5021918u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5021925u);r4=p;}
r0=(88u+r4);
ST(u32,4,(0u+X->fs),r0,5021930u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r1;
if(!(sf^of))goto L4ca1a0;
L4ca0fc:steps+=7;
{u32 x=10u,p=r4-4;ST(u32,4,p,x,5021948u);r4=p;}
{u32 x=7360196u,p=r4-4;ST(u32,4,p,x,5021950u);r4=p;}
r1=(64u+r4);
ST(u32,4,(88u+r4),15u,5021959u);
ST(u32,4,(84u+r4),r3,5021967u);
ST(u8,1,(68u+r4),((r3>>0)&255u),5021971u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5021980u,5021975u);r4=p;pc=t;goto out;}
L4ca11c:steps+=3;
r0=r6;
ST(u32,4,(96u+r4),r3,5021982u);
r2=(1u+r0);
L4ca125:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),5021989u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5021989u;goto out_flags;}goto L4ca125;}
L4ca12e:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5022000u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5022001u);r4=p;}
r1=(64u+r4);
{u32 t=4307856u,p=r4-4;ST(u32,4,p,5022011u,5022006u);r4=p;pc=t;goto out;}
L4ca13b:steps+=4;
{u32 x=2u,p=r4-4;ST(u32,4,p,x,5022011u);r4=p;}
{u32 x=7359164u,p=r4-4;ST(u32,4,p,x,5022013u);r4=p;}
r1=(64u+r4);
{u32 t=4307856u,p=r4-4;ST(u32,4,p,5022027u,5022022u);r4=p;pc=t;goto out;}
L4ca14b:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5022027u);r4=p;}
r6=(20u+r4);
{u32 t=5441184u,p=r4-4;ST(u32,4,p,5022037u,5022032u);r4=p;pc=t;goto out;}
L4ca155:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5022040u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5022042u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5022043u);r4=p;}
r1=(68u+r4);
ST(u8,1,(108u+r4),1u,5022048u);
{u32 t=4202400u,p=r4-4;ST(u32,4,p,5022058u,5022053u);r4=p;pc=t;goto out;}
L4ca16a:steps+=3;
ST(u8,1,(96u+r4),((r3>>0)&255u),5022058u);
{u32 x=LD(u32,4,(40u+r4),5022062u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4ca182;
L4ca175:steps+=3;
r0=LD(u32,4,(20u+r4),5022069u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5022073u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5022079u,5022074u);r4=p;pc=t;goto out;}
L4ca17f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4ca182:steps+=5;
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5022086u);r4=p;}
r2=(20u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5022091u);r4=p;}
{u32 t=4982320u,p=r4-4;ST(u32,4,p,5022097u,5022092u);r4=p;pc=t;goto out;}
L4ca191:steps+=4;
{u32 x=7556552u,p=r4-4;ST(u32,4,p,x,5022097u);r4=p;}
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5022106u);r4=p;}
{u32 t=6938923u,p=r4-4;ST(u32,4,p,5022112u,5022107u);r4=p;pc=t;goto out;}
L4ca1a0:steps+=8;
r1=LD(u32,4,(88u+r4),5022112u);
ST(u32,4,(0u+X->fs),r1,5022116u);
{u32 x=LD(u32,4,r4,5022123u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5022124u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5022125u);r4+=4;r3=x;}
r1=LD(u32,4,(72u+r4),5022126u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,5022137u,5022132u);r4=p;pc=t;goto out;}
L4ca1b9:steps+=2;
{u32 x=r4,y=(88u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5022140u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4ca1c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5022144u:goto L4ca1c0;
case 5022195u:goto L4ca1f3;
case 5022235u:goto L4ca21b;
default:goto out_flags;}
L4ca1c0:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5022144u);r4=p;}
{u32 x=7067816u,p=r4-4;ST(u32,4,p,x,5022146u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5022151u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5022157u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5022158u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5022159u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5022160u);r4=p;}
r0=LD(u32,4,(7721152u),5022161u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5022168u);r4=p;}
r0=(16u+r4);
ST(u32,4,(0u+X->fs),r0,5022173u);
r6=r1;
ST(u32,4,(12u+r4),r6,5022181u);
r7=LD(u32,4,(32u+r4),5022185u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5022189u);r4=p;}
{u32 t=6897008u,p=r4-4;ST(u32,4,p,5022195u,5022190u);r4=p;pc=t;goto out;}
L4ca1f3:steps+=12;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(24u+r4),r2,5022197u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5022201u);r4=p;}
r1=(12u+r6);
ST(u32,4,(0u+r6),7362304u,5022206u);
r0=(12u+r7);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5022215u);r4=p;}
ST(u32,4,(24u+r1),15u,5022216u);
ST(u32,4,(20u+r1),r2,5022223u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5022226u);r4=p;}
ST(u8,1,(4u+r1),((r2>>0)&255u),5022227u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,5022235u,5022230u);r4=p;pc=t;goto out;}
L4ca21b:steps+=8;
r0=r6;
r1=LD(u32,4,(16u+r4),5022237u);
ST(u32,4,(0u+X->fs),r1,5022241u);
{u32 x=LD(u32,4,r4,5022248u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5022249u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5022250u);r4+=4;r6=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5022254u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4ca240(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5022272u:goto L4ca240;
case 5022334u:goto L4ca27e;
case 5022373u:goto L4ca2a5;
case 5022385u:goto L4ca2b1;
case 5022397u:goto L4ca2bd;
case 5022414u:goto L4ca2ce;
case 5022416u:goto L4ca2d0;
case 5022421u:goto L4ca2d5;
case 5022438u:goto L4ca2e6;
case 5022457u:goto L4ca2f9;
case 5022481u:goto L4ca311;
case 5022486u:goto L4ca316;
case 5022500u:goto L4ca324;
case 5022526u:goto L4ca33e;
case 5022541u:goto L4ca34d;
case 5022557u:goto L4ca35d;
case 5022571u:goto L4ca36b;
case 5022597u:goto L4ca385;
case 5022612u:goto L4ca394;
default:goto out_flags;}
L4ca240:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5022272u);r4=p;}
{u32 x=7115750u,p=r4-4;ST(u32,4,p,x,5022274u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5022279u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5022285u);r4=p;}
{u32 x=r4,y=(268u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5022292u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5022293u);r4=p;}
r0=LD(u32,4,(7721152u),5022294u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5022301u);r4=p;}
r0=(280u+r4);
ST(u32,4,(0u+X->fs),r0,5022309u);
r6=r1;
{u32 x=124u,p=r4-4;ST(u32,4,p,x,5022317u);r4=p;}
r0=(152u+r4);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5022326u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5022328u);r4=p;}
{u32 t=6940160u,p=r4-4;ST(u32,4,p,5022334u,5022329u);r4=p;pc=t;goto out;}
L4ca27e:steps+=12;
r0=LD(u32,4,(8u+r6),5022334u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5022340u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5022342u);r4=p;}
r2=(156u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5022351u);r4=p;}
ST(u32,4,(160u+r4),124u,5022352u);
r1=LD(u32,4,(0u+r0),5022363u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5022365u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5022367u);r4=p;}
r0=LD(u32,4,(100u+r1),5022368u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5022373u,5022371u);r4=p;pc=t;goto out;}
L4ca2a5:steps+=3;
r1=7360208u;
r7=r0;
{u32 t=5021888u,p=r4-4;ST(u32,4,p,5022385u,5022380u);r4=p;pc=t;goto out;}
L4ca2b1:steps+=3;
r0=LD(u32,4,(232u+r4),5022385u);
{u32 x=r0,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4ca2d0;
L4ca2bd:steps+=5;
r1=(148u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5022404u);r4=p;}
r2=(104u+r6);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5022408u);r4=p;}
{u32 t=5248832u,p=r4-4;ST(u32,4,p,5022414u,5022409u);r4=p;pc=t;goto out;}
L4ca2ce:steps+=1;
goto L4ca2e6;
L4ca2d0:steps+=2;
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4ca311;
L4ca2d5:steps+=5;
r0=(148u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5022428u);r4=p;}
r1=(104u+r6);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5022432u);r4=p;}
{u32 t=5249136u,p=r4-4;ST(u32,4,p,5022438u,5022433u);r4=p;pc=t;goto out;}
L4ca2e6:steps+=7;
r6=LD(u32,4,(8u+r6),5022438u);
r2=LD(u32,4,(0u+r6),5022441u);
r0=LD(u32,4,(128u+r2),5022443u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5022452u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5022454u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5022457u,5022455u);r4=p;pc=t;goto out;}
L4ca2f9:steps+=7;
r1=LD(u32,4,(280u+r4),5022457u);
ST(u32,4,(0u+X->fs),r1,5022464u);
{u32 x=LD(u32,4,r4,5022471u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5022472u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5022473u);r4+=4;r6=x;}
{u32 x=r4,y=(280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5022480u);r4+=4;goto out;}
L4ca311:steps+=2;
{u32 x=r0,y=(24u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4ca34d;
L4ca316:steps+=3;
{u32 x=7360228u,p=r4-4;ST(u32,4,p,x,5022486u);r4=p;}
r1=(16u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,5022500u,5022495u);r4=p;pc=t;goto out;}
L4ca324:steps+=6;
r1=(12u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5022504u);r4=p;}
r2=(72u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5022509u);r4=p;}
ST(u32,4,(296u+r4),0u,5022510u);
{u32 t=4982320u,p=r4-4;ST(u32,4,p,5022526u,5022521u);r4=p;pc=t;goto out;}
L4ca33e:steps+=4;
{u32 x=7556552u,p=r4-4;ST(u32,4,p,x,5022526u);r4=p;}
r0=(72u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5022535u);r4=p;}
{u32 t=6938923u,p=r4-4;ST(u32,4,p,5022541u,5022536u);r4=p;pc=t;goto out;}
L4ca34d:steps+=6;
r6=LD(u32,4,(8u+r6),5022541u);
r1=LD(u32,4,(0u+r6),5022544u);
r2=LD(u32,4,(128u+r1),5022546u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5022552u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5022554u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5022557u,5022555u);r4=p;pc=t;goto out;}
L4ca35d:steps+=3;
{u32 x=7360252u,p=r4-4;ST(u32,4,p,x,5022557u);r4=p;}
r1=(44u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,5022571u,5022566u);r4=p;pc=t;goto out;}
L4ca36b:steps+=6;
r0=(40u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5022575u);r4=p;}
r1=(112u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5022580u);r4=p;}
ST(u32,4,(296u+r4),1u,5022581u);
{u32 t=4982320u,p=r4-4;ST(u32,4,p,5022597u,5022592u);r4=p;pc=t;goto out;}
L4ca385:steps+=4;
{u32 x=7556552u,p=r4-4;ST(u32,4,p,x,5022597u);r4=p;}
r2=(112u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5022606u);r4=p;}
{u32 t=6938923u,p=r4-4;ST(u32,4,p,5022612u,5022607u);r4=p;pc=t;goto out;}
L4ca394:steps+=1;
X->fpc=5022612u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4ca3a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5022624u:goto L4ca3a0;
case 5022688u:goto L4ca3e0;
case 5022700u:goto L4ca3ec;
case 5022730u:goto L4ca40a;
case 5022742u:goto L4ca416;
case 5022757u:goto L4ca425;
case 5022769u:goto L4ca431;
case 5022784u:goto L4ca440;
case 5022796u:goto L4ca44c;
case 5022811u:goto L4ca45b;
case 5022823u:goto L4ca467;
case 5022838u:goto L4ca476;
case 5022850u:goto L4ca482;
case 5022858u:goto L4ca48a;
case 5022881u:goto L4ca4a1;
case 5022903u:goto L4ca4b7;
case 5022922u:goto L4ca4ca;
case 5022944u:goto L4ca4e0;
case 5022955u:goto L4ca4eb;
case 5022962u:goto L4ca4f2;
case 5022969u:goto L4ca4f9;
case 5023000u:goto L4ca518;
case 5023007u:goto L4ca51f;
case 5023011u:goto L4ca523;
case 5023033u:goto L4ca539;
case 5023061u:goto L4ca555;
case 5023079u:goto L4ca567;
case 5023087u:goto L4ca56f;
case 5023096u:goto L4ca578;
case 5023099u:goto L4ca57b;
case 5023121u:goto L4ca591;
case 5023149u:goto L4ca5ad;
case 5023167u:goto L4ca5bf;
case 5023175u:goto L4ca5c7;
case 5023184u:goto L4ca5d0;
case 5023209u:goto L4ca5e9;
case 5023223u:goto L4ca5f7;
case 5023236u:goto L4ca604;
case 5023245u:goto L4ca60d;
default:goto out_flags;}
L4ca3a0:steps+=23;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5022624u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5022627u);r4=p;}
{u32 x=7134920u,p=r4-4;ST(u32,4,p,x,5022629u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5022634u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5022640u);r4=p;}
{u32 x=r4,y=(72u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5022644u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5022645u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5022646u);r4=p;}
r0=LD(u32,4,(7721152u),5022647u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5022654u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,5022658u);
ST(u32,4,(4294967280u+r5),r4,5022664u);
r3=LD(u32,4,(8u+r5),5022667u);
ST(u32,4,(4294967292u+r5),0u,5022670u);
r0=LD(u32,4,(24u+r3),5022677u);
r1=LD(u32,4,(0u+r0),5022680u);
r2=LD(u32,4,(20u+r1),5022682u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5022685u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5022688u,5022686u);r4=p;pc=t;goto out;}
L4ca3e0:steps+=3;
r1=7301825u;
r7=r0;
{u32 t=5021888u,p=r4-4;ST(u32,4,p,5022700u,5022695u);r4=p;pc=t;goto out;}
L4ca3ec:steps+=13;
SAVE_REGS;SAVE_FLAGS;*X->eip=5022700u;if(X->exec(X->cpu,6,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5022700u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(24u+r3),5022702u);
r1=LD(u32,4,(0u+r0),5022705u);
r2=LD(u32,4,(40u+r1),5022707u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5022710u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5022712u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5022713u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5022713u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=4278190080u,p=r4-4;ST(u32,4,p,x,5022716u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5022721u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5022723u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5022725u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5022727u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5022730u,5022728u);r4=p;pc=t;goto out;}
L4ca40a:steps+=3;
r1=7360272u;
r7=r0;
{u32 t=5021888u,p=r4-4;ST(u32,4,p,5022742u,5022737u);r4=p;pc=t;goto out;}
L4ca416:steps+=7;
r0=LD(u32,4,(24u+r3),5022742u);
r1=LD(u32,4,(0u+r0),5022745u);
r2=LD(u32,4,(80u+r1),5022747u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5022750u);r4=p;}
{u32 x=27u,p=r4-4;ST(u32,4,p,x,5022752u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5022754u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5022757u,5022755u);r4=p;pc=t;goto out;}
L4ca425:steps+=3;
r1=7360280u;
r7=r0;
{u32 t=5021888u,p=r4-4;ST(u32,4,p,5022769u,5022764u);r4=p;pc=t;goto out;}
L4ca431:steps+=7;
r0=LD(u32,4,(24u+r3),5022769u);
r1=LD(u32,4,(0u+r0),5022772u);
r2=LD(u32,4,(80u+r1),5022774u);
{u32 x=5u,p=r4-4;ST(u32,4,p,x,5022777u);r4=p;}
{u32 x=19u,p=r4-4;ST(u32,4,p,x,5022779u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5022781u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5022784u,5022782u);r4=p;pc=t;goto out;}
L4ca440:steps+=3;
r1=7360320u;
r7=r0;
{u32 t=5021888u,p=r4-4;ST(u32,4,p,5022796u,5022791u);r4=p;pc=t;goto out;}
L4ca44c:steps+=7;
r0=LD(u32,4,(24u+r3),5022796u);
r1=LD(u32,4,(0u+r0),5022799u);
r2=LD(u32,4,(80u+r1),5022801u);
{u32 x=6u,p=r4-4;ST(u32,4,p,x,5022804u);r4=p;}
{u32 x=20u,p=r4-4;ST(u32,4,p,x,5022806u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5022808u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5022811u,5022809u);r4=p;pc=t;goto out;}
L4ca45b:steps+=3;
r1=7360364u;
r7=r0;
{u32 t=5021888u,p=r4-4;ST(u32,4,p,5022823u,5022818u);r4=p;pc=t;goto out;}
L4ca467:steps+=7;
r0=LD(u32,4,(24u+r3),5022823u);
r1=LD(u32,4,(0u+r0),5022826u);
r2=LD(u32,4,(80u+r1),5022828u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5022831u);r4=p;}
{u32 x=22u,p=r4-4;ST(u32,4,p,x,5022833u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5022835u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5022838u,5022836u);r4=p;pc=t;goto out;}
L4ca476:steps+=3;
r1=7360412u;
r7=r0;
{u32 t=5021888u,p=r4-4;ST(u32,4,p,5022850u,5022845u);r4=p;pc=t;goto out;}
L4ca482:steps+=2;
r6=(4294967252u+r5);
{u32 t=5015456u,p=r4-4;ST(u32,4,p,5022858u,5022853u);r4=p;pc=t;goto out;}
L4ca48a:steps+=6;
{u32 x=4278190335u,p=r4-4;ST(u32,4,p,x,5022858u);r4=p;}
{u32 x=64u,p=r4-4;ST(u32,4,p,x,5022863u);r4=p;}
r1=64u;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u8,1,(4294967292u+r5),1u,5022872u);
{u32 t=5015632u,p=r4-4;ST(u32,4,p,5022881u,5022876u);r4=p;pc=t;goto out;}
L4ca4a1:steps+=10;
r0=LD(u32,4,(12u+r3),5022881u);
r1=LD(u32,4,(24u+r3),5022884u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5022887u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5022889u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5022891u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5022893u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5022894u);r4=p;}
r2=r6;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5022897u);r4=p;}
{u32 t=5016832u,p=r4-4;ST(u32,4,p,5022903u,5022898u);r4=p;pc=t;goto out;}
L4ca4b7:steps+=5;
{u32 x=2164195328u,p=r4-4;ST(u32,4,p,x,5022903u);r4=p;}
{u32 x=64u,p=r4-4;ST(u32,4,p,x,5022908u);r4=p;}
r1=64u;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 t=5015632u,p=r4-4;ST(u32,4,p,5022922u,5022917u);r4=p;pc=t;goto out;}
L4ca4ca:steps+=10;
r0=LD(u32,4,(12u+r3),5022922u);
r1=LD(u32,4,(24u+r3),5022925u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5022928u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5022930u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5022932u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5022934u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5022935u);r4=p;}
r2=r6;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5022938u);r4=p;}
{u32 t=5016832u,p=r4-4;ST(u32,4,p,5022944u,5022939u);r4=p;pc=t;goto out;}
L4ca4e0:steps+=5;
r0=LD(u32,4,(24u+r3),5022944u);
r1=LD(u32,4,(0u+r0),5022947u);
r2=LD(u32,4,(24u+r1),5022949u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5022952u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5022955u,5022953u);r4=p;pc=t;goto out;}
L4ca4eb:steps+=2;
r1=r3;
{u32 t=5022272u,p=r4-4;ST(u32,4,p,5022962u,5022957u);r4=p;pc=t;goto out;}
L4ca4f2:steps+=2;
r1=r6;
{u32 t=5015504u,p=r4-4;ST(u32,4,p,5022969u,5022964u);r4=p;pc=t;goto out;}
L4ca4f9:steps+=7;
{u32 x=8323199u,p=r4-4;ST(u32,4,p,x,5022969u);r4=p;}
{u32 x=r3,y=(104u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5022977u);r4=p;}
ST(u32,4,(4294967292u+r5),4294967295u,5022978u);
r3=(4294967272u+r5);
ST(u32,4,(4294967272u+r5),0u,5022988u);
{u32 t=5017072u,p=r4-4;ST(u32,4,p,5023000u,5022995u);r4=p;pc=t;goto out;}
L4ca518:steps+=3;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(4294967272u+r5),5023002u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4ca591;
L4ca51f:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4ca539;
L4ca523:steps+=10;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
r1=LD(u32,4,(4294967284u+r5),5023013u);
ST(u32,4,(0u+X->fs),r1,5023016u);
{u32 x=LD(u32,4,r4,5023023u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5023024u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5023025u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5023026u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5023029u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5023030u);r4+=8;goto out;}
L4ca539:steps+=7;
{u32 x=29u,p=r4-4;ST(u32,4,p,x,5023033u);r4=p;}
ST(u32,4,(4294967260u+r5),r1,5023035u);
ST(u8,1,(4294967244u+r5),((r1>>0)&255u),5023038u);
{u32 x=7360452u,p=r4-4;ST(u32,4,p,x,5023041u);r4=p;}
r1=(4294967240u+r5);
ST(u32,4,(4294967264u+r5),15u,5023049u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5023061u,5023056u);r4=p;pc=t;goto out;}
L4ca555:steps+=4;
r1=LD(u32,4,(8u+r5),5023061u);
r0=(4294967240u+r5);
ST(u32,4,(4294967292u+r5),3u,5023067u);
{u32 t=5021856u,p=r4-4;ST(u32,4,p,5023079u,5023074u);r4=p;pc=t;goto out;}
L4ca567:steps+=3;
{u32 x=LD(u32,4,(4294967264u+r5),5023079u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=(r3&4294967040u)|((((u32)(((r0>>0)&255u)))<<0)&255u);
if(cf)goto L4ca57b;
L4ca56f:steps+=3;
r0=LD(u32,4,(4294967244u+r5),5023087u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5023090u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5023096u,5023091u);r4=p;pc=t;goto out;}
L4ca578:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4ca57b:steps+=10;
r0=(r0&4294967040u)|((((u32)(((r3>>0)&255u)))<<0)&255u);
r1=LD(u32,4,(4294967284u+r5),5023101u);
ST(u32,4,(0u+X->fs),r1,5023104u);
{u32 x=LD(u32,4,r4,5023111u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5023112u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5023113u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5023114u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5023117u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5023118u);r4+=8;goto out;}
L4ca591:steps+=7;
{u32 x=25u,p=r4-4;ST(u32,4,p,x,5023121u);r4=p;}
ST(u32,4,(4294967232u+r5),r1,5023123u);
ST(u8,1,(4294967216u+r5),((r1>>0)&255u),5023126u);
{u32 x=7360484u,p=r4-4;ST(u32,4,p,x,5023129u);r4=p;}
r1=(4294967212u+r5);
ST(u32,4,(4294967236u+r5),15u,5023137u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5023149u,5023144u);r4=p;pc=t;goto out;}
L4ca5ad:steps+=4;
r1=LD(u32,4,(8u+r5),5023149u);
r0=(4294967212u+r5);
ST(u32,4,(4294967292u+r5),4u,5023155u);
{u32 t=5021840u,p=r4-4;ST(u32,4,p,5023167u,5023162u);r4=p;pc=t;goto out;}
L4ca5bf:steps+=3;
{u32 x=LD(u32,4,(4294967236u+r5),5023167u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=(r3&4294967040u)|((((u32)(((r0>>0)&255u)))<<0)&255u);
if(cf){if(steps>=X->end){pc=5023099u;goto out_flags;}goto L4ca57b;}
L4ca5c7:steps+=3;
r1=LD(u32,4,(4294967216u+r5),5023175u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5023178u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5023184u,5023179u);r4=p;pc=t;goto out;}
L4ca5d0:steps+=11;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=(r0&4294967040u)|((((u32)(((r3>>0)&255u)))<<0)&255u);
r1=LD(u32,4,(4294967284u+r5),5023189u);
ST(u32,4,(0u+X->fs),r1,5023192u);
{u32 x=LD(u32,4,r4,5023199u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5023200u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5023201u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5023202u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5023205u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5023206u);r4+=8;goto out;}
L4ca5e9:steps+=6;
r6=LD(u32,4,(8u+r5),5023209u);
r0=LD(u32,4,(24u+r6),5023212u);
r2=LD(u32,4,(0u+r0),5023215u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5023217u);r4=p;}
r0=LD(u32,4,(24u+r2),5023218u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5023223u,5023221u);r4=p;pc=t;goto out;}
L4ca5f7:steps+=4;
r0=LD(u32,4,(4294967268u+r5),5023223u);
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r6;
{u32 t=5021840u,p=r4-4;ST(u32,4,p,5023236u,5023231u);r4=p;pc=t;goto out;}
L4ca604:steps+=3;
ST(u8,1,(11u+r5),((r0>>0)&255u),5023236u);
r0=5023245u;
{pc=LD(u32,4,r4,5023244u);r4+=4;goto out;}
L4ca60d:steps+=10;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(11u+r5),5023245u)))<<0)&255u);
r1=LD(u32,4,(4294967284u+r5),5023248u);
ST(u32,4,(0u+X->fs),r1,5023251u);
{u32 x=LD(u32,4,r4,5023258u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5023259u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5023260u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5023261u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5023264u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5023265u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4ca630(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5023280u:goto L4ca630;
case 5023344u:goto L4ca670;
case 5023356u:goto L4ca67c;
case 5023386u:goto L4ca69a;
case 5023398u:goto L4ca6a6;
case 5023413u:goto L4ca6b5;
case 5023425u:goto L4ca6c1;
case 5023440u:goto L4ca6d0;
case 5023452u:goto L4ca6dc;
case 5023467u:goto L4ca6eb;
case 5023479u:goto L4ca6f7;
case 5023494u:goto L4ca706;
case 5023506u:goto L4ca712;
case 5023514u:goto L4ca71a;
case 5023537u:goto L4ca731;
case 5023559u:goto L4ca747;
case 5023578u:goto L4ca75a;
case 5023600u:goto L4ca770;
case 5023611u:goto L4ca77b;
case 5023618u:goto L4ca782;
case 5023625u:goto L4ca789;
case 5023656u:goto L4ca7a8;
case 5023663u:goto L4ca7af;
case 5023667u:goto L4ca7b3;
case 5023689u:goto L4ca7c9;
case 5023717u:goto L4ca7e5;
case 5023735u:goto L4ca7f7;
case 5023743u:goto L4ca7ff;
case 5023752u:goto L4ca808;
case 5023755u:goto L4ca80b;
case 5023777u:goto L4ca821;
case 5023805u:goto L4ca83d;
case 5023823u:goto L4ca84f;
case 5023831u:goto L4ca857;
case 5023840u:goto L4ca860;
case 5023865u:goto L4ca879;
case 5023879u:goto L4ca887;
case 5023892u:goto L4ca894;
case 5023901u:goto L4ca89d;
default:goto out_flags;}
L4ca630:steps+=23;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5023280u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5023283u);r4=p;}
{u32 x=7134856u,p=r4-4;ST(u32,4,p,x,5023285u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5023290u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5023296u);r4=p;}
{u32 x=r4,y=(72u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5023300u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5023301u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5023302u);r4=p;}
r0=LD(u32,4,(7721152u),5023303u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5023310u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,5023314u);
ST(u32,4,(4294967280u+r5),r4,5023320u);
r3=LD(u32,4,(8u+r5),5023323u);
ST(u32,4,(4294967292u+r5),0u,5023326u);
r0=LD(u32,4,(24u+r3),5023333u);
r1=LD(u32,4,(0u+r0),5023336u);
r2=LD(u32,4,(20u+r1),5023338u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5023341u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5023344u,5023342u);r4=p;pc=t;goto out;}
L4ca670:steps+=3;
r1=7301825u;
r7=r0;
{u32 t=5021888u,p=r4-4;ST(u32,4,p,5023356u,5023351u);r4=p;pc=t;goto out;}
L4ca67c:steps+=13;
SAVE_REGS;SAVE_FLAGS;*X->eip=5023356u;if(X->exec(X->cpu,6,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5023356u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(24u+r3),5023358u);
r1=LD(u32,4,(0u+r0),5023361u);
r2=LD(u32,4,(40u+r1),5023363u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5023366u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5023368u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5023369u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5023369u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=4278190080u,p=r4-4;ST(u32,4,p,x,5023372u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5023377u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5023379u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5023381u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5023383u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5023386u,5023384u);r4=p;pc=t;goto out;}
L4ca69a:steps+=3;
r1=7360272u;
r7=r0;
{u32 t=5021888u,p=r4-4;ST(u32,4,p,5023398u,5023393u);r4=p;pc=t;goto out;}
L4ca6a6:steps+=7;
r0=LD(u32,4,(24u+r3),5023398u);
r1=LD(u32,4,(0u+r0),5023401u);
r2=LD(u32,4,(80u+r1),5023403u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5023406u);r4=p;}
{u32 x=27u,p=r4-4;ST(u32,4,p,x,5023408u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5023410u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5023413u,5023411u);r4=p;pc=t;goto out;}
L4ca6b5:steps+=3;
r1=7360280u;
r7=r0;
{u32 t=5021888u,p=r4-4;ST(u32,4,p,5023425u,5023420u);r4=p;pc=t;goto out;}
L4ca6c1:steps+=7;
r0=LD(u32,4,(24u+r3),5023425u);
r1=LD(u32,4,(0u+r0),5023428u);
r2=LD(u32,4,(80u+r1),5023430u);
{u32 x=2u,p=r4-4;ST(u32,4,p,x,5023433u);r4=p;}
{u32 x=19u,p=r4-4;ST(u32,4,p,x,5023435u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5023437u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5023440u,5023438u);r4=p;pc=t;goto out;}
L4ca6d0:steps+=3;
r1=7360512u;
r7=r0;
{u32 t=5021888u,p=r4-4;ST(u32,4,p,5023452u,5023447u);r4=p;pc=t;goto out;}
L4ca6dc:steps+=7;
r0=LD(u32,4,(24u+r3),5023452u);
r1=LD(u32,4,(0u+r0),5023455u);
r2=LD(u32,4,(80u+r1),5023457u);
{u32 x=2u,p=r4-4;ST(u32,4,p,x,5023460u);r4=p;}
{u32 x=20u,p=r4-4;ST(u32,4,p,x,5023462u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5023464u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5023467u,5023465u);r4=p;pc=t;goto out;}
L4ca6eb:steps+=3;
r1=7360552u;
r7=r0;
{u32 t=5021888u,p=r4-4;ST(u32,4,p,5023479u,5023474u);r4=p;pc=t;goto out;}
L4ca6f7:steps+=7;
r0=LD(u32,4,(24u+r3),5023479u);
r1=LD(u32,4,(0u+r0),5023482u);
r2=LD(u32,4,(80u+r1),5023484u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5023487u);r4=p;}
{u32 x=22u,p=r4-4;ST(u32,4,p,x,5023489u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5023491u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5023494u,5023492u);r4=p;pc=t;goto out;}
L4ca706:steps+=3;
r1=7360412u;
r7=r0;
{u32 t=5021888u,p=r4-4;ST(u32,4,p,5023506u,5023501u);r4=p;pc=t;goto out;}
L4ca712:steps+=2;
r6=(4294967252u+r5);
{u32 t=5015456u,p=r4-4;ST(u32,4,p,5023514u,5023509u);r4=p;pc=t;goto out;}
L4ca71a:steps+=6;
{u32 x=4282400832u,p=r4-4;ST(u32,4,p,x,5023514u);r4=p;}
{u32 x=64u,p=r4-4;ST(u32,4,p,x,5023519u);r4=p;}
r1=64u;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u8,1,(4294967292u+r5),1u,5023528u);
{u32 t=5015632u,p=r4-4;ST(u32,4,p,5023537u,5023532u);r4=p;pc=t;goto out;}
L4ca731:steps+=10;
r0=LD(u32,4,(12u+r3),5023537u);
r1=LD(u32,4,(24u+r3),5023540u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5023543u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5023545u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5023547u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5023549u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5023550u);r4=p;}
r2=r6;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5023553u);r4=p;}
{u32 t=5016832u,p=r4-4;ST(u32,4,p,5023559u,5023554u);r4=p;pc=t;goto out;}
L4ca747:steps+=5;
{u32 x=4282400832u,p=r4-4;ST(u32,4,p,x,5023559u);r4=p;}
{u32 x=64u,p=r4-4;ST(u32,4,p,x,5023564u);r4=p;}
r1=64u;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 t=5015632u,p=r4-4;ST(u32,4,p,5023578u,5023573u);r4=p;pc=t;goto out;}
L4ca75a:steps+=10;
r0=LD(u32,4,(12u+r3),5023578u);
r1=LD(u32,4,(24u+r3),5023581u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5023584u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5023586u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5023588u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5023590u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5023591u);r4=p;}
r2=r6;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5023594u);r4=p;}
{u32 t=5016832u,p=r4-4;ST(u32,4,p,5023600u,5023595u);r4=p;pc=t;goto out;}
L4ca770:steps+=5;
r0=LD(u32,4,(24u+r3),5023600u);
r1=LD(u32,4,(0u+r0),5023603u);
r2=LD(u32,4,(24u+r1),5023605u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5023608u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5023611u,5023609u);r4=p;pc=t;goto out;}
L4ca77b:steps+=2;
r1=r3;
{u32 t=5022272u,p=r4-4;ST(u32,4,p,5023618u,5023613u);r4=p;pc=t;goto out;}
L4ca782:steps+=2;
r1=r6;
{u32 t=5015504u,p=r4-4;ST(u32,4,p,5023625u,5023620u);r4=p;pc=t;goto out;}
L4ca789:steps+=7;
{u32 x=8421504u,p=r4-4;ST(u32,4,p,x,5023625u);r4=p;}
{u32 x=r3,y=(104u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5023633u);r4=p;}
ST(u32,4,(4294967292u+r5),4294967295u,5023634u);
r3=(4294967272u+r5);
ST(u32,4,(4294967272u+r5),0u,5023644u);
{u32 t=5017072u,p=r4-4;ST(u32,4,p,5023656u,5023651u);r4=p;pc=t;goto out;}
L4ca7a8:steps+=3;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(4294967272u+r5),5023658u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4ca821;
L4ca7af:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4ca7c9;
L4ca7b3:steps+=10;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
r1=LD(u32,4,(4294967284u+r5),5023669u);
ST(u32,4,(0u+X->fs),r1,5023672u);
{u32 x=LD(u32,4,r4,5023679u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5023680u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5023681u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5023682u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5023685u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5023686u);r4+=8;goto out;}
L4ca7c9:steps+=7;
{u32 x=32u,p=r4-4;ST(u32,4,p,x,5023689u);r4=p;}
ST(u32,4,(4294967260u+r5),r1,5023691u);
ST(u8,1,(4294967244u+r5),((r1>>0)&255u),5023694u);
{u32 x=7360592u,p=r4-4;ST(u32,4,p,x,5023697u);r4=p;}
r1=(4294967240u+r5);
ST(u32,4,(4294967264u+r5),15u,5023705u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5023717u,5023712u);r4=p;pc=t;goto out;}
L4ca7e5:steps+=4;
r1=LD(u32,4,(8u+r5),5023717u);
r0=(4294967240u+r5);
ST(u32,4,(4294967292u+r5),3u,5023723u);
{u32 t=5021856u,p=r4-4;ST(u32,4,p,5023735u,5023730u);r4=p;pc=t;goto out;}
L4ca7f7:steps+=3;
{u32 x=LD(u32,4,(4294967264u+r5),5023735u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=(r3&4294967040u)|((((u32)(((r0>>0)&255u)))<<0)&255u);
if(cf)goto L4ca80b;
L4ca7ff:steps+=3;
r0=LD(u32,4,(4294967244u+r5),5023743u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5023746u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5023752u,5023747u);r4=p;pc=t;goto out;}
L4ca808:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4ca80b:steps+=10;
r0=(r0&4294967040u)|((((u32)(((r3>>0)&255u)))<<0)&255u);
r1=LD(u32,4,(4294967284u+r5),5023757u);
ST(u32,4,(0u+X->fs),r1,5023760u);
{u32 x=LD(u32,4,r4,5023767u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5023768u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5023769u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5023770u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5023773u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5023774u);r4+=8;goto out;}
L4ca821:steps+=7;
{u32 x=29u,p=r4-4;ST(u32,4,p,x,5023777u);r4=p;}
ST(u32,4,(4294967232u+r5),r1,5023779u);
ST(u8,1,(4294967216u+r5),((r1>>0)&255u),5023782u);
{u32 x=7360628u,p=r4-4;ST(u32,4,p,x,5023785u);r4=p;}
r1=(4294967212u+r5);
ST(u32,4,(4294967236u+r5),15u,5023793u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5023805u,5023800u);r4=p;pc=t;goto out;}
L4ca83d:steps+=4;
r1=LD(u32,4,(8u+r5),5023805u);
r0=(4294967212u+r5);
ST(u32,4,(4294967292u+r5),4u,5023811u);
{u32 t=5021840u,p=r4-4;ST(u32,4,p,5023823u,5023818u);r4=p;pc=t;goto out;}
L4ca84f:steps+=3;
{u32 x=LD(u32,4,(4294967236u+r5),5023823u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=(r3&4294967040u)|((((u32)(((r0>>0)&255u)))<<0)&255u);
if(cf){if(steps>=X->end){pc=5023755u;goto out_flags;}goto L4ca80b;}
L4ca857:steps+=3;
r1=LD(u32,4,(4294967216u+r5),5023831u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5023834u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5023840u,5023835u);r4=p;pc=t;goto out;}
L4ca860:steps+=11;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=(r0&4294967040u)|((((u32)(((r3>>0)&255u)))<<0)&255u);
r1=LD(u32,4,(4294967284u+r5),5023845u);
ST(u32,4,(0u+X->fs),r1,5023848u);
{u32 x=LD(u32,4,r4,5023855u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5023856u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5023857u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5023858u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5023861u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5023862u);r4+=8;goto out;}
L4ca879:steps+=6;
r6=LD(u32,4,(8u+r5),5023865u);
r0=LD(u32,4,(24u+r6),5023868u);
r2=LD(u32,4,(0u+r0),5023871u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5023873u);r4=p;}
r0=LD(u32,4,(24u+r2),5023874u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5023879u,5023877u);r4=p;pc=t;goto out;}
L4ca887:steps+=4;
r0=LD(u32,4,(4294967268u+r5),5023879u);
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r6;
{u32 t=5021840u,p=r4-4;ST(u32,4,p,5023892u,5023887u);r4=p;pc=t;goto out;}
L4ca894:steps+=3;
ST(u8,1,(11u+r5),((r0>>0)&255u),5023892u);
r0=5023901u;
{pc=LD(u32,4,r4,5023900u);r4+=4;goto out;}
L4ca89d:steps+=10;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(11u+r5),5023901u)))<<0)&255u);
r1=LD(u32,4,(4294967284u+r5),5023904u);
ST(u32,4,(0u+X->fs),r1,5023907u);
{u32 x=LD(u32,4,r4,5023914u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5023915u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5023916u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5023917u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5023920u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5023921u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4ca8c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5023936u:goto L4ca8c0;
case 5024000u:goto L4ca900;
case 5024012u:goto L4ca90c;
case 5024042u:goto L4ca92a;
case 5024054u:goto L4ca936;
case 5024069u:goto L4ca945;
case 5024081u:goto L4ca951;
case 5024096u:goto L4ca960;
case 5024108u:goto L4ca96c;
case 5024123u:goto L4ca97b;
case 5024135u:goto L4ca987;
case 5024150u:goto L4ca996;
case 5024162u:goto L4ca9a2;
case 5024170u:goto L4ca9aa;
case 5024193u:goto L4ca9c1;
case 5024215u:goto L4ca9d7;
case 5024234u:goto L4ca9ea;
case 5024256u:goto L4caa00;
case 5024267u:goto L4caa0b;
case 5024274u:goto L4caa12;
case 5024281u:goto L4caa19;
case 5024312u:goto L4caa38;
case 5024319u:goto L4caa3f;
case 5024323u:goto L4caa43;
case 5024345u:goto L4caa59;
case 5024373u:goto L4caa75;
case 5024391u:goto L4caa87;
case 5024399u:goto L4caa8f;
case 5024408u:goto L4caa98;
case 5024411u:goto L4caa9b;
case 5024433u:goto L4caab1;
case 5024461u:goto L4caacd;
case 5024479u:goto L4caadf;
case 5024487u:goto L4caae7;
case 5024496u:goto L4caaf0;
case 5024521u:goto L4cab09;
case 5024535u:goto L4cab17;
case 5024548u:goto L4cab24;
case 5024557u:goto L4cab2d;
default:goto out_flags;}
L4ca8c0:steps+=23;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5023936u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5023939u);r4=p;}
{u32 x=7134792u,p=r4-4;ST(u32,4,p,x,5023941u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5023946u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5023952u);r4=p;}
{u32 x=r4,y=(72u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5023956u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5023957u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5023958u);r4=p;}
r0=LD(u32,4,(7721152u),5023959u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5023966u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,5023970u);
ST(u32,4,(4294967280u+r5),r4,5023976u);
r3=LD(u32,4,(8u+r5),5023979u);
ST(u32,4,(4294967292u+r5),0u,5023982u);
r0=LD(u32,4,(24u+r3),5023989u);
r1=LD(u32,4,(0u+r0),5023992u);
r2=LD(u32,4,(20u+r1),5023994u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5023997u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5024000u,5023998u);r4=p;pc=t;goto out;}
L4ca900:steps+=3;
r1=7301825u;
r7=r0;
{u32 t=5021888u,p=r4-4;ST(u32,4,p,5024012u,5024007u);r4=p;pc=t;goto out;}
L4ca90c:steps+=13;
SAVE_REGS;SAVE_FLAGS;*X->eip=5024012u;if(X->exec(X->cpu,6,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5024012u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(24u+r3),5024014u);
r1=LD(u32,4,(0u+r0),5024017u);
r2=LD(u32,4,(40u+r1),5024019u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5024022u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5024024u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5024025u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5024025u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=4278190080u,p=r4-4;ST(u32,4,p,x,5024028u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5024033u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5024035u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5024037u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5024039u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5024042u,5024040u);r4=p;pc=t;goto out;}
L4ca92a:steps+=3;
r1=7360272u;
r7=r0;
{u32 t=5021888u,p=r4-4;ST(u32,4,p,5024054u,5024049u);r4=p;pc=t;goto out;}
L4ca936:steps+=7;
r0=LD(u32,4,(24u+r3),5024054u);
r1=LD(u32,4,(0u+r0),5024057u);
r2=LD(u32,4,(80u+r1),5024059u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5024062u);r4=p;}
{u32 x=27u,p=r4-4;ST(u32,4,p,x,5024064u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5024066u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5024069u,5024067u);r4=p;pc=t;goto out;}
L4ca945:steps+=3;
r1=7360280u;
r7=r0;
{u32 t=5021888u,p=r4-4;ST(u32,4,p,5024081u,5024076u);r4=p;pc=t;goto out;}
L4ca951:steps+=7;
r0=LD(u32,4,(24u+r3),5024081u);
r1=LD(u32,4,(0u+r0),5024084u);
r2=LD(u32,4,(80u+r1),5024086u);
{u32 x=5u,p=r4-4;ST(u32,4,p,x,5024089u);r4=p;}
{u32 x=19u,p=r4-4;ST(u32,4,p,x,5024091u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5024093u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5024096u,5024094u);r4=p;pc=t;goto out;}
L4ca960:steps+=3;
r1=7360320u;
r7=r0;
{u32 t=5021888u,p=r4-4;ST(u32,4,p,5024108u,5024103u);r4=p;pc=t;goto out;}
L4ca96c:steps+=7;
r0=LD(u32,4,(24u+r3),5024108u);
r1=LD(u32,4,(0u+r0),5024111u);
r2=LD(u32,4,(80u+r1),5024113u);
{u32 x=2u,p=r4-4;ST(u32,4,p,x,5024116u);r4=p;}
{u32 x=20u,p=r4-4;ST(u32,4,p,x,5024118u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5024120u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5024123u,5024121u);r4=p;pc=t;goto out;}
L4ca97b:steps+=3;
r1=7360552u;
r7=r0;
{u32 t=5021888u,p=r4-4;ST(u32,4,p,5024135u,5024130u);r4=p;pc=t;goto out;}
L4ca987:steps+=7;
r0=LD(u32,4,(24u+r3),5024135u);
r1=LD(u32,4,(0u+r0),5024138u);
r2=LD(u32,4,(80u+r1),5024140u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5024143u);r4=p;}
{u32 x=22u,p=r4-4;ST(u32,4,p,x,5024145u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5024147u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5024150u,5024148u);r4=p;pc=t;goto out;}
L4ca996:steps+=3;
r1=7360412u;
r7=r0;
{u32 t=5021888u,p=r4-4;ST(u32,4,p,5024162u,5024157u);r4=p;pc=t;goto out;}
L4ca9a2:steps+=2;
r6=(4294967252u+r5);
{u32 t=5015456u,p=r4-4;ST(u32,4,p,5024170u,5024165u);r4=p;pc=t;goto out;}
L4ca9aa:steps+=6;
{u32 x=4282400832u,p=r4-4;ST(u32,4,p,x,5024170u);r4=p;}
{u32 x=64u,p=r4-4;ST(u32,4,p,x,5024175u);r4=p;}
r1=64u;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u8,1,(4294967292u+r5),1u,5024184u);
{u32 t=5015632u,p=r4-4;ST(u32,4,p,5024193u,5024188u);r4=p;pc=t;goto out;}
L4ca9c1:steps+=10;
r0=LD(u32,4,(12u+r3),5024193u);
r1=LD(u32,4,(24u+r3),5024196u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5024199u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5024201u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5024203u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5024205u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5024206u);r4=p;}
r2=r6;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5024209u);r4=p;}
{u32 t=5016832u,p=r4-4;ST(u32,4,p,5024215u,5024210u);r4=p;pc=t;goto out;}
L4ca9d7:steps+=5;
{u32 x=2155905152u,p=r4-4;ST(u32,4,p,x,5024215u);r4=p;}
{u32 x=64u,p=r4-4;ST(u32,4,p,x,5024220u);r4=p;}
r1=64u;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 t=5015632u,p=r4-4;ST(u32,4,p,5024234u,5024229u);r4=p;pc=t;goto out;}
L4ca9ea:steps+=10;
r0=LD(u32,4,(12u+r3),5024234u);
r1=LD(u32,4,(24u+r3),5024237u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5024240u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5024242u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5024244u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5024246u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5024247u);r4=p;}
r2=r6;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5024250u);r4=p;}
{u32 t=5016832u,p=r4-4;ST(u32,4,p,5024256u,5024251u);r4=p;pc=t;goto out;}
L4caa00:steps+=5;
r0=LD(u32,4,(24u+r3),5024256u);
r1=LD(u32,4,(0u+r0),5024259u);
r2=LD(u32,4,(24u+r1),5024261u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5024264u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5024267u,5024265u);r4=p;pc=t;goto out;}
L4caa0b:steps+=2;
r1=r3;
{u32 t=5022272u,p=r4-4;ST(u32,4,p,5024274u,5024269u);r4=p;pc=t;goto out;}
L4caa12:steps+=2;
r1=r6;
{u32 t=5015504u,p=r4-4;ST(u32,4,p,5024281u,5024276u);r4=p;pc=t;goto out;}
L4caa19:steps+=7;
{u32 x=8421504u,p=r4-4;ST(u32,4,p,x,5024281u);r4=p;}
{u32 x=r3,y=(104u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5024289u);r4=p;}
ST(u32,4,(4294967292u+r5),4294967295u,5024290u);
r3=(4294967272u+r5);
ST(u32,4,(4294967272u+r5),0u,5024300u);
{u32 t=5017072u,p=r4-4;ST(u32,4,p,5024312u,5024307u);r4=p;pc=t;goto out;}
L4caa38:steps+=3;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(4294967272u+r5),5024314u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4caab1;
L4caa3f:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4caa59;
L4caa43:steps+=10;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
r1=LD(u32,4,(4294967284u+r5),5024325u);
ST(u32,4,(0u+X->fs),r1,5024328u);
{u32 x=LD(u32,4,r4,5024335u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5024336u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5024337u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5024338u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5024341u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5024342u);r4+=8;goto out;}
L4caa59:steps+=7;
{u32 x=32u,p=r4-4;ST(u32,4,p,x,5024345u);r4=p;}
ST(u32,4,(4294967260u+r5),r1,5024347u);
ST(u8,1,(4294967244u+r5),((r1>>0)&255u),5024350u);
{u32 x=7360660u,p=r4-4;ST(u32,4,p,x,5024353u);r4=p;}
r1=(4294967240u+r5);
ST(u32,4,(4294967264u+r5),15u,5024361u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5024373u,5024368u);r4=p;pc=t;goto out;}
L4caa75:steps+=4;
r1=LD(u32,4,(8u+r5),5024373u);
r0=(4294967240u+r5);
ST(u32,4,(4294967292u+r5),3u,5024379u);
{u32 t=5021856u,p=r4-4;ST(u32,4,p,5024391u,5024386u);r4=p;pc=t;goto out;}
L4caa87:steps+=3;
{u32 x=LD(u32,4,(4294967264u+r5),5024391u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=(r3&4294967040u)|((((u32)(((r0>>0)&255u)))<<0)&255u);
if(cf)goto L4caa9b;
L4caa8f:steps+=3;
r0=LD(u32,4,(4294967244u+r5),5024399u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5024402u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5024408u,5024403u);r4=p;pc=t;goto out;}
L4caa98:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4caa9b:steps+=10;
r0=(r0&4294967040u)|((((u32)(((r3>>0)&255u)))<<0)&255u);
r1=LD(u32,4,(4294967284u+r5),5024413u);
ST(u32,4,(0u+X->fs),r1,5024416u);
{u32 x=LD(u32,4,r4,5024423u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5024424u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5024425u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5024426u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5024429u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5024430u);r4+=8;goto out;}
L4caab1:steps+=7;
{u32 x=29u,p=r4-4;ST(u32,4,p,x,5024433u);r4=p;}
ST(u32,4,(4294967232u+r5),r1,5024435u);
ST(u8,1,(4294967216u+r5),((r1>>0)&255u),5024438u);
{u32 x=7360696u,p=r4-4;ST(u32,4,p,x,5024441u);r4=p;}
r1=(4294967212u+r5);
ST(u32,4,(4294967236u+r5),15u,5024449u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5024461u,5024456u);r4=p;pc=t;goto out;}
L4caacd:steps+=4;
r1=LD(u32,4,(8u+r5),5024461u);
r0=(4294967212u+r5);
ST(u32,4,(4294967292u+r5),4u,5024467u);
{u32 t=5021840u,p=r4-4;ST(u32,4,p,5024479u,5024474u);r4=p;pc=t;goto out;}
L4caadf:steps+=3;
{u32 x=LD(u32,4,(4294967236u+r5),5024479u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=(r3&4294967040u)|((((u32)(((r0>>0)&255u)))<<0)&255u);
if(cf){if(steps>=X->end){pc=5024411u;goto out_flags;}goto L4caa9b;}
L4caae7:steps+=3;
r1=LD(u32,4,(4294967216u+r5),5024487u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5024490u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5024496u,5024491u);r4=p;pc=t;goto out;}
L4caaf0:steps+=11;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=(r0&4294967040u)|((((u32)(((r3>>0)&255u)))<<0)&255u);
r1=LD(u32,4,(4294967284u+r5),5024501u);
ST(u32,4,(0u+X->fs),r1,5024504u);
{u32 x=LD(u32,4,r4,5024511u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5024512u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5024513u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5024514u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5024517u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5024518u);r4+=8;goto out;}
L4cab09:steps+=6;
r6=LD(u32,4,(8u+r5),5024521u);
r0=LD(u32,4,(24u+r6),5024524u);
r2=LD(u32,4,(0u+r0),5024527u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5024529u);r4=p;}
r0=LD(u32,4,(24u+r2),5024530u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5024535u,5024533u);r4=p;pc=t;goto out;}
L4cab17:steps+=4;
r0=LD(u32,4,(4294967268u+r5),5024535u);
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r6;
{u32 t=5021840u,p=r4-4;ST(u32,4,p,5024548u,5024543u);r4=p;pc=t;goto out;}
L4cab24:steps+=3;
ST(u8,1,(11u+r5),((r0>>0)&255u),5024548u);
r0=5024557u;
{pc=LD(u32,4,r4,5024556u);r4+=4;goto out;}
L4cab2d:steps+=10;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(11u+r5),5024557u)))<<0)&255u);
r1=LD(u32,4,(4294967284u+r5),5024560u);
ST(u32,4,(0u+X->fs),r1,5024563u);
{u32 x=LD(u32,4,r4,5024570u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5024571u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5024572u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5024573u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5024576u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5024577u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4cab50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5024592u:goto L4cab50;
case 5024656u:goto L4cab90;
case 5024668u:goto L4cab9c;
case 5024698u:goto L4cabba;
case 5024710u:goto L4cabc6;
case 5024725u:goto L4cabd5;
case 5024737u:goto L4cabe1;
case 5024752u:goto L4cabf0;
case 5024764u:goto L4cabfc;
case 5024779u:goto L4cac0b;
case 5024791u:goto L4cac17;
case 5024806u:goto L4cac26;
case 5024818u:goto L4cac32;
case 5024838u:goto L4cac46;
case 5024850u:goto L4cac52;
case 5024858u:goto L4cac5a;
case 5024881u:goto L4cac71;
case 5024903u:goto L4cac87;
case 5024922u:goto L4cac9a;
case 5024947u:goto L4cacb3;
case 5024958u:goto L4cacbe;
case 5024965u:goto L4cacc5;
case 5024972u:goto L4caccc;
case 5025003u:goto L4caceb;
case 5025010u:goto L4cacf2;
case 5025014u:goto L4cacf6;
case 5025036u:goto L4cad0c;
case 5025064u:goto L4cad28;
case 5025082u:goto L4cad3a;
case 5025090u:goto L4cad42;
case 5025099u:goto L4cad4b;
case 5025102u:goto L4cad4e;
case 5025124u:goto L4cad64;
case 5025152u:goto L4cad80;
case 5025170u:goto L4cad92;
case 5025178u:goto L4cad9a;
case 5025187u:goto L4cada3;
case 5025212u:goto L4cadbc;
case 5025226u:goto L4cadca;
case 5025239u:goto L4cadd7;
case 5025248u:goto L4cade0;
default:goto out_flags;}
L4cab50:steps+=23;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5024592u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5024595u);r4=p;}
{u32 x=7134728u,p=r4-4;ST(u32,4,p,x,5024597u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5024602u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5024608u);r4=p;}
{u32 x=r4,y=(72u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5024612u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5024613u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5024614u);r4=p;}
r0=LD(u32,4,(7721152u),5024615u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5024622u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,5024626u);
ST(u32,4,(4294967280u+r5),r4,5024632u);
r3=LD(u32,4,(8u+r5),5024635u);
ST(u32,4,(4294967292u+r5),0u,5024638u);
r0=LD(u32,4,(24u+r3),5024645u);
r1=LD(u32,4,(0u+r0),5024648u);
r2=LD(u32,4,(20u+r1),5024650u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5024653u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5024656u,5024654u);r4=p;pc=t;goto out;}
L4cab90:steps+=3;
r1=7301825u;
r7=r0;
{u32 t=5021888u,p=r4-4;ST(u32,4,p,5024668u,5024663u);r4=p;pc=t;goto out;}
L4cab9c:steps+=13;
SAVE_REGS;SAVE_FLAGS;*X->eip=5024668u;if(X->exec(X->cpu,6,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5024668u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(24u+r3),5024670u);
r1=LD(u32,4,(0u+r0),5024673u);
r2=LD(u32,4,(40u+r1),5024675u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5024678u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5024680u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5024681u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5024681u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=4278190080u,p=r4-4;ST(u32,4,p,x,5024684u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5024689u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5024691u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5024693u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5024695u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5024698u,5024696u);r4=p;pc=t;goto out;}
L4cabba:steps+=3;
r1=7360272u;
r7=r0;
{u32 t=5021888u,p=r4-4;ST(u32,4,p,5024710u,5024705u);r4=p;pc=t;goto out;}
L4cabc6:steps+=7;
r0=LD(u32,4,(24u+r3),5024710u);
r1=LD(u32,4,(0u+r0),5024713u);
r2=LD(u32,4,(80u+r1),5024715u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5024718u);r4=p;}
{u32 x=27u,p=r4-4;ST(u32,4,p,x,5024720u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5024722u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5024725u,5024723u);r4=p;pc=t;goto out;}
L4cabd5:steps+=3;
r1=7360280u;
r7=r0;
{u32 t=5021888u,p=r4-4;ST(u32,4,p,5024737u,5024732u);r4=p;pc=t;goto out;}
L4cabe1:steps+=7;
r0=LD(u32,4,(24u+r3),5024737u);
r1=LD(u32,4,(0u+r0),5024740u);
r2=LD(u32,4,(80u+r1),5024742u);
{u32 x=5u,p=r4-4;ST(u32,4,p,x,5024745u);r4=p;}
{u32 x=19u,p=r4-4;ST(u32,4,p,x,5024747u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5024749u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5024752u,5024750u);r4=p;pc=t;goto out;}
L4cabf0:steps+=3;
r1=7360320u;
r7=r0;
{u32 t=5021888u,p=r4-4;ST(u32,4,p,5024764u,5024759u);r4=p;pc=t;goto out;}
L4cabfc:steps+=7;
r0=LD(u32,4,(24u+r3),5024764u);
r1=LD(u32,4,(0u+r0),5024767u);
r2=LD(u32,4,(80u+r1),5024769u);
{u32 x=6u,p=r4-4;ST(u32,4,p,x,5024772u);r4=p;}
{u32 x=20u,p=r4-4;ST(u32,4,p,x,5024774u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5024776u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5024779u,5024777u);r4=p;pc=t;goto out;}
L4cac0b:steps+=3;
r1=7360364u;
r7=r0;
{u32 t=5021888u,p=r4-4;ST(u32,4,p,5024791u,5024786u);r4=p;pc=t;goto out;}
L4cac17:steps+=7;
r0=LD(u32,4,(24u+r3),5024791u);
r1=LD(u32,4,(0u+r0),5024794u);
r2=LD(u32,4,(80u+r1),5024796u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5024799u);r4=p;}
{u32 x=22u,p=r4-4;ST(u32,4,p,x,5024801u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5024803u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5024806u,5024804u);r4=p;pc=t;goto out;}
L4cac26:steps+=3;
r1=7360412u;
r7=r0;
{u32 t=5021888u,p=r4-4;ST(u32,4,p,5024818u,5024813u);r4=p;pc=t;goto out;}
L4cac32:steps+=8;
r0=LD(u32,4,(24u+r3),5024818u);
r1=LD(u32,4,(0u+r0),5024821u);
r2=LD(u32,4,(148u+r1),5024823u);
{u32 x=4u,p=r4-4;ST(u32,4,p,x,5024829u);r4=p;}
{u32 x=4u,p=r4-4;ST(u32,4,p,x,5024831u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5024833u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5024835u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5024838u,5024836u);r4=p;pc=t;goto out;}
L4cac46:steps+=3;
r1=7360728u;
r7=r0;
{u32 t=5021888u,p=r4-4;ST(u32,4,p,5024850u,5024845u);r4=p;pc=t;goto out;}
L4cac52:steps+=2;
r6=(4294967252u+r5);
{u32 t=5015456u,p=r4-4;ST(u32,4,p,5024858u,5024853u);r4=p;pc=t;goto out;}
L4cac5a:steps+=6;
ST(u8,1,(4294967292u+r5),1u,5024858u);
{u32 x=4278190335u,p=r4-4;ST(u32,4,p,x,5024862u);r4=p;}
{u32 x=64u,p=r4-4;ST(u32,4,p,x,5024867u);r4=p;}
r1=64u;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 t=5015632u,p=r4-4;ST(u32,4,p,5024881u,5024876u);r4=p;pc=t;goto out;}
L4cac71:steps+=10;
r0=LD(u32,4,(12u+r3),5024881u);
r1=LD(u32,4,(24u+r3),5024884u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5024887u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5024889u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5024891u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5024893u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5024894u);r4=p;}
r2=r6;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5024897u);r4=p;}
{u32 t=5016832u,p=r4-4;ST(u32,4,p,5024903u,5024898u);r4=p;pc=t;goto out;}
L4cac87:steps+=5;
{u32 x=4294901760u,p=r4-4;ST(u32,4,p,x,5024903u);r4=p;}
{u32 x=64u,p=r4-4;ST(u32,4,p,x,5024908u);r4=p;}
r1=64u;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 t=5015632u,p=r4-4;ST(u32,4,p,5024922u,5024917u);r4=p;pc=t;goto out;}
L4cac9a:steps+=10;
r0=LD(u32,4,(12u+r3),5024922u);
r1=LD(u32,4,(24u+r3),5024925u);
{u32 x=2164260863u,p=r4-4;ST(u32,4,p,x,5024928u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5024933u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5024935u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5024937u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5024938u);r4=p;}
r2=r6;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5024941u);r4=p;}
{u32 t=5016832u,p=r4-4;ST(u32,4,p,5024947u,5024942u);r4=p;pc=t;goto out;}
L4cacb3:steps+=5;
r0=LD(u32,4,(24u+r3),5024947u);
r1=LD(u32,4,(0u+r0),5024950u);
r2=LD(u32,4,(24u+r1),5024952u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5024955u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5024958u,5024956u);r4=p;pc=t;goto out;}
L4cacbe:steps+=2;
r1=r3;
{u32 t=5022272u,p=r4-4;ST(u32,4,p,5024965u,5024960u);r4=p;pc=t;goto out;}
L4cacc5:steps+=2;
r1=r6;
{u32 t=5015504u,p=r4-4;ST(u32,4,p,5024972u,5024967u);r4=p;pc=t;goto out;}
L4caccc:steps+=7;
{u32 x=8323199u,p=r4-4;ST(u32,4,p,x,5024972u);r4=p;}
{u32 x=r3,y=(104u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5024980u);r4=p;}
ST(u32,4,(4294967292u+r5),4294967295u,5024981u);
r3=(4294967272u+r5);
ST(u32,4,(4294967272u+r5),0u,5024991u);
{u32 t=5017072u,p=r4-4;ST(u32,4,p,5025003u,5024998u);r4=p;pc=t;goto out;}
L4caceb:steps+=3;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(4294967272u+r5),5025005u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4cad64;
L4cacf2:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4cad0c;
L4cacf6:steps+=10;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
r1=LD(u32,4,(4294967284u+r5),5025016u);
ST(u32,4,(0u+X->fs),r1,5025019u);
{u32 x=LD(u32,4,r4,5025026u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5025027u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5025028u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5025029u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5025032u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5025033u);r4+=8;goto out;}
L4cad0c:steps+=7;
{u32 x=38u,p=r4-4;ST(u32,4,p,x,5025036u);r4=p;}
ST(u32,4,(4294967260u+r5),r1,5025038u);
ST(u8,1,(4294967244u+r5),((r1>>0)&255u),5025041u);
{u32 x=7360760u,p=r4-4;ST(u32,4,p,x,5025044u);r4=p;}
r1=(4294967240u+r5);
ST(u32,4,(4294967264u+r5),15u,5025052u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5025064u,5025059u);r4=p;pc=t;goto out;}
L4cad28:steps+=4;
r1=LD(u32,4,(8u+r5),5025064u);
r0=(4294967240u+r5);
ST(u32,4,(4294967292u+r5),3u,5025070u);
{u32 t=5021856u,p=r4-4;ST(u32,4,p,5025082u,5025077u);r4=p;pc=t;goto out;}
L4cad3a:steps+=3;
{u32 x=LD(u32,4,(4294967264u+r5),5025082u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=(r3&4294967040u)|((((u32)(((r0>>0)&255u)))<<0)&255u);
if(cf)goto L4cad4e;
L4cad42:steps+=3;
r0=LD(u32,4,(4294967244u+r5),5025090u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5025093u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5025099u,5025094u);r4=p;pc=t;goto out;}
L4cad4b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4cad4e:steps+=10;
r0=(r0&4294967040u)|((((u32)(((r3>>0)&255u)))<<0)&255u);
r1=LD(u32,4,(4294967284u+r5),5025104u);
ST(u32,4,(0u+X->fs),r1,5025107u);
{u32 x=LD(u32,4,r4,5025114u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5025115u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5025116u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5025117u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5025120u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5025121u);r4+=8;goto out;}
L4cad64:steps+=7;
{u32 x=35u,p=r4-4;ST(u32,4,p,x,5025124u);r4=p;}
ST(u32,4,(4294967232u+r5),r1,5025126u);
ST(u8,1,(4294967216u+r5),((r1>>0)&255u),5025129u);
{u32 x=7360800u,p=r4-4;ST(u32,4,p,x,5025132u);r4=p;}
r1=(4294967212u+r5);
ST(u32,4,(4294967236u+r5),15u,5025140u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5025152u,5025147u);r4=p;pc=t;goto out;}
L4cad80:steps+=4;
r1=LD(u32,4,(8u+r5),5025152u);
r0=(4294967212u+r5);
ST(u32,4,(4294967292u+r5),4u,5025158u);
{u32 t=5021840u,p=r4-4;ST(u32,4,p,5025170u,5025165u);r4=p;pc=t;goto out;}
L4cad92:steps+=3;
{u32 x=LD(u32,4,(4294967236u+r5),5025170u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=(r3&4294967040u)|((((u32)(((r0>>0)&255u)))<<0)&255u);
if(cf){if(steps>=X->end){pc=5025102u;goto out_flags;}goto L4cad4e;}
L4cad9a:steps+=3;
r1=LD(u32,4,(4294967216u+r5),5025178u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5025181u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5025187u,5025182u);r4=p;pc=t;goto out;}
L4cada3:steps+=11;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=(r0&4294967040u)|((((u32)(((r3>>0)&255u)))<<0)&255u);
r1=LD(u32,4,(4294967284u+r5),5025192u);
ST(u32,4,(0u+X->fs),r1,5025195u);
{u32 x=LD(u32,4,r4,5025202u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5025203u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5025204u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5025205u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5025208u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5025209u);r4+=8;goto out;}
L4cadbc:steps+=6;
r6=LD(u32,4,(8u+r5),5025212u);
r0=LD(u32,4,(24u+r6),5025215u);
r2=LD(u32,4,(0u+r0),5025218u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5025220u);r4=p;}
r0=LD(u32,4,(24u+r2),5025221u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5025226u,5025224u);r4=p;pc=t;goto out;}
L4cadca:steps+=4;
r0=LD(u32,4,(4294967268u+r5),5025226u);
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r6;
{u32 t=5021840u,p=r4-4;ST(u32,4,p,5025239u,5025234u);r4=p;pc=t;goto out;}
L4cadd7:steps+=3;
ST(u8,1,(11u+r5),((r0>>0)&255u),5025239u);
r0=5025248u;
{pc=LD(u32,4,r4,5025247u);r4+=4;goto out;}
L4cade0:steps+=10;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(11u+r5),5025248u)))<<0)&255u);
r1=LD(u32,4,(4294967284u+r5),5025251u);
ST(u32,4,(0u+X->fs),r1,5025254u);
{u32 x=LD(u32,4,r4,5025261u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5025262u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5025263u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5025264u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5025267u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5025268u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4cae00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5025280u:goto L4cae00;
case 5025344u:goto L4cae40;
case 5025356u:goto L4cae4c;
case 5025386u:goto L4cae6a;
case 5025398u:goto L4cae76;
case 5025413u:goto L4cae85;
case 5025425u:goto L4cae91;
case 5025440u:goto L4caea0;
case 5025452u:goto L4caeac;
case 5025467u:goto L4caebb;
case 5025479u:goto L4caec7;
case 5025494u:goto L4caed6;
case 5025506u:goto L4caee2;
case 5025514u:goto L4caeea;
case 5025525u:goto L4caef5;
case 5025547u:goto L4caf0b;
case 5025558u:goto L4caf16;
case 5025565u:goto L4caf1d;
case 5025572u:goto L4caf24;
case 5025587u:goto L4caf33;
case 5025591u:goto L4caf37;
case 5025613u:goto L4caf4d;
case 5025646u:goto L4caf6e;
case 5025663u:goto L4caf7f;
case 5025671u:goto L4caf87;
case 5025680u:goto L4caf90;
case 5025683u:goto L4caf93;
case 5025705u:goto L4cafa9;
case 5025719u:goto L4cafb7;
case 5025732u:goto L4cafc4;
case 5025741u:goto L4cafcd;
default:goto out_flags;}
L4cae00:steps+=23;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5025280u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5025283u);r4=p;}
{u32 x=7134672u,p=r4-4;ST(u32,4,p,x,5025285u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5025290u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5025296u);r4=p;}
{u32 x=r4,y=(56u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5025300u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5025301u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5025302u);r4=p;}
r0=LD(u32,4,(7721152u),5025303u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5025310u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,5025314u);
ST(u32,4,(4294967280u+r5),r4,5025320u);
r3=LD(u32,4,(8u+r5),5025323u);
ST(u32,4,(4294967292u+r5),0u,5025326u);
r0=LD(u32,4,(24u+r3),5025333u);
r1=LD(u32,4,(0u+r0),5025336u);
r2=LD(u32,4,(20u+r1),5025338u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5025341u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5025344u,5025342u);r4=p;pc=t;goto out;}
L4cae40:steps+=3;
r1=7301825u;
r7=r0;
{u32 t=5021888u,p=r4-4;ST(u32,4,p,5025356u,5025351u);r4=p;pc=t;goto out;}
L4cae4c:steps+=13;
SAVE_REGS;SAVE_FLAGS;*X->eip=5025356u;if(X->exec(X->cpu,6,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5025356u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(24u+r3),5025358u);
r1=LD(u32,4,(0u+r0),5025361u);
r2=LD(u32,4,(40u+r1),5025363u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5025366u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5025368u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5025369u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5025369u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=4278190080u,p=r4-4;ST(u32,4,p,x,5025372u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5025377u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5025379u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5025381u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5025383u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5025386u,5025384u);r4=p;pc=t;goto out;}
L4cae6a:steps+=3;
r1=7360272u;
r7=r0;
{u32 t=5021888u,p=r4-4;ST(u32,4,p,5025398u,5025393u);r4=p;pc=t;goto out;}
L4cae76:steps+=7;
r0=LD(u32,4,(24u+r3),5025398u);
r1=LD(u32,4,(0u+r0),5025401u);
r2=LD(u32,4,(80u+r1),5025403u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5025406u);r4=p;}
{u32 x=27u,p=r4-4;ST(u32,4,p,x,5025408u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5025410u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5025413u,5025411u);r4=p;pc=t;goto out;}
L4cae85:steps+=3;
r1=7360280u;
r7=r0;
{u32 t=5021888u,p=r4-4;ST(u32,4,p,5025425u,5025420u);r4=p;pc=t;goto out;}
L4cae91:steps+=7;
r0=LD(u32,4,(24u+r3),5025425u);
r1=LD(u32,4,(0u+r0),5025428u);
r2=LD(u32,4,(80u+r1),5025430u);
{u32 x=5u,p=r4-4;ST(u32,4,p,x,5025433u);r4=p;}
{u32 x=19u,p=r4-4;ST(u32,4,p,x,5025435u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5025437u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5025440u,5025438u);r4=p;pc=t;goto out;}
L4caea0:steps+=3;
r1=7360320u;
r7=r0;
{u32 t=5021888u,p=r4-4;ST(u32,4,p,5025452u,5025447u);r4=p;pc=t;goto out;}
L4caeac:steps+=7;
r0=LD(u32,4,(24u+r3),5025452u);
r1=LD(u32,4,(0u+r0),5025455u);
r2=LD(u32,4,(80u+r1),5025457u);
{u32 x=6u,p=r4-4;ST(u32,4,p,x,5025460u);r4=p;}
{u32 x=20u,p=r4-4;ST(u32,4,p,x,5025462u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5025464u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5025467u,5025465u);r4=p;pc=t;goto out;}
L4caebb:steps+=3;
r1=7360364u;
r7=r0;
{u32 t=5021888u,p=r4-4;ST(u32,4,p,5025479u,5025474u);r4=p;pc=t;goto out;}
L4caec7:steps+=7;
r0=LD(u32,4,(24u+r3),5025479u);
r1=LD(u32,4,(0u+r0),5025482u);
r2=LD(u32,4,(80u+r1),5025484u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5025487u);r4=p;}
{u32 x=22u,p=r4-4;ST(u32,4,p,x,5025489u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5025491u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5025494u,5025492u);r4=p;pc=t;goto out;}
L4caed6:steps+=3;
r1=7360412u;
r7=r0;
{u32 t=5021888u,p=r4-4;ST(u32,4,p,5025506u,5025501u);r4=p;pc=t;goto out;}
L4caee2:steps+=2;
r6=(4294967256u+r5);
{u32 t=5015456u,p=r4-4;ST(u32,4,p,5025514u,5025509u);r4=p;pc=t;goto out;}
L4caeea:steps+=3;
r0=r6;
ST(u8,1,(4294967292u+r5),1u,5025516u);
{u32 t=5015696u,p=r4-4;ST(u32,4,p,5025525u,5025520u);r4=p;pc=t;goto out;}
L4caef5:steps+=10;
r0=LD(u32,4,(12u+r3),5025525u);
r1=LD(u32,4,(24u+r3),5025528u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5025531u);r4=p;}
{u32 x=4294967294u,p=r4-4;ST(u32,4,p,x,5025533u);r4=p;}
{u32 x=4294967294u,p=r4-4;ST(u32,4,p,x,5025535u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5025537u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5025538u);r4=p;}
r2=r6;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5025541u);r4=p;}
{u32 t=5016832u,p=r4-4;ST(u32,4,p,5025547u,5025542u);r4=p;pc=t;goto out;}
L4caf0b:steps+=5;
r0=LD(u32,4,(24u+r3),5025547u);
r1=LD(u32,4,(0u+r0),5025550u);
r2=LD(u32,4,(24u+r1),5025552u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5025555u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5025558u,5025556u);r4=p;pc=t;goto out;}
L4caf16:steps+=2;
r1=r3;
{u32 t=5022272u,p=r4-4;ST(u32,4,p,5025565u,5025560u);r4=p;pc=t;goto out;}
L4caf1d:steps+=2;
r1=r6;
{u32 t=5015504u,p=r4-4;ST(u32,4,p,5025572u,5025567u);r4=p;pc=t;goto out;}
L4caf24:steps+=3;
r0=(104u+r3);
ST(u32,4,(4294967292u+r5),4294967295u,5025575u);
{u32 t=5017200u,p=r4-4;ST(u32,4,p,5025587u,5025582u);r4=p;pc=t;goto out;}
L4caf33:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4caf4d;
L4caf37:steps+=10;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
r1=LD(u32,4,(4294967284u+r5),5025593u);
ST(u32,4,(0u+X->fs),r1,5025596u);
{u32 x=LD(u32,4,r4,5025603u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5025604u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5025605u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5025606u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5025609u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5025610u);r4+=8;goto out;}
L4caf4d:steps+=7;
{u32 x=22u,p=r4-4;ST(u32,4,p,x,5025613u);r4=p;}
{u32 x=7360836u,p=r4-4;ST(u32,4,p,x,5025615u);r4=p;}
r1=(4294967228u+r5);
ST(u32,4,(4294967252u+r5),15u,5025623u);
ST(u32,4,(4294967248u+r5),0u,5025630u);
ST(u8,1,(4294967232u+r5),0u,5025637u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5025646u,5025641u);r4=p;pc=t;goto out;}
L4caf6e:steps+=4;
r0=(4294967228u+r5);
r1=r3;
ST(u32,4,(4294967292u+r5),3u,5025651u);
{u32 t=5021856u,p=r4-4;ST(u32,4,p,5025663u,5025658u);r4=p;pc=t;goto out;}
L4caf7f:steps+=3;
{u32 x=LD(u32,4,(4294967252u+r5),5025663u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=(r3&4294967040u)|((((u32)(((r0>>0)&255u)))<<0)&255u);
if(cf)goto L4caf93;
L4caf87:steps+=3;
r0=LD(u32,4,(4294967232u+r5),5025671u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5025674u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5025680u,5025675u);r4=p;pc=t;goto out;}
L4caf90:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4caf93:steps+=10;
r0=(r0&4294967040u)|((((u32)(((r3>>0)&255u)))<<0)&255u);
r1=LD(u32,4,(4294967284u+r5),5025685u);
ST(u32,4,(0u+X->fs),r1,5025688u);
{u32 x=LD(u32,4,r4,5025695u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5025696u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5025697u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5025698u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5025701u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5025702u);r4+=8;goto out;}
L4cafa9:steps+=6;
r6=LD(u32,4,(8u+r5),5025705u);
r0=LD(u32,4,(24u+r6),5025708u);
r1=LD(u32,4,(0u+r0),5025711u);
r2=LD(u32,4,(24u+r1),5025713u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5025716u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5025719u,5025717u);r4=p;pc=t;goto out;}
L4cafb7:steps+=4;
r0=LD(u32,4,(4294967272u+r5),5025719u);
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r6;
{u32 t=5021840u,p=r4-4;ST(u32,4,p,5025732u,5025727u);r4=p;pc=t;goto out;}
L4cafc4:steps+=3;
ST(u8,1,(11u+r5),((r0>>0)&255u),5025732u);
r0=5025741u;
{pc=LD(u32,4,r4,5025740u);r4+=4;goto out;}
L4cafcd:steps+=10;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(11u+r5),5025741u)))<<0)&255u);
r1=LD(u32,4,(4294967284u+r5),5025744u);
ST(u32,4,(0u+X->fs),r1,5025747u);
{u32 x=LD(u32,4,r4,5025754u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5025755u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5025756u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5025757u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5025760u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5025761u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4caff0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5025776u:goto L4caff0;
case 5025783u:goto L4caff7;
case 5025787u:goto L4caffb;
case 5025791u:goto L4cafff;
case 5025797u:goto L4cb005;
case 5025801u:goto L4cb009;
case 5025807u:goto L4cb00f;
case 5025811u:goto L4cb013;
case 5025817u:goto L4cb019;
case 5025821u:goto L4cb01d;
case 5025827u:goto L4cb023;
default:goto out_flags;}
L4caff0:steps+=3;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5025776u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5025777u);r4=p;}
{u32 t=5022624u,p=r4-4;ST(u32,4,p,5025783u,5025778u);r4=p;pc=t;goto out;}
L4caff7:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4cafff;
L4caffb:steps+=3;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u32,4,r4,5025789u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5025790u);r4+=4;goto out;}
L4cafff:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5025791u);r4=p;}
{u32 t=5023280u,p=r4-4;ST(u32,4,p,5025797u,5025792u);r4=p;pc=t;goto out;}
L4cb005:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5025787u;goto out_flags;}goto L4caffb;}
L4cb009:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5025801u);r4=p;}
{u32 t=5023936u,p=r4-4;ST(u32,4,p,5025807u,5025802u);r4=p;pc=t;goto out;}
L4cb00f:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5025787u;goto out_flags;}goto L4caffb;}
L4cb013:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5025811u);r4=p;}
{u32 t=5024592u,p=r4-4;ST(u32,4,p,5025817u,5025812u);r4=p;pc=t;goto out;}
L4cb019:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5025787u;goto out_flags;}goto L4caffb;}
L4cb01d:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5025821u);r4=p;}
{u32 t=5025280u,p=r4-4;ST(u32,4,p,5025827u,5025822u);r4=p;pc=t;goto out;}
L4cb023:steps+=4;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=LD(u32,4,r4,5025832u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5025833u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4cb030(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5025840u:goto L4cb030;
default:goto out_flags;}
L4cb030:steps+=3;
ST(u32,4,(176u+r0),r1,5025840u);
ST(u32,4,(180u+r0),r2,5025846u);
{pc=LD(u32,4,r4,5025852u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4cb040(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5025856u:goto L4cb040;
case 5025875u:goto L4cb053;
case 5025890u:goto L4cb062;
case 5025894u:goto L4cb066;
case 5025899u:goto L4cb06b;
case 5025901u:goto L4cb06d;
case 5025910u:goto L4cb076;
case 5025919u:goto L4cb07f;
case 5025942u:goto L4cb096;
case 5025960u:goto L4cb0a8;
case 5025969u:goto L4cb0b1;
case 5025974u:goto L4cb0b6;
case 5025979u:goto L4cb0bb;
case 5025994u:goto L4cb0ca;
case 5026011u:goto L4cb0db;
case 5026029u:goto L4cb0ed;
default:goto out_flags;}
L4cb040:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5025856u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5025857u);r4=p;}
r6=r0;
r0=LD(u32,4,(7893360u),5025860u);
{u32 x=LD(u8,1,(1297u+r0),5025865u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5025872u);r4=p;}
if(!zf)goto L4cb0bb;
L4cb053:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5025875u);r4=p;}
r1=r6;
ST(u8,1,(185u+r6),0u,5025878u);
{u32 t=5019200u,p=r4-4;ST(u32,4,p,5025890u,5025885u);r4=p;pc=t;goto out;}
L4cb062:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4cb06d;
L4cb066:steps+=1;
{u32 t=5025776u,p=r4-4;ST(u32,4,p,5025899u,5025894u);r4=p;pc=t;goto out;}
L4cb06b:steps+=1;
goto L4cb0a8;
L4cb06d:steps+=2;
{u32 x=LD(u8,1,(184u+r6),5025901u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4cb0a8;
L4cb076:steps+=2;
{u32 x=LD(u8,1,(185u+r6),5025910u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4cb0b1;
L4cb07f:steps+=8;
r2=LD(u32,4,(28u+r6),5025919u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5025922u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5025924u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5025926u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5025928u);r4=p;}
{u32 x=7359720u,p=r4-4;ST(u32,4,p,x,5025930u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5025935u);r4=p;}
{u32 t=LD(u32,4,(7229468u),5025936u),p=r4-4;ST(u32,4,p,5025942u,5025936u);r4=p;pc=t;goto out;}
L4cb096:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
ST(u8,1,(186u+r6),((r0>>0)&255u),5025947u);
ST(u8,1,(185u+r6),1u,5025953u);
L4cb0a8:steps+=2;
{u32 x=LD(u8,1,(185u+r6),5025960u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4cb0b6;
L4cb0b1:steps+=1;
{u32 t=5018400u,p=r4-4;ST(u32,4,p,5025974u,5025969u);r4=p;pc=t;goto out;}
L4cb0b6:steps+=1;
{u32 t=5021696u,p=r4-4;ST(u32,4,p,5025979u,5025974u);r4=p;pc=t;goto out;}
L4cb0bb:steps+=4;
r2=LD(u32,4,(7893360u),5025979u);
r1=(120u+r6);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5025988u);r4=p;}
{u32 t=5548416u,p=r4-4;ST(u32,4,p,5025994u,5025989u);r4=p;pc=t;goto out;}
L4cb0ca:steps+=4;
r0=LD(u32,4,(7893360u),5025994u);
r1=(148u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5026005u);r4=p;}
{u32 t=5548416u,p=r4-4;ST(u32,4,p,5026011u,5026006u);r4=p;pc=t;goto out;}
L4cb0db:steps+=4;
r1=LD(u32,4,(7893360u),5026011u);
r7=(186u+r6);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5026023u);r4=p;}
{u32 t=5548576u,p=r4-4;ST(u32,4,p,5026029u,5026024u);r4=p;pc=t;goto out;}
L4cb0ed:steps+=4;
{u32 x=LD(u32,4,r4,5026029u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5026030u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5026031u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5026032u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4cb100(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5026048u:goto L4cb100;
case 5026096u:goto L4cb130;
case 5026118u:goto L4cb146;
default:goto out_flags;}
L4cb100:steps+=16;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5026048u);r4=p;}
{u32 x=7115688u,p=r4-4;ST(u32,4,p,x,5026050u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5026055u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5026061u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5026062u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5026063u);r4=p;}
r0=LD(u32,4,(7721152u),5026064u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5026071u);r4=p;}
r0=(12u+r4);
ST(u32,4,(0u+X->fs),r0,5026076u);
r6=LD(u32,4,(28u+r4),5026082u);
r0=LD(u32,4,(44u+r7),5026086u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5026089u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5026090u);r4=p;}
{u32 t=5180320u,p=r4-4;ST(u32,4,p,5026096u,5026091u);r4=p;pc=t;goto out;}
L4cb130:steps+=4;
ST(u32,4,(20u+r4),0u,5026096u);
ST(u32,4,(0u+r6),7361788u,5026104u);
ST(u32,4,(108u+r6),r7,5026110u);
{u32 t=5026400u,p=r4-4;ST(u32,4,p,5026118u,5026113u);r4=p;pc=t;goto out;}
L4cb146:steps+=7;
r0=r6;
r1=LD(u32,4,(12u+r4),5026120u);
ST(u32,4,(0u+X->fs),r1,5026124u);
{u32 x=LD(u32,4,r4,5026131u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5026132u);r4+=4;r6=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5026136u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4cb160(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5026144u:goto L4cb160;
case 5026152u:goto L4cb168;
case 5026159u:goto L4cb16f;
case 5026165u:goto L4cb175;
case 5026168u:goto L4cb178;
default:goto out_flags;}
L4cb160:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5026144u);r4=p;}
r6=r1;
{u32 t=5026288u,p=r4-4;ST(u32,4,p,5026152u,5026147u);r4=p;pc=t;goto out;}
L4cb168:steps+=2;
{u32 x=LD(u8,1,(8u+r4),5026152u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4cb178;
L4cb16f:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5026159u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5026165u,5026160u);r4=p;pc=t;goto out;}
L4cb175:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4cb178:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,5026170u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5026171u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4cb180(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5026176u:goto L4cb180;
case 5026226u:goto L4cb1b2;
case 5026260u:goto L4cb1d4;
default:goto out_flags;}
L4cb180:steps+=16;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5026176u);r4=p;}
{u32 x=7115640u,p=r4-4;ST(u32,4,p,x,5026178u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5026183u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5026189u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5026190u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5026191u);r4=p;}
r0=LD(u32,4,(7721152u),5026192u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5026199u);r4=p;}
r0=(12u+r4);
ST(u32,4,(0u+X->fs),r0,5026204u);
r6=LD(u32,4,(28u+r4),5026210u);
r0=LD(u32,4,(7893360u),5026214u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5026219u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5026220u);r4=p;}
{u32 t=5180320u,p=r4-4;ST(u32,4,p,5026226u,5026221u);r4=p;pc=t;goto out;}
L4cb1b2:steps+=6;
ST(u32,4,(20u+r4),0u,5026226u);
r1=LD(u32,4,(7893360u),5026234u);
ST(u32,4,(0u+r6),7361788u,5026240u);
r2=LD(u32,4,(876u+r1),5026246u);
ST(u32,4,(108u+r6),r2,5026252u);
{u32 t=5026400u,p=r4-4;ST(u32,4,p,5026260u,5026255u);r4=p;pc=t;goto out;}
L4cb1d4:steps+=7;
r0=r6;
r1=LD(u32,4,(12u+r4),5026262u);
ST(u32,4,(0u+X->fs),r1,5026266u);
{u32 x=LD(u32,4,r4,5026273u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5026274u);r4+=4;r6=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5026278u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4cb1f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5026288u:goto L4cb1f0;
case 5026351u:goto L4cb22f;
case 5026359u:goto L4cb237;
case 5026368u:goto L4cb240;
case 5026383u:goto L4cb24f;
default:goto out_flags;}
L4cb1f0:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5026288u);r4=p;}
{u32 x=7115592u,p=r4-4;ST(u32,4,p,x,5026290u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5026295u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5026301u);r4=p;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5026305u);r4=p;}
r0=LD(u32,4,(7721152u),5026306u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5026313u);r4=p;}
r0=(16u+r4);
ST(u32,4,(0u+X->fs),r0,5026318u);
r6=r1;
ST(u32,4,(12u+r4),r6,5026326u);
ST(u32,4,(0u+r6),7361788u,5026330u);
ST(u32,4,(24u+r4),0u,5026336u);
r0=LD(u32,4,(112u+r6),5026344u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4cb237;
L4cb22f:steps+=4;
r1=LD(u32,4,(0u+r0),5026351u);
r2=LD(u32,4,(8u+r1),5026353u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5026356u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5026359u,5026357u);r4=p;pc=t;goto out;}
L4cb237:steps+=3;
r1=LD(u32,4,(108u+r6),5026359u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5026362u);r4=p;}
{u32 t=4990112u,p=r4-4;ST(u32,4,p,5026368u,5026363u);r4=p;pc=t;goto out;}
L4cb240:steps+=3;
r1=r6;
ST(u32,4,(24u+r4),4294967295u,5026370u);
{u32 t=5181024u,p=r4-4;ST(u32,4,p,5026383u,5026378u);r4=p;pc=t;goto out;}
L4cb24f:steps+=6;
r1=LD(u32,4,(16u+r4),5026383u);
ST(u32,4,(0u+X->fs),r1,5026387u);
{u32 x=LD(u32,4,r4,5026394u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5026395u);r4+=4;r6=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5026399u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4cb260(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5026400u:goto L4cb260;
case 5026415u:goto L4cb26f;
default:goto out_flags;}
L4cb260:steps+=6;
r1=LD(u32,4,(108u+r6),5026400u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5026403u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5026406u);r4=p;}
ST(u32,4,(112u+r6),r3,5026407u);
{u32 t=4990000u,p=r4-4;ST(u32,4,p,5026415u,5026410u);r4=p;pc=t;goto out;}
L4cb26f:steps+=9;
ST(u8,1,(117u+r6),((r3>>0)&255u),5026415u);
ST(u8,1,(118u+r6),((r3>>0)&255u),5026418u);
ST(u8,1,(119u+r6),((r3>>0)&255u),5026421u);
ST(u8,1,(120u+r6),((r3>>0)&255u),5026424u);
ST(u8,1,(121u+r6),((r3>>0)&255u),5026427u);
ST(u8,1,(116u+r6),((r3>>0)&255u),5026430u);
ST(u32,4,(124u+r6),r3,5026433u);
{u32 x=LD(u32,4,r4,5026436u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5026437u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4cb290(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5026448u:goto L4cb290;
case 5026468u:goto L4cb2a4;
case 5026475u:goto L4cb2ab;
case 5026482u:goto L4cb2b2;
default:goto out_flags;}
L4cb290:steps+=6;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5026448u);r4=p;}
{u32 x=7756480u,p=r4-4;ST(u32,4,p,x,5026450u);r4=p;}
{u32 x=7756452u,p=r4-4;ST(u32,4,p,x,5026455u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5026460u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5026462u);r4=p;}
{u32 t=6899741u,p=r4-4;ST(u32,4,p,5026468u,5026463u);r4=p;pc=t;goto out;}
L4cb2a4:steps+=3;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4cb2b2;
L4cb2ab:steps+=2;
r1=r0;
{pc=5026496u;goto out_flags;}
L4cb2b2:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{pc=LD(u32,4,r4,5026484u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4cb2c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5026496u:goto L4cb2c0;
case 5026505u:goto L4cb2c9;
case 5026513u:goto L4cb2d1;
case 5026519u:goto L4cb2d7;
default:goto out_flags;}
L4cb2c0:steps+=3;
r0=LD(u32,4,(108u+r1),5026496u);
{u32 x=LD(u8,1,(56u+r0),5026499u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4cb2d7;
L4cb2c9:steps+=3;
r1=LD(u32,4,(112u+r1),5026505u);
{u32 x=r1,y=(LD(u32,4,(104u+r0),5026508u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4cb2d7;
L4cb2d1:steps+=2;
r0=1u;
{pc=LD(u32,4,r4,5026518u);r4+=4;goto out;}
L4cb2d7:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5026521u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4cb2e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5026528u:goto L4cb2e0;
case 5026536u:goto L4cb2e8;
case 5026540u:goto L4cb2ec;
case 5026544u:goto L4cb2f0;
case 5026550u:goto L4cb2f6;
case 5026567u:goto L4cb307;
case 5026583u:goto L4cb317;
case 5026598u:goto L4cb326;
case 5026603u:goto L4cb32b;
default:goto out_flags;}
L4cb2e0:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5026528u);r4=p;}
r7=r1;
{u32 t=5026496u,p=r4-4;ST(u32,4,p,5026536u,5026531u);r4=p;pc=t;goto out;}
L4cb2e8:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4cb2f0;
L4cb2ec:steps+=3;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u32,4,r4,5026542u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,5026543u);r4+=4;goto out;}
L4cb2f0:steps+=2;
{u32 x=LD(u32,4,(124u+r7),5026544u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4cb32b;
L4cb2f6:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5026550u);r4=p;}
{u32 x=108u,p=r4-4;ST(u32,4,p,x,5026551u);r4=p;}
r6=(128u+r7);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5026559u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5026561u);r4=p;}
{u32 t=6940160u,p=r4-4;ST(u32,4,p,5026567u,5026562u);r4=p;pc=t;goto out;}
L4cb307:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r7;
ST(u32,4,(0u+r6),108u,5026572u);
{u32 t=5029776u,p=r4-4;ST(u32,4,p,5026583u,5026578u);r4=p;pc=t;goto out;}
L4cb317:steps+=8;
r1=LD(u32,4,(0u+r0),5026583u);
r2=LD(u32,4,(100u+r1),5026585u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5026588u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5026590u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5026592u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5026593u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5026595u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5026598u,5026596u);r4=p;pc=t;goto out;}
L4cb326:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,5026600u);r4+=4;r6=x;}
if(!zf){if(steps>=X->end){pc=5026540u;goto out_flags;}goto L4cb2ec;}
L4cb32b:steps+=4;
{u32 x=LD(u32,4,(124u+r7),5026603u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(124u+r7),z,5026603u);}
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,5026609u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,5026610u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4cb340(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5026624u:goto L4cb340;
case 5026631u:goto L4cb347;
case 5026635u:goto L4cb34b;
case 5026638u:goto L4cb34e;
case 5026644u:goto L4cb354;
case 5026660u:goto L4cb364;
default:goto out_flags;}
L4cb340:steps+=2;
r2=r1;
{u32 t=5026496u,p=r4-4;ST(u32,4,p,5026631u,5026626u);r4=p;pc=t;goto out;}
L4cb347:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4cb34e;
L4cb34b:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{pc=LD(u32,4,r4,5026637u);r4+=4;goto out;}
L4cb34e:steps+=2;
{u32 x=LD(u32,4,(124u+r2),5026638u),y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(124u+r2),z,5026638u);}
if(!zf)goto L4cb364;
L4cb354:steps+=6;
r0=LD(u32,4,(112u+r2),5026644u);
r1=LD(u32,4,(0u+r0),5026647u);
r2=LD(u32,4,(128u+r1),5026649u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5026655u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5026657u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5026660u,5026658u);r4=p;pc=t;goto out;}
L4cb364:steps+=2;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{pc=LD(u32,4,r4,5026662u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4cb370(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5026672u:goto L4cb370;
case 5026697u:goto L4cb389;
case 5026711u:goto L4cb397;
case 5026746u:goto L4cb3ba;
default:goto out_flags;}
L4cb370:steps+=10;
{u32 x=r4,y=(108u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(112u+r4),5026675u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5026679u);r4=p;}
r6=r1;
ST(u8,1,(116u+r6),1u,5026682u);
ST(u32,4,(112u+r6),r0,5026686u);
r1=LD(u32,4,(0u+r0),5026689u);
r2=LD(u32,4,(4u+r1),5026691u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5026694u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5026697u,5026695u);r4=p;pc=t;goto out;}
L4cb389:steps+=5;
{u32 x=108u,p=r4-4;ST(u32,4,p,x,5026697u);r4=p;}
r0=(8u+r4);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5026703u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5026705u);r4=p;}
{u32 t=6940160u,p=r4-4;ST(u32,4,p,5026711u,5026706u);r4=p;pc=t;goto out;}
L4cb397:steps+=10;
r0=LD(u32,4,(112u+r6),5026711u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=(4u+r4);
ST(u32,4,(4u+r4),108u,5026721u);
ST(u32,4,(8u+r4),6u,5026729u);
r1=LD(u32,4,(0u+r0),5026737u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5026739u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5026740u);r4=p;}
r0=LD(u32,4,(88u+r1),5026741u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5026746u,5026744u);r4=p;pc=t;goto out;}
L4cb3ba:steps+=8;
r1=LD(u32,4,(16u+r4),5026746u);
r2=LD(u32,4,(12u+r4),5026750u);
ST(u32,4,(36u+r6),r1,5026754u);
ST(u32,4,(40u+r6),r2,5026757u);
ST(u8,1,(117u+r6),0u,5026760u);
{u32 x=LD(u32,4,r4,5026764u);r4+=4;r6=x;}
{u32 x=r4,y=(108u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5026768u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4cb3e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5026784u:goto L4cb3e0;
case 5026841u:goto L4cb419;
case 5026850u:goto L4cb422;
case 5026860u:goto L4cb42c;
case 5026870u:goto L4cb436;
case 5026879u:goto L4cb43f;
case 5026893u:goto L4cb44d;
case 5026969u:goto L4cb499;
case 5026994u:goto L4cb4b2;
case 5027002u:goto L4cb4ba;
case 5027014u:goto L4cb4c6;
case 5027022u:goto L4cb4ce;
case 5027127u:goto L4cb537;
case 5027145u:goto L4cb549;
case 5027169u:goto L4cb561;
case 5027198u:goto L4cb57e;
case 5027237u:goto L4cb5a5;
case 5027248u:goto L4cb5b0;
case 5027252u:goto L4cb5b4;
case 5027329u:goto L4cb601;
case 5027340u:goto L4cb60c;
case 5027352u:goto L4cb618;
case 5027383u:goto L4cb637;
case 5027387u:goto L4cb63b;
case 5027391u:goto L4cb63f;
case 5027401u:goto L4cb649;
case 5027412u:goto L4cb654;
case 5027420u:goto L4cb65c;
case 5027440u:goto L4cb670;
case 5027447u:goto L4cb677;
case 5027467u:goto L4cb68b;
case 5027492u:goto L4cb6a4;
case 5027497u:goto L4cb6a9;
case 5027516u:goto L4cb6bc;
case 5027520u:goto L4cb6c0;
case 5027543u:goto L4cb6d7;
case 5027550u:goto L4cb6de;
case 5027564u:goto L4cb6ec;
case 5027569u:goto L4cb6f1;
case 5027579u:goto L4cb6fb;
case 5027598u:goto L4cb70e;
case 5027621u:goto L4cb725;
case 5027639u:goto L4cb737;
case 5027658u:goto L4cb74a;
case 5027663u:goto L4cb74f;
case 5027676u:goto L4cb75c;
case 5027690u:goto L4cb76a;
case 5027696u:goto L4cb770;
case 5027706u:goto L4cb77a;
case 5027712u:goto L4cb780;
case 5027723u:goto L4cb78b;
case 5027731u:goto L4cb793;
case 5027733u:goto L4cb795;
case 5027747u:goto L4cb7a3;
case 5027758u:goto L4cb7ae;
case 5027764u:goto L4cb7b4;
case 5027771u:goto L4cb7bb;
case 5027782u:goto L4cb7c6;
case 5027801u:goto L4cb7d9;
case 5027808u:goto L4cb7e0;
case 5027829u:goto L4cb7f5;
case 5027832u:goto L4cb7f8;
case 5027849u:goto L4cb809;
case 5027874u:goto L4cb822;
case 5027876u:goto L4cb824;
case 5027880u:goto L4cb828;
case 5027893u:goto L4cb835;
case 5027900u:goto L4cb83c;
case 5027904u:goto L4cb840;
case 5027924u:goto L4cb854;
case 5027949u:goto L4cb86d;
case 5027959u:goto L4cb877;
case 5027972u:goto L4cb884;
case 5028003u:goto L4cb8a3;
case 5028008u:goto L4cb8a8;
case 5028017u:goto L4cb8b1;
case 5028035u:goto L4cb8c3;
case 5028055u:goto L4cb8d7;
case 5028066u:goto L4cb8e2;
case 5028076u:goto L4cb8ec;
case 5028159u:goto L4cb93f;
case 5028160u:goto L4cb940;
case 5028174u:goto L4cb94e;
case 5028176u:goto L4cb950;
case 5028267u:goto L4cb9ab;
case 5028308u:goto L4cb9d4;
case 5028313u:goto L4cb9d9;
case 5028326u:goto L4cb9e6;
case 5028337u:goto L4cb9f1;
case 5028346u:goto L4cb9fa;
case 5028358u:goto L4cba06;
case 5028364u:goto L4cba0c;
case 5028371u:goto L4cba13;
case 5028384u:goto L4cba20;
case 5028388u:goto L4cba24;
case 5028409u:goto L4cba39;
case 5028418u:goto L4cba42;
case 5028432u:goto L4cba50;
case 5028437u:goto L4cba55;
case 5028447u:goto L4cba5f;
case 5028466u:goto L4cba72;
case 5028485u:goto L4cba85;
case 5028499u:goto L4cba93;
case 5028528u:goto L4cbab0;
case 5028542u:goto L4cbabe;
case 5028544u:goto L4cbac0;
case 5028554u:goto L4cbaca;
case 5028560u:goto L4cbad0;
case 5028571u:goto L4cbadb;
case 5028579u:goto L4cbae3;
case 5028590u:goto L4cbaee;
case 5028592u:goto L4cbaf0;
case 5028601u:goto L4cbaf9;
case 5028607u:goto L4cbaff;
case 5028610u:goto L4cbb02;
case 5028621u:goto L4cbb0d;
case 5028643u:goto L4cbb23;
case 5028661u:goto L4cbb35;
case 5028683u:goto L4cbb4b;
case 5028691u:goto L4cbb53;
case 5028751u:goto L4cbb8f;
case 5028770u:goto L4cbba2;
case 5028811u:goto L4cbbcb;
case 5028841u:goto L4cbbe9;
case 5028846u:goto L4cbbee;
case 5028857u:goto L4cbbf9;
case 5028881u:goto L4cbc11;
case 5028888u:goto L4cbc18;
case 5028896u:goto L4cbc20;
case 5028987u:goto L4cbc7b;
case 5029028u:goto L4cbca4;
case 5029040u:goto L4cbcb0;
case 5029051u:goto L4cbcbb;
case 5029055u:goto L4cbcbf;
case 5029062u:goto L4cbcc6;
case 5029064u:goto L4cbcc8;
default:goto out_flags;}
L4cb3e0:steps+=16;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5026784u);r4=p;}
{u32 x=7063019u,p=r4-4;ST(u32,4,p,x,5026786u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5026791u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5026797u);r4=p;}
{u32 x=r4,y=(208u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5026804u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5026805u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5026806u);r4=p;}
r0=LD(u32,4,(7721152u),5026807u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5026814u);r4=p;}
r0=(224u+r4);
ST(u32,4,(0u+X->fs),r0,5026822u);
{u32 x=LD(u32,4,(112u+r6),5026828u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=(112u+r6);
if(!zf)goto L4cbcbb;
L4cb419:steps+=4;
r0=LD(u32,4,(0u+r6),5026841u);
r2=LD(u32,4,(104u+r0),5026843u);
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,5026850u,5026848u);r4=p;pc=t;goto out;}
L4cb422:steps+=2;
{u32 x=LD(u8,1,(82u+r6),5026850u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4cbcc6;
L4cb42c:steps+=3;
{u32 x=LD(u32,4,(72u+r6),5026860u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(120u+r6),1u,5026864u);
if(zf)goto L4cb43f;
L4cb436:steps+=4;
r0=LD(u32,4,(0u+r6),5026870u);
r2=LD(u32,4,(124u+r0),5026872u);
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,5026879u,5026877u);r4=p;pc=t;goto out;}
L4cb43f:steps+=5;
{u32 x=124u,p=r4-4;ST(u32,4,p,x,5026879u);r4=p;}
r0=(96u+r4);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5026885u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5026887u);r4=p;}
{u32 t=6940160u,p=r4-4;ST(u32,4,p,5026893u,5026888u);r4=p;pc=t;goto out;}
L4cb44d:steps+=18;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(118u+r6),5026893u)))<<0)&255u);
r3=LD(u32,4,(108u+r6),5026896u);
r2=LD(u32,4,(36u+r6),5026899u);
r0=LD(u32,4,(40u+r6),5026902u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 y=((r1>>0)&255u),z=(0u-y)&255u;cf=y!=0;of=((y&z)>>7)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u32,4,(92u+r4),124u,5026910u);
ST(u32,4,(96u+r4),7u,5026918u);
ST(u32,4,(104u+r4),r2,5026926u);
ST(u32,4,(100u+r4),r0,5026930u);
{u32 x=r1,y=(r1)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(14336u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(60u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,y=(2048u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5026951u);r4=p;}
ST(u32,4,(200u+r4),r1,5026952u);
ST(u32,4,(84u+r4),r3,5026959u);
{u32 t=LD(u32,4,(7229596u),5026963u),p=r4-4;ST(u32,4,p,5026969u,5026963u);r4=p;pc=t;goto out;}
L4cb499:steps+=6;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5026969u);r4=p;}
r1=(96u+r4);
ST(u32,4,(236u+r4),0u,5026974u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5026985u);r4=p;}
r1=LD(u32,4,(108u+r6),5026986u);
{u32 t=4983712u,p=r4-4;ST(u32,4,p,5026994u,5026989u);r4=p;pc=t;goto out;}
L4cb4b2:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4cbcbf;
L4cb4ba:steps+=4;
r2=LD(u32,4,(0u+r6),5027002u);
r0=LD(u32,4,(188u+r2),5027004u);
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,5027014u,5027012u);r4=p;pc=t;goto out;}
L4cb4c6:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4cbcbf;
L4cb4ce:steps+=25;
r0=LD(u32,4,(108u+r6),5027022u);
r2=LD(u32,4,(36u+r0),5027025u);
r1=8u;
{u32 x=r1,y=(LD(u32,4,(28u+r0),5027033u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r7=24u;
{u32 x=r7,y=(LD(u32,4,(20u+r0),5027041u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r5=16u;
{u32 x=r5,y=(LD(u32,4,(24u+r0),5027049u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
ST(u32,4,(60u+r4),r1,5027052u);
r1=LD(u32,4,(32u+r0),5027056u);
r0=LD(u32,4,(40u+r0),5027059u);
ST(u32,4,(68u+r4),r0,5027062u);
r0=LD(u32,4,(224u+r6),5027066u);
ST(u32,4,(76u+r4),r0,5027072u);
r0=LD(u32,4,(212u+r6),5027076u);
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),r1,5027085u);
r1=LD(u32,4,(216u+r6),5027089u);
ST(u32,4,(56u+r4),r2,5027095u);
r2=LD(u32,4,(220u+r6),5027099u);
ST(u32,4,(40u+r4),r7,5027105u);
ST(u32,4,(28u+r4),r5,5027109u);
ST(u32,4,(72u+r4),r1,5027113u);
ST(u32,4,(64u+r4),r2,5027117u);
if(!zf)goto L4cb8a8;
L4cb537:steps+=4;
r3=LD(u32,4,(164u+r6),5027127u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),r3,5027135u);
if(zf)goto L4cbca4;
L4cb549:steps+=6;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(56u+r6),5027147u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(39u+r4),1u,5027150u);
ST(u32,4,(28u+r4),r0,5027155u);
ST(u32,4,(32u+r4),r0,5027159u);
if(zf)goto L4cb63f;
L4cb561:steps+=10;
r0=LD(u32,4,(36u+r6),5027169u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(40u+r6),5027172u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=2u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5027183u;if(X->exec(X->cpu,0,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5027183u;}LOAD_REGS;LOAD_FLAGS;
r1=(r1&4294967040u)|((((u32)(of))<<0)&255u);
{u32 y=r1,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5027192u);r4=p;}
{u32 t=6826676u,p=r4-4;ST(u32,4,p,5027198u,5027193u);r4=p;pc=t;goto out;}
L4cb57e:steps+=10;
r1=r0;
r0=LD(u32,4,(56u+r6),5027200u);
ST(u32,4,(32u+r4),r1,5027203u);
ST(u32,4,(44u+r4),r1,5027207u);
r1=LD(u32,4,(36u+r6),5027211u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(40u+r6),5027214u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),0u,5027223u);
if(((sf^of)|zf))goto L4cb63b;
L4cb5a5:steps+=1;
goto L4cb5b4;
L4cb5b0:steps+=1;
r0=LD(u32,4,(44u+r4),5027248u);
L4cb5b4:steps+=27;
r2=LD(u32,4,(0u+r0),5027252u);
r1=LD(u32,4,(60u+r4),5027254u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(44u+r4),r0,5027261u);
r0=r2;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r1=LD(u32,4,(68u+r4),5027269u);
r3=r2;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r1=r5;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
r1=LD(u32,4,(56u+r4),5027281u);
{u32 x=r0,y=(LD(u32,4,(76u+r4),5027285u))&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r3;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
r1=r7;
{u32 x=r3,y=(LD(u32,4,(64u+r4),5027293u))&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=r2;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
r1=LD(u32,4,(52u+r4),5027303u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r3;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
r1=LD(u32,4,(40u+r4),5027309u);
{u32 x=r3,y=(LD(u32,4,(72u+r4),5027313u))&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u8,1,(39u+r4),5027319u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u16,2,(0u+r1),((r0>>0)&65535u),5027324u);
if(zf)goto L4cb618;
L4cb601:steps+=3;
{u32 k=(24u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(255u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L4cb618;
L4cb60c:steps+=3;
r2=((r0>>0)&65535u);
ST(u8,1,(39u+r4),0u,5027343u);
ST(u32,4,(32u+r4),r2,5027348u);
L4cb618:steps+=8;
r1=LD(u32,4,(36u+r6),5027352u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(40u+r6),5027355u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r0=LD(u32,4,(20u+r4),5027359u);
{u32 x=LD(u32,4,(40u+r4),5027363u),y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r4),z,5027363u);}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,5027373u);
if((sf^of)){if(steps>=X->end){pc=5027248u;goto out_flags;}goto L4cb5b0;}
L4cb637:steps+=1;
r3=LD(u32,4,(24u+r4),5027383u);
L4cb63b:steps+=1;
r0=LD(u32,4,(28u+r4),5027387u);
L4cb63f:steps+=2;
{u32 x=LD(u8,1,(81u+r6),5027391u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4cb824;
L4cb649:steps+=3;
r1=LD(u32,4,(56u+r6),5027401u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4cb824;
L4cb654:steps+=3;
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=LD(u8,1,(119u+r6),5027414u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4cb6a9;
L4cb65c:steps+=6;
{u32 x=LD(u32,4,(40u+r6),5027420u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u16,2,(0u+r0),5027423u);
ST(u32,4,(32u+r4),r2,5027426u);
r1=r3;
r7=r0;
if(((sf^of)|zf))goto L4cb86d;
L4cb670:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(36u+r6),5027442u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4cb68b;
L4cb677:steps+=7;
r2=(r2&4294901760u)|((((u32)(LD(u16,2,(0u+r7),5027447u)))<<0)&65535u);
ST(u16,2,(0u+r1),((r2>>0)&65535u),5027450u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(LD(u32,4,(36u+r6),5027462u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=5027447u;goto out_flags;}goto L4cb677;}
L4cb68b:steps+=9;
r0=LD(u32,4,(144u+r6),5027467u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(36u+r6),5027478u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(LD(u32,4,(40u+r6),5027484u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(0u+r1+(r0<<1));
if((sf^of)){if(steps>=X->end){pc=5027440u;goto out_flags;}goto L4cb670;}
L4cb6a4:steps+=1;
goto L4cb86d;
L4cb6a9:steps+=5;
r0=LD(u32,4,(36u+r6),5027497u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(40u+r6),5027500u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(28u+r4),5027506u);
if(((sf^of)|zf))goto L4cb7bb;
L4cb6bc:steps+=1;
r4=(0u+r4);
L4cb6c0:steps+=7;
r0=LD(u32,4,(0u+r1),5027520u);
r7=LD(u16,2,(0u+r2),5027522u);
{u32 x=r0,y=(4278190080u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(4278190080u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4cb6de;
L4cb6d7:steps+=2;
{u32 x=LD(u16,2,(32u+r4),5027543u),y=(((r7>>0)&65535u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4cb6f1;
L4cb6de:steps+=5;
r0=LD(u32,4,(36u+r6),5027550u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(40u+r6),5027553u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=5027520u;goto out_flags;}goto L4cb6c0;}
L4cb6ec:steps+=1;
goto L4cb7bb;
L4cb6f1:steps+=2;
{u32 x=8192u,p=r4-4;ST(u32,4,p,x,5027569u);r4=p;}
{u32 t=6826676u,p=r4-4;ST(u32,4,p,5027579u,5027574u);r4=p;pc=t;goto out;}
L4cb6fb:steps+=6;
{u32 x=8192u,p=r4-4;ST(u32,4,p,x,5027579u);r4=p;}
r3=r0;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5027586u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5027588u);r4=p;}
ST(u32,4,(60u+r4),r3,5027589u);
{u32 t=6940160u,p=r4-4;ST(u32,4,p,5027598u,5027593u);r4=p;pc=t;goto out;}
L4cb70e:steps+=8;
r1=LD(u32,4,(36u+r6),5027598u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(40u+r6),5027601u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r2=LD(u32,4,(56u+r6),5027605u);
r7=LD(u32,4,(44u+r4),5027608u);
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4cb76a;
L4cb725:steps+=7;
r0=LD(u32,4,(0u+r2),5027621u);
r1=LD(u16,2,(0u+r7),5027623u);
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r7,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4cb75c;
L4cb737:steps+=6;
r1=((r1>>0)&65535u);
r0=r1;
{u32 k=(5u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r1,y=(2147483679u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=(0u+r3+(r0<<2));
if(!sf)goto L4cb74f;
L4cb74a:steps+=3;
{u32 x=r1,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(4294967264u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L4cb74f:steps+=4;
r3=1u;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r3;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=LD(u32,4,(0u+r0),5027670u),y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r0),z,5027670u);}
r3=LD(u32,4,(44u+r4),5027672u);
L4cb75c:steps+=5;
r1=LD(u32,4,(36u+r6),5027676u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(40u+r6),5027679u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=5027621u;goto out_flags;}goto L4cb725;}
L4cb76a:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r4=(0u+r4);
L4cb770:steps+=3;
r0=LD(u32,4,(0u+r3+(r2<<2)),5027696u);
{u32 x=r0,y=(65535u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4cb7a3;
L4cb77a:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r4=(0u+r4);
L4cb780:steps+=4;
r7=1u;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r0,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4cb795;
L4cb78b:steps+=3;
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=5027712u;goto out_flags;}goto L4cb780;}
L4cb793:steps+=1;
goto L4cb7a3;
L4cb795:steps+=5;
r0=r2;
{u32 k=(5u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=((r0>>0)&65535u);
ST(u32,4,(32u+r4),r1,5027743u);
L4cb7a3:steps+=3;
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(2048u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=5027696u;goto out_flags;}goto L4cb770;}
L4cb7ae:steps+=2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5027758u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5027764u,5027759u);r4=p;pc=t;goto out;}
L4cb7b4:steps+=2;
r3=LD(u32,4,(28u+r4),5027764u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4cb7bb:steps+=3;
r0=LD(u32,4,(56u+r6),5027771u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4cb86d;
L4cb7c6:steps+=6;
r7=LD(u32,4,(28u+r4),5027782u);
r1=r3;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(40u+r6),5027790u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=r0;
if(((sf^of)|zf))goto L4cb86d;
L4cb7d9:steps+=3;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u32,4,(36u+r6),5027803u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4cb809;
L4cb7e0:steps+=6;
r0=LD(u32,4,(0u+r5),5027808u);
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r5,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r0,y=(255u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294901760u)|((((u32)(LD(u16,2,(32u+r4),5027822u)))<<0)&65535u);
if((sf^of))goto L4cb7f8;
L4cb7f5:steps+=1;
r0=(r0&4294901760u)|((((u32)(LD(u16,2,(0u+r7),5027829u)))<<0)&65535u);
L4cb7f8:steps+=6;
ST(u16,2,(0u+r1),((r0>>0)&65535u),5027832u);
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r2,y=(LD(u32,4,(36u+r6),5027844u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=5027808u;goto out_flags;}goto L4cb7e0;}
L4cb809:steps+=9;
r0=LD(u32,4,(144u+r6),5027849u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(36u+r6),5027860u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(LD(u32,4,(40u+r6),5027866u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(0u+r1+(r0<<1));
if((sf^of)){if(steps>=X->end){pc=5027801u;goto out_flags;}goto L4cb7d9;}
L4cb822:steps+=1;
goto L4cb86d;
L4cb824:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4cb86d;
L4cb828:steps+=5;
r7=LD(u32,4,(28u+r4),5027880u);
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=LD(u32,4,(40u+r6),5027886u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=r3;
if(((sf^of)|zf))goto L4cb86d;
L4cb835:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(36u+r6),5027895u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4cb854;
L4cb83c:steps+=1;
r4=(0u+r4);
L4cb840:steps+=7;
r2=(r2&4294901760u)|((((u32)(LD(u16,2,(0u+r7),5027904u)))<<0)&65535u);
ST(u16,2,(0u+r1),((r2>>0)&65535u),5027907u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(LD(u32,4,(36u+r6),5027919u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=5027904u;goto out_flags;}goto L4cb840;}
L4cb854:steps+=9;
r0=LD(u32,4,(144u+r6),5027924u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(36u+r6),5027935u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(LD(u32,4,(40u+r6),5027941u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(0u+r1+(r0<<1));
if((sf^of)){if(steps>=X->end){pc=5027893u;goto out_flags;}goto L4cb835;}
L4cb86d:steps+=3;
r0=LD(u32,4,(28u+r4),5027949u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5027953u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5027959u,5027954u);r4=p;pc=t;goto out;}
L4cb877:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(81u+r6),5027962u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4cbca4;
L4cb884:steps+=11;
r0=LD(u16,2,(32u+r4),5027972u);
ST(u32,4,(44u+r4),r0,5027977u);
ST(u32,4,(48u+r4),r0,5027981u);
r0=LD(u32,4,(112u+r6),5027985u);
r1=LD(u32,4,(0u+r0),5027988u);
r2=(44u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5027994u);r4=p;}
{u32 x=8u,p=r4-4;ST(u32,4,p,x,5027995u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5027997u);r4=p;}
r0=LD(u32,4,(116u+r1),5027998u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5028003u,5028001u);r4=p;pc=t;goto out;}
L4cb8a3:steps+=1;
goto L4cbca4;
L4cb8a8:steps+=2;
{u32 x=r0,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4cbcbf;
L4cb8b1:steps+=4;
r1=LD(u32,4,(164u+r6),5028017u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r1,5028025u);
if(zf)goto L4cbca4;
L4cb8c3:steps+=4;
{u32 x=LD(u8,1,(81u+r6),5028035u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r3=(r3&4294967040u)|((((u32)(1u))<<0)&255u);
ST(u32,4,(32u+r4),0u,5028041u);
if(zf)goto L4cbbee;
L4cb8d7:steps+=3;
r0=LD(u32,4,(56u+r6),5028055u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4cbbee;
L4cb8e2:steps+=2;
{u32 x=LD(u8,1,(119u+r6),5028066u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4cb9d9;
L4cb8ec:steps+=26;
r0=LD(u32,4,(0u+r0),5028076u);
r1=LD(u32,4,(60u+r4),5028078u);
r2=r0;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=LD(u32,4,(68u+r4),5028086u);
r3=r0;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=r5;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
r1=LD(u32,4,(56u+r4),5028098u);
{u32 x=r2,y=(LD(u32,4,(76u+r4),5028102u))&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r3;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
r1=r7;
r7=LD(u32,4,(20u+r4),5028110u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r1=LD(u32,4,(52u+r4),5028116u);
{u32 x=r3,y=(LD(u32,4,(64u+r4),5028120u))&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(20u+r4),0u,5028124u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r3=LD(u32,4,(56u+r6),5028136u);
{u32 x=r0,y=(LD(u32,4,(72u+r4),5028139u))&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u32,4,(40u+r6),5028145u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(32u+r4),r2,5028149u);
if(((sf^of)|zf))goto L4cbbcb;
L4cb93f:steps+=1;

L4cb940:steps+=3;
{u32 x=LD(u32,4,(36u+r6),5028160u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),0u,5028164u);
if(((sf^of)|zf))goto L4cb9ab;
L4cb94e:steps+=1;
r7=r7;
L4cb950:steps+=31;
r0=LD(u32,4,(0u+r3),5028176u);
r1=LD(u32,4,(60u+r4),5028178u);
r2=r0;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=LD(u32,4,(68u+r4),5028186u);
{u32 x=r3,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=r0;
ST(u32,4,(44u+r4),r1,5028200u);
r1=r5;
{u32 x=r2,y=(LD(u32,4,(76u+r4),5028206u))&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r5=r0;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r5;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}}
r1=LD(u32,4,(56u+r4),5028214u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r5;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}}
r1=LD(u32,4,(40u+r4),5028220u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r1=LD(u32,4,(52u+r4),5028226u);
{u32 x=r5,y=(LD(u32,4,(64u+r4),5028230u))&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(r5)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r5=LD(u32,4,(28u+r4),5028238u);
{u32 x=r0,y=(LD(u32,4,(72u+r4),5028242u))&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=LD(u32,4,(24u+r4),5028248u);
ST(u32,4,(4294967292u+r7),r2,5028252u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(36u+r6),5028258u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),r0,5028261u);
if((sf^of)){if(steps>=X->end){pc=5028176u;goto out_flags;}goto L4cb950;}
L4cb9ab:steps+=12;
r0=LD(u32,4,(144u+r6),5028267u);
r2=(u32)((i32)r0>>31);
{u32 x=r2,y=(3u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(36u+r6),5028282u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=(0u+r7+(r0<<2));
r0=LD(u32,4,(20u+r4),5028288u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(40u+r6),5028295u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,5028298u);
if((sf^of)){if(steps>=X->end){pc=5028160u;goto out_flags;}goto L4cb940;}
L4cb9d4:steps+=1;
goto L4cbbcb;
L4cb9d9:steps+=5;
r2=LD(u32,4,(36u+r6),5028313u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(40u+r6),5028316u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=r0;
if(((sf^of)|zf))goto L4cba13;
L4cb9e6:steps+=3;
r0=LD(u32,4,(36u+r6),5028326u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(40u+r6),5028329u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
ST(u32,4,(24u+r4),r0,5028333u);
L4cb9f1:steps+=4;
r1=LD(u32,4,(0u+r7),5028337u);
{u32 x=r7,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4cba0c;
L4cb9fa:steps+=4;
r0=r1;
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(255u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L4cba0c;
L4cba06:steps+=2;
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r3=(r3&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u32,4,(32u+r4),r1,5028360u);
L4cba0c:steps+=2;
{u32 x=LD(u32,4,(24u+r4),5028364u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,5028364u);}
if(!zf){if(steps>=X->end){pc=5028337u;goto out_flags;}goto L4cb9f1;}
L4cba13:steps+=4;
r1=LD(u32,4,(56u+r6),5028371u);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4cbb02;
L4cba20:steps+=1;
r2=LD(u32,4,(32u+r4),5028384u);
L4cba24:steps+=6;
r0=LD(u32,4,(0u+r1),5028388u);
r3=r0;
{u32 x=r3,y=(4278190080u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(4278190080u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4cba42;
L4cba39:steps+=3;
{u32 x=r0,y=(16777215u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4cba55;
L4cba42:steps+=5;
r0=LD(u32,4,(36u+r6),5028418u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(40u+r6),5028421u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=5028388u;goto out_flags;}goto L4cba24;}
L4cba50:steps+=1;
goto L4cbb02;
L4cba55:steps+=2;
{u32 x=2097152u,p=r4-4;ST(u32,4,p,x,5028437u);r4=p;}
{u32 t=6826676u,p=r4-4;ST(u32,4,p,5028447u,5028442u);r4=p;pc=t;goto out;}
L4cba5f:steps+=6;
{u32 x=2097152u,p=r4-4;ST(u32,4,p,x,5028447u);r4=p;}
r3=r0;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5028454u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5028456u);r4=p;}
ST(u32,4,(60u+r4),r3,5028457u);
{u32 t=6940160u,p=r4-4;ST(u32,4,p,5028466u,5028461u);r4=p;pc=t;goto out;}
L4cba72:steps+=7;
r1=LD(u32,4,(36u+r6),5028466u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(40u+r6),5028469u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r7=LD(u32,4,(56u+r6),5028473u);
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4cbabe;
L4cba85:steps+=6;
r1=LD(u32,4,(0u+r7),5028485u);
r0=r1;
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4cbab0;
L4cba93:steps+=9;
r0=r1;
{u32 k=(5u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(524287u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r0=(0u+r3+(r0<<2));
{u32 x=r1,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r3=1u;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r3;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=LD(u32,4,(0u+r0),5028522u),y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r0),z,5028522u);}
r3=LD(u32,4,(44u+r4),5028524u);
L4cbab0:steps+=5;
r1=LD(u32,4,(36u+r6),5028528u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(40u+r6),5028531u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=5028485u;goto out_flags;}goto L4cba85;}
L4cbabe:steps+=1;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L4cbac0:steps+=3;
r0=LD(u32,4,(0u+r3+(r2<<2)),5028544u);
{u32 x=r0,y=(65535u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4cbae3;
L4cbaca:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r4=(0u+r4);
L4cbad0:steps+=4;
r7=1u;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r0,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4cbaf0;
L4cbadb:steps+=3;
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=5028560u;goto out_flags;}goto L4cbad0;}
L4cbae3:steps+=3;
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(524288u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=5028544u;goto out_flags;}goto L4cbac0;}
L4cbaee:steps+=1;
goto L4cbaf9;
L4cbaf0:steps+=3;
{u32 k=(5u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(32u+r4),r2,5028597u);
L4cbaf9:steps+=2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5028601u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5028607u,5028602u);r4=p;pc=t;goto out;}
L4cbaff:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4cbb02:steps+=3;
r1=LD(u32,4,(56u+r6),5028610u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4cbbcb;
L4cbb0d:steps+=4;
{u32 x=LD(u32,4,(40u+r6),5028621u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(20u+r4),5028625u);
ST(u32,4,(20u+r4),0u,5028629u);
if(((sf^of)|zf))goto L4cbbcb;
L4cbb23:steps+=3;
{u32 x=LD(u32,4,(36u+r6),5028643u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),0u,5028647u);
if(((sf^of)|zf))goto L4cbba2;
L4cbb35:steps+=7;
r0=LD(u32,4,(0u+r1),5028661u);
r2=r0;
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(24u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(255u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),r1,5028677u);
if(!(sf^of))goto L4cbb53;
L4cbb4b:steps+=3;
r0=LD(u32,4,(32u+r4),5028683u);
ST(u32,4,(0u+r7),r0,5028687u);
goto L4cbb8f;
L4cbb53:steps+=21;
r1=LD(u32,4,(60u+r4),5028691u);
r2=r0;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=LD(u32,4,(68u+r4),5028699u);
r3=r0;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=r5;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
r1=LD(u32,4,(56u+r4),5028711u);
{u32 x=r2,y=(LD(u32,4,(76u+r4),5028715u))&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r3;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
r1=LD(u32,4,(40u+r4),5028721u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r1=LD(u32,4,(52u+r4),5028727u);
{u32 x=r3,y=(LD(u32,4,(64u+r4),5028731u))&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r1=LD(u32,4,(44u+r4),5028737u);
{u32 x=r2,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(LD(u32,4,(72u+r4),5028743u))&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(0u+r7),r2,5028749u);
L4cbb8f:steps+=6;
r0=LD(u32,4,(24u+r4),5028751u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(LD(u32,4,(36u+r6),5028761u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),r0,5028764u);
if((sf^of)){if(steps>=X->end){pc=5028661u;goto out_flags;}goto L4cbb35;}
L4cbba2:steps+=12;
r0=LD(u32,4,(144u+r6),5028770u);
r2=(u32)((i32)r0>>31);
{u32 x=r2,y=(3u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(36u+r6),5028785u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=(0u+r7+(r0<<2));
r0=LD(u32,4,(20u+r4),5028791u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(40u+r6),5028798u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,5028801u);
if((sf^of)){if(steps>=X->end){pc=5028643u;goto out_flags;}goto L4cbb23;}
L4cbbcb:steps+=11;
r0=LD(u32,4,(32u+r4),5028811u);
ST(u32,4,(84u+r4),r0,5028815u);
ST(u32,4,(88u+r4),r0,5028819u);
r0=LD(u32,4,(112u+r6),5028823u);
r1=LD(u32,4,(0u+r0),5028826u);
r2=(84u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5028832u);r4=p;}
{u32 x=8u,p=r4-4;ST(u32,4,p,x,5028833u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5028835u);r4=p;}
r0=LD(u32,4,(116u+r1),5028836u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5028841u,5028839u);r4=p;pc=t;goto out;}
L4cbbe9:steps+=1;
goto L4cbca4;
L4cbbee:steps+=3;
r0=LD(u32,4,(56u+r6),5028846u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4cbca4;
L4cbbf9:steps+=5;
{u32 x=LD(u32,4,(40u+r6),5028857u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=r1;
ST(u32,4,(24u+r4),r0,5028863u);
ST(u32,4,(20u+r4),0u,5028867u);
if(((sf^of)|zf))goto L4cbca4;
L4cbc11:steps+=3;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u32,4,(36u+r6),5028883u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4cbc7b;
L4cbc18:steps+=1;
goto L4cbc20;
L4cbc20:steps+=31;
r1=LD(u32,4,(24u+r4),5028896u);
r0=LD(u32,4,(0u+r1),5028900u);
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(24u+r4),r1,5028905u);
r1=LD(u32,4,(60u+r4),5028909u);
r3=r0;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
r1=LD(u32,4,(68u+r4),5028917u);
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r7,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r3;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
r1=r0;
ST(u32,4,(44u+r4),r1,5028931u);
r1=r5;
{u32 x=r3,y=(LD(u32,4,(76u+r4),5028937u))&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r5=r0;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r5;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}}
r1=LD(u32,4,(56u+r4),5028945u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r5;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}}
r1=LD(u32,4,(40u+r4),5028951u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r1=LD(u32,4,(52u+r4),5028957u);
{u32 x=r5,y=(LD(u32,4,(64u+r4),5028961u))&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r3,y=(r5)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r5=LD(u32,4,(28u+r4),5028969u);
{u32 x=r0,y=(LD(u32,4,(72u+r4),5028973u))&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(4294967292u+r7),r3,5028979u);
{u32 x=r2,y=(LD(u32,4,(36u+r6),5028982u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=5028896u;goto out_flags;}goto L4cbc20;}
L4cbc7b:steps+=12;
r0=LD(u32,4,(144u+r6),5028987u);
r2=(u32)((i32)r0>>31);
{u32 x=r2,y=(3u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(36u+r6),5029002u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=(0u+r7+(r0<<2));
r0=LD(u32,4,(20u+r4),5029008u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(40u+r6),5029015u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,5029018u);
if((sf^of)){if(steps>=X->end){pc=5028881u;goto out_flags;}goto L4cbc11;}
L4cbca4:steps+=4;
r2=LD(u32,4,(0u+r6),5029028u);
r0=LD(u32,4,(192u+r2),5029030u);
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,5029040u,5029038u);r4=p;pc=t;goto out;}
L4cbcb0:steps+=3;
r1=LD(u32,4,(80u+r4),5029040u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5029044u);r4=p;}
{u32 t=LD(u32,4,(7229628u),5029045u),p=r4-4;ST(u32,4,p,5029051u,5029045u);r4=p;pc=t;goto out;}
L4cbcbb:steps+=2;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
goto L4cbcc8;
L4cbcbf:steps+=2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5029055u);r4=p;}
{u32 t=LD(u32,4,(7229628u),5029056u),p=r4-4;ST(u32,4,p,5029062u,5029056u);r4=p;pc=t;goto out;}
L4cbcc6:steps+=1;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
L4cbcc8:steps+=8;
r1=LD(u32,4,(224u+r4),5029064u);
ST(u32,4,(0u+X->fs),r1,5029071u);
{u32 x=LD(u32,4,r4,5029078u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5029079u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5029080u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5029081u);r4+=4;r3=x;}
{u32 x=r4,y=(220u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5029088u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
