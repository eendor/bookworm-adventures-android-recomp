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
u32 a2_f697459(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6911065u:goto L697459;
case 6911077u:goto L697465;
case 6911096u:goto L697478;
case 6911101u:goto L69747d;
case 6911117u:goto L69748d;
case 6911128u:goto L697498;
case 6911134u:goto L69749e;
case 6911148u:goto L6974ac;
case 6911154u:goto L6974b2;
case 6911160u:goto L6974b8;
case 6911166u:goto L6974be;
case 6911172u:goto L6974c4;
case 6911178u:goto L6974ca;
case 6911194u:goto L6974da;
case 6911206u:goto L6974e6;
case 6911211u:goto L6974eb;
case 6911217u:goto L6974f1;
case 6911223u:goto L6974f7;
case 6911229u:goto L6974fd;
case 6911235u:goto L697503;
case 6911241u:goto L697509;
case 6911247u:goto L69750f;
case 6911263u:goto L69751f;
case 6911275u:goto L69752b;
case 6911280u:goto L697530;
case 6911286u:goto L697536;
case 6911291u:goto L69753b;
case 6911307u:goto L69754b;
case 6911314u:goto L697552;
case 6911319u:goto L697557;
case 6911324u:goto L69755c;
case 6911338u:goto L69756a;
case 6911347u:goto L697573;
case 6911349u:goto L697575;
case 6911352u:goto L697578;
case 6911364u:goto L697584;
case 6911367u:goto L697587;
case 6911372u:goto L69758c;
case 6911373u:goto L69758d;
case 6911376u:goto L697590;
case 6911382u:goto L697596;
case 6911384u:goto L697598;
case 6911393u:goto L6975a1;
case 6911398u:goto L6975a6;
case 6911414u:goto L6975b6;
case 6911422u:goto L6975be;
case 6911431u:goto L6975c7;
case 6911436u:goto L6975cc;
case 6911452u:goto L6975dc;
case 6911460u:goto L6975e4;
case 6911469u:goto L6975ed;
case 6911486u:goto L6975fe;
case 6911488u:goto L697600;
case 6911491u:goto L697603;
case 6911512u:goto L697618;
case 6911518u:goto L69761e;
case 6911530u:goto L69762a;
case 6911538u:goto L697632;
case 6911545u:goto L697639;
case 6911552u:goto L697640;
case 6911559u:goto L697647;
case 6911567u:goto L69764f;
case 6911574u:goto L697656;
case 6911575u:goto L697657;
case 6911589u:goto L697665;
case 6911598u:goto L69766e;
case 6911604u:goto L697674;
case 6911607u:goto L697677;
case 6911613u:goto L69767d;
case 6911618u:goto L697682;
case 6911623u:goto L697687;
case 6911631u:goto L69768f;
case 6911637u:goto L697695;
case 6911643u:goto L69769b;
case 6911651u:goto L6976a3;
case 6911655u:goto L6976a7;
case 6911667u:goto L6976b3;
case 6911682u:goto L6976c2;
case 6911688u:goto L6976c8;
case 6911703u:goto L6976d7;
case 6911715u:goto L6976e3;
case 6911723u:goto L6976eb;
case 6911730u:goto L6976f2;
case 6911754u:goto L69770a;
case 6911759u:goto L69770f;
case 6911765u:goto L697715;
case 6911771u:goto L69771b;
case 6911776u:goto L697720;
case 6911781u:goto L697725;
case 6911786u:goto L69772a;
case 6911792u:goto L697730;
case 6911798u:goto L697736;
case 6911801u:goto L697739;
case 6911809u:goto L697741;
case 6911812u:goto L697744;
case 6911817u:goto L697749;
case 6911831u:goto L697757;
case 6911834u:goto L69775a;
case 6911846u:goto L697766;
case 6911855u:goto L69776f;
case 6911858u:goto L697772;
case 6911863u:goto L697777;
case 6911864u:goto L697778;
case 6911871u:goto L69777f;
case 6911873u:goto L697781;
case 6911885u:goto L69778d;
case 6911892u:goto L697794;
case 6911898u:goto L69779a;
case 6911901u:goto L69779d;
case 6911909u:goto L6977a5;
case 6911921u:goto L6977b1;
case 6911937u:goto L6977c1;
case 6911940u:goto L6977c4;
case 6911945u:goto L6977c9;
case 6911946u:goto L6977ca;
case 6911954u:goto L6977d2;
default:goto out_flags;}
L697459:steps+=3;
{u32 x=12u,p=r4-4;ST(u32,4,p,x,6911065u);r4=p;}
{u32 x=7553720u,p=r4-4;ST(u32,4,p,x,6911067u);r4=p;}
{u32 t=6960508u,p=r4-4;ST(u32,4,p,6911077u,6911072u);r4=p;pc=t;goto out;}
L697465:steps+=8;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(4294967268u+r5),r3,6911079u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=LD(u32,4,(12u+r5),6911084u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L697498;
L697478:steps+=1;
{u32 t=6918313u,p=r4-4;ST(u32,4,p,6911101u,6911096u);r4=p;pc=t;goto out;}
L69747d:steps+=7;
ST(u32,4,(0u+r0),22u,6911101u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6911107u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6911108u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6911109u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6911110u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6911111u);r4=p;}
{u32 t=6897699u,p=r4-4;ST(u32,4,p,6911117u,6911112u);r4=p;pc=t;goto out;}
L69748d:steps+=3;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L697587;
L697498:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6911128u);r4=p;}
{u32 t=6919204u,p=r4-4;ST(u32,4,p,6911134u,6911129u);r4=p;pc=t;goto out;}
L69749e:steps+=4;
{u32 x=LD(u32,4,r4,6911134u);r4+=4;r1=x;}
ST(u32,4,(4294967292u+r5),r3,6911135u);
{u32 x=LD(u8,1,(12u+r6),6911138u),y=(64u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L697552;
L6974ac:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6911148u);r4=p;}
{u32 t=6968853u,p=r4-4;ST(u32,4,p,6911154u,6911149u);r4=p;pc=t;goto out;}
L6974b2:steps+=3;
{u32 x=LD(u32,4,r4,6911154u);r4+=4;r1=x;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6974e6;
L6974b8:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6911160u);r4=p;}
{u32 t=6968853u,p=r4-4;ST(u32,4,p,6911166u,6911161u);r4=p;pc=t;goto out;}
L6974be:steps+=3;
{u32 x=LD(u32,4,r4,6911166u);r4+=4;r1=x;}
{u32 x=r0,y=(4294967294u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6974e6;
L6974c4:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6911172u);r4=p;}
{u32 t=6968853u,p=r4-4;ST(u32,4,p,6911178u,6911173u);r4=p;pc=t;goto out;}
L6974ca:steps+=4;
{u32 k=(5u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r7=(8198272u+(r0<<2));
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6911188u);r4=p;}
{u32 t=6968853u,p=r4-4;ST(u32,4,p,6911194u,6911189u);r4=p;pc=t;goto out;}
L6974da:steps+=6;
{u32 x=LD(u32,4,r4,6911194u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6911195u);r4+=4;r1=x;}
{u32 x=r0,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(6u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(0u+r7),6911202u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L6974eb;
L6974e6:steps+=1;
r0=7723408u;
L6974eb:steps+=2;
{u32 x=LD(u8,1,(36u+r0),6911211u),y=(127u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L697536;
L6974f1:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6911217u);r4=p;}
{u32 t=6968853u,p=r4-4;ST(u32,4,p,6911223u,6911218u);r4=p;pc=t;goto out;}
L6974f7:steps+=3;
{u32 x=LD(u32,4,r4,6911223u);r4+=4;r1=x;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69752b;
L6974fd:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6911229u);r4=p;}
{u32 t=6968853u,p=r4-4;ST(u32,4,p,6911235u,6911230u);r4=p;pc=t;goto out;}
L697503:steps+=3;
{u32 x=LD(u32,4,r4,6911235u);r4+=4;r1=x;}
{u32 x=r0,y=(4294967294u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69752b;
L697509:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6911241u);r4=p;}
{u32 t=6968853u,p=r4-4;ST(u32,4,p,6911247u,6911242u);r4=p;pc=t;goto out;}
L69750f:steps+=4;
{u32 k=(5u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r7=(8198272u+(r0<<2));
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6911257u);r4=p;}
{u32 t=6968853u,p=r4-4;ST(u32,4,p,6911263u,6911258u);r4=p;pc=t;goto out;}
L69751f:steps+=6;
{u32 x=LD(u32,4,r4,6911263u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6911264u);r4+=4;r1=x;}
{u32 x=r0,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(6u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(0u+r7),6911271u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L697530;
L69752b:steps+=1;
r0=7723408u;
L697530:steps+=2;
{u32 x=LD(u8,1,(36u+r0),6911280u),y=(128u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L697552;
L697536:steps+=1;
{u32 t=6918313u,p=r4-4;ST(u32,4,p,6911291u,6911286u);r4=p;pc=t;goto out;}
L69753b:steps+=7;
ST(u32,4,(0u+r0),22u,6911291u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6911297u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6911298u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6911299u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6911300u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6911301u);r4=p;}
{u32 t=6897699u,p=r4-4;ST(u32,4,p,6911307u,6911302u);r4=p;pc=t;goto out;}
L69754b:steps+=2;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(4294967268u+r5),6911310u),y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967268u+r5),z,6911310u);}
L697552:steps+=2;
{u32 x=LD(u32,4,(4294967268u+r5),6911314u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L697578;
L697557:steps+=2;
{u32 x=LD(u32,4,(4u+r6),6911319u),z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r6),z,6911319u);}
if(sf)goto L69756a;
L69755c:steps+=6;
r1=LD(u32,4,(0u+r6),6911324u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(8u+r5),6911326u)))<<0)&255u);
ST(u8,1,(0u+r1),((r0>>0)&255u),6911329u);
r0=((r0>>0)&255u);
{u32 x=LD(u32,4,(0u+r6),6911334u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r6),z,6911334u);}
goto L697575;
L69756a:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6911338u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),6911339u),p=r4-4;ST(u32,4,p,x,6911339u);r4=p;}
{u32 t=6962887u,p=r4-4;ST(u32,4,p,6911347u,6911342u);r4=p;pc=t;goto out;}
L697573:steps+=2;
{u32 x=LD(u32,4,r4,6911347u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6911348u);r4+=4;r1=x;}
L697575:steps+=1;
ST(u32,4,(4294967268u+r5),r0,6911349u);
L697578:steps+=2;
ST(u32,4,(4294967292u+r5),4294967294u,6911352u);
{u32 t=6911376u,p=r4-4;ST(u32,4,p,6911364u,6911359u);r4=p;pc=t;goto out;}
L697584:steps+=1;
r0=LD(u32,4,(4294967268u+r5),6911364u);
L697587:steps+=1;
{u32 t=6960577u,p=r4-4;ST(u32,4,p,6911372u,6911367u);r4=p;pc=t;goto out;}
L69758c:steps+=1;
{pc=LD(u32,4,r4,6911372u);r4+=4;goto out;}
L69758d:steps+=1;
r6=LD(u32,4,(12u+r5),6911373u);
L697590:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6911376u);r4=p;}
{u32 t=6919310u,p=r4-4;ST(u32,4,p,6911382u,6911377u);r4=p;pc=t;goto out;}
L697596:steps+=2;
{u32 x=LD(u32,4,r4,6911382u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6911383u);r4+=4;goto out;}
L697598:steps+=4;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6911384u);r4=p;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(8u+r4),6911387u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6975be;
L6975a1:steps+=1;
{u32 t=6918313u,p=r4-4;ST(u32,4,p,6911398u,6911393u);r4=p;pc=t;goto out;}
L6975a6:steps+=7;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6911398u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6911399u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6911400u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6911401u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6911402u);r4=p;}
ST(u32,4,(0u+r0),22u,6911403u);
{u32 t=6897699u,p=r4-4;ST(u32,4,p,6911414u,6911409u);r4=p;pc=t;goto out;}
L6975b6:steps+=4;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6911420u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,6911421u);r4+=4;goto out;}
L6975be:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6911422u);r4=p;}
r6=LD(u32,4,(16u+r4),6911423u);
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6975e4;
L6975c7:steps+=1;
{u32 t=6918313u,p=r4-4;ST(u32,4,p,6911436u,6911431u);r4=p;pc=t;goto out;}
L6975cc:steps+=7;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6911436u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6911437u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6911438u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6911439u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6911440u);r4=p;}
ST(u32,4,(0u+r0),22u,6911441u);
{u32 t=6897699u,p=r4-4;ST(u32,4,p,6911452u,6911447u);r4=p;pc=t;goto out;}
L6975dc:steps+=3;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L697600;
L6975e4:steps+=2;
{u32 x=LD(u32,4,(12u+r4),6911460u),p=r4-4;ST(u32,4,p,x,6911460u);r4=p;}
{u32 t=6985003u,p=r4-4;ST(u32,4,p,6911469u,6911464u);r4=p;pc=t;goto out;}
L6975ed:steps+=8;
{u32 x=LD(u32,4,r4,6911469u);r4+=4;r1=x;}
r1=r0;
ST(u32,4,(0u+r6),r0,6911472u);
{u32 x=r1,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4u+r6),r2,6911481u);
if(zf)goto L697600;
L6975fe:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L697600:steps+=3;
{u32 x=LD(u32,4,r4,6911488u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6911489u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,6911490u);r4+=4;goto out;}
L697603:steps+=9;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6911491u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6911492u);r4=p;}
r6=LD(u32,4,(12u+r4),6911493u);
r0=LD(u32,4,(12u+r6),6911497u);
r1=r0;
{u32 x=((r1>>0)&255u),y=(3u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=((r1>>0)&255u),y=(2u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L697657;
L697618:steps+=2;
{u32 x=((r0>>0)&65535u),y=(264u)&65535u,z=(x&y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L697657;
L69761e:steps+=6;
r0=LD(u32,4,(8u+r6),6911518u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6911521u);r4=p;}
r7=LD(u32,4,(0u+r6),6911522u);
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L697656;
L69762a:steps+=4;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6911530u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6911531u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6911532u);r4=p;}
{u32 t=6968853u,p=r4-4;ST(u32,4,p,6911538u,6911533u);r4=p;pc=t;goto out;}
L697632:steps+=3;
{u32 x=LD(u32,4,r4,6911538u);r4+=4;r1=x;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6911539u);r4=p;}
{u32 t=6986647u,p=r4-4;ST(u32,4,p,6911545u,6911540u);r4=p;pc=t;goto out;}
L697639:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L69764f;
L697640:steps+=3;
r0=LD(u32,4,(12u+r6),6911552u);
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!sf)goto L697656;
L697647:steps+=3;
{u32 x=r0,y=(4294967293u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(12u+r6),r0,6911562u);
goto L697656;
L69764f:steps+=2;
{u32 x=LD(u32,4,(12u+r6),6911567u),y=(32u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(12u+r6),z,6911567u);}
{u32 x=r3,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L697656:steps+=1;
{u32 x=LD(u32,4,r4,6911574u);r4+=4;r7=x;}
L697657:steps+=7;
r0=LD(u32,4,(8u+r6),6911575u);
{u32 x=LD(u32,4,(4u+r6),6911578u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r6),z,6911578u);}
ST(u32,4,(0u+r6),r0,6911582u);
{u32 x=LD(u32,4,r4,6911584u);r4+=4;r6=x;}
r0=r3;
{u32 x=LD(u32,4,r4,6911587u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6911588u);r4+=4;goto out;}
L697665:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6911589u);r4=p;}
r6=LD(u32,4,(8u+r4),6911590u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L697677;
L69766e:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6911598u);r4=p;}
{u32 t=6911655u,p=r4-4;ST(u32,4,p,6911604u,6911599u);r4=p;pc=t;goto out;}
L697674:steps+=3;
{u32 x=LD(u32,4,r4,6911604u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6911605u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6911606u);r4+=4;goto out;}
L697677:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6911607u);r4=p;}
{u32 t=6911491u,p=r4-4;ST(u32,4,p,6911613u,6911608u);r4=p;pc=t;goto out;}
L69767d:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6911615u);r4+=4;r1=x;}
if(zf)goto L697687;
L697682:steps+=3;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6911621u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6911622u);r4+=4;goto out;}
L697687:steps+=2;
{u32 x=LD(u16,2,(12u+r6),6911623u),y=(16384u)&65535u,z=(x&y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6976a3;
L69768f:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6911631u);r4=p;}
{u32 t=6968853u,p=r4-4;ST(u32,4,p,6911637u,6911632u);r4=p;pc=t;goto out;}
L697695:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6911637u);r4=p;}
{u32 t=6986867u,p=r4-4;ST(u32,4,p,6911643u,6911638u);r4=p;pc=t;goto out;}
L69769b:steps+=6;
{u32 x=LD(u32,4,r4,6911643u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6911644u);r4+=4;r1=x;}
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6911649u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6911650u);r4+=4;goto out;}
L6976a3:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6911653u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6911654u);r4+=4;goto out;}
L6976a7:steps+=3;
{u32 x=20u,p=r4-4;ST(u32,4,p,x,6911655u);r4=p;}
{u32 x=7553752u,p=r4-4;ST(u32,4,p,x,6911657u);r4=p;}
{u32 t=6960508u,p=r4-4;ST(u32,4,p,6911667u,6911662u);r4=p;pc=t;goto out;}
L6976b3:steps+=5;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(4294967268u+r5),r7,6911669u);
ST(u32,4,(4294967260u+r5),r7,6911672u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6911675u);r4=p;}
{u32 t=6966475u,p=r4-4;ST(u32,4,p,6911682u,6911677u);r4=p;pc=t;goto out;}
L6976c2:steps+=3;
{u32 x=LD(u32,4,r4,6911682u);r4+=4;r1=x;}
ST(u32,4,(4294967292u+r5),r7,6911683u);
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L6976c8:steps+=3;
ST(u32,4,(4294967264u+r5),r6,6911688u);
{u32 x=r6,y=(LD(u32,4,(8202656u),6911691u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L69775a;
L6976d7:steps+=4;
r0=LD(u32,4,(8198532u),6911703u);
r0=(0u+r0+(r6<<2));
{u32 x=LD(u32,4,(0u+r0),6911711u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L697741;
L6976e3:steps+=3;
r0=LD(u32,4,(0u+r0),6911715u);
{u32 x=LD(u8,1,(12u+r0),6911717u),y=(131u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L697741;
L6976eb:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6911723u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6911724u);r4=p;}
{u32 t=6919264u,p=r4-4;ST(u32,4,p,6911730u,6911725u);r4=p;pc=t;goto out;}
L6976f2:steps+=10;
{u32 x=LD(u32,4,r4,6911730u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6911731u);r4+=4;r1=x;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(4294967292u+r5),r2,6911735u);
r0=LD(u32,4,(8198532u),6911738u);
r0=LD(u32,4,(0u+r0+(r6<<2)),6911743u);
r1=LD(u32,4,(12u+r0),6911746u);
{u32 x=((r1>>0)&255u),y=(131u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L697739;
L69770a:steps+=2;
{u32 x=LD(u32,4,(8u+r5),6911754u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L697720;
L69770f:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6911759u);r4=p;}
{u32 t=6911589u,p=r4-4;ST(u32,4,p,6911765u,6911760u);r4=p;pc=t;goto out;}
L697715:steps+=3;
{u32 x=LD(u32,4,r4,6911765u);r4+=4;r1=x;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L697739;
L69771b:steps+=2;
{u32 x=LD(u32,4,(4294967268u+r5),6911771u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967268u+r5),z,6911771u);}
goto L697739;
L697720:steps+=2;
{u32 x=LD(u32,4,(8u+r5),6911776u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L697739;
L697725:steps+=2;
{u32 x=((r1>>0)&255u),y=(2u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L697739;
L69772a:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6911786u);r4=p;}
{u32 t=6911589u,p=r4-4;ST(u32,4,p,6911792u,6911787u);r4=p;pc=t;goto out;}
L697730:steps+=3;
{u32 x=LD(u32,4,r4,6911792u);r4+=4;r1=x;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L697739;
L697736:steps+=1;
{u32 x=LD(u32,4,(4294967260u+r5),6911798u),y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967260u+r5),z,6911798u);}
L697739:steps+=2;
ST(u32,4,(4294967292u+r5),r7,6911801u);
{u32 t=6911817u,p=r4-4;ST(u32,4,p,6911809u,6911804u);r4=p;pc=t;goto out;}
L697741:steps+=2;
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{if(steps>=X->end){pc=6911688u;goto out_flags;}goto L6976c8;}
L697744:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r6=LD(u32,4,(4294967264u+r5),6911814u);
L697749:steps+=4;
r0=LD(u32,4,(8198532u),6911817u);
{u32 x=LD(u32,4,(0u+r0+(r6<<2)),6911822u),p=r4-4;ST(u32,4,p,x,6911822u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6911825u);r4=p;}
{u32 t=6919364u,p=r4-4;ST(u32,4,p,6911831u,6911826u);r4=p;pc=t;goto out;}
L697757:steps+=3;
{u32 x=LD(u32,4,r4,6911831u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6911832u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6911833u);r4+=4;goto out;}
L69775a:steps+=2;
ST(u32,4,(4294967292u+r5),4294967294u,6911834u);
{u32 t=6911864u,p=r4-4;ST(u32,4,p,6911846u,6911841u);r4=p;pc=t;goto out;}
L697766:steps+=3;
{u32 x=LD(u32,4,(8u+r5),6911846u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(4294967268u+r5),6911850u);
if(zf)goto L697772;
L69776f:steps+=1;
r0=LD(u32,4,(4294967260u+r5),6911855u);
L697772:steps+=1;
{u32 t=6960577u,p=r4-4;ST(u32,4,p,6911863u,6911858u);r4=p;pc=t;goto out;}
L697777:steps+=1;
{pc=LD(u32,4,r4,6911863u);r4+=4;goto out;}
L697778:steps+=2;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6911864u);r4=p;}
{u32 t=6966259u,p=r4-4;ST(u32,4,p,6911871u,6911866u);r4=p;pc=t;goto out;}
L69777f:steps+=2;
{u32 x=LD(u32,4,r4,6911871u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6911872u);r4+=4;goto out;}
L697781:steps+=3;
{u32 x=12u,p=r4-4;ST(u32,4,p,x,6911873u);r4=p;}
{u32 x=7553792u,p=r4-4;ST(u32,4,p,x,6911875u);r4=p;}
{u32 t=6960508u,p=r4-4;ST(u32,4,p,6911885u,6911880u);r4=p;pc=t;goto out;}
L69778d:steps+=3;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,(8u+r5),6911887u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L69779d;
L697794:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6911892u);r4=p;}
{u32 t=6911655u,p=r4-4;ST(u32,4,p,6911898u,6911893u);r4=p;pc=t;goto out;}
L69779a:steps+=2;
{u32 x=LD(u32,4,r4,6911898u);r4+=4;r1=x;}
goto L6977c4;
L69779d:steps+=2;
{u32 x=LD(u32,4,(8u+r5),6911901u),p=r4-4;ST(u32,4,p,x,6911901u);r4=p;}
{u32 t=6919204u,p=r4-4;ST(u32,4,p,6911909u,6911904u);r4=p;pc=t;goto out;}
L6977a5:steps+=4;
{u32 x=LD(u32,4,r4,6911909u);r4+=4;r1=x;}
ST(u32,4,(4294967292u+r5),r6,6911910u);
{u32 x=LD(u32,4,(8u+r5),6911913u),p=r4-4;ST(u32,4,p,x,6911913u);r4=p;}
{u32 t=6911589u,p=r4-4;ST(u32,4,p,6911921u,6911916u);r4=p;pc=t;goto out;}
L6977b1:steps+=4;
{u32 x=LD(u32,4,r4,6911921u);r4+=4;r1=x;}
ST(u32,4,(4294967268u+r5),r0,6911922u);
ST(u32,4,(4294967292u+r5),4294967294u,6911925u);
{u32 t=6911946u,p=r4-4;ST(u32,4,p,6911937u,6911932u);r4=p;pc=t;goto out;}
L6977c1:steps+=1;
r0=LD(u32,4,(4294967268u+r5),6911937u);
L6977c4:steps+=1;
{u32 t=6960577u,p=r4-4;ST(u32,4,p,6911945u,6911940u);r4=p;pc=t;goto out;}
L6977c9:steps+=1;
{pc=LD(u32,4,r4,6911945u);r4+=4;goto out;}
L6977ca:steps+=2;
{u32 x=LD(u32,4,(8u+r5),6911946u),p=r4-4;ST(u32,4,p,x,6911946u);r4=p;}
{u32 t=6919310u,p=r4-4;ST(u32,4,p,6911954u,6911949u);r4=p;pc=t;goto out;}
L6977d2:steps+=2;
{u32 x=LD(u32,4,r4,6911954u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6911955u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6977d4(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6911956u:goto L6977d4;
case 6911963u:goto L6977db;
case 6911965u:goto L6977dd;
case 6911974u:goto L6977e6;
case 6911979u:goto L6977eb;
case 6911995u:goto L6977fb;
case 6912003u:goto L697803;
case 6912011u:goto L69780b;
case 6912026u:goto L69781a;
case 6912032u:goto L697820;
case 6912045u:goto L69782d;
case 6912065u:goto L697841;
case 6912074u:goto L69784a;
case 6912076u:goto L69784c;
case 6912091u:goto L69785b;
case 6912095u:goto L69785f;
case 6912103u:goto L697867;
case 6912110u:goto L69786e;
case 6912115u:goto L697873;
case 6912129u:goto L697881;
case 6912134u:goto L697886;
case 6912142u:goto L69788e;
case 6912150u:goto L697896;
case 6912164u:goto L6978a4;
case 6912172u:goto L6978ac;
case 6912179u:goto L6978b3;
case 6912184u:goto L6978b8;
case 6912189u:goto L6978bd;
case 6912191u:goto L6978bf;
case 6912197u:goto L6978c5;
case 6912207u:goto L6978cf;
case 6912233u:goto L6978e9;
case 6912237u:goto L6978ed;
case 6912241u:goto L6978f1;
case 6912249u:goto L6978f9;
case 6912257u:goto L697901;
case 6912261u:goto L697905;
case 6912271u:goto L69790f;
case 6912281u:goto L697919;
case 6912285u:goto L69791d;
case 6912295u:goto L697927;
case 6912297u:goto L697929;
case 6912307u:goto L697933;
case 6912316u:goto L69793c;
case 6912324u:goto L697944;
case 6912340u:goto L697954;
case 6912345u:goto L697959;
case 6912352u:goto L697960;
case 6912357u:goto L697965;
case 6912373u:goto L697975;
case 6912376u:goto L697978;
case 6912378u:goto L69797a;
case 6912383u:goto L69797f;
case 6912390u:goto L697986;
case 6912403u:goto L697993;
case 6912426u:goto L6979aa;
case 6912434u:goto L6979b2;
case 6912441u:goto L6979b9;
case 6912449u:goto L6979c1;
case 6912460u:goto L6979cc;
case 6912467u:goto L6979d3;
case 6912473u:goto L6979d9;
case 6912479u:goto L6979df;
case 6912481u:goto L6979e1;
case 6912492u:goto L6979ec;
case 6912507u:goto L6979fb;
case 6912512u:goto L697a00;
case 6912516u:goto L697a04;
case 6912522u:goto L697a0a;
case 6912527u:goto L697a0f;
case 6912535u:goto L697a17;
case 6912544u:goto L697a20;
case 6912554u:goto L697a2a;
case 6912561u:goto L697a31;
case 6912569u:goto L697a39;
case 6912575u:goto L697a3f;
case 6912577u:goto L697a41;
case 6912586u:goto L697a4a;
case 6912591u:goto L697a4f;
case 6912604u:goto L697a5c;
case 6912611u:goto L697a63;
case 6912625u:goto L697a71;
case 6912632u:goto L697a78;
case 6912640u:goto L697a80;
case 6912648u:goto L697a88;
case 6912652u:goto L697a8c;
case 6912654u:goto L697a8e;
case 6912666u:goto L697a9a;
case 6912675u:goto L697aa3;
case 6912687u:goto L697aaf;
case 6912694u:goto L697ab6;
case 6912699u:goto L697abb;
case 6912711u:goto L697ac7;
case 6912716u:goto L697acc;
case 6912732u:goto L697adc;
case 6912735u:goto L697adf;
case 6912737u:goto L697ae1;
case 6912742u:goto L697ae6;
case 6912743u:goto L697ae7;
case 6912751u:goto L697aef;
case 6912772u:goto L697b04;
case 6912790u:goto L697b16;
case 6912795u:goto L697b1b;
case 6912803u:goto L697b23;
case 6912805u:goto L697b25;
case 6912817u:goto L697b31;
case 6912836u:goto L697b44;
case 6912841u:goto L697b49;
case 6912857u:goto L697b59;
case 6912868u:goto L697b64;
case 6912876u:goto L697b6c;
case 6912880u:goto L697b70;
case 6912885u:goto L697b75;
case 6912889u:goto L697b79;
case 6912894u:goto L697b7e;
case 6912907u:goto L697b8b;
case 6912909u:goto L697b8d;
case 6912912u:goto L697b90;
case 6912924u:goto L697b9c;
case 6912934u:goto L697ba6;
case 6912940u:goto L697bac;
case 6912958u:goto L697bbe;
case 6912969u:goto L697bc9;
case 6912976u:goto L697bd0;
case 6912982u:goto L697bd6;
case 6912987u:goto L697bdb;
case 6912999u:goto L697be7;
case 6913008u:goto L697bf0;
case 6913014u:goto L697bf6;
case 6913017u:goto L697bf9;
case 6913028u:goto L697c04;
case 6913040u:goto L697c10;
case 6913043u:goto L697c13;
case 6913048u:goto L697c18;
case 6913049u:goto L697c19;
case 6913057u:goto L697c21;
default:goto out_flags;}
L6977d4:steps+=2;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6911956u);r4=p;}
{u32 t=6911655u,p=r4-4;ST(u32,4,p,6911963u,6911958u);r4=p;pc=t;goto out;}
L6977db:steps+=2;
{u32 x=LD(u32,4,r4,6911963u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6911964u);r4+=4;goto out;}
L6977dd:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6911965u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,(8u+r4),6911968u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L697803;
L6977e6:steps+=1;
{u32 t=6918313u,p=r4-4;ST(u32,4,p,6911979u,6911974u);r4=p;pc=t;goto out;}
L6977eb:steps+=7;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6911979u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6911980u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6911981u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6911982u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6911983u);r4=p;}
ST(u32,4,(0u+r0),22u,6911984u);
{u32 t=6897699u,p=r4-4;ST(u32,4,p,6911995u,6911990u);r4=p;pc=t;goto out;}
L6977fb:steps+=4;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6912001u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6912002u);r4+=4;goto out;}
L697803:steps+=3;
r0=LD(u32,4,(12u+r4),6912003u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6911974u;goto out_flags;}goto L6977e6;}
L69780b:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6912011u);r4=p;}
{u32 x=LD(u32,4,(4u+r0),6912012u),p=r4-4;ST(u32,4,p,x,6912012u);r4=p;}
{u32 x=LD(u32,4,(0u+r0),6912015u),p=r4-4;ST(u32,4,p,x,6912015u);r4=p;}
{u32 x=LD(u32,4,(20u+r4),6912017u),p=r4-4;ST(u32,4,p,x,6912017u);r4=p;}
{u32 t=6987245u,p=r4-4;ST(u32,4,p,6912026u,6912021u);r4=p;pc=t;goto out;}
L69781a:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6912029u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6912030u);r4+=4;goto out;}
L697820:steps+=4;
r1=LD(u32,4,(12u+r4),6912032u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6912036u);r4=p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6978bf;
L69782d:steps+=7;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6912045u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6912046u);r4=p;}
r3=r1;
r6=LD(u32,4,(20u+r4),6912049u);
{u32 x=r6,y=(3u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(16u+r4),6912059u);
if(!zf)goto L69784c;
L697841:steps+=2;
{u32 k=(2u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
if(!zf)goto L6978cf;
L69784a:steps+=1;
goto L697873;
L69784c:steps+=6;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r6),6912076u)))<<0)&255u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u8,1,(0u+r7),((r0>>0)&255u),6912081u);
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(zf)goto L697886;
L69785b:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69788e;
L69785f:steps+=2;
{u32 x=r6,y=(3u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6912076u;goto out_flags;}goto L69784c;}
L697867:steps+=3;
r3=r1;
{u32 k=(2u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
if(!zf)goto L6978cf;
L69786e:steps+=2;
{u32 x=r3,y=(3u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
if(zf)goto L697886;
L697873:steps+=6;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r6),6912115u)))<<0)&255u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u8,1,(0u+r7),((r0>>0)&255u),6912120u);
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6978b8;
L697881:steps+=2;
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
if(!zf){if(steps>=X->end){pc=6912115u;goto out_flags;}goto L697873;}
L697886:steps+=5;
r0=LD(u32,4,(16u+r4),6912134u);
{u32 x=LD(u32,4,r4,6912138u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6912139u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6912140u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,6912141u);r4+=4;goto out;}
L69788e:steps+=2;
{u32 x=r7,y=(3u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6978ac;
L697896:steps+=4;
ST(u8,1,(0u+r7),((r0>>0)&255u),6912150u);
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(zf)goto L69793c;
L6978a4:steps+=2;
{u32 x=r7,y=(3u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6912150u;goto out_flags;}goto L697896;}
L6978ac:steps+=3;
r3=r1;
{u32 k=(2u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
if(!zf)goto L697927;
L6978b3:steps+=2;
ST(u8,1,(0u+r7),((r0>>0)&255u),6912179u);
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L6978b8:steps+=2;
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
if(!zf){if(steps>=X->end){pc=6912179u;goto out_flags;}goto L6978b3;}
L6978bd:steps+=2;
{u32 x=LD(u32,4,r4,6912189u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6912190u);r4+=4;r6=x;}
L6978bf:steps+=3;
r0=LD(u32,4,(8u+r4),6912191u);
{u32 x=LD(u32,4,r4,6912195u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,6912196u);r4+=4;goto out;}
L6978c5:steps+=4;
ST(u32,4,(0u+r7),r2,6912197u);
{u32 x=r7,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(zf){if(steps>=X->end){pc=6912110u;goto out_flags;}goto L69786e;}
L6978cf:steps+=9;
r2=2130640639u;
r0=LD(u32,4,(0u+r6),6912212u);
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(0u+r6),6912221u);
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(2164326656u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6912197u;goto out_flags;}goto L6978c5;}
L6978e9:steps+=2;
{u32 x=((r2>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L697919;
L6978ed:steps+=2;
{u32 x=((r2>>8)&255u),y=(((r2>>8)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69790f;
L6978f1:steps+=2;
{u32 x=r2,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L697905;
L6978f9:steps+=2;
{u32 x=r2,y=(4278190080u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6912197u;goto out_flags;}goto L6978c5;}
L697901:steps+=2;
ST(u32,4,(0u+r7),r2,6912257u);
goto L69791d;
L697905:steps+=3;
{u32 x=r2,y=(65535u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(0u+r7),r2,6912267u);
goto L69791d;
L69790f:steps+=3;
{u32 x=r2,y=(255u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(0u+r7),r2,6912277u);
goto L69791d;
L697919:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(0u+r7),r2,6912283u);
L69791d:steps+=4;
{u32 x=r7,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(zf)goto L697933;
L697927:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L697929:steps+=4;
ST(u32,4,(0u+r7),r0,6912297u);
{u32 x=r7,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(!zf){if(steps>=X->end){pc=6912297u;goto out_flags;}goto L697929;}
L697933:steps+=2;
{u32 x=r3,y=(3u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
if(!zf){if(steps>=X->end){pc=6912179u;goto out_flags;}goto L6978b3;}
L69793c:steps+=5;
r0=LD(u32,4,(16u+r4),6912316u);
{u32 x=LD(u32,4,r4,6912320u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6912321u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6912322u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,6912323u);r4+=4;goto out;}
L697944:steps+=9;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6912324u);r4=p;}
r5=r4;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6912330u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6912331u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6912332u);r4=p;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(12u+r5),6912335u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L697978;
L697954:steps+=2;
{u32 x=LD(u32,4,(16u+r5),6912340u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L697978;
L697959:steps+=3;
r6=LD(u32,4,(20u+r5),6912345u);
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L69797f;
L697960:steps+=1;
{u32 t=6918313u,p=r4-4;ST(u32,4,p,6912357u,6912352u);r4=p;pc=t;goto out;}
L697965:steps+=7;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6912357u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6912358u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6912359u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6912360u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6912361u);r4=p;}
ST(u32,4,(0u+r0),22u,6912362u);
{u32 t=6897699u,p=r4-4;ST(u32,4,p,6912373u,6912368u);r4=p;pc=t;goto out;}
L697975:steps+=1;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L697978:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L69797a:steps+=5;
{u32 x=LD(u32,4,r4,6912378u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6912379u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6912380u);r4+=4;r3=x;}
r4=r5;r5=LD(u32,4,r4,6912381u);r4+=4;
{pc=LD(u32,4,r4,6912382u);r4+=4;goto out;}
L69797f:steps+=3;
r1=LD(u32,4,(8u+r5),6912383u);
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6912352u;goto out_flags;}goto L697960;}
L697986:steps+=5;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6912395u;if(X->exec(X->cpu,1,67422396612620ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6912395u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,(16u+r5),6912398u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf)){if(steps>=X->end){pc=6912352u;goto out_flags;}goto L697960;}
L697993:steps+=7;
r7=LD(u32,4,(12u+r5),6912403u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(16u+r5),6912406u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=LD(u16,2,(12u+r6),6912410u),y=(268u)&65535u,z=(x&y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967292u+r5),r1,6912416u);
ST(u32,4,(4294967284u+r5),r7,6912419u);
r3=r7;
if(zf)goto L6979b2;
L6979aa:steps+=3;
r0=LD(u32,4,(24u+r6),6912426u);
ST(u32,4,(4294967288u+r5),r0,6912429u);
goto L6979b9;
L6979b2:steps+=1;
ST(u32,4,(4294967288u+r5),4096u,6912434u);
L6979b9:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L697a80;
L6979c1:steps+=3;
r1=LD(u32,4,(12u+r6),6912449u);
{u32 x=r1,y=(264u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(zf)goto L6979fb;
L6979cc:steps+=3;
r0=LD(u32,4,(4u+r6),6912460u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6979fb;
L6979d3:steps+=1;
if((sf^of))goto L697a88;
L6979d9:steps+=3;
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=r3;
if(cf)goto L6979e1;
L6979df:steps+=1;
r7=r0;
L6979e1:steps+=4;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6912481u);r4=p;}
{u32 x=LD(u32,4,(4294967292u+r5),6912482u),p=r4-4;ST(u32,4,p,x,6912482u);r4=p;}
{u32 x=LD(u32,4,(0u+r6),6912485u),p=r4-4;ST(u32,4,p,x,6912485u);r4=p;}
{u32 t=6945648u,p=r4-4;ST(u32,4,p,6912492u,6912487u);r4=p;pc=t;goto out;}
L6979ec:steps+=6;
{u32 x=LD(u32,4,(4u+r6),6912492u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r6),z,6912492u);}
{u32 x=LD(u32,4,(0u+r6),6912495u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r6),z,6912495u);}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(4294967292u+r5),6912502u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6912502u);}
goto L697a4a;
L6979fb:steps+=2;
{u32 x=r3,y=(LD(u32,4,(4294967288u+r5),6912507u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L697a4f;
L697a00:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L697a0f;
L697a04:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6912516u);r4=p;}
{u32 t=6911491u,p=r4-4;ST(u32,4,p,6912522u,6912517u);r4=p;pc=t;goto out;}
L697a0a:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6912524u);r4+=4;r1=x;}
if(!zf)goto L697a8c;
L697a0f:steps+=3;
{u32 x=LD(u32,4,(4294967288u+r5),6912527u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=r3;
if(zf)goto L697a20;
L697a17:steps+=4;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=r3;
SAVE_REGS;SAVE_FLAGS;*X->eip=6912539u;if(X->exec(X->cpu,1,67426691579896ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6912539u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L697a20:steps+=4;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6912544u);r4=p;}
{u32 x=LD(u32,4,(4294967292u+r5),6912545u),p=r4-4;ST(u32,4,p,x,6912545u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6912548u);r4=p;}
{u32 t=6968853u,p=r4-4;ST(u32,4,p,6912554u,6912549u);r4=p;pc=t;goto out;}
L697a2a:steps+=3;
{u32 x=LD(u32,4,r4,6912554u);r4+=4;r1=x;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6912555u);r4=p;}
{u32 t=6986647u,p=r4-4;ST(u32,4,p,6912561u,6912556u);r4=p;pc=t;goto out;}
L697a31:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L697a9a;
L697a39:steps+=3;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=r7;
if(!(cf|zf))goto L697a41;
L697a3f:steps+=1;
r1=r0;
L697a41:steps+=4;
{u32 x=LD(u32,4,(4294967292u+r5),6912577u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6912577u);}
{u32 x=r3,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L697a9a;
L697a4a:steps+=2;
r7=LD(u32,4,(4294967284u+r5),6912586u);
goto L697a78;
L697a4f:steps+=5;
r0=LD(u32,4,(4294967292u+r5),6912591u);
r0=(u32)(i32)(i8)(LD(u8,1,(0u+r0),6912594u));
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6912597u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6912598u);r4=p;}
{u32 t=6962887u,p=r4-4;ST(u32,4,p,6912604u,6912599u);r4=p;pc=t;goto out;}
L697a5c:steps+=4;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6912607u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6912608u);r4+=4;r1=x;}
if(zf)goto L697a8c;
L697a63:steps+=6;
{u32 x=LD(u32,4,(4294967292u+r5),6912611u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6912611u);}
r0=LD(u32,4,(24u+r6),6912614u);
{u32 x=r3,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967288u+r5),r0,6912620u);
if(!((sf^of)|zf))goto L697a78;
L697a71:steps+=1;
ST(u32,4,(4294967288u+r5),1u,6912625u);
L697a78:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6912449u;goto out_flags;}goto L6979c1;}
L697a80:steps+=2;
r0=LD(u32,4,(16u+r5),6912640u);
{if(steps>=X->end){pc=6912378u;goto out_flags;}goto L69797a;}
L697a88:steps+=1;
{u32 x=LD(u32,4,(12u+r6),6912648u),y=(32u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(12u+r6),z,6912648u);}
L697a8c:steps+=1;
r0=r7;
L697a8e:steps+=4;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6912658u;if(X->exec(X->cpu,1,67422396612620ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6912658u;}LOAD_REGS;LOAD_FLAGS;
{if(steps>=X->end){pc=6912378u;goto out_flags;}goto L69797a;}
L697a9a:steps+=3;
{u32 x=LD(u32,4,(12u+r6),6912666u),y=(32u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(12u+r6),z,6912666u);}
r0=LD(u32,4,(4294967284u+r5),6912670u);
{if(steps>=X->end){pc=6912654u;goto out_flags;}goto L697a8e;}
L697aa3:steps+=3;
{u32 x=12u,p=r4-4;ST(u32,4,p,x,6912675u);r4=p;}
{u32 x=7553824u,p=r4-4;ST(u32,4,p,x,6912677u);r4=p;}
{u32 t=6960508u,p=r4-4;ST(u32,4,p,6912687u,6912682u);r4=p;pc=t;goto out;}
L697aaf:steps+=3;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,(12u+r5),6912689u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L697adf;
L697ab6:steps+=2;
{u32 x=LD(u32,4,(16u+r5),6912694u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L697adf;
L697abb:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(20u+r5),6912701u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L697ae7;
L697ac7:steps+=1;
{u32 t=6918313u,p=r4-4;ST(u32,4,p,6912716u,6912711u);r4=p;pc=t;goto out;}
L697acc:steps+=7;
ST(u32,4,(0u+r0),22u,6912716u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6912722u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6912723u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6912724u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6912725u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6912726u);r4=p;}
{u32 t=6897699u,p=r4-4;ST(u32,4,p,6912732u,6912727u);r4=p;pc=t;goto out;}
L697adc:steps+=1;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L697adf:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L697ae1:steps+=1;
{u32 t=6960577u,p=r4-4;ST(u32,4,p,6912742u,6912737u);r4=p;pc=t;goto out;}
L697ae6:steps+=1;
{pc=LD(u32,4,r4,6912742u);r4+=4;goto out;}
L697ae7:steps+=2;
{u32 x=LD(u32,4,(20u+r5),6912743u),p=r4-4;ST(u32,4,p,x,6912743u);r4=p;}
{u32 t=6919204u,p=r4-4;ST(u32,4,p,6912751u,6912746u);r4=p;pc=t;goto out;}
L697aef:steps+=7;
{u32 x=LD(u32,4,r4,6912751u);r4+=4;r1=x;}
ST(u32,4,(4294967292u+r5),r6,6912752u);
{u32 x=LD(u32,4,(20u+r5),6912755u),p=r4-4;ST(u32,4,p,x,6912755u);r4=p;}
{u32 x=LD(u32,4,(16u+r5),6912758u),p=r4-4;ST(u32,4,p,x,6912758u);r4=p;}
{u32 x=LD(u32,4,(12u+r5),6912761u),p=r4-4;ST(u32,4,p,x,6912761u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),6912764u),p=r4-4;ST(u32,4,p,x,6912764u);r4=p;}
{u32 t=6912324u,p=r4-4;ST(u32,4,p,6912772u,6912767u);r4=p;pc=t;goto out;}
L697b04:steps+=4;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(4294967268u+r5),r0,6912775u);
ST(u32,4,(4294967292u+r5),4294967294u,6912778u);
{u32 t=6912795u,p=r4-4;ST(u32,4,p,6912790u,6912785u);r4=p;pc=t;goto out;}
L697b16:steps+=2;
r0=LD(u32,4,(4294967268u+r5),6912790u);
{if(steps>=X->end){pc=6912737u;goto out_flags;}goto L697ae1;}
L697b1b:steps+=2;
{u32 x=LD(u32,4,(20u+r5),6912795u),p=r4-4;ST(u32,4,p,x,6912795u);r4=p;}
{u32 t=6919310u,p=r4-4;ST(u32,4,p,6912803u,6912798u);r4=p;pc=t;goto out;}
L697b23:steps+=2;
{u32 x=LD(u32,4,r4,6912803u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6912804u);r4+=4;goto out;}
L697b25:steps+=3;
{u32 x=12u,p=r4-4;ST(u32,4,p,x,6912805u);r4=p;}
{u32 x=7553856u,p=r4-4;ST(u32,4,p,x,6912807u);r4=p;}
{u32 t=6960508u,p=r4-4;ST(u32,4,p,6912817u,6912812u);r4=p;pc=t;goto out;}
L697b31:steps+=8;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(4294967268u+r5),r3,6912819u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=LD(u32,4,(8u+r5),6912824u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L697b64;
L697b44:steps+=1;
{u32 t=6918313u,p=r4-4;ST(u32,4,p,6912841u,6912836u);r4=p;pc=t;goto out;}
L697b49:steps+=7;
ST(u32,4,(0u+r0),22u,6912841u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6912847u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6912848u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6912849u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6912850u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6912851u);r4=p;}
{u32 t=6897699u,p=r4-4;ST(u32,4,p,6912857u,6912852u);r4=p;pc=t;goto out;}
L697b59:steps+=3;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L697c13;
L697b64:steps+=3;
r0=LD(u32,4,(16u+r5),6912868u);
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L697b75;
L697b6c:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L697b7e;
L697b70:steps+=2;
{u32 x=r0,y=(64u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6912836u;goto out_flags;}goto L697b44;}
L697b75:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L697b7e;
L697b79:steps+=2;
{u32 x=r0,y=(64u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L697b8d;
L697b7e:steps+=4;
r7=LD(u32,4,(20u+r5),6912894u);
r0=(4294967294u+r7);
{u32 x=r0,y=(2147483645u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L697b90;
L697b8b:steps+=1;
{if(steps>=X->end){pc=6912836u;goto out_flags;}goto L697b44;}
L697b8d:steps+=1;
r7=LD(u32,4,(20u+r5),6912909u);
L697b90:steps+=4;
{u32 x=r7,y=(4294967294u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(8u+r5),r6,6912915u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6912918u);r4=p;}
{u32 t=6919204u,p=r4-4;ST(u32,4,p,6912924u,6912919u);r4=p;pc=t;goto out;}
L697b9c:steps+=4;
{u32 x=LD(u32,4,r4,6912924u);r4+=4;r1=x;}
ST(u32,4,(4294967292u+r5),r3,6912925u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6912928u);r4=p;}
{u32 t=6911491u,p=r4-4;ST(u32,4,p,6912934u,6912929u);r4=p;pc=t;goto out;}
L697ba6:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6912934u);r4=p;}
{u32 t=6969542u,p=r4-4;ST(u32,4,p,6912940u,6912935u);r4=p;pc=t;goto out;}
L697bac:steps+=6;
{u32 x=LD(u32,4,r4,6912940u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6912941u);r4+=4;r1=x;}
{u32 x=LD(u32,4,(12u+r6),6912942u),y=(4294951667u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(12u+r6),z,6912942u);}
r1=LD(u32,4,(12u+r6),6912949u);
{u32 x=LD(u8,1,(16u+r5),6912952u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L697bc9;
L697bbe:steps+=5;
{u32 x=r1,y=(4u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=(20u+r6);
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6912964u);r4=p;}
{u32 x=LD(u32,4,r4,6912966u);r4+=4;r7=x;}
goto L697bf6;
L697bc9:steps+=3;
r0=LD(u32,4,(12u+r5),6912969u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L697bf0;
L697bd0:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6912976u);r4=p;}
{u32 t=6946517u,p=r4-4;ST(u32,4,p,6912982u,6912977u);r4=p;pc=t;goto out;}
L697bd6:steps+=3;
{u32 x=LD(u32,4,r4,6912982u);r4+=4;r1=x;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L697be7;
L697bdb:steps+=3;
{u32 x=LD(u32,4,(7782700u),6912987u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(7782700u),z,6912987u);}
{u32 x=LD(u32,4,(4294967268u+r5),6912993u),y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967268u+r5),z,6912993u);}
goto L697c04;
L697be7:steps+=2;
{u32 x=LD(u32,4,(12u+r6),6912999u),y=(1032u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(12u+r6),z,6912999u);}
goto L697bf9;
L697bf0:steps+=1;
{u32 x=r1,y=(1280u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L697bf6:steps+=1;
ST(u32,4,(12u+r6),r1,6913014u);
L697bf9:steps+=4;
ST(u32,4,(24u+r6),r7,6913017u);
ST(u32,4,(8u+r6),r0,6913020u);
ST(u32,4,(0u+r6),r0,6913023u);
ST(u32,4,(4u+r6),r3,6913025u);
L697c04:steps+=2;
ST(u32,4,(4294967292u+r5),4294967294u,6913028u);
{u32 t=6913049u,p=r4-4;ST(u32,4,p,6913040u,6913035u);r4=p;pc=t;goto out;}
L697c10:steps+=1;
r0=LD(u32,4,(4294967268u+r5),6913040u);
L697c13:steps+=1;
{u32 t=6960577u,p=r4-4;ST(u32,4,p,6913048u,6913043u);r4=p;pc=t;goto out;}
L697c18:steps+=1;
{pc=LD(u32,4,r4,6913048u);r4+=4;goto out;}
L697c19:steps+=2;
{u32 x=LD(u32,4,(8u+r5),6913049u),p=r4-4;ST(u32,4,p,x,6913049u);r4=p;}
{u32 t=6919310u,p=r4-4;ST(u32,4,p,6913057u,6913052u);r4=p;pc=t;goto out;}
L697c21:steps+=2;
{u32 x=LD(u32,4,r4,6913057u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6913058u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f697c23(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6913059u:goto L697c23;
case 6913080u:goto L697c38;
case 6913086u:goto L697c3e;
case 6913096u:goto L697c48;
case 6913102u:goto L697c4e;
case 6913108u:goto L697c54;
case 6913114u:goto L697c5a;
case 6913130u:goto L697c6a;
case 6913142u:goto L697c76;
case 6913144u:goto L697c78;
case 6913150u:goto L697c7e;
case 6913156u:goto L697c84;
case 6913161u:goto L697c89;
case 6913167u:goto L697c8f;
case 6913173u:goto L697c95;
case 6913179u:goto L697c9b;
case 6913195u:goto L697cab;
case 6913207u:goto L697cb7;
case 6913209u:goto L697cb9;
case 6913215u:goto L697cbf;
case 6913220u:goto L697cc4;
case 6913238u:goto L697cd6;
case 6913241u:goto L697cd9;
case 6913243u:goto L697cdb;
case 6913248u:goto L697ce0;
case 6913256u:goto L697ce8;
case 6913263u:goto L697cef;
case 6913267u:goto L697cf3;
case 6913271u:goto L697cf7;
case 6913278u:goto L697cfe;
case 6913284u:goto L697d04;
case 6913285u:goto L697d05;
case 6913292u:goto L697d0c;
case 6913297u:goto L697d11;
case 6913300u:goto L697d14;
case 6913310u:goto L697d1e;
case 6913314u:goto L697d22;
case 6913319u:goto L697d27;
case 6913321u:goto L697d29;
case 6913345u:goto L697d41;
case 6913357u:goto L697d4d;
case 6913371u:goto L697d5b;
case 6913376u:goto L697d60;
case 6913392u:goto L697d70;
case 6913400u:goto L697d78;
case 6913408u:goto L697d80;
case 6913423u:goto L697d8f;
case 6913440u:goto L697da0;
case 6913443u:goto L697da3;
case 6913448u:goto L697da8;
case 6913449u:goto L697da9;
case 6913457u:goto L697db1;
case 6913459u:goto L697db3;
case 6913476u:goto L697dc4;
case 6913504u:goto L697de0;
case 6913511u:goto L697de7;
case 6913513u:goto L697de9;
case 6913524u:goto L697df4;
case 6913527u:goto L697df7;
case 6913538u:goto L697e02;
case 6913541u:goto L697e05;
case 6913562u:goto L697e1a;
case 6913574u:goto L697e26;
case 6913586u:goto L697e32;
case 6913598u:goto L697e3e;
case 6913601u:goto L697e41;
case 6913606u:goto L697e46;
case 6913617u:goto L697e51;
case 6913631u:goto L697e5f;
case 6913642u:goto L697e6a;
case 6913658u:goto L697e7a;
case 6913684u:goto L697e94;
case 6913695u:goto L697e9f;
case 6913699u:goto L697ea3;
case 6913704u:goto L697ea8;
case 6913711u:goto L697eaf;
case 6913712u:goto L697eb0;
case 6913714u:goto L697eb2;
case 6913740u:goto L697ecc;
case 6913745u:goto L697ed1;
case 6913760u:goto L697ee0;
case 6913770u:goto L697eea;
case 6913784u:goto L697ef8;
case 6913794u:goto L697f02;
case 6913803u:goto L697f0b;
case 6913805u:goto L697f0d;
case 6913809u:goto L697f11;
case 6913814u:goto L697f16;
case 6913821u:goto L697f1d;
case 6913826u:goto L697f22;
case 6913828u:goto L697f24;
case 6913836u:goto L697f2c;
case 6913841u:goto L697f31;
case 6913856u:goto L697f40;
case 6913859u:goto L697f43;
case 6913866u:goto L697f4a;
case 6913871u:goto L697f4f;
case 6913880u:goto L697f58;
case 6913885u:goto L697f5d;
case 6913895u:goto L697f67;
case 6913898u:goto L697f6a;
case 6913907u:goto L697f73;
case 6913912u:goto L697f78;
case 6913922u:goto L697f82;
case 6913925u:goto L697f85;
case 6913934u:goto L697f8e;
case 6913939u:goto L697f93;
case 6913949u:goto L697f9d;
case 6913952u:goto L697fa0;
case 6913964u:goto L697fac;
case 6913966u:goto L697fae;
case 6913974u:goto L697fb6;
case 6913998u:goto L697fce;
case 6914008u:goto L697fd8;
case 6914017u:goto L697fe1;
case 6914023u:goto L697fe7;
case 6914032u:goto L697ff0;
case 6914052u:goto L698004;
case 6914062u:goto L69800e;
case 6914074u:goto L69801a;
case 6914081u:goto L698021;
case 6914091u:goto L69802b;
case 6914096u:goto L698030;
case 6914102u:goto L698036;
case 6914107u:goto L69803b;
case 6914147u:goto L698063;
case 6914167u:goto L698077;
case 6914177u:goto L698081;
case 6914183u:goto L698087;
case 6914195u:goto L698093;
case 6914207u:goto L69809f;
case 6914232u:goto L6980b8;
case 6914239u:goto L6980bf;
case 6914252u:goto L6980cc;
case 6914264u:goto L6980d8;
case 6914289u:goto L6980f1;
case 6914296u:goto L6980f8;
case 6914309u:goto L698105;
case 6914321u:goto L698111;
case 6914327u:goto L698117;
case 6914329u:goto L698119;
case 6914333u:goto L69811d;
case 6914350u:goto L69812e;
case 6914353u:goto L698131;
case 6914355u:goto L698133;
case 6914356u:goto L698134;
case 6914360u:goto L698138;
case 6914364u:goto L69813c;
case 6914366u:goto L69813e;
case 6914370u:goto L698142;
case 6914396u:goto L69815c;
case 6914423u:goto L698177;
case 6914429u:goto L69817d;
case 6914435u:goto L698183;
case 6914437u:goto L698185;
case 6914447u:goto L69818f;
case 6914459u:goto L69819b;
case 6914492u:goto L6981bc;
case 6914508u:goto L6981cc;
case 6914535u:goto L6981e7;
case 6914542u:goto L6981ee;
case 6914550u:goto L6981f6;
case 6914554u:goto L6981fa;
case 6914555u:goto L6981fb;
case 6914580u:goto L698214;
case 6914584u:goto L698218;
case 6914607u:goto L69822f;
case 6914608u:goto L698230;
case 6914613u:goto L698235;
case 6914615u:goto L698237;
case 6914619u:goto L69823b;
case 6914648u:goto L698258;
case 6914650u:goto L69825a;
case 6914662u:goto L698266;
case 6914681u:goto L698279;
case 6914686u:goto L69827e;
case 6914702u:goto L69828e;
case 6914705u:goto L698291;
case 6914709u:goto L698295;
case 6914723u:goto L6982a3;
case 6914735u:goto L6982af;
case 6914740u:goto L6982b4;
case 6914747u:goto L6982bb;
case 6914752u:goto L6982c0;
case 6914760u:goto L6982c8;
case 6914768u:goto L6982d0;
case 6914773u:goto L6982d5;
case 6914795u:goto L6982eb;
case 6914800u:goto L6982f0;
case 6914811u:goto L6982fb;
case 6914829u:goto L69830d;
case 6914832u:goto L698310;
case 6914837u:goto L698315;
case 6914838u:goto L698316;
case 6914846u:goto L69831e;
case 6914848u:goto L698320;
case 6914868u:goto L698334;
case 6914873u:goto L698339;
case 6914880u:goto L698340;
case 6914882u:goto L698342;
case 6914885u:goto L698345;
case 6914893u:goto L69834d;
case 6914902u:goto L698356;
case 6914907u:goto L69835b;
case 6914923u:goto L69836b;
case 6914931u:goto L698373;
case 6914942u:goto L69837e;
case 6914953u:goto L698389;
case 6914958u:goto L69838e;
case 6914963u:goto L698393;
case 6914979u:goto L6983a3;
case 6914990u:goto L6983ae;
case 6914995u:goto L6983b3;
case 6915002u:goto L6983ba;
case 6915010u:goto L6983c2;
case 6915015u:goto L6983c7;
case 6915022u:goto L6983ce;
case 6915029u:goto L6983d5;
case 6915047u:goto L6983e7;
case 6915055u:goto L6983ef;
case 6915061u:goto L6983f5;
case 6915066u:goto L6983fa;
case 6915076u:goto L698404;
case 6915085u:goto L69840d;
case 6915098u:goto L69841a;
case 6915104u:goto L698420;
case 6915109u:goto L698425;
case 6915115u:goto L69842b;
case 6915140u:goto L698444;
case 6915144u:goto L698448;
case 6915149u:goto L69844d;
case 6915160u:goto L698458;
case 6915165u:goto L69845d;
case 6915171u:goto L698463;
case 6915174u:goto L698466;
case 6915190u:goto L698476;
case 6915194u:goto L69847a;
case 6915199u:goto L69847f;
case 6915205u:goto L698485;
case 6915210u:goto L69848a;
case 6915217u:goto L698491;
case 6915222u:goto L698496;
case 6915223u:goto L698497;
case 6915228u:goto L69849c;
case 6915235u:goto L6984a3;
case 6915236u:goto L6984a4;
case 6915240u:goto L6984a8;
case 6915252u:goto L6984b4;
case 6915259u:goto L6984bb;
case 6915261u:goto L6984bd;
case 6915275u:goto L6984cb;
case 6915280u:goto L6984d0;
case 6915300u:goto L6984e4;
case 6915305u:goto L6984e9;
case 6915307u:goto L6984eb;
case 6915312u:goto L6984f0;
case 6915317u:goto L6984f5;
case 6915332u:goto L698504;
case 6915342u:goto L69850e;
case 6915345u:goto L698511;
case 6915353u:goto L698519;
case 6915355u:goto L69851b;
case 6915366u:goto L698526;
case 6915374u:goto L69852e;
case 6915377u:goto L698531;
case 6915391u:goto L69853f;
case 6915399u:goto L698547;
case 6915403u:goto L69854b;
case 6915406u:goto L69854e;
case 6915411u:goto L698553;
case 6915418u:goto L69855a;
case 6915427u:goto L698563;
case 6915432u:goto L698568;
case 6915437u:goto L69856d;
case 6915443u:goto L698573;
case 6915451u:goto L69857b;
case 6915466u:goto L69858a;
case 6915474u:goto L698592;
case 6915481u:goto L698599;
case 6915485u:goto L69859d;
case 6915495u:goto L6985a7;
case 6915500u:goto L6985ac;
case 6915504u:goto L6985b0;
case 6915506u:goto L6985b2;
case 6915511u:goto L6985b7;
case 6915518u:goto L6985be;
case 6915521u:goto L6985c1;
case 6915522u:goto L6985c2;
case 6915526u:goto L6985c6;
case 6915551u:goto L6985df;
case 6915556u:goto L6985e4;
case 6915568u:goto L6985f0;
case 6915574u:goto L6985f6;
case 6915579u:goto L6985fb;
case 6915594u:goto L69860a;
case 6915604u:goto L698614;
case 6915614u:goto L69861e;
case 6915622u:goto L698626;
case 6915627u:goto L69862b;
case 6915635u:goto L698633;
case 6915640u:goto L698638;
case 6915647u:goto L69863f;
case 6915652u:goto L698644;
case 6915659u:goto L69864b;
case 6915664u:goto L698650;
case 6915670u:goto L698656;
case 6915675u:goto L69865b;
case 6915680u:goto L698660;
case 6915695u:goto L69866f;
case 6915705u:goto L698679;
case 6915714u:goto L698682;
case 6915735u:goto L698697;
case 6915757u:goto L6986ad;
case 6915762u:goto L6986b2;
case 6915764u:goto L6986b4;
case 6915774u:goto L6986be;
case 6915778u:goto L6986c2;
case 6915790u:goto L6986ce;
case 6915795u:goto L6986d3;
case 6915801u:goto L6986d9;
case 6915808u:goto L6986e0;
case 6915813u:goto L6986e5;
case 6915818u:goto L6986ea;
case 6915833u:goto L6986f9;
case 6915843u:goto L698703;
case 6915851u:goto L69870b;
case 6915877u:goto L698725;
case 6916011u:goto L6987ab;
case 6916045u:goto L6987cd;
case 6916046u:goto L6987ce;
case 6916047u:goto L6987cf;
case 6916050u:goto L6987d2;
case 6916062u:goto L6987de;
case 6916068u:goto L6987e4;
case 6916074u:goto L6987ea;
case 6916083u:goto L6987f3;
case 6916092u:goto L6987fc;
case 6916095u:goto L6987ff;
case 6916107u:goto L69880b;
case 6916121u:goto L698819;
case 6916133u:goto L698825;
case 6916137u:goto L698829;
case 6916143u:goto L69882f;
case 6916145u:goto L698831;
case 6916147u:goto L698833;
case 6916151u:goto L698837;
case 6916157u:goto L69883d;
case 6916162u:goto L698842;
case 6916165u:goto L698845;
case 6916175u:goto L69884f;
case 6916180u:goto L698854;
case 6916207u:goto L69886f;
case 6916211u:goto L698873;
case 6916216u:goto L698878;
case 6916220u:goto L69887c;
case 6916233u:goto L698889;
case 6916241u:goto L698891;
case 6916246u:goto L698896;
case 6916251u:goto L69889b;
case 6916262u:goto L6988a6;
case 6916278u:goto L6988b6;
case 6916288u:goto L6988c0;
case 6916293u:goto L6988c5;
case 6916295u:goto L6988c7;
case 6916298u:goto L6988ca;
case 6916306u:goto L6988d2;
case 6916313u:goto L6988d9;
case 6916318u:goto L6988de;
case 6916334u:goto L6988ee;
case 6916344u:goto L6988f8;
case 6916351u:goto L6988ff;
case 6916354u:goto L698902;
case 6916358u:goto L698906;
case 6916376u:goto L698918;
case 6916383u:goto L69891f;
case 6916404u:goto L698934;
case 6916408u:goto L698938;
case 6916412u:goto L69893c;
case 6916417u:goto L698941;
case 6916422u:goto L698946;
case 6916432u:goto L698950;
case 6916437u:goto L698955;
case 6916440u:goto L698958;
case 6916450u:goto L698962;
case 6916458u:goto L69896a;
case 6916463u:goto L69896f;
case 6916474u:goto L69897a;
case 6916482u:goto L698982;
case 6916496u:goto L698990;
case 6916500u:goto L698994;
case 6916505u:goto L698999;
case 6916509u:goto L69899d;
case 6916515u:goto L6989a3;
case 6916521u:goto L6989a9;
case 6916522u:goto L6989aa;
case 6916524u:goto L6989ac;
case 6916525u:goto L6989ad;
case 6916526u:goto L6989ae;
case 6916529u:goto L6989b1;
case 6916541u:goto L6989bd;
case 6916548u:goto L6989c4;
case 6916566u:goto L6989d6;
case 6916584u:goto L6989e8;
case 6916592u:goto L6989f0;
case 6916593u:goto L6989f1;
case 6916600u:goto L6989f8;
case 6916608u:goto L698a00;
case 6916643u:goto L698a23;
case 6916647u:goto L698a27;
case 6916649u:goto L698a29;
case 6916653u:goto L698a2d;
case 6916658u:goto L698a32;
case 6916669u:goto L698a3d;
case 6916680u:goto L698a48;
case 6916685u:goto L698a4d;
case 6916691u:goto L698a53;
case 6916700u:goto L698a5c;
case 6916710u:goto L698a66;
case 6916715u:goto L698a6b;
case 6916721u:goto L698a71;
case 6916727u:goto L698a77;
case 6916733u:goto L698a7d;
case 6916741u:goto L698a85;
case 6916748u:goto L698a8c;
case 6916754u:goto L698a92;
case 6916755u:goto L698a93;
case 6916763u:goto L698a9b;
case 6916764u:goto L698a9c;
case 6916776u:goto L698aa8;
case 6916781u:goto L698aad;
case 6916791u:goto L698ab7;
case 6916797u:goto L698abd;
case 6916814u:goto L698ace;
case 6916817u:goto L698ad1;
case 6916828u:goto L698adc;
case 6916829u:goto L698add;
case 6916834u:goto L698ae2;
case 6916839u:goto L698ae7;
case 6916845u:goto L698aed;
case 6916849u:goto L698af1;
case 6916858u:goto L698afa;
case 6916864u:goto L698b00;
case 6916868u:goto L698b04;
case 6916874u:goto L698b0a;
case 6916881u:goto L698b11;
case 6916909u:goto L698b2d;
case 6916918u:goto L698b36;
case 6916928u:goto L698b40;
case 6916933u:goto L698b45;
case 6916939u:goto L698b4b;
case 6916944u:goto L698b50;
case 6916945u:goto L698b51;
case 6916963u:goto L698b63;
case 6916968u:goto L698b68;
case 6916984u:goto L698b78;
case 6916995u:goto L698b83;
case 6917001u:goto L698b89;
case 6917013u:goto L698b95;
case 6917021u:goto L698b9d;
case 6917026u:goto L698ba2;
case 6917035u:goto L698bab;
case 6917065u:goto L698bc9;
case 6917074u:goto L698bd2;
case 6917081u:goto L698bd9;
case 6917086u:goto L698bde;
case 6917092u:goto L698be4;
case 6917095u:goto L698be7;
case 6917101u:goto L698bed;
case 6917107u:goto L698bf3;
case 6917115u:goto L698bfb;
case 6917116u:goto L698bfc;
case 6917121u:goto L698c01;
case 6917123u:goto L698c03;
case 6917124u:goto L698c04;
case 6917128u:goto L698c08;
case 6917141u:goto L698c15;
case 6917148u:goto L698c1c;
case 6917153u:goto L698c21;
case 6917169u:goto L698c31;
case 6917177u:goto L698c39;
case 6917182u:goto L698c3e;
case 6917207u:goto L698c57;
case 6917210u:goto L698c5a;
case 6917226u:goto L698c6a;
case 6917229u:goto L698c6d;
default:goto out_flags;}
L697c23:steps+=8;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6913059u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6913060u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6913061u);r4=p;}
r6=LD(u32,4,(20u+r4),6913062u);
{u32 x=r5,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=LD(u8,1,(12u+r6),6913069u),y=(64u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6913073u);r4=p;}
if(!zf)goto L697ce0;
L697c38:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6913080u);r4=p;}
{u32 t=6968853u,p=r4-4;ST(u32,4,p,6913086u,6913081u);r4=p;pc=t;goto out;}
L697c3e:steps+=4;
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6913088u);r4+=4;r1=x;}
r3=7723408u;
if(zf)goto L697c76;
L697c48:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6913096u);r4=p;}
{u32 t=6968853u,p=r4-4;ST(u32,4,p,6913102u,6913097u);r4=p;pc=t;goto out;}
L697c4e:steps+=3;
{u32 x=r0,y=(4294967294u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6913105u);r4+=4;r1=x;}
if(zf)goto L697c76;
L697c54:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6913108u);r4=p;}
{u32 t=6968853u,p=r4-4;ST(u32,4,p,6913114u,6913109u);r4=p;pc=t;goto out;}
L697c5a:steps+=4;
{u32 k=(5u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6913117u);r4=p;}
r7=(8198272u+(r0<<2));
{u32 t=6968853u,p=r4-4;ST(u32,4,p,6913130u,6913125u);r4=p;pc=t;goto out;}
L697c6a:steps+=6;
{u32 x=r0,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6913133u);r4+=4;r1=x;}
{u32 k=(6u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(0u+r7),6913137u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6913139u);r4+=4;r1=x;}
goto L697c78;
L697c76:steps+=1;
r0=r3;
L697c78:steps+=2;
{u32 x=LD(u8,1,(36u+r0),6913144u),y=(127u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L697cbf;
L697c7e:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6913150u);r4=p;}
{u32 t=6968853u,p=r4-4;ST(u32,4,p,6913156u,6913151u);r4=p;pc=t;goto out;}
L697c84:steps+=3;
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6913158u);r4+=4;r1=x;}
if(zf)goto L697cb7;
L697c89:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6913161u);r4=p;}
{u32 t=6968853u,p=r4-4;ST(u32,4,p,6913167u,6913162u);r4=p;pc=t;goto out;}
L697c8f:steps+=3;
{u32 x=r0,y=(4294967294u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6913170u);r4+=4;r1=x;}
if(zf)goto L697cb7;
L697c95:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6913173u);r4=p;}
{u32 t=6968853u,p=r4-4;ST(u32,4,p,6913179u,6913174u);r4=p;pc=t;goto out;}
L697c9b:steps+=4;
{u32 k=(5u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6913182u);r4=p;}
r7=(8198272u+(r0<<2));
{u32 t=6968853u,p=r4-4;ST(u32,4,p,6913195u,6913190u);r4=p;pc=t;goto out;}
L697cab:steps+=6;
{u32 x=r0,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6913198u);r4+=4;r1=x;}
{u32 k=(6u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(0u+r7),6913202u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6913204u);r4+=4;r1=x;}
goto L697cb9;
L697cb7:steps+=1;
r0=r3;
L697cb9:steps+=2;
{u32 x=LD(u8,1,(36u+r0),6913209u),y=(128u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L697ce0;
L697cbf:steps+=1;
{u32 t=6918313u,p=r4-4;ST(u32,4,p,6913220u,6913215u);r4=p;pc=t;goto out;}
L697cc4:steps+=8;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6913222u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6913223u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6913224u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6913225u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6913226u);r4=p;}
ST(u32,4,(0u+r0),22u,6913227u);
{u32 t=6897699u,p=r4-4;ST(u32,4,p,6913238u,6913233u);r4=p;pc=t;goto out;}
L697cd6:steps+=1;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L697cd9:steps+=1;
r0=r5;
L697cdb:steps+=5;
{u32 x=LD(u32,4,r4,6913243u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6913244u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6913245u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6913246u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6913247u);r4+=4;goto out;}
L697ce0:steps+=3;
r3=LD(u32,4,(20u+r4),6913248u);
{u32 x=r3,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6913241u;goto out_flags;}goto L697cd9;}
L697ce8:steps+=3;
r0=LD(u32,4,(12u+r6),6913256u);
{u32 x=((r0>>0)&255u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L697cf7;
L697cef:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!sf){if(steps>=X->end){pc=6913241u;goto out_flags;}goto L697cd9;}
L697cf3:steps+=2;
{u32 x=((r0>>0)&255u),y=(2u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6913241u;goto out_flags;}goto L697cd9;}
L697cf7:steps+=3;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(8u+r6),6913273u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L697d05;
L697cfe:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6913278u);r4=p;}
{u32 t=6987324u,p=r4-4;ST(u32,4,p,6913284u,6913279u);r4=p;pc=t;goto out;}
L697d04:steps+=1;
{u32 x=LD(u32,4,r4,6913284u);r4+=4;r1=x;}
L697d05:steps+=3;
r0=LD(u32,4,(0u+r6),6913285u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),6913287u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L697d14;
L697d0c:steps+=2;
{u32 x=LD(u32,4,(4u+r6),6913292u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6913241u;goto out_flags;}goto L697cd9;}
L697d11:steps+=2;
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(0u+r6),r0,6913298u);
L697d14:steps+=4;
{u32 x=LD(u32,4,(0u+r6),6913300u),z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r6),z,6913300u);}
{u32 x=LD(u8,1,(12u+r6),6913302u),y=(64u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(0u+r6),6913306u);
if(zf)goto L697d27;
L697d1e:steps+=2;
{u32 x=LD(u8,1,(0u+r0),6913310u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L697d29;
L697d22:steps+=3;
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(0u+r6),r0,6913315u);
{if(steps>=X->end){pc=6913241u;goto out_flags;}goto L697cd9;}
L697d27:steps+=1;
ST(u8,1,(0u+r0),((r3>>0)&255u),6913319u);
L697d29:steps+=8;
r0=LD(u32,4,(12u+r6),6913321u);
{u32 x=LD(u32,4,(4u+r6),6913324u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r6),z,6913324u);}
{u32 x=r0,y=(4294967279u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(12u+r6),r0,6913333u);
r0=r3;
{u32 x=r0,y=(255u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{if(steps>=X->end){pc=6913243u;goto out_flags;}goto L697cdb;}
L697d41:steps+=3;
{u32 x=12u,p=r4-4;ST(u32,4,p,x,6913345u);r4=p;}
{u32 x=7553888u,p=r4-4;ST(u32,4,p,x,6913347u);r4=p;}
{u32 t=6960508u,p=r4-4;ST(u32,4,p,6913357u,6913352u);r4=p;pc=t;goto out;}
L697d4d:steps+=6;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,(12u+r5),6913361u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L697d78;
L697d5b:steps+=1;
{u32 t=6918313u,p=r4-4;ST(u32,4,p,6913376u,6913371u);r4=p;pc=t;goto out;}
L697d60:steps+=7;
ST(u32,4,(0u+r0),22u,6913376u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6913382u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6913383u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6913384u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6913385u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6913386u);r4=p;}
{u32 t=6897699u,p=r4-4;ST(u32,4,p,6913392u,6913387u);r4=p;pc=t;goto out;}
L697d70:steps+=3;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L697da3;
L697d78:steps+=2;
{u32 x=LD(u32,4,(12u+r5),6913400u),p=r4-4;ST(u32,4,p,x,6913400u);r4=p;}
{u32 t=6919204u,p=r4-4;ST(u32,4,p,6913408u,6913403u);r4=p;pc=t;goto out;}
L697d80:steps+=5;
{u32 x=LD(u32,4,r4,6913408u);r4+=4;r1=x;}
ST(u32,4,(4294967292u+r5),r6,6913409u);
{u32 x=LD(u32,4,(12u+r5),6913412u),p=r4-4;ST(u32,4,p,x,6913412u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),6913415u),p=r4-4;ST(u32,4,p,x,6913415u);r4=p;}
{u32 t=6913059u,p=r4-4;ST(u32,4,p,6913423u,6913418u);r4=p;pc=t;goto out;}
L697d8f:steps+=5;
{u32 x=LD(u32,4,r4,6913423u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6913424u);r4+=4;r1=x;}
ST(u32,4,(4294967268u+r5),r0,6913425u);
ST(u32,4,(4294967292u+r5),4294967294u,6913428u);
{u32 t=6913449u,p=r4-4;ST(u32,4,p,6913440u,6913435u);r4=p;pc=t;goto out;}
L697da0:steps+=1;
r0=LD(u32,4,(4294967268u+r5),6913440u);
L697da3:steps+=1;
{u32 t=6960577u,p=r4-4;ST(u32,4,p,6913448u,6913443u);r4=p;pc=t;goto out;}
L697da8:steps+=1;
{pc=LD(u32,4,r4,6913448u);r4+=4;goto out;}
L697da9:steps+=2;
{u32 x=LD(u32,4,(12u+r5),6913449u),p=r4-4;ST(u32,4,p,x,6913449u);r4=p;}
{u32 t=6919310u,p=r4-4;ST(u32,4,p,6913457u,6913452u);r4=p;pc=t;goto out;}
L697db1:steps+=2;
{u32 x=LD(u32,4,r4,6913457u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6913458u);r4+=4;goto out;}
L697db3:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6913459u);r4=p;}
r5=r4;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(12u+r5),6913465u),p=r4-4;ST(u32,4,p,x,6913465u);r4=p;}
r1=(4294967280u+r5);
{u32 t=6898499u,p=r4-4;ST(u32,4,p,6913476u,6913471u);r4=p;pc=t;goto out;}
L697dc4:steps+=7;
r0=LD(u8,1,(8u+r5),6913476u);
r1=LD(u32,4,(4294967280u+r5),6913480u);
r1=LD(u32,4,(200u+r1),6913483u);
r0=LD(u16,2,(0u+r1+(r0<<1)),6913489u);
{u32 x=r0,y=(32768u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u8,1,(4294967292u+r5),6913498u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L697de7;
L697de0:steps+=2;
r1=LD(u32,4,(4294967288u+r5),6913504u);
{u32 x=LD(u32,4,(112u+r1),6913507u),y=(4294967293u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r1),z,6913507u);}
L697de7:steps+=2;
r4=r5;r5=LD(u32,4,r4,6913511u);r4+=4;
{pc=LD(u32,4,r4,6913512u);r4+=4;goto out;}
L697de9:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6913513u);r4=p;}
{u32 x=LD(u32,4,(8u+r4),6913515u),p=r4-4;ST(u32,4,p,x,6913515u);r4=p;}
{u32 t=6913459u,p=r4-4;ST(u32,4,p,6913524u,6913519u);r4=p;pc=t;goto out;}
L697df4:steps+=3;
{u32 x=LD(u32,4,r4,6913524u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6913525u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6913526u);r4+=4;goto out;}
L697df7:steps+=3;
{u32 x=8u,p=r4-4;ST(u32,4,p,x,6913527u);r4=p;}
{u32 x=LD(u32,4,(8u+r4),6913529u),p=r4-4;ST(u32,4,p,x,6913529u);r4=p;}
{u32 t=6987522u,p=r4-4;ST(u32,4,p,6913538u,6913533u);r4=p;pc=t;goto out;}
L697e02:steps+=3;
{u32 x=LD(u32,4,r4,6913538u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6913539u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6913540u);r4+=4;goto out;}
L697e05:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6913541u);r4=p;}
r5=r4;
r0=65535u;
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u16,2,(8u+r5),6913552u),y=(((r0>>0)&65535u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L697eb0;
L697e1a:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6913562u);r4=p;}
{u32 x=LD(u32,4,(12u+r5),6913563u),p=r4-4;ST(u32,4,p,x,6913563u);r4=p;}
r1=(4294967276u+r5);
{u32 t=6898499u,p=r4-4;ST(u32,4,p,6913574u,6913569u);r4=p;pc=t;goto out;}
L697e26:steps+=5;
r1=LD(u32,4,(4294967276u+r5),6913574u);
r2=LD(u32,4,(20u+r1),6913577u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L697e46;
L697e32:steps+=4;
r0=LD(u32,4,(8u+r5),6913586u);
r1=(4294967231u+r0);
{u32 x=((r1>>0)&65535u),y=(25u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L697e41;
L697e3e:steps+=1;
{u32 x=r0,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L697e41:steps+=2;
r0=((r0>>0)&65535u);
goto L697ea3;
L697e46:steps+=3;
r0=256u;
{u32 x=LD(u16,2,(8u+r5),6913611u),y=(((r0>>0)&65535u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L697e7a;
L697e51:steps+=5;
r0=(4294967276u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6913620u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6913621u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),6913623u),p=r4-4;ST(u32,4,p,x,6913623u);r4=p;}
{u32 t=6987392u,p=r4-4;ST(u32,4,p,6913631u,6913626u);r4=p;pc=t;goto out;}
L697e5f:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u16,2,(8u+r5),6913636u);
if(zf)goto L697ea3;
L697e6a:steps+=4;
r1=LD(u32,4,(4294967276u+r5),6913642u);
r1=LD(u32,4,(204u+r1),6913645u);
r0=(r0&4294901760u)|((((u32)(LD(u8,1,(0u+r1+(r0<<0)),6913651u)))<<0)&65535u);
{if(steps>=X->end){pc=6913601u;goto out_flags;}goto L697e41;}
L697e7a:steps+=12;
{u32 x=LD(u32,4,(4u+r1),6913658u),p=r4-4;ST(u32,4,p,x,6913658u);r4=p;}
r1=(4294967292u+r5);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6913664u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6913666u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6913667u);r4=p;}
r1=(8u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6913672u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6913673u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6913674u);r4=p;}
r0=(4294967276u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6913678u);r4=p;}
{u32 t=6956479u,p=r4-4;ST(u32,4,p,6913684u,6913679u);r4=p;pc=t;goto out;}
L697e94:steps+=4;
{u32 x=r4,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u16,2,(8u+r5),6913689u);
if(zf)goto L697ea3;
L697e9f:steps+=1;
r0=LD(u16,2,(4294967292u+r5),6913695u);
L697ea3:steps+=2;
{u32 x=LD(u8,1,(4294967288u+r5),6913699u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L697eaf;
L697ea8:steps+=2;
r1=LD(u32,4,(4294967284u+r5),6913704u);
{u32 x=LD(u32,4,(112u+r1),6913707u),y=(4294967293u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r1),z,6913707u);}
L697eaf:steps+=1;
{u32 x=LD(u32,4,r4,6913711u);r4+=4;r3=x;}
L697eb0:steps+=2;
r4=r5;r5=LD(u32,4,r4,6913712u);r4+=4;
{pc=LD(u32,4,r4,6913713u);r4+=4;goto out;}
L697eb2:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6913714u);r4=p;}
r5=r4;
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6913720u);r4=p;}
r6=LD(u32,4,(8u+r5),6913721u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6913724u);r4=p;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967288u+r5),r7,6913729u);
ST(u32,4,(4294967284u+r5),r7,6913732u);
ST(u32,4,(4294967292u+r5),r7,6913735u);
if(!zf)goto L697eea;
L697ecc:steps+=1;
{u32 t=6918313u,p=r4-4;ST(u32,4,p,6913745u,6913740u);r4=p;pc=t;goto out;}
L697ed1:steps+=9;
{u32 x=22u,p=r4-4;ST(u32,4,p,x,6913745u);r4=p;}
{u32 x=LD(u32,4,r4,6913747u);r4+=4;r6=x;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6913748u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6913749u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6913750u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6913751u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6913752u);r4=p;}
ST(u32,4,(0u+r0),r6,6913753u);
{u32 t=6897699u,p=r4-4;ST(u32,4,p,6913760u,6913755u);r4=p;pc=t;goto out;}
L697ee0:steps+=3;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r6;
goto L698134;
L697eea:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6913770u);r4=p;}
{u32 x=36u,p=r4-4;ST(u32,4,p,x,6913771u);r4=p;}
{u32 x=255u,p=r4-4;ST(u32,4,p,x,6913773u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6913778u);r4=p;}
{u32 t=6940160u,p=r4-4;ST(u32,4,p,6913784u,6913779u);r4=p;pc=t;goto out;}
L697ef8:steps+=4;
r3=LD(u32,4,(12u+r5),6913784u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L697f2c;
L697f02:steps+=4;
r0=LD(u32,4,(4u+r3),6913794u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(0u+r3),6913799u);
if(!((sf^of)|zf))goto L697f1d;
L697f0b:steps+=1;
if((sf^of))goto L697f11;
L697f0d:steps+=2;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L697f1d;
L697f11:steps+=1;
{u32 t=6918313u,p=r4-4;ST(u32,4,p,6913814u,6913809u);r4=p;pc=t;goto out;}
L697f16:steps+=4;
{u32 x=22u,p=r4-4;ST(u32,4,p,x,6913814u);r4=p;}
{u32 x=LD(u32,4,r4,6913816u);r4+=4;r6=x;}
ST(u32,4,(0u+r0),r6,6913817u);
goto L697f43;
L697f1d:steps+=2;
{u32 x=r0,y=(7u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L697f4a;
L697f22:steps+=1;
if(!((sf^of)|zf))goto L697f2c;
L697f24:steps+=2;
{u32 x=r1,y=(2470473727u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L697f4a;
L697f2c:steps+=1;
{u32 t=6918313u,p=r4-4;ST(u32,4,p,6913841u,6913836u);r4=p;pc=t;goto out;}
L697f31:steps+=9;
{u32 x=22u,p=r4-4;ST(u32,4,p,x,6913841u);r4=p;}
{u32 x=LD(u32,4,r4,6913843u);r4+=4;r6=x;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6913844u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6913845u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6913846u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6913847u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6913848u);r4=p;}
ST(u32,4,(0u+r0),r6,6913849u);
{u32 t=6897699u,p=r4-4;ST(u32,4,p,6913856u,6913851u);r4=p;pc=t;goto out;}
L697f40:steps+=1;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L697f43:steps+=2;
r0=r6;
goto L698133;
L697f4a:steps+=1;
{u32 t=6989444u,p=r4-4;ST(u32,4,p,6913871u,6913866u);r4=p;pc=t;goto out;}
L697f4f:steps+=3;
r0=(4294967288u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6913874u);r4=p;}
{u32 t=6989588u,p=r4-4;ST(u32,4,p,6913880u,6913875u);r4=p;pc=t;goto out;}
L697f58:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6913882u);r4+=4;r1=x;}
if(zf)goto L697f6a;
L697f5d:steps+=6;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6913885u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6913886u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6913887u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6913888u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6913889u);r4=p;}
{u32 t=6897447u,p=r4-4;ST(u32,4,p,6913895u,6913890u);r4=p;pc=t;goto out;}
L697f67:steps+=1;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L697f6a:steps+=3;
r0=(4294967284u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6913901u);r4=p;}
{u32 t=6989640u,p=r4-4;ST(u32,4,p,6913907u,6913902u);r4=p;pc=t;goto out;}
L697f73:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6913909u);r4+=4;r1=x;}
if(zf)goto L697f85;
L697f78:steps+=6;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6913912u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6913913u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6913914u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6913915u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6913916u);r4=p;}
{u32 t=6897447u,p=r4-4;ST(u32,4,p,6913922u,6913917u);r4=p;pc=t;goto out;}
L697f82:steps+=1;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L697f85:steps+=3;
r0=(4294967292u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6913928u);r4=p;}
{u32 t=6989692u,p=r4-4;ST(u32,4,p,6913934u,6913929u);r4=p;pc=t;goto out;}
L697f8e:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6913936u);r4+=4;r1=x;}
if(zf)goto L697fa0;
L697f93:steps+=6;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6913939u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6913940u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6913941u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6913942u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6913943u);r4=p;}
{u32 t=6897447u,p=r4-4;ST(u32,4,p,6913949u,6913944u);r4=p;pc=t;goto out;}
L697f9d:steps+=1;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L697fa0:steps+=5;
r0=LD(u32,4,(12u+r5),6913952u);
r1=LD(u32,4,(4u+r0),6913955u);
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=LD(u32,4,(0u+r3),6913960u);
if((sf^of))goto L69801a;
L697fac:steps+=1;
if(!((sf^of)|zf))goto L697fb6;
L697fae:steps+=2;
{u32 x=r3,y=(259200u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L69801a;
L697fb6:steps+=10;
r0=LD(u32,4,(4294967292u+r5),6913974u);
r2=(u32)((i32)r0>>31);
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=(4294967276u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6913983u);r4=p;}
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6913986u);r4=p;}
ST(u32,4,(4294967276u+r5),r3,6913987u);
ST(u32,4,(4294967280u+r5),r1,6913990u);
{u32 t=6918381u,p=r4-4;ST(u32,4,p,6913998u,6913993u);r4=p;pc=t;goto out;}
L697fce:steps+=4;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6914000u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6914001u);r4+=4;r1=x;}
if(!zf)goto L698133;
L697fd8:steps+=2;
{u32 x=LD(u32,4,(4294967288u+r5),6914008u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L698131;
L697fe1:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6914017u);r4=p;}
{u32 t=6989523u,p=r4-4;ST(u32,4,p,6914023u,6914018u);r4=p;pc=t;goto out;}
L697fe7:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6914025u);r4+=4;r1=x;}
if(zf)goto L698131;
L697ff0:steps+=8;
r0=LD(u32,4,(4294967284u+r5),6914032u);
r2=(u32)((i32)r0>>31);
{u32 x=LD(u32,4,(4294967276u+r5),6914036u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967276u+r5),z,6914036u);}
r0=(4294967276u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6914042u);r4=p;}
{u32 x=LD(u32,4,(4294967280u+r5),6914043u),y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967280u+r5),z,6914043u);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6914046u);r4=p;}
{u32 t=6918381u,p=r4-4;ST(u32,4,p,6914052u,6914047u);r4=p;pc=t;goto out;}
L698004:steps+=4;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6914054u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6914055u);r4+=4;r1=x;}
if(!zf)goto L698133;
L69800e:steps+=2;
ST(u32,4,(32u+r6),1u,6914062u);
goto L698131;
L69801a:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6914074u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6914075u);r4=p;}
{u32 t=6918381u,p=r4-4;ST(u32,4,p,6914081u,6914076u);r4=p;pc=t;goto out;}
L698021:steps+=4;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6914083u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6914084u);r4+=4;r1=x;}
if(!zf)goto L698133;
L69802b:steps+=2;
{u32 x=LD(u32,4,(4294967288u+r5),6914091u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L698063;
L698030:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6914096u);r4=p;}
{u32 t=6989523u,p=r4-4;ST(u32,4,p,6914102u,6914097u);r4=p;pc=t;goto out;}
L698036:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6914104u);r4+=4;r1=x;}
if(zf)goto L698063;
L69803b:steps+=16;
r1=LD(u32,4,(4294967284u+r5),6914107u);
r0=LD(u32,4,(4294967292u+r5),6914110u);
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r1=r0;
r0=r2;
ST(u32,4,(8u+r5),r0,6914120u);
r0=LD(u32,4,(0u+r6),6914123u);
r2=(u32)((i32)r0>>31);
r3=r0;
{u32 x=r3,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=LD(u32,4,(8u+r5),6914130u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(4294967280u+r5),r2,6914135u);
ST(u32,4,(32u+r6),1u,6914138u);
goto L698077;
L698063:steps+=10;
r0=LD(u32,4,(0u+r6),6914147u);
r2=(u32)((i32)r0>>31);
r3=r0;
r0=LD(u32,4,(4294967292u+r5),6914152u);
r1=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(4294967280u+r5),r1,6914162u);
r2=r1;
L698077:steps+=5;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6914167u);r4=p;}
{u32 x=60u,p=r4-4;ST(u32,4,p,x,6914168u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6914170u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6914171u);r4=p;}
{u32 t=6989952u,p=r4-4;ST(u32,4,p,6914177u,6914172u);r4=p;pc=t;goto out;}
L698081:steps+=3;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r6),r0,6914179u);
if(!(sf^of))goto L698093;
L698087:steps+=4;
{u32 x=r0,y=(60u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(4294967236u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(4294967280u+r5),6914189u),y=(4294967295u)&4294967295u,z=(x+y+cf)&4294967295u;cf=(((u64)x+y+cf)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967280u+r5),z,6914189u);}
ST(u32,4,(0u+r6),r0,6914193u);
L698093:steps+=5;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6914195u);r4=p;}
{u32 x=60u,p=r4-4;ST(u32,4,p,x,6914196u);r4=p;}
{u32 x=LD(u32,4,(4294967280u+r5),6914198u),p=r4-4;ST(u32,4,p,x,6914198u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6914201u);r4=p;}
{u32 t=6989776u,p=r4-4;ST(u32,4,p,6914207u,6914202u);r4=p;pc=t;goto out;}
L69809f:steps+=12;
r3=r0;
r0=LD(u32,4,(4u+r6),6914209u);
r1=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6914215u);r4=p;}
{u32 x=r3,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+cf)&4294967295u;cf=(((u64)x+y+cf)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=60u,p=r4-4;ST(u32,4,p,x,6914220u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6914222u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6914223u);r4=p;}
ST(u32,4,(4294967280u+r5),r1,6914224u);
{u32 t=6989952u,p=r4-4;ST(u32,4,p,6914232u,6914227u);r4=p;pc=t;goto out;}
L6980b8:steps+=3;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4u+r6),r0,6914234u);
if(!(sf^of))goto L6980cc;
L6980bf:steps+=4;
{u32 x=r0,y=(60u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(4294967236u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(4294967280u+r5),6914245u),y=(4294967295u)&4294967295u,z=(x+y+cf)&4294967295u;cf=(((u64)x+y+cf)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967280u+r5),z,6914245u);}
ST(u32,4,(4u+r6),r0,6914249u);
L6980cc:steps+=5;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6914252u);r4=p;}
{u32 x=60u,p=r4-4;ST(u32,4,p,x,6914253u);r4=p;}
{u32 x=LD(u32,4,(4294967280u+r5),6914255u),p=r4-4;ST(u32,4,p,x,6914255u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6914258u);r4=p;}
{u32 t=6989776u,p=r4-4;ST(u32,4,p,6914264u,6914259u);r4=p;pc=t;goto out;}
L6980d8:steps+=12;
r3=r0;
r0=LD(u32,4,(8u+r6),6914266u);
r1=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6914272u);r4=p;}
{u32 x=r3,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+cf)&4294967295u;cf=(((u64)x+y+cf)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6914277u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6914279u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6914280u);r4=p;}
ST(u32,4,(4294967280u+r5),r1,6914281u);
{u32 t=6989952u,p=r4-4;ST(u32,4,p,6914289u,6914284u);r4=p;pc=t;goto out;}
L6980f1:steps+=3;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8u+r6),r0,6914291u);
if(!(sf^of))goto L698105;
L6980f8:steps+=4;
{u32 x=r0,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(4294967272u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(4294967280u+r5),6914302u),y=(4294967295u)&4294967295u,z=(x+y+cf)&4294967295u;cf=(((u64)x+y+cf)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967280u+r5),z,6914302u);}
ST(u32,4,(8u+r6),r0,6914306u);
L698105:steps+=5;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6914309u);r4=p;}
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6914310u);r4=p;}
{u32 x=LD(u32,4,(4294967280u+r5),6914312u),p=r4-4;ST(u32,4,p,x,6914312u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6914315u);r4=p;}
{u32 t=6989776u,p=r4-4;ST(u32,4,p,6914321u,6914316u);r4=p;pc=t;goto out;}
L698111:steps+=3;
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=r0;
if((sf^of))goto L698142;
L698117:steps+=1;
if(!((sf^of)|zf))goto L69811d;
L698119:steps+=2;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L698138;
L69811d:steps+=8;
r0=LD(u32,4,(24u+r6),6914333u);
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=7u,p=r4-4;ST(u32,4,p,x,6914338u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=LD(u32,4,r4,6914341u);r4+=4;r7=x;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6914342u;if(X->exec(X->cpu,21,1997159792640ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6914342u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,(12u+r6),6914344u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(12u+r6),z,6914344u);}
ST(u32,4,(24u+r6),r2,6914347u);
L69812e:steps+=1;
{u32 x=LD(u32,4,(28u+r6),6914350u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r6),z,6914350u);}
L698131:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L698133:steps+=1;
{u32 x=LD(u32,4,r4,6914355u);r4+=4;r3=x;}
L698134:steps+=4;
{u32 x=LD(u32,4,r4,6914356u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6914357u);r4+=4;r6=x;}
r4=r5;r5=LD(u32,4,r4,6914358u);r4+=4;
{pc=LD(u32,4,r4,6914359u);r4+=4;goto out;}
L698138:steps+=2;
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=6914353u;goto out_flags;}goto L698131;}
L69813c:steps+=1;
if((sf^of))goto L698142;
L69813e:steps+=2;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf){if(steps>=X->end){pc=6914353u;goto out_flags;}goto L698131;}
L698142:steps+=11;
r0=LD(u32,4,(24u+r6),6914370u);
r0=(7u+r0+(r1<<0));
r2=(u32)((i32)r0>>31);
{u32 x=7u,p=r4-4;ST(u32,4,p,x,6914378u);r4=p;}
{u32 x=LD(u32,4,r4,6914380u);r4+=4;r3=x;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6914381u;if(X->exec(X->cpu,21,897648164864ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6914381u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,(12u+r6),6914383u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(12u+r6),z,6914383u);}
r0=LD(u32,4,(12u+r6),6914386u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r6),r2,6914391u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=6914350u;goto out_flags;}goto L69812e;}
L69815c:steps+=7;
{u32 x=r1,y=(365u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(28u+r6),6914402u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r6),z,6914402u);}
{u32 x=r0,y=(31u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(20u+r6),6914408u),z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r6),z,6914408u);}
ST(u32,4,(12u+r6),r0,6914411u);
ST(u32,4,(16u+r6),11u,6914414u);
{if(steps>=X->end){pc=6914353u;goto out_flags;}goto L698131;}
L698177:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6914423u);r4=p;}
{u32 t=6990130u,p=r4-4;ST(u32,4,p,6914429u,6914424u);r4=p;pc=t;goto out;}
L69817d:steps+=3;
r6=r0;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L698185;
L698183:steps+=2;
{u32 x=LD(u32,4,r4,6914435u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6914436u);r4+=4;goto out;}
L698185:steps+=3;
{u32 x=LD(u32,4,(8u+r4),6914437u),p=r4-4;ST(u32,4,p,x,6914437u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6914441u);r4=p;}
{u32 t=6913714u,p=r4-4;ST(u32,4,p,6914447u,6914442u);r4=p;pc=t;goto out;}
L69818f:steps+=8;
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6914451u);r4+=4;r1=x;}
r0=~(r0);
{u32 x=LD(u32,4,r4,6914454u);r4+=4;r1=x;}
{u32 x=r0,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6914457u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6914458u);r4+=4;goto out;}
L69819b:steps+=13;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6914459u);r4=p;}
r5=r4;
{u32 x=r4,y=(44u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),6914465u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4294967292u+r5),r0,6914472u);
r0=LD(u32,4,(8u+r5),6914475u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6914478u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6914479u);r4=p;}
r6=LD(u32,4,(12u+r5),6914480u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6914483u);r4=p;}
ST(u32,4,(4294967252u+r5),r0,6914484u);
{u32 t=6959173u,p=r4-4;ST(u32,4,p,6914492u,6914487u);r4=p;pc=t;goto out;}
L6981bc:steps+=8;
{u32 x=8u,p=r4-4;ST(u32,4,p,x,6914492u);r4=p;}
{u32 x=LD(u32,4,r4,6914494u);r4+=4;r1=x;}
ST(u32,4,(4294967256u+r5),r0,6914495u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=(4294967260u+r5);
{u32 x=7u,p=r4-4;ST(u32,4,p,x,6914503u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6914505u;if(X->exec(X->cpu,25,67972152426496ull,73014444032ull,0ull)){X->fault=3;*X->steps=steps;return 6914505u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,r4,6914507u);r4+=4;r7=x;}
L6981cc:steps+=12;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r6),6914508u)))<<0)&255u);
r1=((r2>>0)&255u);
r0=r1;
{u32 x=r1,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r3=(r3&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=((r3>>0)&255u);u32 z=(x<<k)&255u;cf=((x<<(k-1))>>7)&1;if(k==1)of=((z^x)>>7)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r3=(r3&4294967040u)|((((u32)(z))<<0)&255u);}}
{u32 k=(3u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r0=(4294967260u+r5+(r0<<0));
{u32 x=LD(u8,1,(0u+r0),6914528u),y=(((r3>>0)&255u))&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r0),z,6914528u);}
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=((r2>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6914508u;goto out_flags;}goto L6981cc;}
L6981e7:steps+=3;
r2=LD(u32,4,(4294967252u+r5),6914535u);
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6981fb;
L6981ee:steps+=3;
r0=LD(u32,4,(4294967256u+r5),6914542u);
r2=LD(u32,4,(24u+r0),6914545u);
goto L6981fb;
L6981f6:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L698214;
L6981fa:steps+=1;
{u32 x=r2,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L6981fb:steps+=11;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r2),6914555u)))<<0)&255u);
r6=((r0>>0)&255u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=r6;
{u32 x=r1,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r3;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 k=(3u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(4294967260u+r5+(r6<<0)),6914572u)))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6914550u;goto out_flags;}goto L6981f6;}
L698214:steps+=2;
r3=r2;
goto L698230;
L698218:steps+=10;
r6=LD(u8,1,(0u+r2),6914584u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r6;
{u32 x=r1,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(3u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(4294967260u+r5+(r6<<0)),6914599u)))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L698237;
L69822f:steps+=1;
{u32 x=r2,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L698230:steps+=2;
{u32 x=LD(u8,1,(0u+r2),6914608u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6914584u;goto out_flags;}goto L698218;}
L698235:steps+=1;
goto L69823b;
L698237:steps+=2;
ST(u8,1,(0u+r2),0u,6914615u);
{u32 x=r2,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L69823b:steps+=13;
r0=LD(u32,4,(4294967256u+r5),6914619u);
r1=LD(u32,4,(4294967292u+r5),6914622u);
ST(u32,4,(24u+r0),r2,6914625u);
r0=r3;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6914636u);r4+=4;r7=x;}
{u32 x=r0,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6914639u);r4+=4;r6=x;}
{u32 x=r1,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,r4,6914642u);r4+=4;r3=x;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,6914648u,6914643u);r4=p;pc=t;goto out;}
L698258:steps+=2;
r4=r5;r5=LD(u32,4,r4,6914648u);r4+=4;
{pc=LD(u32,4,r4,6914649u);r4+=4;goto out;}
L69825a:steps+=3;
{u32 x=12u,p=r4-4;ST(u32,4,p,x,6914650u);r4=p;}
{u32 x=7553920u,p=r4-4;ST(u32,4,p,x,6914652u);r4=p;}
{u32 t=6960508u,p=r4-4;ST(u32,4,p,6914662u,6914657u);r4=p;pc=t;goto out;}
L698266:steps+=8;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(4294967268u+r5),r6,6914664u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=LD(u32,4,(8u+r5),6914669u);
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L698295;
L698279:steps+=1;
{u32 t=6918313u,p=r4-4;ST(u32,4,p,6914686u,6914681u);r4=p;pc=t;goto out;}
L69827e:steps+=7;
ST(u32,4,(0u+r0),22u,6914686u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6914692u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6914693u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6914694u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6914695u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6914696u);r4=p;}
{u32 t=6897699u,p=r4-4;ST(u32,4,p,6914702u,6914697u);r4=p;pc=t;goto out;}
L69828e:steps+=1;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L698291:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L698310;
L698295:steps+=6;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=LD(u32,4,(12u+r5),6914711u);
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6914681u;goto out_flags;}goto L698279;}
L6982a3:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u16,2,(0u+r7),6914725u),y=(((r6>>0)&65535u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6914681u;goto out_flags;}goto L698279;}
L6982af:steps+=1;
{u32 t=6970258u,p=r4-4;ST(u32,4,p,6914740u,6914735u);r4=p;pc=t;goto out;}
L6982b4:steps+=3;
ST(u32,4,(8u+r5),r0,6914740u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6982c8;
L6982bb:steps+=1;
{u32 t=6918313u,p=r4-4;ST(u32,4,p,6914752u,6914747u);r4=p;pc=t;goto out;}
L6982c0:steps+=2;
ST(u32,4,(0u+r0),24u,6914752u);
{if(steps>=X->end){pc=6914705u;goto out_flags;}goto L698291;}
L6982c8:steps+=3;
ST(u32,4,(4294967292u+r5),r6,6914760u);
{u32 x=LD(u16,2,(0u+r3),6914763u),y=(((r6>>0)&65535u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6982f0;
L6982d0:steps+=1;
{u32 t=6918313u,p=r4-4;ST(u32,4,p,6914773u,6914768u);r4=p;pc=t;goto out;}
L6982d5:steps+=6;
ST(u32,4,(0u+r0),22u,6914773u);
{u32 x=4294967294u,p=r4-4;ST(u32,4,p,x,6914779u);r4=p;}
r0=(4294967280u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6914784u);r4=p;}
{u32 x=7721152u,p=r4-4;ST(u32,4,p,x,6914785u);r4=p;}
{u32 t=6970568u,p=r4-4;ST(u32,4,p,6914795u,6914790u);r4=p;pc=t;goto out;}
L6982eb:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{if(steps>=X->end){pc=6914705u;goto out_flags;}goto L698291;}
L6982f0:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6914800u);r4=p;}
{u32 x=LD(u32,4,(16u+r5),6914801u),p=r4-4;ST(u32,4,p,x,6914801u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6914804u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6914805u);r4=p;}
{u32 t=6990202u,p=r4-4;ST(u32,4,p,6914811u,6914806u);r4=p;pc=t;goto out;}
L6982fb:steps+=4;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(4294967268u+r5),r0,6914814u);
ST(u32,4,(4294967292u+r5),4294967294u,6914817u);
{u32 t=6914838u,p=r4-4;ST(u32,4,p,6914829u,6914824u);r4=p;pc=t;goto out;}
L69830d:steps+=1;
r0=LD(u32,4,(4294967268u+r5),6914829u);
L698310:steps+=1;
{u32 t=6960577u,p=r4-4;ST(u32,4,p,6914837u,6914832u);r4=p;pc=t;goto out;}
L698315:steps+=1;
{pc=LD(u32,4,r4,6914837u);r4+=4;goto out;}
L698316:steps+=2;
{u32 x=LD(u32,4,(8u+r5),6914838u),p=r4-4;ST(u32,4,p,x,6914838u);r4=p;}
{u32 t=6919310u,p=r4-4;ST(u32,4,p,6914846u,6914841u);r4=p;pc=t;goto out;}
L69831e:steps+=2;
{u32 x=LD(u32,4,r4,6914846u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6914847u);r4+=4;goto out;}
L698320:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6914848u);r4=p;}
r5=r4;
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6914854u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6914855u);r4=p;}
r7=LD(u32,4,(8u+r5),6914856u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967292u+r5),r3,6914863u);
if(zf)goto L698345;
L698334:steps+=2;
{u32 x=LD(u32,4,(16u+r5),6914868u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L698340;
L698339:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L6984a4;
L698340:steps+=1;
if((cf|zf))goto L698345;
L698342:steps+=1;
ST(u16,2,(0u+r7),((r3>>0)&65535u),6914882u);
L698345:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6914885u);r4=p;}
r6=LD(u32,4,(12u+r5),6914886u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L698356;
L69834d:steps+=2;
{u32 x=LD(u32,4,(16u+r5),6914893u),y=(2147483647u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L698373;
L698356:steps+=1;
{u32 t=6918313u,p=r4-4;ST(u32,4,p,6914907u,6914902u);r4=p;pc=t;goto out;}
L69835b:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6914907u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6914908u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6914909u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6914910u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6914911u);r4=p;}
ST(u32,4,(0u+r0),22u,6914912u);
{u32 t=6897699u,p=r4-4;ST(u32,4,p,6914923u,6914918u);r4=p;pc=t;goto out;}
L69836b:steps+=2;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L698491;
L698373:steps+=3;
{u32 x=LD(u32,4,(20u+r5),6914931u),p=r4-4;ST(u32,4,p,x,6914931u);r4=p;}
r1=(4294967276u+r5);
{u32 t=6898499u,p=r4-4;ST(u32,4,p,6914942u,6914937u);r4=p;pc=t;goto out;}
L69837e:steps+=3;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(4294967276u+r5),6914944u);
if(zf)goto L698458;
L698389:steps+=2;
{u32 x=LD(u32,4,(20u+r0),6914953u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6983d5;
L69838e:steps+=2;
{u32 x=LD(u32,4,(16u+r5),6914958u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L6983ae;
L698393:steps+=5;
r1=LD(u32,4,(4294967292u+r5),6914963u);
r0=(r0&4294901760u)|((((u32)(LD(u8,1,(0u+r1+(r6<<0)),6914966u)))<<0)&65535u);
ST(u16,2,(0u+r7),((r0>>0)&65535u),6914971u);
{u32 x=LD(u8,1,(0u+r1+(r6<<0)),6914974u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6983c2;
L6983a3:steps+=6;
{u32 x=r1,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(LD(u32,4,(16u+r5),6914982u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967292u+r5),r1,6914985u);
if(cf){if(steps>=X->end){pc=6914963u;goto out_flags;}goto L698393;}
L6983ae:steps+=2;
{u32 x=LD(u8,1,(4294967288u+r5),6914990u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6983ba;
L6983b3:steps+=2;
r0=LD(u32,4,(4294967284u+r5),6914995u);
{u32 x=LD(u32,4,(112u+r0),6914998u),y=(4294967293u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r0),z,6914998u);}
L6983ba:steps+=2;
r0=LD(u32,4,(4294967292u+r5),6915002u);
goto L6984a3;
L6983c2:steps+=2;
{u32 x=LD(u8,1,(4294967288u+r5),6915010u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6983ce;
L6983c7:steps+=2;
r0=LD(u32,4,(4294967284u+r5),6915015u);
{u32 x=LD(u32,4,(112u+r0),6915018u),y=(4294967293u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r0),z,6915018u);}
L6983ce:steps+=2;
r0=r1;
goto L6984a3;
L6983d5:steps+=7;
{u32 x=LD(u32,4,(16u+r5),6915029u),p=r4-4;ST(u32,4,p,x,6915029u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6915032u);r4=p;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6915033u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6915035u);r4=p;}
{u32 x=9u,p=r4-4;ST(u32,4,p,x,6915036u);r4=p;}
{u32 x=LD(u32,4,(4u+r0),6915038u),p=r4-4;ST(u32,4,p,x,6915038u);r4=p;}
{u32 t=LD(u32,4,(7229884u),6915041u),p=r4-4;ST(u32,4,p,6915047u,6915041u);r4=p;pc=t;goto out;}
L6983e7:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L698496;
L6983ef:steps+=1;
{u32 t=LD(u32,4,(7229648u),6915055u),p=r4-4;ST(u32,4,p,6915061u,6915055u);r4=p;pc=t;goto out;}
L6983f5:steps+=2;
{u32 x=r0,y=(122u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L698448;
L6983fa:steps+=4;
r0=LD(u32,4,(16u+r5),6915066u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8u+r5),r0,6915071u);
if(zf)goto L69842b;
L698404:steps+=4;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r6),6915076u)))<<0)&255u);
{u32 x=LD(u32,4,(8u+r5),6915078u),z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r5),z,6915078u);}
{u32 x=((r0>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69842b;
L69840d:steps+=5;
r1=(4294967276u+r5);
r0=((r0>>0)&255u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6915091u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6915092u);r4=p;}
{u32 t=6913459u,p=r4-4;ST(u32,4,p,6915098u,6915093u);r4=p;pc=t;goto out;}
L69841a:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6915100u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6915101u);r4+=4;r1=x;}
if(zf)goto L698425;
L698420:steps+=3;
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u8,1,(0u+r6),6915105u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L698448;
L698425:steps+=3;
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,(8u+r5),6915110u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6915076u;goto out_flags;}goto L698404;}
L69842b:steps+=9;
{u32 x=LD(u32,4,(16u+r5),6915115u),p=r4-4;ST(u32,4,p,x,6915115u);r4=p;}
{u32 x=r6,y=(LD(u32,4,(12u+r5),6915118u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=LD(u32,4,(4294967276u+r5),6915121u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6915124u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6915125u);r4=p;}
{u32 x=LD(u32,4,(12u+r5),6915126u),p=r4-4;ST(u32,4,p,x,6915126u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6915129u);r4=p;}
{u32 x=LD(u32,4,(4u+r0),6915131u),p=r4-4;ST(u32,4,p,x,6915131u);r4=p;}
{u32 t=LD(u32,4,(7229884u),6915134u),p=r4-4;ST(u32,4,p,6915140u,6915134u);r4=p;pc=t;goto out;}
L698444:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L698497;
L698448:steps+=1;
{u32 t=6918313u,p=r4-4;ST(u32,4,p,6915149u,6915144u);r4=p;pc=t;goto out;}
L69844d:steps+=3;
ST(u32,4,(0u+r0),42u,6915149u);
ST(u16,2,(0u+r7),((r3>>0)&65535u),6915155u);
goto L698485;
L698458:steps+=2;
{u32 x=LD(u32,4,(20u+r0),6915160u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L698466;
L69845d:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6915165u);r4=p;}
{u32 t=6938784u,p=r4-4;ST(u32,4,p,6915171u,6915166u);r4=p;pc=t;goto out;}
L698463:steps+=2;
{u32 x=LD(u32,4,r4,6915171u);r4+=4;r1=x;}
goto L698497;
L698466:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6915174u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6915175u);r4=p;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6915176u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6915178u);r4=p;}
{u32 x=9u,p=r4-4;ST(u32,4,p,x,6915179u);r4=p;}
{u32 x=LD(u32,4,(4u+r0),6915181u),p=r4-4;ST(u32,4,p,x,6915181u);r4=p;}
{u32 t=LD(u32,4,(7229884u),6915184u),p=r4-4;ST(u32,4,p,6915190u,6915184u);r4=p;pc=t;goto out;}
L698476:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L698496;
L69847a:steps+=1;
{u32 t=6918313u,p=r4-4;ST(u32,4,p,6915199u,6915194u);r4=p;pc=t;goto out;}
L69847f:steps+=1;
ST(u32,4,(0u+r0),42u,6915199u);
L698485:steps+=2;
{u32 x=LD(u8,1,(4294967288u+r5),6915205u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L698491;
L69848a:steps+=2;
r0=LD(u32,4,(4294967284u+r5),6915210u);
{u32 x=LD(u32,4,(112u+r0),6915213u),y=(4294967293u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r0),z,6915213u);}
L698491:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L6984a3;
L698496:steps+=1;
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L698497:steps+=2;
{u32 x=LD(u8,1,(4294967288u+r5),6915223u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6984a3;
L69849c:steps+=2;
r1=LD(u32,4,(4294967284u+r5),6915228u);
{u32 x=LD(u32,4,(112u+r1),6915231u),y=(4294967293u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r1),z,6915231u);}
L6984a3:steps+=1;
{u32 x=LD(u32,4,r4,6915235u);r4+=4;r6=x;}
L6984a4:steps+=4;
{u32 x=LD(u32,4,r4,6915236u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6915237u);r4+=4;r3=x;}
r4=r5;r5=LD(u32,4,r4,6915238u);r4+=4;
{pc=LD(u32,4,r4,6915239u);r4+=4;goto out;}
L6984a8:steps+=4;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6915240u);r4=p;}
r5=r4;
{u32 x=LD(u32,4,(7782728u),6915243u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6984bb;
L6984b4:steps+=2;
{u32 x=7722928u,p=r4-4;ST(u32,4,p,x,6915252u);r4=p;}
goto L6984bd;
L6984bb:steps+=1;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6915259u);r4=p;}
L6984bd:steps+=4;
{u32 x=LD(u32,4,(16u+r5),6915261u),p=r4-4;ST(u32,4,p,x,6915261u);r4=p;}
{u32 x=LD(u32,4,(12u+r5),6915264u),p=r4-4;ST(u32,4,p,x,6915264u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),6915267u),p=r4-4;ST(u32,4,p,x,6915267u);r4=p;}
{u32 t=6914848u,p=r4-4;ST(u32,4,p,6915275u,6915270u);r4=p;pc=t;goto out;}
L6984cb:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6915278u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6915279u);r4+=4;goto out;}
L6984d0:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6915280u);r4=p;}
r5=r4;
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6915286u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6915287u);r4=p;}
r6=LD(u32,4,(12u+r5),6915288u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967292u+r5),r3,6915295u);
if(!zf)goto L6984eb;
L6984e4:steps+=2;
{u32 x=LD(u32,4,(16u+r5),6915300u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L698511;
L6984e9:steps+=1;
goto L6984f0;
L6984eb:steps+=2;
{u32 x=LD(u32,4,(16u+r5),6915307u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L69850e;
L6984f0:steps+=1;
{u32 t=6918313u,p=r4-4;ST(u32,4,p,6915317u,6915312u);r4=p;pc=t;goto out;}
L6984f5:steps+=9;
{u32 x=22u,p=r4-4;ST(u32,4,p,x,6915317u);r4=p;}
{u32 x=LD(u32,4,r4,6915319u);r4+=4;r6=x;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6915320u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6915321u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6915322u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6915323u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6915324u);r4=p;}
ST(u32,4,(0u+r0),r6,6915325u);
{u32 t=6897699u,p=r4-4;ST(u32,4,p,6915332u,6915327u);r4=p;pc=t;goto out;}
L698504:steps+=3;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r6;
goto L6985c2;
L69850e:steps+=1;
ST(u16,2,(0u+r6),((r3>>0)&65535u),6915342u);
L698511:steps+=4;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6915345u);r4=p;}
r7=LD(u32,4,(8u+r5),6915346u);
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69851b;
L698519:steps+=1;
ST(u32,4,(0u+r7),r3,6915353u);
L69851b:steps+=3;
{u32 x=LD(u32,4,(28u+r5),6915355u),p=r4-4;ST(u32,4,p,x,6915355u);r4=p;}
r1=(4294967276u+r5);
{u32 t=6898499u,p=r4-4;ST(u32,4,p,6915366u,6915361u);r4=p;pc=t;goto out;}
L698526:steps+=3;
r0=LD(u32,4,(24u+r5),6915366u);
{u32 x=r0,y=(LD(u32,4,(16u+r5),6915369u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L698531;
L69852e:steps+=1;
r0=LD(u32,4,(16u+r5),6915374u);
L698531:steps+=6;
r1=(4294967276u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6915380u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6915381u);r4=p;}
{u32 x=LD(u32,4,(20u+r5),6915382u),p=r4-4;ST(u32,4,p,x,6915382u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6915385u);r4=p;}
{u32 t=6914848u,p=r4-4;ST(u32,4,p,6915391u,6915386u);r4=p;pc=t;goto out;}
L69853f:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L698563;
L698547:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69854e;
L69854b:steps+=1;
ST(u16,2,(0u+r6),((r3>>0)&65535u),6915403u);
L69854e:steps+=1;
{u32 t=6918313u,p=r4-4;ST(u32,4,p,6915411u,6915406u);r4=p;pc=t;goto out;}
L698553:steps+=3;
{u32 x=LD(u8,1,(4294967288u+r5),6915411u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(0u+r0),6915414u);
if(zf)goto L6985c1;
L69855a:steps+=3;
r1=LD(u32,4,(4294967284u+r5),6915418u);
{u32 x=LD(u32,4,(112u+r1),6915421u),y=(4294967293u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r1),z,6915421u);}
goto L6985c1;
L698563:steps+=3;
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6985ac;
L698568:steps+=2;
{u32 x=r0,y=(LD(u32,4,(16u+r5),6915432u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L6985a7;
L69856d:steps+=2;
{u32 x=LD(u32,4,(24u+r5),6915437u),y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69859d;
L698573:steps+=2;
ST(u16,2,(0u+r6),((r3>>0)&65535u),6915443u);
{u32 t=6918313u,p=r4-4;ST(u32,4,p,6915451u,6915446u);r4=p;pc=t;goto out;}
L69857b:steps+=9;
{u32 x=34u,p=r4-4;ST(u32,4,p,x,6915451u);r4=p;}
{u32 x=LD(u32,4,r4,6915453u);r4+=4;r6=x;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6915454u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6915455u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6915456u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6915457u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6915458u);r4=p;}
ST(u32,4,(0u+r0),r6,6915459u);
{u32 t=6897699u,p=r4-4;ST(u32,4,p,6915466u,6915461u);r4=p;pc=t;goto out;}
L69858a:steps+=3;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(4294967288u+r5),6915469u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L698599;
L698592:steps+=2;
r0=LD(u32,4,(4294967284u+r5),6915474u);
{u32 x=LD(u32,4,(112u+r0),6915477u),y=(4294967293u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r0),z,6915477u);}
L698599:steps+=2;
r0=r6;
goto L6985c1;
L69859d:steps+=2;
r0=LD(u32,4,(16u+r5),6915485u);
ST(u32,4,(4294967292u+r5),80u,6915488u);
L6985a7:steps+=1;
ST(u16,2,(4294967294u+r6+(r0<<1)),((r3>>0)&65535u),6915495u);
L6985ac:steps+=2;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6985b2;
L6985b0:steps+=1;
ST(u32,4,(0u+r7),r0,6915504u);
L6985b2:steps+=2;
{u32 x=LD(u8,1,(4294967288u+r5),6915506u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6985be;
L6985b7:steps+=2;
r0=LD(u32,4,(4294967284u+r5),6915511u);
{u32 x=LD(u32,4,(112u+r0),6915514u),y=(4294967293u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r0),z,6915514u);}
L6985be:steps+=1;
r0=LD(u32,4,(4294967292u+r5),6915518u);
L6985c1:steps+=1;
{u32 x=LD(u32,4,r4,6915521u);r4+=4;r7=x;}
L6985c2:steps+=4;
{u32 x=LD(u32,4,r4,6915522u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6915523u);r4+=4;r3=x;}
r4=r5;r5=LD(u32,4,r4,6915524u);r4+=4;
{pc=LD(u32,4,r4,6915525u);r4+=4;goto out;}
L6985c6:steps+=9;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6915526u);r4=p;}
r5=r4;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6915529u);r4=p;}
{u32 x=LD(u32,4,(24u+r5),6915531u),p=r4-4;ST(u32,4,p,x,6915531u);r4=p;}
{u32 x=LD(u32,4,(20u+r5),6915534u),p=r4-4;ST(u32,4,p,x,6915534u);r4=p;}
{u32 x=LD(u32,4,(16u+r5),6915537u),p=r4-4;ST(u32,4,p,x,6915537u);r4=p;}
{u32 x=LD(u32,4,(12u+r5),6915540u),p=r4-4;ST(u32,4,p,x,6915540u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),6915543u),p=r4-4;ST(u32,4,p,x,6915543u);r4=p;}
{u32 t=6915280u,p=r4-4;ST(u32,4,p,6915551u,6915546u);r4=p;pc=t;goto out;}
L6985df:steps+=3;
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6915554u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6915555u);r4+=4;goto out;}
L6985e4:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6915556u);r4=p;}
r6=LD(u32,4,(8u+r4),6915557u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6915561u);r4=p;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6985f6;
L6985f0:steps+=2;
{u32 x=LD(u32,4,(16u+r4),6915568u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L698614;
L6985f6:steps+=1;
{u32 t=6918313u,p=r4-4;ST(u32,4,p,6915579u,6915574u);r4=p;pc=t;goto out;}
L6985fb:steps+=9;
{u32 x=22u,p=r4-4;ST(u32,4,p,x,6915579u);r4=p;}
{u32 x=LD(u32,4,r4,6915581u);r4+=4;r6=x;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6915582u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6915583u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6915584u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6915585u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6915586u);r4=p;}
ST(u32,4,(0u+r0),r6,6915587u);
{u32 t=6897699u,p=r4-4;ST(u32,4,p,6915594u,6915589u);r4=p;pc=t;goto out;}
L69860a:steps+=3;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r6;
goto L6987cf;
L698614:steps+=3;
{u32 x=LD(u32,4,(16u+r4),6915604u),y=(26u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(0u+r6),0u,6915609u);
if(cf){if(steps>=X->end){pc=6915574u;goto out_flags;}goto L6985f6;}
L69861e:steps+=3;
r1=LD(u32,4,(20u+r4),6915614u);
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6915574u;goto out_flags;}goto L6985f6;}
L698626:steps+=2;
{u32 x=LD(u32,4,(20u+r1),6915622u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6915574u;goto out_flags;}goto L6985f6;}
L69862b:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6915627u);r4=p;}
r3=LD(u32,4,(16u+r1),6915628u);
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L69865b;
L698633:steps+=2;
{u32 x=r3,y=(11u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L69865b;
L698638:steps+=3;
r0=LD(u32,4,(8u+r1),6915640u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L69865b;
L69863f:steps+=2;
{u32 x=r0,y=(23u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L69865b;
L698644:steps+=3;
r0=LD(u32,4,(4u+r1),6915652u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L69865b;
L69864b:steps+=2;
{u32 x=r0,y=(59u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L69865b;
L698650:steps+=3;
r0=LD(u32,4,(0u+r1),6915664u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L69865b;
L698656:steps+=2;
{u32 x=r0,y=(59u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L698679;
L69865b:steps+=1;
{u32 t=6918313u,p=r4-4;ST(u32,4,p,6915680u,6915675u);r4=p;pc=t;goto out;}
L698660:steps+=9;
{u32 x=22u,p=r4-4;ST(u32,4,p,x,6915680u);r4=p;}
{u32 x=LD(u32,4,r4,6915682u);r4+=4;r6=x;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6915683u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6915684u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6915685u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6915686u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6915687u);r4=p;}
ST(u32,4,(0u+r0),r6,6915688u);
{u32 t=6897699u,p=r4-4;ST(u32,4,p,6915695u,6915690u);r4=p;pc=t;goto out;}
L69866f:steps+=3;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r6;
goto L6987ce;
L698679:steps+=4;
r2=LD(u32,4,(12u+r1),6915705u);
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6915711u);r4=p;}
if((sf^of))goto L6986e5;
L698682:steps+=6;
r0=r3;
{u32 k=(2u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r5=LD(u32,4,(7723976u+r0),6915719u);
{u32 x=r5,y=(LD(u32,4,(7723972u+r0),6915725u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L6986d9;
L698697:steps+=6;
r0=LD(u32,4,(20u+r1),6915735u);
{u32 x=r0,y=(1900u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=r0;
{u32 x=r2,y=(2147483651u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(20u+r4),r0,6915751u);
if(!sf)goto L6986b2;
L6986ad:steps+=3;
{u32 x=r2,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(4294967292u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L6986b2:steps+=1;
if(!zf)goto L6986c2;
L6986b4:steps+=6;
{u32 x=100u,p=r4-4;ST(u32,4,p,x,6915764u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=LD(u32,4,r4,6915767u);r4+=4;r5=x;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6915768u;if(X->exec(X->cpu,21,1447403978752ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6915768u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6986ce;
L6986be:steps+=1;
r0=LD(u32,4,(20u+r4),6915774u);
L6986c2:steps+=5;
r2=(u32)((i32)r0>>31);
r5=400u;
SAVE_REGS;SAVE_FLAGS;*X->eip=6915784u;if(X->exec(X->cpu,21,1447403978752ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6915784u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6986e5;
L6986ce:steps+=2;
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6986e5;
L6986d3:steps+=2;
{u32 x=LD(u32,4,(12u+r1),6915795u),y=(29u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L6986e5;
L6986d9:steps+=3;
r0=LD(u32,4,(24u+r1),6915801u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L6986e5;
L6986e0:steps+=2;
{u32 x=r0,y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L698703;
L6986e5:steps+=1;
{u32 t=6918313u,p=r4-4;ST(u32,4,p,6915818u,6915813u);r4=p;pc=t;goto out;}
L6986ea:steps+=9;
{u32 x=22u,p=r4-4;ST(u32,4,p,x,6915818u);r4=p;}
{u32 x=LD(u32,4,r4,6915820u);r4+=4;r6=x;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6915821u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6915822u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6915823u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6915824u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6915825u);r4=p;}
ST(u32,4,(0u+r0),r6,6915826u);
{u32 t=6897699u,p=r4-4;ST(u32,4,p,6915833u,6915828u);r4=p;pc=t;goto out;}
L6986f9:steps+=3;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r6;
goto L6987cd;
L698703:steps+=3;
{i64 p=(i64)(i32)(r0)*(i64)(i32)(3u);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(3u);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
r5=r3;
L69870b:steps+=8;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(7238628u+r0+(r7<<0)),6915851u)))<<0)&255u);
ST(u8,1,(0u+r6),((r2>>0)&255u),6915858u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(7238652u+r7+(r5<<0)),6915860u)))<<0)&255u);
{u32 x=r7,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u8,1,(4u+r6),((r2>>0)&255u),6915868u);
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6915851u;goto out_flags;}goto L69870b;}
L698725:steps+=64;
ST(u8,1,(0u+r6),32u,6915877u);
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u8,1,(0u+r6),32u,6915883u);
r0=LD(u32,4,(12u+r1),6915886u);
r2=(u32)((i32)r0>>31);
{u32 x=10u,p=r4-4;ST(u32,4,p,x,6915890u);r4=p;}
{u32 x=LD(u32,4,r4,6915892u);r4+=4;r7=x;}
r3=r7;
SAVE_REGS;SAVE_FLAGS;*X->eip=6915895u;if(X->exec(X->cpu,21,897648164864ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6915895u;}LOAD_REGS;LOAD_FLAGS;
r3=(r3&4294967040u)|((((u32)(48u))<<0)&255u);
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r5=r7;
{u32 x=100u,p=r4-4;ST(u32,4,p,x,6915902u);r4=p;}
{u32 x=((r0>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(0u+r6),((r0>>0)&255u),6915906u);
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r2=(r2&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u8,1,(0u+r6),((r2>>0)&255u),6915911u);
ST(u8,1,(1u+r6),32u,6915913u);
r0=LD(u32,4,(8u+r1),6915917u);
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=6915921u;if(X->exec(X->cpu,21,1447403978752ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6915921u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r6,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=((r0>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(0u+r6),((r0>>0)&255u),6915928u);
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r2=(r2&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u8,1,(0u+r6),((r2>>0)&255u),6915933u);
ST(u8,1,(1u+r6),58u,6915935u);
r0=LD(u32,4,(4u+r1),6915939u);
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=6915943u;if(X->exec(X->cpu,21,1447403978752ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6915943u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r6,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=((r0>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(0u+r6),((r0>>0)&255u),6915950u);
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r2=(r2&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u8,1,(0u+r6),((r2>>0)&255u),6915955u);
ST(u8,1,(1u+r6),58u,6915957u);
r0=LD(u32,4,(0u+r1),6915961u);
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=6915964u;if(X->exec(X->cpu,21,1447403978752ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6915964u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r6,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,r4,6915969u);r4+=4;r5=x;}
{u32 x=100u,p=r4-4;ST(u32,4,p,x,6915970u);r4=p;}
{u32 x=((r0>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(0u+r6),((r0>>0)&255u),6915974u);
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r2=(r2&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u8,1,(0u+r6),((r2>>0)&255u),6915979u);
ST(u8,1,(1u+r6),32u,6915981u);
r0=LD(u32,4,(20u+r1),6915985u);
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=6915989u;if(X->exec(X->cpu,21,1447403978752ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6915989u;}LOAD_REGS;LOAD_FLAGS;
r5=r7;
{u32 x=r6,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(19u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=6916000u;if(X->exec(X->cpu,21,1447403978752ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6916000u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(0u+r6),((r0>>0)&255u),6916004u);
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r2=(r2&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u8,1,(0u+r6),((r2>>0)&255u),6916009u);
L6987ab:steps+=16;
r0=LD(u32,4,(20u+r1),6916011u);
r2=(u32)((i32)r0>>31);
{u32 x=LD(u32,4,r4,6916015u);r4+=4;r1=x;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6916016u;if(X->exec(X->cpu,21,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6916016u;}LOAD_REGS;LOAD_FLAGS;
r1=(1u+r6);
r0=r2;
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=6916024u;if(X->exec(X->cpu,21,1997159792640ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6916024u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(0u+r1),((r0>>0)&255u),6916028u);
{u32 x=r1,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r2=(r2&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(0u+r1),((r2>>0)&255u),6916033u);
ST(u8,1,(1u+r1),10u,6916035u);
ST(u8,1,(2u+r1),0u,6916039u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6987cd:steps+=1;
{u32 x=LD(u32,4,r4,6916045u);r4+=4;r5=x;}
L6987ce:steps+=1;
{u32 x=LD(u32,4,r4,6916046u);r4+=4;r3=x;}
L6987cf:steps+=3;
{u32 x=LD(u32,4,r4,6916047u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6916048u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6916049u);r4+=4;goto out;}
L6987d2:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6916050u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6916051u);r4=p;}
r7=7782672u;
{u32 t=6959054u,p=r4-4;ST(u32,4,p,6916062u,6916057u);r4=p;pc=t;goto out;}
L6987de:steps+=3;
r6=r0;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6987ff;
L6987e4:steps+=2;
{u32 x=LD(u32,4,(60u+r6),6916068u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6987fc;
L6987ea:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6916074u);r4=p;}
{u32 x=26u,p=r4-4;ST(u32,4,p,x,6916076u);r4=p;}
{u32 t=6946581u,p=r4-4;ST(u32,4,p,6916083u,6916078u);r4=p;pc=t;goto out;}
L6987f3:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6916085u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6916086u);r4+=4;r1=x;}
ST(u32,4,(60u+r6),r0,6916087u);
if(zf)goto L6987ff;
L6987fc:steps+=1;
r7=LD(u32,4,(60u+r6),6916092u);
L6987ff:steps+=4;
{u32 x=LD(u32,4,(12u+r4),6916095u),p=r4-4;ST(u32,4,p,x,6916095u);r4=p;}
{u32 x=26u,p=r4-4;ST(u32,4,p,x,6916099u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6916101u);r4=p;}
{u32 t=6915556u,p=r4-4;ST(u32,4,p,6916107u,6916102u);r4=p;pc=t;goto out;}
L69880b:steps+=8;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r0=~(r0);
{u32 x=r0,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6916118u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6916119u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6916120u);r4+=4;goto out;}
L698819:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6916121u);r4=p;}
{u32 x=LD(u32,4,(8u+r4),6916123u),p=r4-4;ST(u32,4,p,x,6916123u);r4=p;}
{u32 t=LD(u32,4,(7230032u),6916127u),p=r4-4;ST(u32,4,p,6916133u,6916127u);r4=p;pc=t;goto out;}
L698825:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L698831;
L698829:steps+=1;
{u32 t=LD(u32,4,(7229648u),6916137u),p=r4-4;ST(u32,4,p,6916143u,6916137u);r4=p;pc=t;goto out;}
L69882f:steps+=1;
goto L698833;
L698831:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L698833:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L698842;
L698837:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6916151u);r4=p;}
{u32 t=6918351u,p=r4-4;ST(u32,4,p,6916157u,6916152u);r4=p;pc=t;goto out;}
L69883d:steps+=3;
{u32 x=LD(u32,4,r4,6916157u);r4+=4;r1=x;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6916161u);r4+=4;goto out;}
L698842:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6916164u);r4+=4;goto out;}
L698845:steps+=5;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6916165u);r4=p;}
r5=r4;
r0=LD(u32,4,(8u+r5),6916168u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L698854;
L69884f:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6916178u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6916179u);r4+=4;goto out;}
L698854:steps+=8;
{u32 x=((r0>>0)&255u),y=(64u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(8u+r5),((r0>>0)&255u),6916182u);
r0=(8u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6916188u);r4=p;}
ST(u8,1,(9u+r5),58u,6916189u);
ST(u8,1,(10u+r5),92u,6916193u);
ST(u8,1,(11u+r5),0u,6916197u);
{u32 t=LD(u32,4,(7230036u),6916201u),p=r4-4;ST(u32,4,p,6916207u,6916201u);r4=p;pc=t;goto out;}
L69886f:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L698878;
L698873:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6916175u;goto out_flags;}goto L69884f;}
L698878:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6916218u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6916219u);r4+=4;goto out;}
L69887c:steps+=8;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6916220u);r4=p;}
r5=r4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6916223u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6916224u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6916225u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(8u+r5),6916228u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6988c0;
L698889:steps+=2;
{u32 x=LD(u32,4,(8u+r5),6916233u),p=r4-4;ST(u32,4,p,x,6916233u);r4=p;}
{u32 t=6916165u,p=r4-4;ST(u32,4,p,6916241u,6916236u);r4=p;pc=t;goto out;}
L698891:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6916243u);r4+=4;r1=x;}
if(!zf)goto L6988c7;
L698896:steps+=1;
{u32 t=6918332u,p=r4-4;ST(u32,4,p,6916251u,6916246u);r4=p;pc=t;goto out;}
L69889b:steps+=2;
ST(u32,4,(0u+r0),15u,6916251u);
{u32 t=6918313u,p=r4-4;ST(u32,4,p,6916262u,6916257u);r4=p;pc=t;goto out;}
L6988a6:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6916262u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6916263u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6916264u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6916265u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6916266u);r4=p;}
ST(u32,4,(0u+r0),13u,6916267u);
{u32 t=6897699u,p=r4-4;ST(u32,4,p,6916278u,6916273u);r4=p;pc=t;goto out;}
L6988b6:steps+=3;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L6989ae;
L6988c0:steps+=1;
{u32 t=6990854u,p=r4-4;ST(u32,4,p,6916293u,6916288u);r4=p;pc=t;goto out;}
L6988c5:steps+=1;
goto L6988ca;
L6988c7:steps+=1;
r0=LD(u32,4,(8u+r5),6916295u);
L6988ca:steps+=4;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6916298u);r4=p;}
r7=LD(u32,4,(12u+r5),6916299u);
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6988ff;
L6988d2:steps+=3;
r1=LD(u32,4,(16u+r5),6916306u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L6988f8;
L6988d9:steps+=1;
{u32 t=6918313u,p=r4-4;ST(u32,4,p,6916318u,6916313u);r4=p;pc=t;goto out;}
L6988de:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6916318u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6916319u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6916320u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6916321u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6916322u);r4=p;}
ST(u32,4,(0u+r0),22u,6916323u);
{u32 t=6897699u,p=r4-4;ST(u32,4,p,6916334u,6916329u);r4=p;pc=t;goto out;}
L6988ee:steps+=3;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L6989ad;
L6988f8:steps+=3;
ST(u32,4,(8u+r5),r1,6916344u);
ST(u8,1,(0u+r7),((r3>>0)&255u),6916347u);
goto L698902;
L6988ff:steps+=1;
ST(u32,4,(8u+r5),r3,6916351u);
L698902:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L698918;
L698906:steps+=6;
{u32 x=((r0>>0)&255u),y=(64u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(4294967292u+r5),((r0>>0)&255u),6916360u);
ST(u8,1,(4294967293u+r5),58u,6916363u);
ST(u8,1,(4294967294u+r5),46u,6916367u);
ST(u8,1,(4294967295u+r5),((r3>>0)&255u),6916371u);
goto L69891f;
L698918:steps+=2;
ST(u8,1,(4294967292u+r5),46u,6916376u);
ST(u8,1,(4294967293u+r5),((r3>>0)&255u),6916380u);
L69891f:steps+=9;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6916383u);r4=p;}
r6=LD(u32,4,(7230040u),6916384u);
r0=(4294967288u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6916393u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6916394u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),6916395u),p=r4-4;ST(u32,4,p,x,6916395u);r4=p;}
r0=(4294967292u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6916401u);r4=p;}
{u32 t=r6,p=r4-4;ST(u32,4,p,6916404u,6916402u);r4=p;pc=t;goto out;}
L698934:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69899d;
L698938:steps+=2;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L698950;
L69893c:steps+=2;
{u32 x=r0,y=(LD(u32,4,(8u+r5),6916412u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L698999;
L698941:steps+=1;
{u32 t=6918313u,p=r4-4;ST(u32,4,p,6916422u,6916417u);r4=p;pc=t;goto out;}
L698946:steps+=3;
ST(u32,4,(0u+r0),34u,6916422u);
ST(u8,1,(0u+r7),((r3>>0)&255u),6916428u);
goto L6989aa;
L698950:steps+=2;
{u32 x=r0,y=(LD(u32,4,(16u+r5),6916432u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L698958;
L698955:steps+=1;
ST(u32,4,(16u+r5),r0,6916437u);
L698958:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6916440u);r4=p;}
{u32 x=LD(u32,4,(16u+r5),6916442u),p=r4-4;ST(u32,4,p,x,6916442u);r4=p;}
{u32 t=6918191u,p=r4-4;ST(u32,4,p,6916450u,6916445u);r4=p;pc=t;goto out;}
L698962:steps+=5;
r7=r0;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6916454u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6916455u);r4+=4;r1=x;}
if(!zf)goto L698982;
L69896a:steps+=1;
{u32 t=6918313u,p=r4-4;ST(u32,4,p,6916463u,6916458u);r4=p;pc=t;goto out;}
L69896f:steps+=2;
ST(u32,4,(0u+r0),12u,6916463u);
{u32 t=6918332u,p=r4-4;ST(u32,4,p,6916474u,6916469u);r4=p;pc=t;goto out;}
L69897a:steps+=2;
ST(u32,4,(0u+r0),8u,6916474u);
goto L6989aa;
L698982:steps+=7;
r0=(4294967288u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6916485u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6916486u);r4=p;}
{u32 x=LD(u32,4,(16u+r5),6916487u),p=r4-4;ST(u32,4,p,x,6916487u);r4=p;}
r0=(4294967292u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6916493u);r4=p;}
{u32 t=r6,p=r4-4;ST(u32,4,p,6916496u,6916494u);r4=p;pc=t;goto out;}
L698990:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69899d;
L698994:steps+=2;
{u32 x=r0,y=(LD(u32,4,(16u+r5),6916500u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L69899d;
L698999:steps+=2;
r0=r7;
goto L6989ac;
L69899d:steps+=1;
{u32 t=LD(u32,4,(7229648u),6916509u),p=r4-4;ST(u32,4,p,6916515u,6916509u);r4=p;pc=t;goto out;}
L6989a3:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6916515u);r4=p;}
{u32 t=6918351u,p=r4-4;ST(u32,4,p,6916521u,6916516u);r4=p;pc=t;goto out;}
L6989a9:steps+=1;
{u32 x=LD(u32,4,r4,6916521u);r4+=4;r1=x;}
L6989aa:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6989ac:steps+=1;
{u32 x=LD(u32,4,r4,6916524u);r4+=4;r6=x;}
L6989ad:steps+=1;
{u32 x=LD(u32,4,r4,6916525u);r4+=4;r7=x;}
L6989ae:steps+=3;
{u32 x=LD(u32,4,r4,6916526u);r4+=4;r3=x;}
r4=r5;r5=LD(u32,4,r4,6916527u);r4+=4;
{pc=LD(u32,4,r4,6916528u);r4+=4;goto out;}
L6989b1:steps+=3;
{u32 x=12u,p=r4-4;ST(u32,4,p,x,6916529u);r4=p;}
{u32 x=7553952u,p=r4-4;ST(u32,4,p,x,6916531u);r4=p;}
{u32 t=6960508u,p=r4-4;ST(u32,4,p,6916541u,6916536u);r4=p;pc=t;goto out;}
L6989bd:steps+=2;
{u32 x=7u,p=r4-4;ST(u32,4,p,x,6916541u);r4=p;}
{u32 t=6966475u,p=r4-4;ST(u32,4,p,6916548u,6916543u);r4=p;pc=t;goto out;}
L6989c4:steps+=6;
{u32 x=LD(u32,4,r4,6916548u);r4+=4;r1=x;}
{u32 x=LD(u32,4,(4294967292u+r5),6916549u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6916549u);}
{u32 x=LD(u32,4,(12u+r5),6916553u),p=r4-4;ST(u32,4,p,x,6916553u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),6916556u),p=r4-4;ST(u32,4,p,x,6916556u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6916559u);r4=p;}
{u32 t=6916220u,p=r4-4;ST(u32,4,p,6916566u,6916561u);r4=p;pc=t;goto out;}
L6989d6:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(4294967268u+r5),r0,6916569u);
ST(u32,4,(4294967292u+r5),4294967294u,6916572u);
{u32 t=6916593u,p=r4-4;ST(u32,4,p,6916584u,6916579u);r4=p;pc=t;goto out;}
L6989e8:steps+=2;
r0=LD(u32,4,(4294967268u+r5),6916584u);
{u32 t=6960577u,p=r4-4;ST(u32,4,p,6916592u,6916587u);r4=p;pc=t;goto out;}
L6989f0:steps+=1;
{pc=LD(u32,4,r4,6916592u);r4+=4;goto out;}
L6989f1:steps+=2;
{u32 x=7u,p=r4-4;ST(u32,4,p,x,6916593u);r4=p;}
{u32 t=6966259u,p=r4-4;ST(u32,4,p,6916600u,6916595u);r4=p;pc=t;goto out;}
L6989f8:steps+=2;
{u32 x=LD(u32,4,r4,6916600u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6916601u);r4+=4;goto out;}
L698a00:steps+=16;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6916608u);r4=p;}
r5=r4;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6916611u);r4=p;}
r7=LD(u32,4,(8u+r5),6916612u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6916620u;if(X->exec(X->cpu,99,21474836480ull,67920612818944ull,0ull)){X->fault=3;*X->steps=steps;return 6916620u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 y=r1,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(12u+r5),6916630u)))<<0)&255u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6916633u;if(X->exec(X->cpu,84,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6916633u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6916634u;if(X->exec(X->cpu,99,21474836480ull,67920612818944ull,0ull)){X->fault=3;*X->steps=steps;return 6916634u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u8,1,(0u+r7),6916639u),y=(((r0>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L698a27;
L698a23:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L698a29;
L698a27:steps+=1;
r0=r7;
L698a29:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=6916649u;if(X->exec(X->cpu,52,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6916649u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,r4,6916650u);r4+=4;r7=x;}
r4=r5;r5=LD(u32,4,r4,6916651u);r4+=4;
{pc=LD(u32,4,r4,6916652u);r4+=4;goto out;}
L698a2d:steps+=1;
{u32 t=6959173u,p=r4-4;ST(u32,4,p,6916658u,6916653u);r4=p;pc=t;goto out;}
L698a32:steps+=3;
r1=LD(u32,4,(108u+r0),6916658u);
{u32 x=r1,y=(LD(u32,4,(7722920u),6916661u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L698a4d;
L698a3d:steps+=3;
r1=LD(u32,4,(7722688u),6916669u);
{u32 x=LD(u32,4,(112u+r0),6916675u),y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L698a4d;
L698a48:steps+=1;
{u32 t=6932312u,p=r4-4;ST(u32,4,p,6916685u,6916680u);r4=p;pc=t;goto out;}
L698a4d:steps+=2;
r0=LD(u32,4,(7719876u),6916685u);
{pc=LD(u32,4,r4,6916690u);r4+=4;goto out;}
L698a53:steps+=2;
{u32 x=LD(u32,4,(7236712u),6916691u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L698a71;
L698a5c:steps+=2;
{u32 x=7236712u,p=r4-4;ST(u32,4,p,x,6916700u);r4=p;}
{u32 t=6966768u,p=r4-4;ST(u32,4,p,6916710u,6916705u);r4=p;pc=t;goto out;}
L698a66:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6916712u);r4+=4;r1=x;}
if(zf)goto L698a71;
L698a6b:steps+=1;
{u32 t=LD(u32,4,(7236712u),6916715u),p=r4-4;ST(u32,4,p,6916721u,6916715u);r4=p;pc=t;goto out;}
L698a71:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6916721u);r4=p;}
{u32 t=6959054u,p=r4-4;ST(u32,4,p,6916727u,6916722u);r4=p;pc=t;goto out;}
L698a77:steps+=3;
r6=r0;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L698a93;
L698a7d:steps+=3;
r0=LD(u32,4,(4u+r6),6916733u);
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L698a8c;
L698a85:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6916741u);r4=p;}
{u32 t=LD(u32,4,(7229592u),6916742u),p=r4-4;ST(u32,4,p,6916748u,6916742u);r4=p;pc=t;goto out;}
L698a8c:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6916748u);r4=p;}
{u32 t=6959486u,p=r4-4;ST(u32,4,p,6916754u,6916749u);r4=p;pc=t;goto out;}
L698a92:steps+=1;
{u32 x=LD(u32,4,r4,6916754u);r4+=4;r1=x;}
L698a93:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6916755u);r4=p;}
{u32 t=LD(u32,4,(7230044u),6916757u),p=r4-4;ST(u32,4,p,6916763u,6916757u);r4=p;pc=t;goto out;}
L698a9b:steps+=1;
{u32 x=LD(u32,4,r4,6916763u);r4+=4;r6=x;}
L698a9c:steps+=3;
{u32 x=12u,p=r4-4;ST(u32,4,p,x,6916764u);r4=p;}
{u32 x=7553984u,p=r4-4;ST(u32,4,p,x,6916766u);r4=p;}
{u32 t=6960508u,p=r4-4;ST(u32,4,p,6916776u,6916771u);r4=p;pc=t;goto out;}
L698aa8:steps+=1;
{u32 t=6959173u,p=r4-4;ST(u32,4,p,6916781u,6916776u);r4=p;pc=t;goto out;}
L698aad:steps+=3;
{u32 x=LD(u32,4,(4294967292u+r5),6916781u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6916781u);}
{u32 x=LD(u32,4,(88u+r0),6916785u),p=r4-4;ST(u32,4,p,x,6916785u);r4=p;}
{u32 t=LD(u32,4,(84u+r0),6916788u),p=r4-4;ST(u32,4,p,6916791u,6916788u);r4=p;pc=t;goto out;}
L698ab7:steps+=2;
{u32 x=LD(u32,4,r4,6916791u);r4+=4;r1=x;}
{if(steps>=X->end){pc=6916691u;goto out_flags;}goto L698a53;}
L698abd:steps+=7;
r0=LD(u32,4,(4294967276u+r5),6916797u);
r1=LD(u32,4,(0u+r0),6916800u);
r1=LD(u32,4,(0u+r1),6916802u);
ST(u32,4,(4294967268u+r5),r1,6916804u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6916807u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6916808u);r4=p;}
{u32 t=6966955u,p=r4-4;ST(u32,4,p,6916814u,6916809u);r4=p;pc=t;goto out;}
L698ace:steps+=3;
{u32 x=LD(u32,4,r4,6916814u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6916815u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6916816u);r4+=4;goto out;}
L698ad1:steps+=3;
r4=LD(u32,4,(4294967272u+r5),6916817u);
{u32 x=LD(u32,4,(4294967268u+r5),6916820u),p=r4-4;ST(u32,4,p,x,6916820u);r4=p;}
{u32 t=6900838u,p=r4-4;ST(u32,4,p,6916828u,6916823u);r4=p;pc=t;goto out;}
L698adc:steps+=1;
X->fpc=6916828u;X->fault=2;goto fault;
L698add:steps+=1;
{u32 t=6958727u,p=r4-4;ST(u32,4,p,6916834u,6916829u);r4=p;pc=t;goto out;}
L698ae2:steps+=1;
{u32 t=6958721u,p=r4-4;ST(u32,4,p,6916839u,6916834u);r4=p;pc=t;goto out;}
L698ae7:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6916839u);r4=p;}
{u32 t=6958700u,p=r4-4;ST(u32,4,p,6916845u,6916840u);r4=p;pc=t;goto out;}
L698aed:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L698b11;
L698af1:steps+=2;
{u32 x=LD(u32,4,(4u+r4),6916849u),p=r4-4;ST(u32,4,p,x,6916849u);r4=p;}
{u32 t=6958721u,p=r4-4;ST(u32,4,p,6916858u,6916853u);r4=p;pc=t;goto out;}
L698afa:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6916858u);r4=p;}
{u32 t=6958777u,p=r4-4;ST(u32,4,p,6916864u,6916859u);r4=p;pc=t;goto out;}
L698b00:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L698b2d;
L698b04:steps+=1;
{u32 t=LD(u32,4,(7229648u),6916868u),p=r4-4;ST(u32,4,p,6916874u,6916868u);r4=p;pc=t;goto out;}
L698b0a:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6916874u);r4=p;}
{u32 t=LD(u32,4,(7230044u),6916875u),p=r4-4;ST(u32,4,p,6916881u,6916875u);r4=p;pc=t;goto out;}
L698b11:steps+=9;
r1=LD(u32,4,(4u+r4),6916881u);
r2=LD(u32,4,(84u+r1),6916885u);
ST(u32,4,(84u+r0),r2,6916888u);
r2=LD(u32,4,(88u+r1),6916891u);
ST(u32,4,(88u+r0),r2,6916894u);
r2=LD(u32,4,(4u+r1),6916897u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6916900u);r4=p;}
ST(u32,4,(4u+r0),r2,6916901u);
{u32 t=6959197u,p=r4-4;ST(u32,4,p,6916909u,6916904u);r4=p;pc=t;goto out;}
L698b2d:steps+=2;
{u32 x=LD(u32,4,(7236708u),6916909u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L698b4b;
L698b36:steps+=2;
{u32 x=7236708u,p=r4-4;ST(u32,4,p,x,6916918u);r4=p;}
{u32 t=6966768u,p=r4-4;ST(u32,4,p,6916928u,6916923u);r4=p;pc=t;goto out;}
L698b40:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6916930u);r4+=4;r1=x;}
if(zf)goto L698b4b;
L698b45:steps+=1;
{u32 t=LD(u32,4,(7236708u),6916933u),p=r4-4;ST(u32,4,p,6916939u,6916933u);r4=p;pc=t;goto out;}
L698b4b:steps+=1;
{u32 t=6916764u,p=r4-4;ST(u32,4,p,6916944u,6916939u);r4=p;pc=t;goto out;}
L698b50:steps+=1;
X->fpc=6916944u;X->fault=2;goto fault;
L698b51:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6916945u);r4=p;}
r5=r4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6916948u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6916949u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6916950u);r4=p;}
r7=LD(u32,4,(8u+r5),6916951u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967292u+r5),r3,6916958u);
if(!zf)goto L698b83;
L698b63:steps+=1;
{u32 t=6918313u,p=r4-4;ST(u32,4,p,6916968u,6916963u);r4=p;pc=t;goto out;}
L698b68:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6916968u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6916969u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6916970u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6916971u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6916972u);r4=p;}
ST(u32,4,(0u+r0),22u,6916973u);
{u32 t=6897699u,p=r4-4;ST(u32,4,p,6916984u,6916979u);r4=p;pc=t;goto out;}
L698b78:steps+=3;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L698c04;
L698b83:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6916995u);r4=p;}
{u32 t=6958727u,p=r4-4;ST(u32,4,p,6917001u,6916996u);r4=p;pc=t;goto out;}
L698b89:steps+=3;
{u32 x=532u,p=r4-4;ST(u32,4,p,x,6917001u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6917006u);r4=p;}
{u32 t=6946581u,p=r4-4;ST(u32,4,p,6917013u,6917008u);r4=p;pc=t;goto out;}
L698b95:steps+=5;
r6=r0;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6917017u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6917018u);r4+=4;r1=x;}
if(zf)goto L698be7;
L698b9d:steps+=1;
{u32 t=6959173u,p=r4-4;ST(u32,4,p,6917026u,6917021u);r4=p;pc=t;goto out;}
L698ba2:steps+=3;
{u32 x=LD(u32,4,(108u+r0),6917026u),p=r4-4;ST(u32,4,p,x,6917026u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6917029u);r4=p;}
{u32 t=6958863u,p=r4-4;ST(u32,4,p,6917035u,6917030u);r4=p;pc=t;goto out;}
L698bab:steps+=12;
r0=LD(u32,4,(16u+r5),6917035u);
{u32 x=LD(u32,4,r4,6917038u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6917039u);r4+=4;r1=x;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6917040u);r4=p;}
{u32 x=4u,p=r4-4;ST(u32,4,p,x,6917041u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6917043u);r4=p;}
{u32 x=6916829u,p=r4-4;ST(u32,4,p,x,6917044u);r4=p;}
{u32 x=LD(u32,4,(12u+r5),6917049u),p=r4-4;ST(u32,4,p,x,6917049u);r4=p;}
ST(u32,4,(84u+r6),r7,6917052u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6917055u);r4=p;}
ST(u32,4,(88u+r6),r0,6917056u);
{u32 t=LD(u32,4,(7229616u),6917059u),p=r4-4;ST(u32,4,p,6917065u,6917059u);r4=p;pc=t;goto out;}
L698bc9:steps+=4;
r7=r0;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4u+r6),r7,6917069u);
if(zf)goto L698bde;
L698bd2:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6917074u);r4=p;}
{u32 t=LD(u32,4,(7230048u),6917075u),p=r4-4;ST(u32,4,p,6917081u,6917075u);r4=p;pc=t;goto out;}
L698bd9:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L698c01;
L698bde:steps+=1;
{u32 t=LD(u32,4,(7229648u),6917086u),p=r4-4;ST(u32,4,p,6917092u,6917086u);r4=p;pc=t;goto out;}
L698be4:steps+=1;
ST(u32,4,(4294967292u+r5),r0,6917092u);
L698be7:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6917095u);r4=p;}
{u32 t=6902612u,p=r4-4;ST(u32,4,p,6917101u,6917096u);r4=p;pc=t;goto out;}
L698bed:steps+=3;
{u32 x=LD(u32,4,(4294967292u+r5),6917101u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6917104u);r4+=4;r1=x;}
if(zf)goto L698bfc;
L698bf3:steps+=2;
{u32 x=LD(u32,4,(4294967292u+r5),6917107u),p=r4-4;ST(u32,4,p,x,6917107u);r4=p;}
{u32 t=6918351u,p=r4-4;ST(u32,4,p,6917115u,6917110u);r4=p;pc=t;goto out;}
L698bfb:steps+=1;
{u32 x=LD(u32,4,r4,6917115u);r4+=4;r1=x;}
L698bfc:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L698c03;
L698c01:steps+=1;
r0=r7;
L698c03:steps+=1;
{u32 x=LD(u32,4,r4,6917123u);r4+=4;r6=x;}
L698c04:steps+=4;
{u32 x=LD(u32,4,r4,6917124u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6917125u);r4+=4;r3=x;}
r4=r5;r5=LD(u32,4,r4,6917126u);r4+=4;
{pc=LD(u32,4,r4,6917127u);r4+=4;goto out;}
L698c08:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6917128u);r4=p;}
r5=r4;
{u32 x=r4,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6917134u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6917135u);r4=p;}
{u32 t=6938784u,p=r4-4;ST(u32,4,p,6917141u,6917136u);r4=p;pc=t;goto out;}
L698c15:steps+=4;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6917145u);r4+=4;r1=x;}
if(!zf)goto L698c39;
L698c1c:steps+=1;
{u32 t=6918313u,p=r4-4;ST(u32,4,p,6917153u,6917148u);r4=p;pc=t;goto out;}
L698c21:steps+=7;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6917153u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6917154u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6917155u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6917156u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6917157u);r4=p;}
ST(u32,4,(0u+r0),22u,6917158u);
{u32 t=6897699u,p=r4-4;ST(u32,4,p,6917169u,6917164u);r4=p;pc=t;goto out;}
L698c31:steps+=3;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L698c6d;
L698c39:steps+=2;
{u32 x=LD(u32,4,(12u+r5),6917177u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6917148u;goto out_flags;}goto L698c1c;}
L698c3e:steps+=7;
r1=2147483647u;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967276u+r5),73u,6917189u);
ST(u32,4,(4294967272u+r5),r6,6917196u);
ST(u32,4,(4294967264u+r5),r6,6917199u);
ST(u32,4,(4294967268u+r5),r1,6917202u);
if(!(cf|zf))goto L698c5a;
L698c57:steps+=1;
ST(u32,4,(4294967268u+r5),r0,6917207u);
L698c5a:steps+=6;
{u32 x=LD(u32,4,(20u+r5),6917210u),p=r4-4;ST(u32,4,p,x,6917210u);r4=p;}
r0=(4294967264u+r5);
{u32 x=LD(u32,4,(16u+r5),6917216u),p=r4-4;ST(u32,4,p,x,6917216u);r4=p;}
{u32 x=LD(u32,4,(12u+r5),6917219u),p=r4-4;ST(u32,4,p,x,6917219u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6917222u);r4=p;}
{u32 t=LD(u32,4,(8u+r5),6917223u),p=r4-4;ST(u32,4,p,6917226u,6917223u);r4=p;pc=t;goto out;}
L698c6a:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L698c6d:steps+=3;
{u32 x=LD(u32,4,r4,6917229u);r4+=4;r7=x;}
r4=r5;r5=LD(u32,4,r4,6917230u);r4+=4;
{pc=LD(u32,4,r4,6917231u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f698c70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6917232u:goto L698c70;
case 6917258u:goto L698c8a;
case 6917264u:goto L698c90;
case 6917284u:goto L698ca4;
case 6917290u:goto L698caa;
case 6917299u:goto L698cb3;
case 6917308u:goto L698cbc;
case 6917317u:goto L698cc5;
case 6917326u:goto L698cce;
case 6917334u:goto L698cd6;
case 6917351u:goto L698ce7;
case 6917356u:goto L698cec;
case 6917361u:goto L698cf1;
case 6917363u:goto L698cf3;
case 6917378u:goto L698d02;
case 6917385u:goto L698d09;
case 6917394u:goto L698d12;
case 6917399u:goto L698d17;
case 6917403u:goto L698d1b;
case 6917414u:goto L698d26;
case 6917491u:goto L698d73;
default:goto out_flags;}
L698c70:steps+=8;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6917232u);r4=p;}
r6=LD(u32,4,(8u+r4),6917233u);
r0=(16u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6917241u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6917242u);r4=p;}
{u32 x=LD(u32,4,(20u+r4),6917244u),p=r4-4;ST(u32,4,p,x,6917244u);r4=p;}
{u32 x=6979737u,p=r4-4;ST(u32,4,p,x,6917248u);r4=p;}
{u32 t=6917128u,p=r4-4;ST(u32,4,p,6917258u,6917253u);r4=p;pc=t;goto out;}
L698c8a:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6917261u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6917262u);r4+=4;goto out;}
L698c90:steps+=14;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6917264u);r4=p;}
r5=r4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6917267u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6917270u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6917271u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6917272u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6917273u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6917274u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6917275u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6917276u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6917277u);r4=p;}
r2=LD(u32,4,(12u+r5),6917278u);
r1=(0u+r1);
L698ca4:steps+=3;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r2),6917284u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
if(zf)goto L698cb3;
L698caa:steps+=3;
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6917293u;if(X->exec(X->cpu,100,67147518705664ull,73014444032ull,0ull)){X->fault=3;*X->steps=steps;return 6917293u;}LOAD_REGS;LOAD_FLAGS;
{if(steps>=X->end){pc=6917284u;goto out_flags;}goto L698ca4;}
L698cb3:steps+=3;
r6=LD(u32,4,(8u+r5),6917299u);
{u32 x=r1,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r1=(0u+r1);
L698cbc:steps+=4;
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r6),6917311u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
if(zf)goto L698cce;
L698cc5:steps+=3;
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6917320u;if(X->exec(X->cpu,101,67147518705664ull,73014444032ull,0ull)){X->fault=3;*X->steps=steps;return 6917320u;}LOAD_REGS;LOAD_FLAGS;
if(!cf){if(steps>=X->end){pc=6917308u;goto out_flags;}goto L698cbc;}
L698cce:steps+=5;
r0=r1;
{u32 x=r4,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6917331u);r4+=4;r6=x;}
r4=r5;r5=LD(u32,4,r4,6917332u);r4+=4;
{pc=LD(u32,4,r4,6917333u);r4+=4;goto out;}
L698cd6:steps+=9;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6917334u);r4=p;}
r5=r4;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6917340u);r4=p;}
r6=LD(u32,4,(8u+r5),6917341u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6917344u);r4=p;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L698cec;
L698ce7:steps+=2;
{u32 x=LD(u32,4,(12u+r5),6917351u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L698d09;
L698cec:steps+=1;
{u32 t=6918313u,p=r4-4;ST(u32,4,p,6917361u,6917356u);r4=p;pc=t;goto out;}
L698cf1:steps+=1;
{u32 x=22u,p=r4-4;ST(u32,4,p,x,6917361u);r4=p;}
L698cf3:steps+=9;
{u32 x=LD(u32,4,r4,6917363u);r4+=4;r1=x;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6917364u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6917365u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6917366u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6917367u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6917368u);r4=p;}
r6=r1;
ST(u32,4,(0u+r0),r1,6917371u);
{u32 t=6897699u,p=r4-4;ST(u32,4,p,6917378u,6917373u);r4=p;pc=t;goto out;}
L698d02:steps+=3;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r6;
goto L698d73;
L698d09:steps+=3;
{u32 x=LD(u32,4,(12u+r5),6917385u),y=(9u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(0u+r6),0u,6917389u);
if(!cf)goto L698d1b;
L698d12:steps+=1;
{u32 t=6918313u,p=r4-4;ST(u32,4,p,6917399u,6917394u);r4=p;pc=t;goto out;}
L698d17:steps+=2;
{u32 x=34u,p=r4-4;ST(u32,4,p,x,6917399u);r4=p;}
{if(steps>=X->end){pc=6917363u;goto out_flags;}goto L698cf3;}
L698d1b:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6917403u);r4=p;}
r0=(4294967280u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6917407u);r4=p;}
{u32 t=LD(u32,4,(7230052u),6917408u),p=r4-4;ST(u32,4,p,6917414u,6917408u);r4=p;pc=t;goto out;}
L698d26:steps+=33;
r0=LD(u16,2,(4294967288u+r5),6917414u);
r2=(u32)((i32)r0>>31);
{u32 x=10u,p=r4-4;ST(u32,4,p,x,6917419u);r4=p;}
{u32 x=LD(u32,4,r4,6917421u);r4+=4;r1=x;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6917422u;if(X->exec(X->cpu,21,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6917422u;}LOAD_REGS;LOAD_FLAGS;
r7=LD(u16,2,(4294967290u+r5),6917424u);
r1=(r1&4294967040u)|((((u32)(48u))<<0)&255u);
{u32 x=10u,p=r4-4;ST(u32,4,p,x,6917430u);r4=p;}
r3=LD(u16,2,(4294967292u+r5),6917432u);
ST(u8,1,(5u+r6),58u,6917436u);
ST(u8,1,(2u+r6),58u,6917440u);
ST(u8,1,(8u+r6),0u,6917444u);
{u32 x=((r0>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(0u+r6),((r0>>0)&255u),6917450u);
{u32 x=((r2>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r2=(r2&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(1u+r6),((r2>>0)&255u),6917454u);
r0=r7;
r2=(u32)((i32)r0>>31);
{u32 x=LD(u32,4,r4,6917460u);r4+=4;r7=x;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6917461u;if(X->exec(X->cpu,21,1997159792640ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6917461u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(3u+r6),((r0>>0)&255u),6917465u);
{u32 x=((r2>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r2=(r2&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(4u+r6),((r2>>0)&255u),6917470u);
r0=r3;
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=6917476u;if(X->exec(X->cpu,21,1997159792640ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6917476u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,r4,6917478u);r4+=4;r3=x;}
{u32 x=((r0>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r2>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r2=(r2&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(6u+r6),((r0>>0)&255u),6917483u);
ST(u8,1,(7u+r6),((r2>>0)&255u),6917486u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L698d73:steps+=4;
{u32 x=LD(u32,4,r4,6917491u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6917492u);r4+=4;r6=x;}
r4=r5;r5=LD(u32,4,r4,6917493u);r4+=4;
{pc=LD(u32,4,r4,6917494u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f698d77(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6917495u:goto L698d77;
case 6917506u:goto L698d82;
case 6917520u:goto L698d90;
case 6917536u:goto L698da0;
case 6917542u:goto L698da6;
case 6917560u:goto L698db8;
case 6917569u:goto L698dc1;
case 6917573u:goto L698dc5;
case 6917581u:goto L698dcd;
case 6917592u:goto L698dd8;
case 6917630u:goto L698dfe;
case 6917637u:goto L698e05;
case 6917644u:goto L698e0c;
case 6917652u:goto L698e14;
case 6917654u:goto L698e16;
case 6917658u:goto L698e1a;
case 6917665u:goto L698e21;
case 6917669u:goto L698e25;
case 6917673u:goto L698e29;
case 6917677u:goto L698e2d;
case 6917684u:goto L698e34;
case 6917688u:goto L698e38;
case 6917692u:goto L698e3c;
case 6917696u:goto L698e40;
case 6917698u:goto L698e42;
case 6917705u:goto L698e49;
case 6917712u:goto L698e50;
case 6917719u:goto L698e57;
case 6917728u:goto L698e60;
case 6917790u:goto L698e9e;
case 6917806u:goto L698eae;
case 6917808u:goto L698eb0;
case 6917813u:goto L698eb5;
case 6917822u:goto L698ebe;
case 6917826u:goto L698ec2;
case 6917836u:goto L698ecc;
case 6917843u:goto L698ed3;
case 6917846u:goto L698ed6;
case 6917848u:goto L698ed8;
case 6917858u:goto L698ee2;
case 6917861u:goto L698ee5;
case 6917871u:goto L698eef;
case 6917905u:goto L698f11;
case 6917917u:goto L698f1d;
case 6917926u:goto L698f26;
case 6917941u:goto L698f35;
case 6917946u:goto L698f3a;
case 6917962u:goto L698f4a;
case 6917965u:goto L698f4d;
case 6917972u:goto L698f54;
case 6917985u:goto L698f61;
case 6917988u:goto L698f64;
case 6917998u:goto L698f6e;
case 6918007u:goto L698f77;
case 6918027u:goto L698f8b;
case 6918034u:goto L698f92;
case 6918046u:goto L698f9e;
case 6918062u:goto L698fae;
case 6918069u:goto L698fb5;
case 6918079u:goto L698fbf;
case 6918082u:goto L698fc2;
case 6918086u:goto L698fc6;
case 6918101u:goto L698fd5;
case 6918103u:goto L698fd7;
case 6918107u:goto L698fdb;
case 6918115u:goto L698fe3;
case 6918121u:goto L698fe9;
case 6918130u:goto L698ff2;
case 6918141u:goto L698ffd;
case 6918152u:goto L699008;
case 6918157u:goto L69900d;
case 6918164u:goto L699014;
case 6918166u:goto L699016;
case 6918170u:goto L69901a;
case 6918177u:goto L699021;
case 6918183u:goto L699027;
case 6918185u:goto L699029;
case 6918190u:goto L69902e;
case 6918191u:goto L69902f;
case 6918215u:goto L699047;
case 6918224u:goto L699050;
case 6918232u:goto L699058;
case 6918237u:goto L69905d;
case 6918241u:goto L699061;
case 6918246u:goto L699066;
case 6918248u:goto L699068;
case 6918249u:goto L699069;
case 6918254u:goto L69906e;
case 6918260u:goto L699074;
case 6918269u:goto L69907d;
case 6918275u:goto L699083;
case 6918283u:goto L69908b;
case 6918287u:goto L69908f;
case 6918295u:goto L699097;
case 6918313u:goto L6990a9;
case 6918318u:goto L6990ae;
case 6918322u:goto L6990b2;
case 6918328u:goto L6990b8;
case 6918332u:goto L6990bc;
case 6918337u:goto L6990c1;
case 6918341u:goto L6990c5;
case 6918347u:goto L6990cb;
case 6918351u:goto L6990cf;
case 6918357u:goto L6990d5;
case 6918369u:goto L6990e1;
case 6918377u:goto L6990e9;
case 6918381u:goto L6990ed;
case 6918401u:goto L699101;
case 6918406u:goto L699106;
case 6918421u:goto L699115;
case 6918424u:goto L699118;
case 6918431u:goto L69911f;
case 6918444u:goto L69912c;
case 6918454u:goto L699136;
case 6918469u:goto L699145;
case 6918471u:goto L699147;
case 6918475u:goto L69914b;
case 6918480u:goto L699150;
case 6918487u:goto L699157;
case 6918492u:goto L69915c;
case 6918494u:goto L69915e;
case 6918502u:goto L699166;
case 6918516u:goto L699174;
case 6918595u:goto L6991c3;
case 6918614u:goto L6991d6;
case 6918628u:goto L6991e4;
case 6918630u:goto L6991e6;
case 6918634u:goto L6991ea;
case 6918660u:goto L699204;
case 6918665u:goto L699209;
case 6918667u:goto L69920b;
case 6918677u:goto L699215;
case 6918680u:goto L699218;
case 6918697u:goto L699229;
case 6918705u:goto L699231;
case 6918718u:goto L69923e;
case 6918723u:goto L699243;
case 6918725u:goto L699245;
case 6918735u:goto L69924f;
case 6918755u:goto L699263;
case 6918762u:goto L69926a;
case 6918780u:goto L69927c;
case 6918798u:goto L69928e;
case 6918814u:goto L69929e;
case 6918819u:goto L6992a3;
case 6918830u:goto L6992ae;
case 6918832u:goto L6992b0;
case 6918838u:goto L6992b6;
case 6918843u:goto L6992bb;
case 6918869u:goto L6992d5;
case 6918898u:goto L6992f2;
case 6918916u:goto L699304;
case 6918933u:goto L699315;
case 6918949u:goto L699325;
case 6918953u:goto L699329;
case 6918959u:goto L69932f;
case 6918965u:goto L699335;
case 6918967u:goto L699337;
case 6918977u:goto L699341;
default:goto out_flags;}
L698d77:steps+=3;
{u32 x=9u,p=r4-4;ST(u32,4,p,x,6917495u);r4=p;}
{u32 x=LD(u32,4,(8u+r4),6917497u),p=r4-4;ST(u32,4,p,x,6917497u);r4=p;}
{u32 t=6917334u,p=r4-4;ST(u32,4,p,6917506u,6917501u);r4=p;pc=t;goto out;}
L698d82:steps+=7;
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6917510u);r4+=4;r1=x;}
r0=~(r0);
{u32 x=r0,y=(LD(u32,4,(8u+r4),6917513u))&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6917517u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6917518u);r4+=4;goto out;}
L698d90:steps+=3;
r0=(4294967295u+r2);
{u32 x=LD(u32,4,r4,6917523u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6917524u);r4+=4;goto out;}
L698da0:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(8u+r4),6917538u)))<<0)&255u);
L698da6:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6917542u);r4=p;}
r3=r0;
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r2=LD(u32,4,(8u+r4),6917548u);
{u32 x=r2,y=(3u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L698dcd;
L698db8:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r2),6917560u)))<<0)&255u);
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6917520u;goto out_flags;}goto L698d90;}
L698dc1:steps+=2;
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L698e16;
L698dc5:steps+=2;
{u32 x=r2,y=(3u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6917560u;goto out_flags;}goto L698db8;}
L698dcd:steps+=6;
{u32 x=r3,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6917583u);r4=p;}
r0=r3;
{u32 k=(16u)&31;if(k){u32 x=r3;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6917589u);r4=p;}
{u32 x=r3,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L698dd8:steps+=14;
r1=LD(u32,4,(0u+r2),6917592u);
r7=2130640639u;
r0=r1;
r6=r7;
{u32 x=r1,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(4294967295u)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(2164326656u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(!zf)goto L698e1a;
L698dfe:steps+=2;
{u32 x=r0,y=(2164326656u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf){if(steps>=X->end){pc=6917592u;goto out_flags;}goto L698dd8;}
L698e05:steps+=2;
{u32 x=r0,y=(16843008u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf)goto L698e14;
L698e0c:steps+=2;
{u32 x=r6,y=(2147483648u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(!zf){if(steps>=X->end){pc=6917592u;goto out_flags;}goto L698dd8;}
L698e14:steps+=2;
{u32 x=LD(u32,4,r4,6917652u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6917653u);r4+=4;r7=x;}
L698e16:steps+=3;
{u32 x=LD(u32,4,r4,6917654u);r4+=4;r3=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6917657u);r4+=4;goto out;}
L698e1a:steps+=3;
r0=LD(u32,4,(4294967292u+r2),6917658u);
{u32 x=((r0>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L698e57;
L698e21:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6917652u;goto out_flags;}goto L698e14;}
L698e25:steps+=2;
{u32 x=((r0>>8)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L698e50;
L698e29:steps+=2;
{u32 x=((r0>>8)&255u),y=(((r0>>8)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6917652u;goto out_flags;}goto L698e14;}
L698e2d:steps+=3;
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=((r0>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L698e49;
L698e34:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6917652u;goto out_flags;}goto L698e14;}
L698e38:steps+=2;
{u32 x=((r0>>8)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L698e42;
L698e3c:steps+=2;
{u32 x=((r0>>8)&255u),y=(((r0>>8)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6917652u;goto out_flags;}goto L698e14;}
L698e40:steps+=1;
{if(steps>=X->end){pc=6917592u;goto out_flags;}goto L698dd8;}
L698e42:steps+=5;
{u32 x=LD(u32,4,r4,6917698u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6917699u);r4+=4;r7=x;}
r0=(4294967295u+r2);
{u32 x=LD(u32,4,r4,6917703u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6917704u);r4+=4;goto out;}
L698e49:steps+=5;
r0=(4294967294u+r2);
{u32 x=LD(u32,4,r4,6917708u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6917709u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6917710u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6917711u);r4+=4;goto out;}
L698e50:steps+=5;
r0=(4294967293u+r2);
{u32 x=LD(u32,4,r4,6917715u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6917716u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6917717u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6917718u);r4+=4;goto out;}
L698e57:steps+=5;
r0=(4294967292u+r2);
{u32 x=LD(u32,4,r4,6917722u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6917723u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6917724u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6917725u);r4+=4;goto out;}
L698e60:steps+=14;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6917728u);r4=p;}
r5=r4;
{u32 x=r4,y=(80u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r3=LD(u32,4,(88u+r4),6917734u);
ST(u32,4,(4294967216u+r5),2147483686u,6917738u);
ST(u32,4,(4294967220u+r5),0u,6917745u);
ST(u32,4,(4294967224u+r5),0u,6917752u);
ST(u32,4,(4294967228u+r5),0u,6917759u);
ST(u32,4,(4294967232u+r5),0u,6917766u);
r0=(4294967216u+r5);
r5=LD(u32,4,(0u+r3),6917776u);
r6=LD(u32,4,(24u+r3),6917778u);
{u32 x=r6,y=(LD(u32,4,(0u+X->fs),6917781u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L698eb0;
L698e9e:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6917790u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6917791u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6917792u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6917794u);r4=p;}
{u32 x=6917806u,p=r4-4;ST(u32,4,p,x,6917795u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6917800u);r4=p;}
{u32 t=7031392u,p=r4-4;ST(u32,4,p,6917806u,6917801u);r4=p;pc=t;goto out;}
L698eae:steps+=2;
{u32 x=LD(u32,4,r4,6917806u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6917807u);r4+=4;r3=x;}
L698eb0:steps+=2;
{u32 x=r6,y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L698ee5;
L698eb5:steps+=3;
r0=(32u+r3);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6917816u);r4=p;}
{u32 t=6991363u,p=r4-4;ST(u32,4,p,6917822u,6917817u);r4=p;pc=t;goto out;}
L698ebe:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L698ed8;
L698ec2:steps+=3;
r0=LD(u32,4,(32u+r3),6917826u);
{u32 x=r0,y=(1447244336u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L698ed8;
L698ecc:steps+=3;
r0=LD(u32,4,(36u+r3),6917836u);
{u32 x=r0,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L698ee5;
L698ed3:steps+=2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6917843u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6917846u,6917844u);r4=p;pc=t;goto out;}
L698ed6:steps+=1;
goto L698ee5;
L698ed8:steps+=4;
r0=LD(u32,4,(28u+r3),6917848u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6917851u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6917852u);r4=p;}
{u32 t=6991153u,p=r4-4;ST(u32,4,p,6917858u,6917853u);r4=p;pc=t;goto out;}
L698ee2:steps+=1;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L698ee5:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6917861u);r4=p;}
r0=LD(u32,4,(20u+r3),6917863u);
{u32 t=6991329u,p=r4-4;ST(u32,4,p,6917871u,6917866u);r4=p;pc=t;goto out;}
L698eef:steps+=10;
r2=r3;
r3=LD(u32,4,(4u+r2),6917873u);
r7=LD(u32,4,(8u+r2),6917876u);
r6=LD(u32,4,(12u+r2),6917879u);
r0=LD(u32,4,(92u+r4),6917882u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r0,y=(0u)&4294967295u,z=(x+y+cf)&4294967295u;cf=(((u64)x+y+cf)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r4=LD(u32,4,(16u+r2),6917892u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,(20u+r2),6917898u);if(steps>=X->end)goto out_flags;goto dispatch;}
L698f11:steps+=3;
{u32 x=12u,p=r4-4;ST(u32,4,p,x,6917905u);r4=p;}
{u32 x=7554016u,p=r4-4;ST(u32,4,p,x,6917907u);r4=p;}
{u32 t=6960508u,p=r4-4;ST(u32,4,p,6917917u,6917912u);r4=p;pc=t;goto out;}
L698f1d:steps+=4;
r1=LD(u32,4,(8u+r5),6917917u);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L698f54;
L698f26:steps+=8;
{u32 x=4294967264u,p=r4-4;ST(u32,4,p,x,6917926u);r4=p;}
{u32 x=LD(u32,4,r4,6917928u);r4+=4;r0=x;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6917931u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6917931u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,y=(LD(u32,4,(12u+r5),6917933u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r0,y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf)goto L698f54;
L698f35:steps+=1;
{u32 t=6918313u,p=r4-4;ST(u32,4,p,6917946u,6917941u);r4=p;pc=t;goto out;}
L698f3a:steps+=7;
ST(u32,4,(0u+r0),12u,6917946u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6917952u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6917953u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6917954u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6917955u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6917956u);r4=p;}
{u32 t=6897699u,p=r4-4;ST(u32,4,p,6917962u,6917957u);r4=p;pc=t;goto out;}
L698f4a:steps+=1;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L698f4d:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L699029;
L698f54:steps+=5;
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(12u+r5),6917972u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r6=r1;
ST(u32,4,(8u+r5),r6,6917978u);
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L698f64;
L698f61:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L698f64:steps+=4;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(4294967268u+r5),r3,6917990u);
{u32 x=r6,y=(4294967264u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L698fd7;
L698f6e:steps+=2;
{u32 x=LD(u32,4,(8198240u),6917998u),y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L698fc2;
L698f77:steps+=6;
{u32 x=r6,y=(15u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(4294967280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(12u+r5),r6,6918013u);
r0=LD(u32,4,(8u+r5),6918016u);
{u32 x=r0,y=(LD(u32,4,(8198224u),6918019u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L698fc2;
L698f8b:steps+=2;
{u32 x=4u,p=r4-4;ST(u32,4,p,x,6918027u);r4=p;}
{u32 t=6966475u,p=r4-4;ST(u32,4,p,6918034u,6918029u);r4=p;pc=t;goto out;}
L698f92:steps+=4;
{u32 x=LD(u32,4,r4,6918034u);r4+=4;r1=x;}
ST(u32,4,(4294967292u+r5),r7,6918035u);
{u32 x=LD(u32,4,(8u+r5),6918038u),p=r4-4;ST(u32,4,p,x,6918038u);r4=p;}
{u32 t=6973465u,p=r4-4;ST(u32,4,p,6918046u,6918041u);r4=p;pc=t;goto out;}
L698f9e:steps+=4;
{u32 x=LD(u32,4,r4,6918046u);r4+=4;r1=x;}
ST(u32,4,(4294967268u+r5),r0,6918047u);
ST(u32,4,(4294967292u+r5),4294967294u,6918050u);
{u32 t=6918157u,p=r4-4;ST(u32,4,p,6918062u,6918057u);r4=p;pc=t;goto out;}
L698fae:steps+=3;
r3=LD(u32,4,(4294967268u+r5),6918062u);
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L698fc6;
L698fb5:steps+=4;
{u32 x=LD(u32,4,(8u+r5),6918069u),p=r4-4;ST(u32,4,p,x,6918069u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6918072u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6918073u);r4=p;}
{u32 t=6940160u,p=r4-4;ST(u32,4,p,6918079u,6918074u);r4=p;pc=t;goto out;}
L698fbf:steps+=1;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L698fc2:steps+=2;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L699027;
L698fc6:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6918086u);r4=p;}
{u32 x=8u,p=r4-4;ST(u32,4,p,x,6918087u);r4=p;}
{u32 x=LD(u32,4,(7784892u),6918089u),p=r4-4;ST(u32,4,p,x,6918089u);r4=p;}
{u32 t=LD(u32,4,(7230016u),6918095u),p=r4-4;ST(u32,4,p,6918101u,6918095u);r4=p;pc=t;goto out;}
L698fd5:steps+=1;
r3=r0;
L698fd7:steps+=2;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L699027;
L698fdb:steps+=2;
{u32 x=LD(u32,4,(7784900u),6918107u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L699016;
L698fe3:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6918115u);r4=p;}
{u32 t=6957746u,p=r4-4;ST(u32,4,p,6918121u,6918116u);r4=p;pc=t;goto out;}
L698fe9:steps+=3;
{u32 x=LD(u32,4,r4,6918121u);r4+=4;r1=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6917988u;goto out_flags;}goto L698f64;}
L698ff2:steps+=3;
r0=LD(u32,4,(16u+r5),6918130u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6917965u;goto out_flags;}goto L698f4d;}
L698ffd:steps+=2;
ST(u32,4,(0u+r0),12u,6918141u);
{if(steps>=X->end){pc=6917965u;goto out_flags;}goto L698f4d;}
L699008:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r6=LD(u32,4,(12u+r5),6918154u);
L69900d:steps+=2;
{u32 x=4u,p=r4-4;ST(u32,4,p,x,6918157u);r4=p;}
{u32 t=6966259u,p=r4-4;ST(u32,4,p,6918164u,6918159u);r4=p;pc=t;goto out;}
L699014:steps+=2;
{u32 x=LD(u32,4,r4,6918164u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6918165u);r4+=4;goto out;}
L699016:steps+=2;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L699027;
L69901a:steps+=3;
r0=LD(u32,4,(16u+r5),6918170u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L699027;
L699021:steps+=1;
ST(u32,4,(0u+r0),12u,6918177u);
L699027:steps+=1;
r0=r3;
L699029:steps+=1;
{u32 t=6960577u,p=r4-4;ST(u32,4,p,6918190u,6918185u);r4=p;pc=t;goto out;}
L69902e:steps+=1;
{pc=LD(u32,4,r4,6918190u);r4+=4;goto out;}
L69902f:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6918191u);r4=p;}
r5=r4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6918194u);r4=p;}
{u32 x=LD(u32,4,(4294967292u+r5),6918195u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6918195u);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6918199u);r4=p;}
r0=(4294967292u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6918203u);r4=p;}
{u32 x=LD(u32,4,(12u+r5),6918204u),p=r4-4;ST(u32,4,p,x,6918204u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),6918207u),p=r4-4;ST(u32,4,p,x,6918207u);r4=p;}
{u32 t=6917905u,p=r4-4;ST(u32,4,p,6918215u,6918210u);r4=p;pc=t;goto out;}
L699047:steps+=4;
r7=r0;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L699069;
L699050:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6918224u);r4=p;}
r6=LD(u32,4,(4294967292u+r5),6918225u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L699068;
L699058:steps+=1;
{u32 t=6918313u,p=r4-4;ST(u32,4,p,6918237u,6918232u);r4=p;pc=t;goto out;}
L69905d:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L699068;
L699061:steps+=1;
{u32 t=6918313u,p=r4-4;ST(u32,4,p,6918246u,6918241u);r4=p;pc=t;goto out;}
L699066:steps+=1;
ST(u32,4,(0u+r0),r6,6918246u);
L699068:steps+=1;
{u32 x=LD(u32,4,r4,6918248u);r4+=4;r6=x;}
L699069:steps+=4;
r0=r7;
{u32 x=LD(u32,4,r4,6918251u);r4+=4;r7=x;}
r4=r5;r5=LD(u32,4,r4,6918252u);r4+=4;
{pc=LD(u32,4,r4,6918253u);r4+=4;goto out;}
L69906e:steps+=2;
r0=LD(u32,4,(4u+r4),6918254u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L699074:steps+=2;
{u32 x=r0,y=(LD(u32,4,(7719888u+(r1<<3)),6918260u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69908f;
L69907d:steps+=3;
{u32 x=r1,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(45u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=6918260u;goto out_flags;}goto L699074;}
L699083:steps+=3;
r1=(4294967277u+r0);
{u32 x=r1,y=(17u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L699097;
L69908b:steps+=3;
{u32 x=13u,p=r4-4;ST(u32,4,p,x,6918283u);r4=p;}
{u32 x=LD(u32,4,r4,6918285u);r4+=4;r0=x;}
{pc=LD(u32,4,r4,6918286u);r4+=4;goto out;}
L69908f:steps+=2;
r0=LD(u32,4,(7719892u+(r1<<3)),6918287u);
{pc=LD(u32,4,r4,6918294u);r4+=4;goto out;}
L699097:steps+=8;
{u32 x=r0,y=(4294967108u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=14u,p=r4-4;ST(u32,4,p,x,6918300u);r4=p;}
{u32 x=LD(u32,4,r4,6918302u);r4+=4;r1=x;}
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r0,y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6918312u);r4+=4;goto out;}
L6990a9:steps+=1;
{u32 t=6959054u,p=r4-4;ST(u32,4,p,6918318u,6918313u);r4=p;pc=t;goto out;}
L6990ae:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6990b8;
L6990b2:steps+=2;
r0=7720248u;
{pc=LD(u32,4,r4,6918327u);r4+=4;goto out;}
L6990b8:steps+=2;
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6918331u);r4+=4;goto out;}
L6990bc:steps+=1;
{u32 t=6959054u,p=r4-4;ST(u32,4,p,6918337u,6918332u);r4=p;pc=t;goto out;}
L6990c1:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6990cb;
L6990c5:steps+=2;
r0=7720252u;
{pc=LD(u32,4,r4,6918346u);r4+=4;goto out;}
L6990cb:steps+=2;
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6918350u);r4+=4;goto out;}
L6990cf:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6918351u);r4=p;}
{u32 t=6918332u,p=r4-4;ST(u32,4,p,6918357u,6918352u);r4=p;pc=t;goto out;}
L6990d5:steps+=4;
r1=LD(u32,4,(8u+r4),6918357u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6918361u);r4=p;}
ST(u32,4,(0u+r0),r1,6918362u);
{u32 t=6918254u,p=r4-4;ST(u32,4,p,6918369u,6918364u);r4=p;pc=t;goto out;}
L6990e1:steps+=3;
{u32 x=LD(u32,4,r4,6918369u);r4+=4;r1=x;}
r6=r0;
{u32 t=6918313u,p=r4-4;ST(u32,4,p,6918377u,6918372u);r4=p;pc=t;goto out;}
L6990e9:steps+=3;
ST(u32,4,(0u+r0),r6,6918377u);
{u32 x=LD(u32,4,r4,6918379u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6918380u);r4+=4;goto out;}
L6990ed:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6918381u);r4=p;}
r5=r4;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6918387u);r4=p;}
r6=LD(u32,4,(8u+r5),6918388u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6918391u);r4=p;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967292u+r5),r7,6918396u);
if(!zf)goto L69911f;
L699101:steps+=1;
{u32 t=6918313u,p=r4-4;ST(u32,4,p,6918406u,6918401u);r4=p;pc=t;goto out;}
L699106:steps+=9;
{u32 x=22u,p=r4-4;ST(u32,4,p,x,6918406u);r4=p;}
{u32 x=LD(u32,4,r4,6918408u);r4+=4;r6=x;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6918409u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6918410u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6918411u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6918412u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6918413u);r4=p;}
ST(u32,4,(0u+r0),r6,6918414u);
{u32 t=6897699u,p=r4-4;ST(u32,4,p,6918421u,6918416u);r4=p;pc=t;goto out;}
L699115:steps+=1;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L699118:steps+=2;
r0=r6;
goto L699325;
L69911f:steps+=4;
{u32 x=36u,p=r4-4;ST(u32,4,p,x,6918431u);r4=p;}
{u32 x=255u,p=r4-4;ST(u32,4,p,x,6918433u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6918438u);r4=p;}
{u32 t=6940160u,p=r4-4;ST(u32,4,p,6918444u,6918439u);r4=p;pc=t;goto out;}
L69912c:steps+=4;
r0=LD(u32,4,(12u+r5),6918444u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6918401u;goto out_flags;}goto L699101;}
L699136:steps+=6;
r1=LD(u32,4,(0u+r0),6918454u);
r0=LD(u32,4,(4u+r0),6918456u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967280u+r5),r1,6918461u);
ST(u32,4,(4294967284u+r5),r0,6918464u);
if(!((sf^of)|zf))goto L699157;
L699145:steps+=1;
if((sf^of))goto L69914b;
L699147:steps+=2;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L699157;
L69914b:steps+=1;
{u32 t=6918313u,p=r4-4;ST(u32,4,p,6918480u,6918475u);r4=p;pc=t;goto out;}
L699150:steps+=4;
{u32 x=22u,p=r4-4;ST(u32,4,p,x,6918480u);r4=p;}
{u32 x=LD(u32,4,r4,6918482u);r4+=4;r6=x;}
ST(u32,4,(0u+r0),r6,6918483u);
{if(steps>=X->end){pc=6918424u;goto out_flags;}goto L699118;}
L699157:steps+=2;
{u32 x=r0,y=(7u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L699166;
L69915c:steps+=1;
if(!((sf^of)|zf)){if(steps>=X->end){pc=6918401u;goto out_flags;}goto L699101;}
L69915e:steps+=2;
{u32 x=r1,y=(2470473727u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf)){if(steps>=X->end){pc=6918401u;goto out_flags;}goto L699101;}
L699166:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6918502u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6918503u);r4=p;}
{u32 x=31536000u,p=r4-4;ST(u32,4,p,x,6918504u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6918509u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6918510u);r4=p;}
{u32 t=6989776u,p=r4-4;ST(u32,4,p,6918516u,6918511u);r4=p;pc=t;goto out;}
L699174:steps+=32;
r1=r0;
{u32 x=r1,y=(70u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=(299u+r1);
r2=(u32)((i32)r0>>31);
r3=400u;
SAVE_REGS;SAVE_FLAGS;*X->eip=6918533u;if(X->exec(X->cpu,21,897648164864ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6918533u;}LOAD_REGS;LOAD_FLAGS;
r7=(4294967295u+r1);
{u32 x=100u,p=r4-4;ST(u32,4,p,x,6918538u);r4=p;}
ST(u32,4,(4294967288u+r5),r7,6918540u);
ST(u32,4,(8u+r5),r1,6918543u);
r3=r0;
r0=r7;
r2=(u32)((i32)r0>>31);
{u32 x=LD(u32,4,r4,6918551u);r4+=4;r7=x;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6918552u;if(X->exec(X->cpu,21,1997159792640ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6918552u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6918554u);r4=p;}
{u32 x=4294966931u,p=r4-4;ST(u32,4,p,x,6918556u);r4=p;}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=LD(u32,4,(4294967288u+r5),6918563u);
r2=(u32)((i32)r0>>31);
{u32 x=r2,y=(3u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r0=(4294967279u+r3+(r0<<0));
r2=(u32)((i32)r0>>31);
r7=r0;
r0=(4294967226u+r1);
r3=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6918588u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6918589u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6918595u,6918590u);r4=p;pc=t;goto out;}
L6991c3:steps+=8;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6918599u);r4=p;}
r3=86400u;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6918606u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6918607u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6918608u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6918614u,6918609u);r4=p;pc=t;goto out;}
L6991d6:steps+=5;
r7=LD(u32,4,(4294967280u+r5),6918614u);
{u32 x=r7,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(4294967284u+r5),6918619u),y=(r2)&4294967295u,z=(x+y+cf)&4294967295u;cf=(((u64)x+y+cf)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967284u+r5),z,6918619u);}
{u32 x=LD(u32,4,(4294967284u+r5),6918622u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L699231;
L6991e4:steps+=1;
if((sf^of))goto L6991ea;
L6991e6:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L699231;
L6991ea:steps+=7;
r0=LD(u32,4,(4294967288u+r5),6918634u);
{u32 x=r7,y=(31536000u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(4294967284u+r5),6918643u),y=(0u)&4294967295u,z=(x+y+cf)&4294967295u;cf=(((u64)x+y+cf)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967284u+r5),z,6918643u);}
r1=r0;
{u32 x=r1,y=(2147483651u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(8u+r5),r0,6918655u);
if(!sf)goto L699209;
L699204:steps+=3;
{u32 x=r1,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(4294967292u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L699209:steps+=1;
if(!zf)goto L699218;
L69920b:steps+=6;
{u32 x=100u,p=r4-4;ST(u32,4,p,x,6918667u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=LD(u32,4,r4,6918670u);r4+=4;r1=x;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6918671u;if(X->exec(X->cpu,21,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6918671u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L699229;
L699215:steps+=1;
r0=LD(u32,4,(8u+r5),6918677u);
L699218:steps+=6;
{u32 x=r0,y=(1900u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r1=400u;
SAVE_REGS;SAVE_FLAGS;*X->eip=6918691u;if(X->exec(X->cpu,21,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6918691u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L69926a;
L699229:steps+=3;
{u32 x=r7,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(4294967284u+r5),6918699u),y=(0u)&4294967295u,z=(x+y+cf)&4294967295u;cf=(((u64)x+y+cf)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967284u+r5),z,6918699u);}
goto L699263;
L699231:steps+=4;
r0=LD(u32,4,(8u+r5),6918705u);
r1=r0;
{u32 x=r1,y=(2147483651u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(!sf)goto L699243;
L69923e:steps+=3;
{u32 x=r1,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(4294967292u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L699243:steps+=1;
if(!zf)goto L69924f;
L699245:steps+=6;
{u32 x=100u,p=r4-4;ST(u32,4,p,x,6918725u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=LD(u32,4,r4,6918728u);r4+=4;r1=x;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6918729u;if(X->exec(X->cpu,21,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6918729u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L699263;
L69924f:steps+=7;
r0=LD(u32,4,(8u+r5),6918735u);
{u32 x=r0,y=(1900u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r1=400u;
SAVE_REGS;SAVE_FLAGS;*X->eip=6918749u;if(X->exec(X->cpu,21,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6918749u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L69926a;
L699263:steps+=1;
ST(u32,4,(4294967292u+r5),1u,6918755u);
L69926a:steps+=7;
r0=LD(u32,4,(8u+r5),6918762u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6918765u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6918767u);r4=p;}
{u32 x=LD(u32,4,(4294967284u+r5),6918768u),p=r4-4;ST(u32,4,p,x,6918768u);r4=p;}
ST(u32,4,(20u+r6),r0,6918771u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6918774u);r4=p;}
{u32 t=6989776u,p=r4-4;ST(u32,4,p,6918780u,6918775u);r4=p;pc=t;goto out;}
L69927c:steps+=7;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6918780u);r4=p;}
ST(u32,4,(28u+r6),r0,6918782u);
r2=(u32)((i32)r0>>31);
{u32 x=4294880896u,p=r4-4;ST(u32,4,p,x,6918786u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6918791u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6918792u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6918798u,6918793u);r4=p;pc=t;goto out;}
L69928e:steps+=5;
{u32 x=r7,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(4294967284u+r5),6918800u),y=(r2)&4294967295u,z=(x+y+cf)&4294967295u;cf=(((u64)x+y+cf)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967284u+r5),z,6918800u);}
{u32 x=LD(u32,4,(4294967292u+r5),6918803u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=7723920u;
if(!zf)goto L6992a3;
L69929e:steps+=1;
r2=7723972u;
L6992a3:steps+=5;
r0=LD(u32,4,(28u+r6),6918819u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(4u+r2),6918825u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L6992bb;
L6992ae:steps+=1;
r3=r0;
L6992b0:steps+=3;
{u32 x=r1,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(0u+r2+(r1<<2)),6918833u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6918832u;goto out_flags;}goto L6992b0;}
L6992b6:steps+=1;
r3=86400u;
L6992bb:steps+=10;
{u32 x=r1,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(16u+r6),r1,6918844u);
{u32 x=r0,y=(LD(u32,4,(0u+r2+(r1<<2)),6918847u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6918850u);r4=p;}
ST(u32,4,(12u+r6),r0,6918852u);
r0=LD(u32,4,(12u+r5),6918855u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6918858u);r4=p;}
{u32 x=LD(u32,4,(4u+r0),6918859u),p=r4-4;ST(u32,4,p,x,6918859u);r4=p;}
{u32 x=LD(u32,4,(0u+r0),6918862u),p=r4-4;ST(u32,4,p,x,6918862u);r4=p;}
{u32 t=6989776u,p=r4-4;ST(u32,4,p,6918869u,6918864u);r4=p;pc=t;goto out;}
L6992d5:steps+=12;
{u32 x=7u,p=r4-4;ST(u32,4,p,x,6918869u);r4=p;}
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6918874u);r4+=4;r1=x;}
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=6918876u;if(X->exec(X->cpu,21,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6918876u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6918880u);r4=p;}
{u32 x=3600u,p=r4-4;ST(u32,4,p,x,6918881u);r4=p;}
{u32 x=LD(u32,4,(4294967284u+r5),6918886u),p=r4-4;ST(u32,4,p,x,6918886u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6918889u);r4=p;}
ST(u32,4,(24u+r6),r2,6918890u);
{u32 t=6989776u,p=r4-4;ST(u32,4,p,6918898u,6918893u);r4=p;pc=t;goto out;}
L6992f2:steps+=7;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6918898u);r4=p;}
ST(u32,4,(8u+r6),r0,6918900u);
r2=(u32)((i32)r0>>31);
{u32 x=4294963696u,p=r4-4;ST(u32,4,p,x,6918904u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6918909u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6918910u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6918916u,6918911u);r4=p;pc=t;goto out;}
L699304:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6918916u);r4=p;}
{u32 x=r7,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(4294967284u+r5),6918919u),y=(r2)&4294967295u,z=(x+y+cf)&4294967295u;cf=(((u64)x+y+cf)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967284u+r5),z,6918919u);}
{u32 x=60u,p=r4-4;ST(u32,4,p,x,6918922u);r4=p;}
{u32 x=LD(u32,4,(4294967284u+r5),6918924u),p=r4-4;ST(u32,4,p,x,6918924u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6918927u);r4=p;}
{u32 t=6989776u,p=r4-4;ST(u32,4,p,6918933u,6918928u);r4=p;pc=t;goto out;}
L699315:steps+=7;
ST(u32,4,(4u+r6),r0,6918933u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(60u);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(32u+r6),r3,6918941u);
ST(u32,4,(0u+r6),r7,6918944u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6918948u);r4+=4;r3=x;}
L699325:steps+=4;
{u32 x=LD(u32,4,r4,6918949u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6918950u);r4+=4;r6=x;}
r4=r5;r5=LD(u32,4,r4,6918951u);r4+=4;
{pc=LD(u32,4,r4,6918952u);r4+=4;goto out;}
L699329:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6918953u);r4=p;}
{u32 t=6990130u,p=r4-4;ST(u32,4,p,6918959u,6918954u);r4=p;pc=t;goto out;}
L69932f:steps+=3;
r6=r0;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L699337;
L699335:steps+=2;
{u32 x=LD(u32,4,r4,6918965u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6918966u);r4+=4;goto out;}
L699337:steps+=3;
{u32 x=LD(u32,4,(8u+r4),6918967u),p=r4-4;ST(u32,4,p,x,6918967u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6918971u);r4=p;}
{u32 t=6918381u,p=r4-4;ST(u32,4,p,6918977u,6918972u);r4=p;pc=t;goto out;}
L699341:steps+=8;
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6918981u);r4+=4;r1=x;}
r0=~(r0);
{u32 x=LD(u32,4,r4,6918984u);r4+=4;r1=x;}
{u32 x=r0,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6918987u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6918988u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f69934d(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6918989u:goto L69934d;
default:goto out_flags;}
L69934d:steps+=2;
r0=7720256u;
{pc=LD(u32,4,r4,6918994u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f699353(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6918995u:goto L699353;
case 6919008u:goto L699360;
case 6919015u:goto L699367;
case 6919019u:goto L69936b;
case 6919021u:goto L69936d;
case 6919026u:goto L699372;
case 6919034u:goto L69937a;
case 6919045u:goto L699385;
case 6919059u:goto L699393;
case 6919070u:goto L69939e;
case 6919075u:goto L6993a3;
case 6919084u:goto L6993ac;
case 6919089u:goto L6993b1;
case 6919106u:goto L6993c2;
case 6919117u:goto L6993cd;
case 6919145u:goto L6993e9;
case 6919149u:goto L6993ed;
case 6919153u:goto L6993f1;
case 6919155u:goto L6993f3;
case 6919167u:goto L6993ff;
case 6919172u:goto L699404;
case 6919177u:goto L699409;
case 6919186u:goto L699412;
case 6919191u:goto L699417;
case 6919202u:goto L699422;
case 6919204u:goto L699424;
case 6919218u:goto L699432;
case 6919226u:goto L69943a;
case 6919242u:goto L69944a;
case 6919252u:goto L699454;
case 6919262u:goto L69945e;
case 6919264u:goto L699460;
case 6919273u:goto L699469;
case 6919282u:goto L699472;
case 6919295u:goto L69947f;
case 6919309u:goto L69948d;
case 6919310u:goto L69948e;
case 6919323u:goto L69949b;
case 6919330u:goto L6994a2;
case 6919351u:goto L6994b7;
case 6919353u:goto L6994b9;
case 6919363u:goto L6994c3;
case 6919364u:goto L6994c4;
case 6919377u:goto L6994d1;
case 6919393u:goto L6994e1;
case 6919395u:goto L6994e3;
case 6919405u:goto L6994ed;
case 6919406u:goto L6994ee;
case 6919422u:goto L6994fe;
case 6919426u:goto L699502;
case 6919432u:goto L699508;
case 6919440u:goto L699510;
case 6919445u:goto L699515;
case 6919449u:goto L699519;
case 6919459u:goto L699523;
case 6919467u:goto L69952b;
case 6919473u:goto L699531;
case 6919478u:goto L699536;
case 6919484u:goto L69953c;
case 6919489u:goto L699541;
case 6919497u:goto L699549;
case 6919505u:goto L699551;
case 6919512u:goto L699558;
case 6919515u:goto L69955b;
case 6919521u:goto L699561;
case 6919523u:goto L699563;
case 6919527u:goto L699567;
case 6919535u:goto L69956f;
case 6919547u:goto L69957b;
case 6919561u:goto L699589;
case 6919566u:goto L69958e;
case 6919582u:goto L69959e;
case 6919589u:goto L6995a5;
case 6919603u:goto L6995b3;
case 6919613u:goto L6995bd;
case 6919620u:goto L6995c4;
case 6919632u:goto L6995d0;
case 6919648u:goto L6995e0;
case 6919651u:goto L6995e3;
case 6919656u:goto L6995e8;
case 6919657u:goto L6995e9;
case 6919664u:goto L6995f0;
case 6919666u:goto L6995f2;
case 6919678u:goto L6995fe;
case 6919685u:goto L699605;
case 6919705u:goto L699619;
case 6919710u:goto L69961e;
case 6919725u:goto L69962d;
case 6919736u:goto L699638;
case 6919745u:goto L699641;
case 6919747u:goto L699643;
case 6919759u:goto L69964f;
case 6919767u:goto L699657;
case 6919775u:goto L69965f;
case 6919781u:goto L699665;
case 6919792u:goto L699670;
case 6919801u:goto L699679;
case 6919806u:goto L69967e;
case 6919817u:goto L699689;
case 6919824u:goto L699690;
case 6919834u:goto L69969a;
case 6919841u:goto L6996a1;
case 6919851u:goto L6996ab;
case 6919854u:goto L6996ae;
case 6919861u:goto L6996b5;
case 6919863u:goto L6996b7;
case 6919866u:goto L6996ba;
case 6919878u:goto L6996c6;
case 6919886u:goto L6996ce;
case 6919887u:goto L6996cf;
case 6919894u:goto L6996d6;
case 6919896u:goto L6996d8;
case 6919921u:goto L6996f1;
case 6919927u:goto L6996f7;
case 6919952u:goto L699710;
case 6919958u:goto L699716;
case 6919975u:goto L699727;
case 6919980u:goto L69972c;
case 6919983u:goto L69972f;
case 6919993u:goto L699739;
case 6919998u:goto L69973e;
case 6920001u:goto L699741;
case 6920003u:goto L699743;
case 6920015u:goto L69974f;
case 6920032u:goto L699760;
case 6920037u:goto L699765;
case 6920039u:goto L699767;
case 6920046u:goto L69976e;
case 6920055u:goto L699777;
case 6920060u:goto L69977c;
case 6920068u:goto L699784;
case 6920084u:goto L699794;
case 6920092u:goto L69979c;
case 6920100u:goto L6997a4;
case 6920107u:goto L6997ab;
case 6920110u:goto L6997ae;
case 6920115u:goto L6997b3;
case 6920123u:goto L6997bb;
case 6920135u:goto L6997c7;
case 6920142u:goto L6997ce;
case 6920155u:goto L6997db;
case 6920171u:goto L6997eb;
case 6920179u:goto L6997f3;
case 6920180u:goto L6997f4;
case 6920187u:goto L6997fb;
case 6920189u:goto L6997fd;
case 6920222u:goto L69981e;
case 6920229u:goto L699825;
case 6920234u:goto L69982a;
case 6920244u:goto L699834;
case 6920247u:goto L699837;
case 6920260u:goto L699844;
case 6920268u:goto L69984c;
case 6920275u:goto L699853;
case 6920289u:goto L699861;
case 6920307u:goto L699873;
case 6920312u:goto L699878;
case 6920319u:goto L69987f;
case 6920335u:goto L69988f;
case 6920345u:goto L699899;
case 6920350u:goto L69989e;
case 6920354u:goto L6998a2;
case 6920359u:goto L6998a7;
case 6920364u:goto L6998ac;
case 6920369u:goto L6998b1;
case 6920374u:goto L6998b6;
case 6920376u:goto L6998b8;
case 6920385u:goto L6998c1;
case 6920390u:goto L6998c6;
case 6920400u:goto L6998d0;
case 6920403u:goto L6998d3;
case 6920418u:goto L6998e2;
case 6920425u:goto L6998e9;
case 6920439u:goto L6998f7;
case 6920444u:goto L6998fc;
case 6920445u:goto L6998fd;
case 6920453u:goto L699905;
case 6920460u:goto L69990c;
case 6920472u:goto L699918;
case 6920486u:goto L699926;
case 6920491u:goto L69992b;
case 6920507u:goto L69993b;
case 6920515u:goto L699943;
case 6920520u:goto L699948;
case 6920533u:goto L699955;
case 6920543u:goto L69995f;
case 6920551u:goto L699967;
case 6920567u:goto L699977;
case 6920575u:goto L69997f;
case 6920583u:goto L699987;
case 6920592u:goto L699990;
case 6920607u:goto L69999f;
case 6920610u:goto L6999a2;
case 6920615u:goto L6999a7;
case 6920616u:goto L6999a8;
case 6920621u:goto L6999ad;
case 6920632u:goto L6999b8;
case 6920635u:goto L6999bb;
default:goto out_flags;}
L699353:steps+=6;
r0=LD(u32,4,(8202656u),6918995u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6919002u);r4=p;}
{u32 x=20u,p=r4-4;ST(u32,4,p,x,6919003u);r4=p;}
{u32 x=LD(u32,4,r4,6919005u);r4+=4;r6=x;}
if(!zf)goto L699367;
L699360:steps+=2;
r0=512u;
goto L69936d;
L699367:steps+=2;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L699372;
L69936b:steps+=1;
r0=r6;
L69936d:steps+=1;
ST(u32,4,(8202656u),r0,6919021u);
L699372:steps+=3;
{u32 x=4u,p=r4-4;ST(u32,4,p,x,6919026u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6919028u);r4=p;}
{u32 t=6946581u,p=r4-4;ST(u32,4,p,6919034u,6919029u);r4=p;pc=t;goto out;}
L69937a:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6919036u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6919037u);r4+=4;r1=x;}
ST(u32,4,(8198532u),r0,6919038u);
if(!zf)goto L6993a3;
L699385:steps+=4;
{u32 x=4u,p=r4-4;ST(u32,4,p,x,6919045u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6919047u);r4=p;}
ST(u32,4,(8202656u),r6,6919048u);
{u32 t=6946581u,p=r4-4;ST(u32,4,p,6919059u,6919054u);r4=p;pc=t;goto out;}
L699393:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6919061u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6919062u);r4+=4;r1=x;}
ST(u32,4,(8198532u),r0,6919063u);
if(!zf)goto L6993a3;
L69939e:steps+=4;
{u32 x=26u,p=r4-4;ST(u32,4,p,x,6919070u);r4=p;}
{u32 x=LD(u32,4,r4,6919072u);r4+=4;r0=x;}
{u32 x=LD(u32,4,r4,6919073u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6919074u);r4+=4;goto out;}
L6993a3:steps+=3;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=7720256u;
goto L6993b1;
L6993ac:steps+=1;
r0=LD(u32,4,(8198532u),6919084u);
L6993b1:steps+=5;
ST(u32,4,(0u+r2+(r0<<0)),r1,6919089u);
{u32 x=r1,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(7720896u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6919084u;goto out_flags;}goto L6993ac;}
L6993c2:steps+=5;
{u32 x=4294967294u,p=r4-4;ST(u32,4,p,x,6919106u);r4=p;}
{u32 x=LD(u32,4,r4,6919108u);r4+=4;r6=x;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=7720272u;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6919116u);r4=p;}
L6993cd:steps+=9;
r0=r2;
{u32 k=(5u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r0=LD(u32,4,(8198272u+(r0<<2)),6919122u);
r7=r2;
{u32 x=r7,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(6u)&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r0=LD(u32,4,(0u+r7+(r0<<0)),6919137u);
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6993f1;
L6993e9:steps+=2;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6993f1;
L6993ed:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6993f3;
L6993f1:steps+=1;
ST(u32,4,(0u+r1),r6,6919153u);
L6993f3:steps+=4;
{u32 x=r1,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(7720368u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6919117u;goto out_flags;}goto L6993cd;}
L6993ff:steps+=4;
{u32 x=LD(u32,4,r4,6919167u);r4+=4;r7=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6919170u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6919171u);r4+=4;goto out;}
L699404:steps+=1;
{u32 t=6911956u,p=r4-4;ST(u32,4,p,6919177u,6919172u);r4=p;pc=t;goto out;}
L699409:steps+=2;
{u32 x=LD(u8,1,(7782640u),6919177u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L699417;
L699412:steps+=1;
{u32 t=6991492u,p=r4-4;ST(u32,4,p,6919191u,6919186u);r4=p;pc=t;goto out;}
L699417:steps+=2;
{u32 x=LD(u32,4,(8198532u),6919191u),p=r4-4;ST(u32,4,p,x,6919191u);r4=p;}
{u32 t=6902612u,p=r4-4;ST(u32,4,p,6919202u,6919197u);r4=p;pc=t;goto out;}
L699422:steps+=2;
{u32 x=LD(u32,4,r4,6919202u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6919203u);r4+=4;goto out;}
L699424:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6919204u);r4=p;}
r6=LD(u32,4,(8u+r4),6919205u);
r0=7720256u;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L699454;
L699432:steps+=2;
{u32 x=r6,y=(7720864u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L699454;
L69943a:steps+=6;
r1=r6;
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(5u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6919236u);r4=p;}
{u32 t=6966475u,p=r4-4;ST(u32,4,p,6919242u,6919237u);r4=p;pc=t;goto out;}
L69944a:steps+=4;
{u32 x=LD(u32,4,(12u+r6),6919242u),y=(32768u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(12u+r6),z,6919242u);}
{u32 x=LD(u32,4,r4,6919249u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6919250u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6919251u);r4+=4;goto out;}
L699454:steps+=3;
{u32 x=r6,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6919255u);r4=p;}
{u32 t=LD(u32,4,(7229596u),6919256u),p=r4-4;ST(u32,4,p,6919262u,6919256u);r4=p;pc=t;goto out;}
L69945e:steps+=2;
{u32 x=LD(u32,4,r4,6919262u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6919263u);r4+=4;goto out;}
L699460:steps+=3;
r0=LD(u32,4,(4u+r4),6919264u);
{u32 x=r0,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L69947f;
L699469:steps+=3;
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6919276u);r4=p;}
{u32 t=6966475u,p=r4-4;ST(u32,4,p,6919282u,6919277u);r4=p;pc=t;goto out;}
L699472:steps+=4;
r0=LD(u32,4,(12u+r4),6919282u);
{u32 x=LD(u32,4,(12u+r0),6919286u),y=(32768u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(12u+r0),z,6919286u);}
{u32 x=LD(u32,4,r4,6919293u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6919294u);r4+=4;goto out;}
L69947f:steps+=4;
r0=LD(u32,4,(8u+r4),6919295u);
{u32 x=r0,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6919302u);r4=p;}
{u32 t=LD(u32,4,(7229596u),6919303u),p=r4-4;ST(u32,4,p,6919309u,6919303u);r4=p;pc=t;goto out;}
L69948d:steps+=1;
{pc=LD(u32,4,r4,6919309u);r4+=4;goto out;}
L69948e:steps+=4;
r0=LD(u32,4,(4u+r4),6919310u);
r1=7720256u;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6994b9;
L69949b:steps+=2;
{u32 x=r0,y=(7720864u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L6994b9;
L6994a2:steps+=6;
{u32 x=LD(u32,4,(12u+r0),6919330u),y=(4294934527u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(12u+r0),z,6919330u);}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(5u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6919345u);r4=p;}
{u32 t=6966259u,p=r4-4;ST(u32,4,p,6919351u,6919346u);r4=p;pc=t;goto out;}
L6994b7:steps+=2;
{u32 x=LD(u32,4,r4,6919351u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6919352u);r4+=4;goto out;}
L6994b9:steps+=3;
{u32 x=r0,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6919356u);r4=p;}
{u32 t=LD(u32,4,(7229628u),6919357u),p=r4-4;ST(u32,4,p,6919363u,6919357u);r4=p;pc=t;goto out;}
L6994c3:steps+=1;
{pc=LD(u32,4,r4,6919363u);r4+=4;goto out;}
L6994c4:steps+=4;
r1=LD(u32,4,(4u+r4),6919364u);
{u32 x=r1,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(8u+r4),6919371u);
if(!(sf^of))goto L6994e3;
L6994d1:steps+=4;
{u32 x=LD(u32,4,(12u+r0),6919377u),y=(4294934527u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(12u+r0),z,6919377u);}
{u32 x=r1,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6919387u);r4=p;}
{u32 t=6966259u,p=r4-4;ST(u32,4,p,6919393u,6919388u);r4=p;pc=t;goto out;}
L6994e1:steps+=2;
{u32 x=LD(u32,4,r4,6919393u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6919394u);r4+=4;goto out;}
L6994e3:steps+=3;
{u32 x=r0,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6919398u);r4=p;}
{u32 t=LD(u32,4,(7229628u),6919399u),p=r4-4;ST(u32,4,p,6919405u,6919399u);r4=p;pc=t;goto out;}
L6994ed:steps+=1;
{pc=LD(u32,4,r4,6919405u);r4+=4;goto out;}
L6994ee:steps+=4;
{u32 x=LD(u32,4,(8202664u),6919406u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6919413u);r4=p;}
r6=LD(u32,4,(7782616u),6919414u);
if(!zf)goto L699502;
L6994fe:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6919424u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6919425u);r4+=4;goto out;}
L699502:steps+=4;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6919428u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6919429u);r4=p;}
if(!zf)goto L699523;
L699508:steps+=2;
{u32 x=LD(u32,4,(7782624u),6919432u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L699561;
L699510:steps+=1;
{u32 t=6991910u,p=r4-4;ST(u32,4,p,6919445u,6919440u);r4=p;pc=t;goto out;}
L699515:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L699561;
L699519:steps+=3;
r6=LD(u32,4,(7782616u),6919449u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L699561;
L699523:steps+=3;
r3=LD(u32,4,(16u+r4),6919459u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L699561;
L69952b:steps+=2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6919467u);r4=p;}
{u32 t=6938784u,p=r4-4;ST(u32,4,p,6919473u,6919468u);r4=p;pc=t;goto out;}
L699531:steps+=3;
{u32 x=LD(u32,4,r4,6919473u);r4+=4;r1=x;}
r7=r0;
goto L69955b;
L699536:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6919478u);r4=p;}
{u32 t=6938784u,p=r4-4;ST(u32,4,p,6919484u,6919479u);r4=p;pc=t;goto out;}
L69953c:steps+=3;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6919486u);r4+=4;r1=x;}
if((cf|zf))goto L699558;
L699541:steps+=3;
r0=LD(u32,4,(0u+r6),6919489u);
{u32 x=LD(u8,1,(0u+r0+(r7<<0)),6919491u),y=(61u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L699558;
L699549:steps+=4;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6919497u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6919498u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6919499u);r4=p;}
{u32 t=6991887u,p=r4-4;ST(u32,4,p,6919505u,6919500u);r4=p;pc=t;goto out;}
L699551:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L699567;
L699558:steps+=1;
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L69955b:steps+=3;
r0=LD(u32,4,(0u+r6),6919515u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6919478u;goto out_flags;}goto L699536;}
L699561:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L699563:steps+=4;
{u32 x=LD(u32,4,r4,6919523u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6919524u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6919525u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6919526u);r4+=4;goto out;}
L699567:steps+=3;
r0=LD(u32,4,(0u+r6),6919527u);
r0=(1u+r0+(r7<<0));
{if(steps>=X->end){pc=6919523u;goto out_flags;}goto L699563;}
L69956f:steps+=3;
{u32 x=16u,p=r4-4;ST(u32,4,p,x,6919535u);r4=p;}
{u32 x=7554048u,p=r4-4;ST(u32,4,p,x,6919537u);r4=p;}
{u32 t=6960508u,p=r4-4;ST(u32,4,p,6919547u,6919542u);r4=p;pc=t;goto out;}
L69957b:steps+=6;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,(8u+r5),6919551u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6995a5;
L699589:steps+=1;
{u32 t=6918313u,p=r4-4;ST(u32,4,p,6919566u,6919561u);r4=p;pc=t;goto out;}
L69958e:steps+=7;
ST(u32,4,(0u+r0),22u,6919566u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6919572u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6919573u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6919574u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6919575u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6919576u);r4=p;}
{u32 t=6897699u,p=r4-4;ST(u32,4,p,6919582u,6919577u);r4=p;pc=t;goto out;}
L69959e:steps+=3;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L6995e3;
L6995a5:steps+=4;
r7=32767u;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6919594u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),6919595u),p=r4-4;ST(u32,4,p,x,6919595u);r4=p;}
{u32 t=6992059u,p=r4-4;ST(u32,4,p,6919603u,6919598u);r4=p;pc=t;goto out;}
L6995b3:steps+=6;
{u32 x=LD(u32,4,r4,6919603u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6919604u);r4+=4;r1=x;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r0,y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf){if(steps>=X->end){pc=6919561u;goto out_flags;}goto L699589;}
L6995bd:steps+=2;
{u32 x=7u,p=r4-4;ST(u32,4,p,x,6919613u);r4=p;}
{u32 t=6966475u,p=r4-4;ST(u32,4,p,6919620u,6919615u);r4=p;pc=t;goto out;}
L6995c4:steps+=4;
{u32 x=LD(u32,4,r4,6919620u);r4+=4;r1=x;}
ST(u32,4,(4294967292u+r5),r6,6919621u);
{u32 x=LD(u32,4,(8u+r5),6919624u),p=r4-4;ST(u32,4,p,x,6919624u);r4=p;}
{u32 t=6919406u,p=r4-4;ST(u32,4,p,6919632u,6919627u);r4=p;pc=t;goto out;}
L6995d0:steps+=4;
{u32 x=LD(u32,4,r4,6919632u);r4+=4;r1=x;}
ST(u32,4,(4294967268u+r5),r0,6919633u);
ST(u32,4,(4294967292u+r5),4294967294u,6919636u);
{u32 t=6919657u,p=r4-4;ST(u32,4,p,6919648u,6919643u);r4=p;pc=t;goto out;}
L6995e0:steps+=1;
r0=LD(u32,4,(4294967268u+r5),6919648u);
L6995e3:steps+=1;
{u32 t=6960577u,p=r4-4;ST(u32,4,p,6919656u,6919651u);r4=p;pc=t;goto out;}
L6995e8:steps+=1;
{pc=LD(u32,4,r4,6919656u);r4+=4;goto out;}
L6995e9:steps+=2;
{u32 x=7u,p=r4-4;ST(u32,4,p,x,6919657u);r4=p;}
{u32 t=6966259u,p=r4-4;ST(u32,4,p,6919664u,6919659u);r4=p;pc=t;goto out;}
L6995f0:steps+=2;
{u32 x=LD(u32,4,r4,6919664u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6919665u);r4+=4;goto out;}
L6995f2:steps+=3;
{u32 x=16u,p=r4-4;ST(u32,4,p,x,6919666u);r4=p;}
{u32 x=7554080u,p=r4-4;ST(u32,4,p,x,6919668u);r4=p;}
{u32 t=6960508u,p=r4-4;ST(u32,4,p,6919678u,6919673u);r4=p;pc=t;goto out;}
L6995fe:steps+=2;
{u32 x=7u,p=r4-4;ST(u32,4,p,x,6919678u);r4=p;}
{u32 t=6966475u,p=r4-4;ST(u32,4,p,6919685u,6919680u);r4=p;pc=t;goto out;}
L699605:steps+=9;
{u32 x=LD(u32,4,r4,6919685u);r4+=4;r1=x;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(4294967292u+r5),r6,6919688u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=LD(u32,4,(8u+r5),6919693u);
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L699638;
L699619:steps+=1;
{u32 t=6918313u,p=r4-4;ST(u32,4,p,6919710u,6919705u);r4=p;pc=t;goto out;}
L69961e:steps+=9;
{u32 x=22u,p=r4-4;ST(u32,4,p,x,6919710u);r4=p;}
{u32 x=LD(u32,4,r4,6919712u);r4+=4;r7=x;}
ST(u32,4,(0u+r0),r7,6919713u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6919715u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6919716u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6919717u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6919718u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6919719u);r4=p;}
{u32 t=6897699u,p=r4-4;ST(u32,4,p,6919725u,6919720u);r4=p;pc=t;goto out;}
L69962d:steps+=3;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(4294967268u+r5),r7,6919728u);
goto L6996ba;
L699638:steps+=4;
ST(u32,4,(0u+r3),r6,6919736u);
r0=LD(u32,4,(12u+r5),6919738u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L699643;
L699641:steps+=1;
ST(u32,4,(0u+r0),r6,6919745u);
L699643:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(16u+r5),6919749u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6919705u;goto out_flags;}goto L699619;}
L69964f:steps+=2;
{u32 x=LD(u32,4,(16u+r5),6919759u),p=r4-4;ST(u32,4,p,x,6919759u);r4=p;}
{u32 t=6919406u,p=r4-4;ST(u32,4,p,6919767u,6919762u);r4=p;pc=t;goto out;}
L699657:steps+=4;
{u32 x=LD(u32,4,r4,6919767u);r4+=4;r1=x;}
ST(u32,4,(4294967264u+r5),r0,6919768u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6996b7;
L69965f:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6919775u);r4=p;}
{u32 t=6938784u,p=r4-4;ST(u32,4,p,6919781u,6919776u);r4=p;pc=t;goto out;}
L699665:steps+=5;
r7=r0;
{u32 x=r7,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6919784u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6919786u);r4=p;}
{u32 t=6918191u,p=r4-4;ST(u32,4,p,6919792u,6919787u);r4=p;pc=t;goto out;}
L699670:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(0u+r3),r0,6919795u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L699690;
L699679:steps+=1;
{u32 t=6918313u,p=r4-4;ST(u32,4,p,6919806u,6919801u);r4=p;pc=t;goto out;}
L69967e:steps+=2;
ST(u32,4,(0u+r0),12u,6919806u);
{u32 t=6918313u,p=r4-4;ST(u32,4,p,6919817u,6919812u);r4=p;pc=t;goto out;}
L699689:steps+=3;
r0=LD(u32,4,(0u+r0),6919817u);
ST(u32,4,(4294967268u+r5),r0,6919819u);
goto L6996ba;
L699690:steps+=4;
{u32 x=LD(u32,4,(4294967264u+r5),6919824u),p=r4-4;ST(u32,4,p,x,6919824u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6919827u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6919828u);r4=p;}
{u32 t=6957780u,p=r4-4;ST(u32,4,p,6919834u,6919829u);r4=p;pc=t;goto out;}
L69969a:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6996ae;
L6996a1:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6919841u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6919842u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6919843u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6919844u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6919845u);r4=p;}
{u32 t=6897447u,p=r4-4;ST(u32,4,p,6919851u,6919846u);r4=p;pc=t;goto out;}
L6996ab:steps+=1;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6996ae:steps+=3;
r0=LD(u32,4,(12u+r5),6919854u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6996b7;
L6996b5:steps+=1;
ST(u32,4,(0u+r0),r7,6919861u);
L6996b7:steps+=1;
ST(u32,4,(4294967268u+r5),r6,6919863u);
L6996ba:steps+=2;
ST(u32,4,(4294967292u+r5),4294967294u,6919866u);
{u32 t=6919887u,p=r4-4;ST(u32,4,p,6919878u,6919873u);r4=p;pc=t;goto out;}
L6996c6:steps+=2;
r0=LD(u32,4,(4294967268u+r5),6919878u);
{u32 t=6960577u,p=r4-4;ST(u32,4,p,6919886u,6919881u);r4=p;pc=t;goto out;}
L6996ce:steps+=1;
{pc=LD(u32,4,r4,6919886u);r4+=4;goto out;}
L6996cf:steps+=2;
{u32 x=7u,p=r4-4;ST(u32,4,p,x,6919887u);r4=p;}
{u32 t=6966259u,p=r4-4;ST(u32,4,p,6919894u,6919889u);r4=p;pc=t;goto out;}
L6996d6:steps+=2;
{u32 x=LD(u32,4,r4,6919894u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6919895u);r4+=4;goto out;}
L6996d8:steps+=9;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6919898u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6919899u);r4=p;}
{u32 x=3u,p=r4-4;ST(u32,4,p,x,6919900u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6919902u);r4=p;}
{u32 x=3u,p=r4-4;ST(u32,4,p,x,6919903u);r4=p;}
{u32 x=3221225472u,p=r4-4;ST(u32,4,p,x,6919905u);r4=p;}
{u32 x=7233864u,p=r4-4;ST(u32,4,p,x,6919910u);r4=p;}
{u32 t=LD(u32,4,(7229780u),6919915u),p=r4-4;ST(u32,4,p,6919921u,6919915u);r4=p;pc=t;goto out;}
L6996f1:steps+=2;
ST(u32,4,(7720896u),r0,6919921u);
{pc=LD(u32,4,r4,6919926u);r4+=4;goto out;}
L6996f7:steps+=9;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6919929u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6919930u);r4=p;}
{u32 x=3u,p=r4-4;ST(u32,4,p,x,6919931u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6919933u);r4=p;}
{u32 x=3u,p=r4-4;ST(u32,4,p,x,6919934u);r4=p;}
{u32 x=1073741824u,p=r4-4;ST(u32,4,p,x,6919936u);r4=p;}
{u32 x=7233872u,p=r4-4;ST(u32,4,p,x,6919941u);r4=p;}
{u32 t=LD(u32,4,(7229780u),6919946u),p=r4-4;ST(u32,4,p,6919952u,6919946u);r4=p;pc=t;goto out;}
L699710:steps+=2;
ST(u32,4,(7720900u),r0,6919952u);
{pc=LD(u32,4,r4,6919957u);r4+=4;goto out;}
L699716:steps+=5;
r0=LD(u32,4,(7720900u),6919958u);
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6919966u);r4=p;}
r6=LD(u32,4,(7229592u),6919967u);
if(zf)goto L69972f;
L699727:steps+=2;
{u32 x=r0,y=(4294967294u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69972f;
L69972c:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6919980u);r4=p;}
{u32 t=r6,p=r4-4;ST(u32,4,p,6919983u,6919981u);r4=p;pc=t;goto out;}
L69972f:steps+=3;
r0=LD(u32,4,(7720896u),6919983u);
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L699741;
L699739:steps+=2;
{u32 x=r0,y=(4294967294u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L699741;
L69973e:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6919998u);r4=p;}
{u32 t=r6,p=r4-4;ST(u32,4,p,6920001u,6919999u);r4=p;pc=t;goto out;}
L699741:steps+=2;
{u32 x=LD(u32,4,r4,6920001u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6920002u);r4+=4;goto out;}
L699743:steps+=7;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6920003u);r4=p;}
r5=r4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6920006u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6920007u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6920008u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6920009u);r4=p;}
{u32 t=6959173u,p=r4-4;ST(u32,4,p,6920015u,6920010u);r4=p;pc=t;goto out;}
L69974f:steps+=6;
r6=r0;
{u32 x=LD(u16,2,(82u+r6),6920017u),y=(1u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(8u+r5),6920022u)))<<0)&255u);
r7=(76u+r6);
r3=(r3&4294967040u)|((((u32)(((r0>>0)&255u)))<<0)&255u);
if(!zf)goto L699765;
L699760:steps+=2;
ST(u8,1,(1u+r7),((r0>>0)&255u),6920032u);
goto L699767;
L699765:steps+=1;
ST(u8,1,(0u+r7),((r0>>0)&255u),6920037u);
L699767:steps+=2;
{u32 x=LD(u16,2,(82u+r6),6920039u),y=(0u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L699784;
L69976e:steps+=3;
r0=LD(u8,1,(0u+r7),6920046u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6920049u);r4=p;}
{u32 t=6913513u,p=r4-4;ST(u32,4,p,6920055u,6920050u);r4=p;pc=t;goto out;}
L699777:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6920057u);r4+=4;r1=x;}
if(zf)goto L699784;
L69977c:steps+=2;
ST(u16,2,(82u+r6),1u,6920060u);
goto L6997b3;
L699784:steps+=7;
r0=LD(u16,2,(82u+r6),6920068u);
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6920073u);r4=p;}
r0=(4294967292u+r5);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6920077u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6920078u);r4=p;}
{u32 t=6992554u,p=r4-4;ST(u32,4,p,6920084u,6920079u);r4=p;pc=t;goto out;}
L699794:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6997ab;
L69979c:steps+=2;
{u32 x=LD(u32,4,(4294967292u+r5),6920092u),p=r4-4;ST(u32,4,p,x,6920092u);r4=p;}
{u32 t=6992085u,p=r4-4;ST(u32,4,p,6920100u,6920095u);r4=p;pc=t;goto out;}
L6997a4:steps+=3;
{u32 x=((r0>>0)&65535u),y=(65535u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6920104u);r4+=4;r1=x;}
if(!zf)goto L6997ae;
L6997ab:steps+=1;
{u32 x=((r3>>0)&255u),y=(255u)&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r3=(r3&4294967040u)|((((u32)(z))<<0)&255u);}
L6997ae:steps+=1;
{u32 x=LD(u16,2,(82u+r6),6920110u),y=(0u)&65535u,z=(x&y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);ST(u16,2,(82u+r6),z,6920110u);}
L6997b3:steps+=6;
{u32 x=LD(u32,4,r4,6920115u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6920116u);r4+=4;r6=x;}
r0=((r3>>0)&255u);
{u32 x=LD(u32,4,r4,6920120u);r4+=4;r3=x;}
r4=r5;r5=LD(u32,4,r4,6920121u);r4+=4;
{pc=LD(u32,4,r4,6920122u);r4+=4;goto out;}
L6997bb:steps+=3;
{u32 x=12u,p=r4-4;ST(u32,4,p,x,6920123u);r4=p;}
{u32 x=7554112u,p=r4-4;ST(u32,4,p,x,6920125u);r4=p;}
{u32 t=6960508u,p=r4-4;ST(u32,4,p,6920135u,6920130u);r4=p;pc=t;goto out;}
L6997c7:steps+=2;
{u32 x=3u,p=r4-4;ST(u32,4,p,x,6920135u);r4=p;}
{u32 t=6966475u,p=r4-4;ST(u32,4,p,6920142u,6920137u);r4=p;pc=t;goto out;}
L6997ce:steps+=4;
{u32 x=LD(u32,4,r4,6920142u);r4+=4;r1=x;}
{u32 x=LD(u32,4,(4294967292u+r5),6920143u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6920143u);}
{u32 x=LD(u32,4,(8u+r5),6920147u),p=r4-4;ST(u32,4,p,x,6920147u);r4=p;}
{u32 t=6920003u,p=r4-4;ST(u32,4,p,6920155u,6920150u);r4=p;pc=t;goto out;}
L6997db:steps+=4;
{u32 x=LD(u32,4,r4,6920155u);r4+=4;r1=x;}
ST(u32,4,(4294967268u+r5),r0,6920156u);
ST(u32,4,(4294967292u+r5),4294967294u,6920159u);
{u32 t=6920180u,p=r4-4;ST(u32,4,p,6920171u,6920166u);r4=p;pc=t;goto out;}
L6997eb:steps+=2;
r0=LD(u32,4,(4294967268u+r5),6920171u);
{u32 t=6960577u,p=r4-4;ST(u32,4,p,6920179u,6920174u);r4=p;pc=t;goto out;}
L6997f3:steps+=1;
{pc=LD(u32,4,r4,6920179u);r4+=4;goto out;}
L6997f4:steps+=2;
{u32 x=3u,p=r4-4;ST(u32,4,p,x,6920180u);r4=p;}
{u32 t=6966259u,p=r4-4;ST(u32,4,p,6920187u,6920182u);r4=p;pc=t;goto out;}
L6997fb:steps+=2;
{u32 x=LD(u32,4,r4,6920187u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6920188u);r4+=4;goto out;}
L6997fd:steps+=14;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6920189u);r4=p;}
r5=r4;
{u32 x=r4,y=(24u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6920195u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6920196u);r4=p;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=7233904u,p=r4-4;ST(u32,4,p,x,6920199u);r4=p;}
r0=(4294967292u+r5);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6920207u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6920208u);r4=p;}
ST(u32,4,(4294967292u+r5),r7,6920209u);
ST(u32,4,(4294967288u+r5),r7,6920212u);
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 t=6919666u,p=r4-4;ST(u32,4,p,6920222u,6920217u);r4=p;pc=t;goto out;}
L69981e:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L699837;
L699825:steps+=2;
{u32 x=r0,y=(22u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L699837;
L69982a:steps+=6;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6920234u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6920235u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6920236u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6920237u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6920238u);r4=p;}
{u32 t=6897447u,p=r4-4;ST(u32,4,p,6920244u,6920239u);r4=p;pc=t;goto out;}
L699834:steps+=1;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L699837:steps+=5;
r0=LD(u32,4,(8u+r5),6920247u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(4294967292u+r5),6920252u);
ST(u32,4,(4294967272u+r5),r1,6920255u);
if(!zf)goto L699861;
L699844:steps+=2;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6998fd;
L69984c:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6920268u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6920269u);r4=p;}
{u32 t=6993870u,p=r4-4;ST(u32,4,p,6920275u,6920270u);r4=p;pc=t;goto out;}
L699853:steps+=7;
r6=r0;
{u32 y=r6,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,r4,6920279u);r4+=4;r1=x;}
{u32 x=r6,y=(r6)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,r4,6920282u);r4+=4;r1=x;}
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L6998fd;
L699861:steps+=6;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6920291u);r4=p;}
ST(u32,4,(4294967276u+r5),7233900u,6920292u);
ST(u32,4,(4294967280u+r5),r0,6920299u);
ST(u32,4,(4294967284u+r5),r7,6920302u);
if(zf)goto L6998b8;
L699873:steps+=1;
{u32 t=6918313u,p=r4-4;ST(u32,4,p,6920312u,6920307u);r4=p;pc=t;goto out;}
L699878:steps+=2;
r3=LD(u32,4,(0u+r0),6920312u);
{u32 t=6918313u,p=r4-4;ST(u32,4,p,6920319u,6920314u);r4=p;pc=t;goto out;}
L69987f:steps+=7;
ST(u32,4,(0u+r0),r7,6920319u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6920321u);r4=p;}
r0=(4294967272u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6920325u);r4=p;}
{u32 x=LD(u32,4,(4294967272u+r5),6920326u),p=r4-4;ST(u32,4,p,x,6920326u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6920329u);r4=p;}
{u32 t=6993327u,p=r4-4;ST(u32,4,p,6920335u,6920330u);r4=p;pc=t;goto out;}
L69988f:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=r0;
{u32 t=6918313u,p=r4-4;ST(u32,4,p,6920345u,6920340u);r4=p;pc=t;goto out;}
L699899:steps+=2;
{u32 x=r6,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6998a2;
L69989e:steps+=2;
ST(u32,4,(0u+r0),r3,6920350u);
goto L6998fc;
L6998a2:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6920354u),y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6998b1;
L6998a7:steps+=1;
{u32 t=6918313u,p=r4-4;ST(u32,4,p,6920364u,6920359u);r4=p;pc=t;goto out;}
L6998ac:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6920364u),y=(13u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6998fc;
L6998b1:steps+=1;
{u32 t=6918313u,p=r4-4;ST(u32,4,p,6920374u,6920369u);r4=p;pc=t;goto out;}
L6998b6:steps+=1;
ST(u32,4,(0u+r0),r3,6920374u);
L6998b8:steps+=3;
r0=(4294967288u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6920379u);r4=p;}
{u32 t=6900329u,p=r4-4;ST(u32,4,p,6920385u,6920380u);r4=p;pc=t;goto out;}
L6998c1:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6920387u);r4+=4;r1=x;}
if(zf)goto L6998d3;
L6998c6:steps+=6;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6920390u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6920391u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6920392u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6920393u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6920394u);r4=p;}
{u32 t=6897447u,p=r4-4;ST(u32,4,p,6920400u,6920395u);r4=p;pc=t;goto out;}
L6998d0:steps+=1;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6998d3:steps+=3;
{u32 x=LD(u16,2,(4294967288u+r5),6920403u),y=(32768u)&65535u,z=(x&y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967272u+r5),7233888u,6920409u);
if(!zf)goto L6998e9;
L6998e2:steps+=1;
ST(u32,4,(4294967272u+r5),7233880u,6920418u);
L6998e9:steps+=6;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6920425u);r4=p;}
r0=(4294967272u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6920429u);r4=p;}
{u32 x=LD(u32,4,(4294967272u+r5),6920430u),p=r4-4;ST(u32,4,p,x,6920430u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6920433u);r4=p;}
{u32 t=6992577u,p=r4-4;ST(u32,4,p,6920439u,6920434u);r4=p;pc=t;goto out;}
L6998f7:steps+=2;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=r0;
L6998fc:steps+=1;
{u32 x=LD(u32,4,r4,6920444u);r4+=4;r3=x;}
L6998fd:steps+=2;
{u32 x=LD(u32,4,(4294967292u+r5),6920445u),p=r4-4;ST(u32,4,p,x,6920445u);r4=p;}
{u32 t=6902612u,p=r4-4;ST(u32,4,p,6920453u,6920448u);r4=p;pc=t;goto out;}
L699905:steps+=6;
{u32 x=LD(u32,4,r4,6920453u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6920454u);r4+=4;r7=x;}
r0=r6;
{u32 x=LD(u32,4,r4,6920457u);r4+=4;r6=x;}
r4=r5;r5=LD(u32,4,r4,6920458u);r4+=4;
{pc=LD(u32,4,r4,6920459u);r4+=4;goto out;}
L69990c:steps+=3;
{u32 x=12u,p=r4-4;ST(u32,4,p,x,6920460u);r4=p;}
{u32 x=7554144u,p=r4-4;ST(u32,4,p,x,6920462u);r4=p;}
{u32 t=6960508u,p=r4-4;ST(u32,4,p,6920472u,6920467u);r4=p;pc=t;goto out;}
L699918:steps+=6;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,(8u+r5),6920476u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L699943;
L699926:steps+=1;
{u32 t=6918313u,p=r4-4;ST(u32,4,p,6920491u,6920486u);r4=p;pc=t;goto out;}
L69992b:steps+=7;
ST(u32,4,(0u+r0),22u,6920491u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6920497u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6920498u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6920499u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6920500u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6920501u);r4=p;}
{u32 t=6897699u,p=r4-4;ST(u32,4,p,6920507u,6920502u);r4=p;pc=t;goto out;}
L69993b:steps+=3;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L6999a2;
L699943:steps+=1;
{u32 t=6918989u,p=r4-4;ST(u32,4,p,6920520u,6920515u);r4=p;pc=t;goto out;}
L699948:steps+=6;
{u32 x=32u,p=r4-4;ST(u32,4,p,x,6920520u);r4=p;}
{u32 x=LD(u32,4,r4,6920522u);r4+=4;r3=x;}
{u32 x=r0,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6920525u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6920526u);r4=p;}
{u32 t=6919264u,p=r4-4;ST(u32,4,p,6920533u,6920528u);r4=p;pc=t;goto out;}
L699955:steps+=4;
{u32 x=LD(u32,4,r4,6920533u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6920534u);r4+=4;r1=x;}
ST(u32,4,(4294967292u+r5),r6,6920535u);
{u32 t=6918989u,p=r4-4;ST(u32,4,p,6920543u,6920538u);r4=p;pc=t;goto out;}
L69995f:steps+=3;
{u32 x=r0,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6920545u);r4=p;}
{u32 t=6968060u,p=r4-4;ST(u32,4,p,6920551u,6920546u);r4=p;pc=t;goto out;}
L699967:steps+=7;
{u32 x=LD(u32,4,r4,6920551u);r4+=4;r1=x;}
r7=r0;
r0=(12u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6920557u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6920558u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),6920559u),p=r4-4;ST(u32,4,p,x,6920559u);r4=p;}
{u32 t=6918989u,p=r4-4;ST(u32,4,p,6920567u,6920562u);r4=p;pc=t;goto out;}
L699977:steps+=3;
{u32 x=r0,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6920569u);r4=p;}
{u32 t=6963313u,p=r4-4;ST(u32,4,p,6920575u,6920570u);r4=p;pc=t;goto out;}
L69997f:steps+=2;
ST(u32,4,(4294967268u+r5),r0,6920575u);
{u32 t=6918989u,p=r4-4;ST(u32,4,p,6920583u,6920578u);r4=p;pc=t;goto out;}
L699987:steps+=4;
{u32 x=r0,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6920585u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6920586u);r4=p;}
{u32 t=6968210u,p=r4-4;ST(u32,4,p,6920592u,6920587u);r4=p;pc=t;goto out;}
L699990:steps+=3;
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(4294967292u+r5),4294967294u,6920595u);
{u32 t=6920616u,p=r4-4;ST(u32,4,p,6920607u,6920602u);r4=p;pc=t;goto out;}
L69999f:steps+=1;
r0=LD(u32,4,(4294967268u+r5),6920607u);
L6999a2:steps+=1;
{u32 t=6960577u,p=r4-4;ST(u32,4,p,6920615u,6920610u);r4=p;pc=t;goto out;}
L6999a7:steps+=1;
{pc=LD(u32,4,r4,6920615u);r4+=4;goto out;}
L6999a8:steps+=1;
{u32 t=6918989u,p=r4-4;ST(u32,4,p,6920621u,6920616u);r4=p;pc=t;goto out;}
L6999ad:steps+=4;
{u32 x=r0,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6920624u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6920625u);r4=p;}
{u32 t=6919364u,p=r4-4;ST(u32,4,p,6920632u,6920627u);r4=p;pc=t;goto out;}
L6999b8:steps+=3;
{u32 x=LD(u32,4,r4,6920632u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6920633u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6920634u);r4+=4;goto out;}
L6999bb:steps+=7;
r0=LD(u32,4,(7721152u),6920635u);
{u32 x=r0,y=(1u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(7782704u),6920645u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(zf))<<0)&255u);
r0=r1;
{pc=LD(u32,4,r4,6920656u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6999d1(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6920657u:goto L6999d1;
case 6920667u:goto L6999db;
case 6920675u:goto L6999e3;
case 6920703u:goto L6999ff;
case 6920717u:goto L699a0d;
case 6920722u:goto L699a12;
case 6920725u:goto L699a15;
case 6920728u:goto L699a18;
case 6920733u:goto L699a1d;
case 6920738u:goto L699a22;
case 6920741u:goto L699a25;
case 6920747u:goto L699a2b;
case 6920757u:goto L699a35;
case 6920762u:goto L699a3a;
case 6920773u:goto L699a45;
case 6920779u:goto L699a4b;
default:goto out_flags;}
L6999d1:steps+=5;
r0=LD(u32,4,(4u+r4),6920657u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6920663u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6920664u);r4=p;}
if((sf^of))goto L699a35;
L6999db:steps+=2;
{u32 x=r0,y=(LD(u32,4,(8198244u),6920667u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L699a35;
L6999e3:steps+=9;
r1=r0;
{u32 k=(5u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r6=r0;
{u32 x=r6,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r7=(8198272u+(r1<<2));
r1=LD(u32,4,(0u+r7),6920692u);
{u32 k=(6u)&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=LD(u32,4,(0u+r6+(r1<<0)),6920697u),y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L699a35;
L6999ff:steps+=4;
{u32 x=LD(u32,4,(7719816u),6920703u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6920710u);r4=p;}
r3=LD(u32,4,(20u+r4),6920711u);
if(!zf)goto L699a2b;
L699a0d:steps+=2;
{u32 x=r0,y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L699a22;
L699a12:steps+=2;
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L699a1d;
L699a15:steps+=2;
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf)goto L699a2b;
L699a18:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6920728u);r4=p;}
{u32 x=4294967284u,p=r4-4;ST(u32,4,p,x,6920729u);r4=p;}
goto L699a25;
L699a1d:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6920733u);r4=p;}
{u32 x=4294967285u,p=r4-4;ST(u32,4,p,x,6920734u);r4=p;}
goto L699a25;
L699a22:steps+=2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6920738u);r4=p;}
{u32 x=4294967286u,p=r4-4;ST(u32,4,p,x,6920739u);r4=p;}
L699a25:steps+=1;
{u32 t=LD(u32,4,(7230060u),6920741u),p=r4-4;ST(u32,4,p,6920747u,6920741u);r4=p;pc=t;goto out;}
L699a2b:steps+=5;
r0=LD(u32,4,(0u+r7),6920747u);
ST(u32,4,(0u+r6+(r0<<0)),r3,6920749u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6920754u);r4+=4;r3=x;}
goto L699a4b;
L699a35:steps+=1;
{u32 t=6918313u,p=r4-4;ST(u32,4,p,6920762u,6920757u);r4=p;pc=t;goto out;}
L699a3a:steps+=2;
ST(u32,4,(0u+r0),9u,6920762u);
{u32 t=6918332u,p=r4-4;ST(u32,4,p,6920773u,6920768u);r4=p;pc=t;goto out;}
L699a45:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6920773u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r0),z,6920773u);}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L699a4b:steps+=3;
{u32 x=LD(u32,4,r4,6920779u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6920780u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6920781u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f699a4e(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6920782u:goto L699a4e;
case 6920795u:goto L699a5b;
case 6920803u:goto L699a63;
case 6920833u:goto L699a81;
case 6920838u:goto L699a86;
case 6920847u:goto L699a8f;
case 6920851u:goto L699a93;
case 6920854u:goto L699a96;
case 6920857u:goto L699a99;
case 6920862u:goto L699a9e;
case 6920867u:goto L699aa3;
case 6920870u:goto L699aa6;
case 6920876u:goto L699aac;
case 6920886u:goto L699ab6;
case 6920891u:goto L699abb;
case 6920902u:goto L699ac6;
case 6920907u:goto L699acb;
default:goto out_flags;}
L699a4e:steps+=7;
r1=LD(u32,4,(4u+r4),6920782u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6920786u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6920791u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6920792u);r4=p;}
if((sf^of))goto L699ab6;
L699a5b:steps+=2;
{u32 x=r1,y=(LD(u32,4,(8198244u),6920795u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L699ab6;
L699a63:steps+=10;
r0=r1;
{u32 k=(5u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r6=r1;
r7=(8198272u+(r0<<2));
r0=LD(u32,4,(0u+r7),6920817u);
{u32 x=r6,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(6u)&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u8,1,(4u+r0),6920827u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L699ab6;
L699a81:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6920833u),y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L699ab6;
L699a86:steps+=2;
{u32 x=LD(u32,4,(7719816u),6920838u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L699aac;
L699a8f:steps+=2;
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(zf)goto L699aa3;
L699a93:steps+=2;
{u32 x=r1,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(zf)goto L699a9e;
L699a96:steps+=2;
{u32 x=r1,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(!zf)goto L699aac;
L699a99:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6920857u);r4=p;}
{u32 x=4294967284u,p=r4-4;ST(u32,4,p,x,6920858u);r4=p;}
goto L699aa6;
L699a9e:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6920862u);r4=p;}
{u32 x=4294967285u,p=r4-4;ST(u32,4,p,x,6920863u);r4=p;}
goto L699aa6;
L699aa3:steps+=2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6920867u);r4=p;}
{u32 x=4294967286u,p=r4-4;ST(u32,4,p,x,6920868u);r4=p;}
L699aa6:steps+=1;
{u32 t=LD(u32,4,(7230060u),6920870u),p=r4-4;ST(u32,4,p,6920876u,6920870u);r4=p;pc=t;goto out;}
L699aac:steps+=4;
r0=LD(u32,4,(0u+r7),6920876u);
{u32 x=LD(u32,4,(0u+r6+(r0<<0)),6920878u),y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r6+(r0<<0)),z,6920878u);}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L699acb;
L699ab6:steps+=1;
{u32 t=6918313u,p=r4-4;ST(u32,4,p,6920891u,6920886u);r4=p;pc=t;goto out;}
L699abb:steps+=2;
ST(u32,4,(0u+r0),9u,6920891u);
{u32 t=6918332u,p=r4-4;ST(u32,4,p,6920902u,6920897u);r4=p;pc=t;goto out;}
L699ac6:steps+=2;
ST(u32,4,(0u+r0),r3,6920902u);
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L699acb:steps+=4;
{u32 x=LD(u32,4,r4,6920907u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6920908u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6920909u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6920910u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f699acf(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6920911u:goto L699acf;
case 6920920u:goto L699ad8;
case 6920925u:goto L699add;
case 6920933u:goto L699ae5;
case 6920943u:goto L699aef;
case 6920950u:goto L699af6;
case 6920958u:goto L699afe;
case 6920984u:goto L699b18;
case 6920989u:goto L699b1d;
case 6920996u:goto L699b24;
case 6921012u:goto L699b34;
case 6921020u:goto L699b3c;
case 6921024u:goto L699b40;
case 6921036u:goto L699b4c;
case 6921073u:goto L699b71;
case 6921080u:goto L699b78;
case 6921089u:goto L699b81;
case 6921103u:goto L699b8f;
case 6921109u:goto L699b95;
case 6921112u:goto L699b98;
case 6921115u:goto L699b9b;
case 6921127u:goto L699ba7;
case 6921132u:goto L699bac;
case 6921161u:goto L699bc9;
case 6921169u:goto L699bd1;
case 6921170u:goto L699bd2;
case 6921175u:goto L699bd7;
case 6921182u:goto L699bde;
default:goto out_flags;}
L699acf:steps+=3;
r0=LD(u32,4,(4u+r4),6920911u);
{u32 x=r0,y=(4294967294u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L699aef;
L699ad8:steps+=1;
{u32 t=6918332u,p=r4-4;ST(u32,4,p,6920925u,6920920u);r4=p;pc=t;goto out;}
L699add:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6920925u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r0),z,6920925u);}
{u32 t=6918313u,p=r4-4;ST(u32,4,p,6920933u,6920928u);r4=p;pc=t;goto out;}
L699ae5:steps+=3;
ST(u32,4,(0u+r0),9u,6920933u);
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6920942u);r4+=4;goto out;}
L699aef:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6920943u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L699b18;
L699af6:steps+=2;
{u32 x=r0,y=(LD(u32,4,(8198244u),6920950u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L699b18;
L699afe:steps+=8;
r1=r0;
{u32 x=r0,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(5u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r1=LD(u32,4,(8198272u+(r1<<2)),6920966u);
{u32 k=(6u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u8,1,(4u+r0),6920978u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L699b3c;
L699b18:steps+=1;
{u32 t=6918332u,p=r4-4;ST(u32,4,p,6920989u,6920984u);r4=p;pc=t;goto out;}
L699b1d:steps+=2;
ST(u32,4,(0u+r0),r6,6920989u);
{u32 t=6918313u,p=r4-4;ST(u32,4,p,6920996u,6920991u);r4=p;pc=t;goto out;}
L699b24:steps+=7;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6920996u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6920997u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6920998u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6920999u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6921000u);r4=p;}
ST(u32,4,(0u+r0),9u,6921001u);
{u32 t=6897699u,p=r4-4;ST(u32,4,p,6921012u,6921007u);r4=p;pc=t;goto out;}
L699b34:steps+=4;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6921018u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6921019u);r4+=4;goto out;}
L699b3c:steps+=3;
r0=LD(u32,4,(0u+r0),6921020u);
{u32 x=LD(u32,4,r4,6921022u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6921023u);r4+=4;goto out;}
L699b40:steps+=3;
{u32 x=12u,p=r4-4;ST(u32,4,p,x,6921024u);r4=p;}
{u32 x=7554176u,p=r4-4;ST(u32,4,p,x,6921026u);r4=p;}
{u32 t=6960508u,p=r4-4;ST(u32,4,p,6921036u,6921031u);r4=p;pc=t;goto out;}
L699b4c:steps+=11;
r7=LD(u32,4,(8u+r5),6921036u);
r0=r7;
{u32 k=(5u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r6=r7;
{u32 x=r6,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(6u)&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(LD(u32,4,(8198272u+(r0<<2)),6921052u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(4294967268u+r5),1u,6921059u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(8u+r6),6921068u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L699ba7;
L699b71:steps+=2;
{u32 x=10u,p=r4-4;ST(u32,4,p,x,6921073u);r4=p;}
{u32 t=6966475u,p=r4-4;ST(u32,4,p,6921080u,6921075u);r4=p;pc=t;goto out;}
L699b78:steps+=4;
{u32 x=LD(u32,4,r4,6921080u);r4+=4;r1=x;}
ST(u32,4,(4294967292u+r5),r3,6921081u);
{u32 x=LD(u32,4,(8u+r6),6921084u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L699b9b;
L699b81:steps+=4;
{u32 x=4000u,p=r4-4;ST(u32,4,p,x,6921089u);r4=p;}
r0=(12u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6921097u);r4=p;}
{u32 t=6967863u,p=r4-4;ST(u32,4,p,6921103u,6921098u);r4=p;pc=t;goto out;}
L699b8f:steps+=4;
{u32 x=LD(u32,4,r4,6921103u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6921104u);r4+=4;r1=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L699b98;
L699b95:steps+=1;
ST(u32,4,(4294967268u+r5),r3,6921109u);
L699b98:steps+=1;
{u32 x=LD(u32,4,(8u+r6),6921112u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,6921112u);}
L699b9b:steps+=2;
ST(u32,4,(4294967292u+r5),4294967294u,6921115u);
{u32 t=6921175u,p=r4-4;ST(u32,4,p,6921127u,6921122u);r4=p;pc=t;goto out;}
L699ba7:steps+=2;
{u32 x=LD(u32,4,(4294967268u+r5),6921127u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L699bc9;
L699bac:steps+=8;
r0=r7;
{u32 k=(5u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(6u)&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r0=LD(u32,4,(8198272u+(r0<<2)),6921143u);
r0=(12u+r0+(r7<<0));
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6921154u);r4=p;}
{u32 t=LD(u32,4,(7229596u),6921155u),p=r4-4;ST(u32,4,p,6921161u,6921155u);r4=p;pc=t;goto out;}
L699bc9:steps+=2;
r0=LD(u32,4,(4294967268u+r5),6921161u);
{u32 t=6960577u,p=r4-4;ST(u32,4,p,6921169u,6921164u);r4=p;pc=t;goto out;}
L699bd1:steps+=1;
{pc=LD(u32,4,r4,6921169u);r4+=4;goto out;}
L699bd2:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r7=LD(u32,4,(8u+r5),6921172u);
L699bd7:steps+=2;
{u32 x=10u,p=r4-4;ST(u32,4,p,x,6921175u);r4=p;}
{u32 t=6966259u,p=r4-4;ST(u32,4,p,6921182u,6921177u);r4=p;pc=t;goto out;}
L699bde:steps+=2;
{u32 x=LD(u32,4,r4,6921182u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6921183u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f699be0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6921184u:goto L699be0;
case 6921217u:goto L699c01;
case 6921218u:goto L699c02;
case 6921230u:goto L699c0e;
case 6921246u:goto L699c1e;
case 6921251u:goto L699c23;
case 6921259u:goto L699c2b;
case 6921266u:goto L699c32;
case 6921270u:goto L699c36;
case 6921282u:goto L699c42;
case 6921297u:goto L699c51;
case 6921320u:goto L699c68;
case 6921326u:goto L699c6e;
case 6921332u:goto L699c74;
case 6921339u:goto L699c7b;
case 6921352u:goto L699c88;
case 6921366u:goto L699c96;
case 6921372u:goto L699c9c;
case 6921377u:goto L699ca1;
case 6921380u:goto L699ca4;
case 6921389u:goto L699cad;
case 6921395u:goto L699cb3;
case 6921405u:goto L699cbd;
case 6921411u:goto L699cc3;
case 6921418u:goto L699cca;
case 6921423u:goto L699ccf;
case 6921429u:goto L699cd5;
case 6921436u:goto L699cdc;
case 6921438u:goto L699cde;
case 6921444u:goto L699ce4;
case 6921471u:goto L699cff;
case 6921477u:goto L699d05;
case 6921483u:goto L699d0b;
case 6921492u:goto L699d14;
case 6921501u:goto L699d1d;
case 6921517u:goto L699d2d;
case 6921529u:goto L699d39;
case 6921552u:goto L699d50;
case 6921589u:goto L699d75;
case 6921594u:goto L699d7a;
case 6921598u:goto L699d7e;
case 6921610u:goto L699d8a;
case 6921613u:goto L699d8d;
case 6921618u:goto L699d92;
case 6921619u:goto L699d93;
case 6921626u:goto L699d9a;
default:goto out_flags;}
L699be0:steps+=9;
r0=LD(u32,4,(4u+r4),6921184u);
r1=r0;
{u32 x=r0,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(5u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r1=LD(u32,4,(8198272u+(r1<<2)),6921196u);
{u32 k=(6u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r0=(12u+r1+(r0<<0));
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6921210u);r4=p;}
{u32 t=LD(u32,4,(7229628u),6921211u),p=r4-4;ST(u32,4,p,6921217u,6921211u);r4=p;pc=t;goto out;}
L699c01:steps+=1;
{pc=LD(u32,4,r4,6921217u);r4+=4;goto out;}
L699c02:steps+=3;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6921218u);r4=p;}
{u32 x=7554208u,p=r4-4;ST(u32,4,p,x,6921220u);r4=p;}
{u32 t=6960508u,p=r4-4;ST(u32,4,p,6921230u,6921225u);r4=p;pc=t;goto out;}
L699c0e:steps+=5;
{u32 x=LD(u32,4,(4294967268u+r5),6921230u),y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967268u+r5),z,6921230u);}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(4294967260u+r5),r7,6921236u);
{u32 x=11u,p=r4-4;ST(u32,4,p,x,6921239u);r4=p;}
{u32 t=6966280u,p=r4-4;ST(u32,4,p,6921246u,6921241u);r4=p;pc=t;goto out;}
L699c1e:steps+=3;
{u32 x=LD(u32,4,r4,6921246u);r4+=4;r1=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L699c2b;
L699c23:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L699d8d;
L699c2b:steps+=2;
{u32 x=11u,p=r4-4;ST(u32,4,p,x,6921259u);r4=p;}
{u32 t=6966475u,p=r4-4;ST(u32,4,p,6921266u,6921261u);r4=p;pc=t;goto out;}
L699c32:steps+=2;
{u32 x=LD(u32,4,r4,6921266u);r4+=4;r1=x;}
ST(u32,4,(4294967292u+r5),r7,6921267u);
L699c36:steps+=3;
ST(u32,4,(4294967256u+r5),r7,6921270u);
{u32 x=r7,y=(64u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L699d7e;
L699c42:steps+=3;
r6=LD(u32,4,(8198272u+(r7<<2)),6921282u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L699d0b;
L699c51:steps+=5;
ST(u32,4,(4294967264u+r5),r6,6921297u);
r0=LD(u32,4,(8198272u+(r7<<2)),6921300u);
{u32 x=r0,y=(2048u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L699cff;
L699c68:steps+=2;
{u32 x=LD(u8,1,(4u+r6),6921320u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L699cca;
L699c6e:steps+=2;
{u32 x=LD(u32,4,(8u+r6),6921326u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L699cad;
L699c74:steps+=2;
{u32 x=10u,p=r4-4;ST(u32,4,p,x,6921332u);r4=p;}
{u32 t=6966475u,p=r4-4;ST(u32,4,p,6921339u,6921334u);r4=p;pc=t;goto out;}
L699c7b:steps+=6;
{u32 x=LD(u32,4,r4,6921339u);r4+=4;r1=x;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(4294967292u+r5),r3,6921343u);
{u32 x=LD(u32,4,(8u+r6),6921346u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L699ca4;
L699c88:steps+=4;
{u32 x=4000u,p=r4-4;ST(u32,4,p,x,6921352u);r4=p;}
r0=(12u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6921360u);r4=p;}
{u32 t=6967863u,p=r4-4;ST(u32,4,p,6921366u,6921361u);r4=p;pc=t;goto out;}
L699c96:steps+=4;
{u32 x=LD(u32,4,r4,6921366u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6921367u);r4+=4;r1=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L699ca1;
L699c9c:steps+=2;
ST(u32,4,(4294967260u+r5),r3,6921372u);
goto L699ca4;
L699ca1:steps+=1;
{u32 x=LD(u32,4,(8u+r6),6921377u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,6921377u);}
L699ca4:steps+=2;
{u32 x=LD(u32,4,(4294967292u+r5),6921380u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6921380u);}
{u32 t=6921429u,p=r4-4;ST(u32,4,p,6921389u,6921384u);r4=p;pc=t;goto out;}
L699cad:steps+=2;
{u32 x=LD(u32,4,(4294967260u+r5),6921389u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L699cca;
L699cb3:steps+=3;
r3=(12u+r6);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6921398u);r4=p;}
{u32 t=LD(u32,4,(7229596u),6921399u),p=r4-4;ST(u32,4,p,6921405u,6921399u);r4=p;pc=t;goto out;}
L699cbd:steps+=2;
{u32 x=LD(u8,1,(4u+r6),6921405u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L699cde;
L699cc3:steps+=2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6921411u);r4=p;}
{u32 t=LD(u32,4,(7229628u),6921412u),p=r4-4;ST(u32,4,p,6921418u,6921412u);r4=p;pc=t;goto out;}
L699cca:steps+=2;
{u32 x=r6,y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{if(steps>=X->end){pc=6921297u;goto out_flags;}goto L699c51;}
L699ccf:steps+=2;
r7=LD(u32,4,(4294967256u+r5),6921423u);
r6=LD(u32,4,(4294967264u+r5),6921426u);
L699cd5:steps+=2;
{u32 x=10u,p=r4-4;ST(u32,4,p,x,6921429u);r4=p;}
{u32 t=6966259u,p=r4-4;ST(u32,4,p,6921436u,6921431u);r4=p;pc=t;goto out;}
L699cdc:steps+=2;
{u32 x=LD(u32,4,r4,6921436u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6921437u);r4+=4;goto out;}
L699cde:steps+=2;
{u32 x=LD(u32,4,(4294967260u+r5),6921438u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6921418u;goto out_flags;}goto L699cca;}
L699ce4:steps+=8;
ST(u8,1,(4u+r6),1u,6921444u);
{u32 x=LD(u32,4,(0u+r6),6921448u),y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r6),z,6921448u);}
{u32 x=r6,y=(LD(u32,4,(8198272u+(r7<<2)),6921451u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(6u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
r0=r7;
{u32 k=(5u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(4294967268u+r5),r6,6921468u);
L699cff:steps+=2;
{u32 x=LD(u32,4,(4294967268u+r5),6921471u),y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L699d7e;
L699d05:steps+=2;
{u32 x=r7,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{if(steps>=X->end){pc=6921270u;goto out_flags;}goto L699c36;}
L699d0b:steps+=3;
{u32 x=64u,p=r4-4;ST(u32,4,p,x,6921483u);r4=p;}
{u32 x=32u,p=r4-4;ST(u32,4,p,x,6921485u);r4=p;}
{u32 t=6946581u,p=r4-4;ST(u32,4,p,6921492u,6921487u);r4=p;pc=t;goto out;}
L699d14:steps+=5;
{u32 x=LD(u32,4,r4,6921492u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6921493u);r4+=4;r1=x;}
ST(u32,4,(4294967264u+r5),r0,6921494u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L699d7e;
L699d1d:steps+=3;
r1=(8198272u+(r7<<2));
ST(u32,4,(0u+r1),r0,6921508u);
{u32 x=LD(u32,4,(8198244u),6921510u),y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8198244u),z,6921510u);}
L699d2d:steps+=4;
r2=LD(u32,4,(0u+r1),6921517u);
{u32 x=r2,y=(2048u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L699d50;
L699d39:steps+=7;
ST(u8,1,(4u+r0),0u,6921529u);
{u32 x=LD(u32,4,(0u+r0),6921533u),y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r0),z,6921533u);}
ST(u8,1,(5u+r0),10u,6921536u);
{u32 x=LD(u32,4,(8u+r0),6921540u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6921540u);}
{u32 x=r0,y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4294967264u+r5),r0,6921547u);
{if(steps>=X->end){pc=6921517u;goto out_flags;}goto L699d2d;}
L699d50:steps+=11;
{u32 k=(5u)&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
ST(u32,4,(4294967268u+r5),r7,6921555u);
r0=r7;
{u32 k=(5u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r1=r7;
{u32 x=r1,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(6u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r0=LD(u32,4,(8198272u+(r0<<2)),6921571u);
ST(u8,1,(4u+r0+(r1<<0)),1u,6921578u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6921583u);r4=p;}
{u32 t=6921024u,p=r4-4;ST(u32,4,p,6921589u,6921584u);r4=p;pc=t;goto out;}
L699d75:steps+=3;
{u32 x=LD(u32,4,r4,6921589u);r4+=4;r1=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L699d7e;
L699d7a:steps+=1;
{u32 x=LD(u32,4,(4294967268u+r5),6921594u),y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967268u+r5),z,6921594u);}
L699d7e:steps+=2;
ST(u32,4,(4294967292u+r5),4294967294u,6921598u);
{u32 t=6921619u,p=r4-4;ST(u32,4,p,6921610u,6921605u);r4=p;pc=t;goto out;}
L699d8a:steps+=1;
r0=LD(u32,4,(4294967268u+r5),6921610u);
L699d8d:steps+=1;
{u32 t=6960577u,p=r4-4;ST(u32,4,p,6921618u,6921613u);r4=p;pc=t;goto out;}
L699d92:steps+=1;
{pc=LD(u32,4,r4,6921618u);r4+=4;goto out;}
L699d93:steps+=2;
{u32 x=11u,p=r4-4;ST(u32,4,p,x,6921619u);r4=p;}
{u32 t=6966259u,p=r4-4;ST(u32,4,p,6921626u,6921621u);r4=p;pc=t;goto out;}
L699d9a:steps+=2;
{u32 x=LD(u32,4,r4,6921626u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6921627u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f699d9c(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6921628u:goto L699d9c;
case 6921640u:goto L699da8;
case 6921653u:goto L699db5;
case 6921656u:goto L699db8;
case 6921664u:goto L699dc0;
case 6921667u:goto L699dc3;
case 6921673u:goto L699dc9;
case 6921676u:goto L699dcc;
case 6921685u:goto L699dd5;
case 6921689u:goto L699dd9;
case 6921695u:goto L699ddf;
case 6921701u:goto L699de5;
case 6921702u:goto L699de6;
case 6921705u:goto L699de9;
case 6921710u:goto L699dee;
case 6921711u:goto L699def;
case 6921716u:goto L699df4;
case 6921721u:goto L699df9;
case 6921726u:goto L699dfe;
case 6921729u:goto L699e01;
case 6921734u:goto L699e06;
case 6921744u:goto L699e10;
case 6921749u:goto L699e15;
case 6921760u:goto L699e20;
case 6921764u:goto L699e24;
case 6921776u:goto L699e30;
case 6921844u:goto L699e74;
case 6921853u:goto L699e7d;
case 6921860u:goto L699e84;
case 6921865u:goto L699e89;
case 6921870u:goto L699e8e;
case 6921897u:goto L699ea9;
case 6921903u:goto L699eaf;
case 6921905u:goto L699eb1;
case 6921917u:goto L699ebd;
case 6921933u:goto L699ecd;
case 6921938u:goto L699ed2;
case 6921944u:goto L699ed8;
case 6921954u:goto L699ee2;
case 6921957u:goto L699ee5;
case 6921964u:goto L699eec;
case 6921972u:goto L699ef4;
case 6921977u:goto L699ef9;
case 6921985u:goto L699f01;
case 6921989u:goto L699f05;
case 6921997u:goto L699f0d;
case 6922002u:goto L699f12;
case 6922010u:goto L699f1a;
case 6922040u:goto L699f38;
case 6922042u:goto L699f3a;
case 6922043u:goto L699f3b;
case 6922048u:goto L699f40;
case 6922054u:goto L699f46;
case 6922058u:goto L699f4a;
case 6922066u:goto L699f52;
case 6922069u:goto L699f55;
case 6922082u:goto L699f62;
case 6922086u:goto L699f66;
case 6922090u:goto L699f6a;
case 6922098u:goto L699f72;
case 6922103u:goto L699f77;
case 6922108u:goto L699f7c;
case 6922111u:goto L699f7f;
case 6922116u:goto L699f84;
case 6922125u:goto L699f8d;
case 6922130u:goto L699f92;
case 6922139u:goto L699f9b;
case 6922143u:goto L699f9f;
case 6922154u:goto L699faa;
case 6922158u:goto L699fae;
case 6922169u:goto L699fb9;
case 6922173u:goto L699fbd;
case 6922177u:goto L699fc1;
case 6922186u:goto L699fca;
case 6922193u:goto L699fd1;
case 6922195u:goto L699fd3;
case 6922196u:goto L699fd4;
case 6922201u:goto L699fd9;
case 6922216u:goto L699fe8;
case 6922221u:goto L699fed;
case 6922230u:goto L699ff6;
case 6922235u:goto L699ffb;
case 6922246u:goto L69a006;
case 6922276u:goto L69a024;
case 6922278u:goto L69a026;
case 6922283u:goto L69a02b;
case 6922284u:goto L69a02c;
case 6922287u:goto L69a02f;
case 6922293u:goto L69a035;
default:goto out_flags;}
L699d9c:steps+=3;
{u32 x=12u,p=r4-4;ST(u32,4,p,x,6921628u);r4=p;}
{u32 x=7554248u,p=r4-4;ST(u32,4,p,x,6921630u);r4=p;}
{u32 t=6960508u,p=r4-4;ST(u32,4,p,6921640u,6921635u);r4=p;pc=t;goto out;}
L699da8:steps+=5;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(4294967268u+r5),r7,6921642u);
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r3=(r3&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u8,1,(12u+r5),6921647u),y=(8u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L699db8;
L699db5:steps+=1;
{u32 x=((r3>>0)&255u),y=(32u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r3=(r3&4294967040u)|((((u32)(z))<<0)&255u);}
L699db8:steps+=2;
{u32 x=LD(u16,2,(12u+r5),6921656u),y=(16384u)&65535u,z=(x&y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L699dc3;
L699dc0:steps+=1;
{u32 x=((r3>>0)&255u),y=(128u)&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r3=(r3&4294967040u)|((((u32)(z))<<0)&255u);}
L699dc3:steps+=2;
{u32 x=LD(u8,1,(12u+r5),6921667u),y=(128u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L699dcc;
L699dc9:steps+=1;
{u32 x=((r3>>0)&255u),y=(16u)&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r3=(r3&4294967040u)|((((u32)(z))<<0)&255u);}
L699dcc:steps+=2;
{u32 x=LD(u32,4,(8u+r5),6921676u),p=r4-4;ST(u32,4,p,x,6921676u);r4=p;}
{u32 t=LD(u32,4,(7230064u),6921679u),p=r4-4;ST(u32,4,p,6921685u,6921679u);r4=p;pc=t;goto out;}
L699dd5:steps+=2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L699def;
L699dd9:steps+=1;
{u32 t=LD(u32,4,(7229648u),6921689u),p=r4-4;ST(u32,4,p,6921695u,6921689u);r4=p;pc=t;goto out;}
L699ddf:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6921695u);r4=p;}
{u32 t=6918351u,p=r4-4;ST(u32,4,p,6921701u,6921696u);r4=p;pc=t;goto out;}
L699de5:steps+=1;
{u32 x=LD(u32,4,r4,6921701u);r4+=4;r1=x;}
L699de6:steps+=1;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L699de9:steps+=1;
{u32 t=6960577u,p=r4-4;ST(u32,4,p,6921710u,6921705u);r4=p;pc=t;goto out;}
L699dee:steps+=1;
{pc=LD(u32,4,r4,6921710u);r4+=4;goto out;}
L699def:steps+=2;
{u32 x=r0,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L699df9;
L699df4:steps+=2;
{u32 x=((r3>>0)&255u),y=(64u)&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r3=(r3&4294967040u)|((((u32)(z))<<0)&255u);}
goto L699e01;
L699df9:steps+=2;
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L699e01;
L699dfe:steps+=1;
{u32 x=((r3>>0)&255u),y=(8u)&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r3=(r3&4294967040u)|((((u32)(z))<<0)&255u);}
L699e01:steps+=1;
{u32 t=6921218u,p=r4-4;ST(u32,4,p,6921734u,6921729u);r4=p;pc=t;goto out;}
L699e06:steps+=4;
r6=r0;
ST(u32,4,(12u+r5),r6,6921736u);
{u32 x=r6,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L699e24;
L699e10:steps+=1;
{u32 t=6918313u,p=r4-4;ST(u32,4,p,6921749u,6921744u);r4=p;pc=t;goto out;}
L699e15:steps+=2;
ST(u32,4,(0u+r0),24u,6921749u);
{u32 t=6918332u,p=r4-4;ST(u32,4,p,6921760u,6921755u);r4=p;pc=t;goto out;}
L699e20:steps+=2;
ST(u32,4,(0u+r0),r7,6921760u);
{if(steps>=X->end){pc=6921702u;goto out_flags;}goto L699de6;}
L699e24:steps+=4;
ST(u32,4,(4294967292u+r5),r7,6921764u);
{u32 x=LD(u32,4,(8u+r5),6921767u),p=r4-4;ST(u32,4,p,x,6921767u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6921770u);r4=p;}
{u32 t=6920657u,p=r4-4;ST(u32,4,p,6921776u,6921771u);r4=p;pc=t;goto out;}
L699e30:steps+=20;
{u32 x=LD(u32,4,r4,6921776u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6921777u);r4+=4;r1=x;}
{u32 x=((r3>>0)&255u),y=(1u)&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r3=(r3&4294967040u)|((((u32)(z))<<0)&255u);}
r0=r6;
{u32 k=(5u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r1=(8198272u+(r0<<2));
r0=r6;
{u32 x=r0,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(6u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r2=LD(u32,4,(0u+r1),6921801u);
ST(u8,1,(4u+r2+(r0<<0)),((r3>>0)&255u),6921803u);
r2=LD(u32,4,(0u+r1),6921807u);
r2=(36u+r2+(r0<<0));
{u32 x=LD(u8,1,(0u+r2),6921813u),y=(128u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r2),z,6921813u);}
r1=LD(u32,4,(0u+r1),6921816u);
r0=(36u+r1+(r0<<0));
{u32 x=LD(u8,1,(0u+r0),6921822u),y=(127u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r0),z,6921822u);}
ST(u32,4,(4294967268u+r5),1u,6921825u);
ST(u32,4,(4294967292u+r5),4294967294u,6921832u);
{u32 t=6921865u,p=r4-4;ST(u32,4,p,6921844u,6921839u);r4=p;pc=t;goto out;}
L699e74:steps+=2;
{u32 x=LD(u32,4,(4294967268u+r5),6921844u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6921702u;goto out_flags;}goto L699de6;}
L699e7d:steps+=2;
r0=r6;
{if(steps>=X->end){pc=6921705u;goto out_flags;}goto L699de9;}
L699e84:steps+=2;
r6=LD(u32,4,(12u+r5),6921860u);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L699e89:steps+=2;
{u32 x=LD(u32,4,(4294967268u+r5),6921865u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L699ea9;
L699e8e:steps+=8;
r0=r6;
{u32 k=(5u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r1=r6;
{u32 x=r1,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(6u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r0=LD(u32,4,(8198272u+(r0<<2)),6921883u);
r0=(4u+r0+(r1<<0));
{u32 x=LD(u8,1,(0u+r0),6921894u),y=(254u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r0),z,6921894u);}
L699ea9:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6921897u);r4=p;}
{u32 t=6921184u,p=r4-4;ST(u32,4,p,6921903u,6921898u);r4=p;pc=t;goto out;}
L699eaf:steps+=2;
{u32 x=LD(u32,4,r4,6921903u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6921904u);r4+=4;goto out;}
L699eb1:steps+=3;
{u32 x=8u,p=r4-4;ST(u32,4,p,x,6921905u);r4=p;}
{u32 x=7554280u,p=r4-4;ST(u32,4,p,x,6921907u);r4=p;}
{u32 t=6960508u,p=r4-4;ST(u32,4,p,6921917u,6921912u);r4=p;pc=t;goto out;}
L699ebd:steps+=7;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(12u+r5),6921919u);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L699eec;
L699ecd:steps+=1;
{u32 t=6918313u,p=r4-4;ST(u32,4,p,6921938u,6921933u);r4=p;pc=t;goto out;}
L699ed2:steps+=1;
ST(u32,4,(0u+r0),22u,6921938u);
L699ed8:steps+=6;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6921944u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6921945u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6921946u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6921947u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6921948u);r4=p;}
{u32 t=6897699u,p=r4-4;ST(u32,4,p,6921954u,6921949u);r4=p;pc=t;goto out;}
L699ee2:steps+=1;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L699ee5:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L69a026;
L699eec:steps+=3;
r0=LD(u32,4,(8u+r5),6921964u);
{u32 x=r0,y=(4294967294u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L699f01;
L699ef4:steps+=1;
{u32 t=6918313u,p=r4-4;ST(u32,4,p,6921977u,6921972u);r4=p;pc=t;goto out;}
L699ef9:steps+=2;
ST(u32,4,(0u+r0),9u,6921977u);
{if(steps>=X->end){pc=6921957u;goto out_flags;}goto L699ee5;}
L699f01:steps+=2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L699f0d;
L699f05:steps+=2;
{u32 x=r0,y=(LD(u32,4,(8198244u),6921989u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L699f1a;
L699f0d:steps+=1;
{u32 t=6918313u,p=r4-4;ST(u32,4,p,6922002u,6921997u);r4=p;pc=t;goto out;}
L699f12:steps+=2;
ST(u32,4,(0u+r0),9u,6922002u);
{if(steps>=X->end){pc=6921944u;goto out_flags;}goto L699ed8;}
L699f1a:steps+=10;
r2=r0;
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r0,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(6u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r2=LD(u32,4,(8198272u+(r2<<2)),6922021u);
r0=LD(u8,1,(4u+r2+(r0<<0)),6922028u);
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf){if(steps>=X->end){pc=6921997u;goto out_flags;}goto L699f0d;}
L699f38:steps+=1;
goto L699f3b;
L699f3a:steps+=1;
{u32 x=r1,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L699f3b:steps+=2;
{u32 x=LD(u8,1,(0u+r1),6922043u),y=(32u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6922042u;goto out_flags;}goto L699f3a;}
L699f40:steps+=3;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r1),6922048u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(97u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L699f52;
L699f46:steps+=2;
{u32 x=((r0>>0)&255u),y=(114u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L699f62;
L699f4a:steps+=2;
{u32 x=((r0>>0)&255u),y=(119u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6921933u;goto out_flags;}goto L699ecd;}
L699f52:steps+=2;
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6922066u);r4=p;}
{u32 x=LD(u32,4,r4,6922068u);r4+=4;r3=x;}
L699f55:steps+=4;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(12u+r5),r7,6922071u);
{u32 x=r3,y=(LD(u32,4,(7785360u),6922074u))&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
goto L699fca;
L699f62:steps+=2;
r3=r6;
{if(steps>=X->end){pc=6922069u;goto out_flags;}goto L699f55;}
L699f66:steps+=2;
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L699fd4;
L699f6a:steps+=3;
r0=(u32)(i32)(i8)(((r0>>0)&255u));
{u32 x=r0,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L699fca;
L699f72:steps+=2;
{u32 x=r0,y=(11u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L699fb9;
L699f77:steps+=2;
{u32 x=r0,y=(55u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L699f8d;
L699f7c:steps+=2;
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L699faa;
L699f7f:steps+=2;
{u32 x=r0,y=(11u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L699f9b;
L699f84:steps+=2;
{u32 x=r0,y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf){if(steps>=X->end){pc=6921933u;goto out_flags;}goto L699ecd;}
L699f8d:steps+=2;
{u32 x=LD(u32,4,(12u+r5),6922125u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L699fbd;
L699f92:steps+=2;
ST(u32,4,(12u+r5),1u,6922130u);
goto L699fca;
L699f9b:steps+=2;
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L699fbd;
L699f9f:steps+=4;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r3,y=(4294950911u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
goto L699fca;
L699faa:steps+=2;
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L699fbd;
L699fae:steps+=4;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r3,y=(16384u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
goto L699fca;
L699fb9:steps+=2;
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!sf)goto L699fc1;
L699fbd:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L699fca;
L699fc1:steps+=2;
{u32 x=r3,y=(4294967292u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(128u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L699fca:steps+=4;
{u32 x=r1,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r1),6922187u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6922086u;goto out_flags;}goto L699f66;}
L699fd1:steps+=1;
goto L699fd4;
L699fd3:steps+=1;
{u32 x=r1,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L699fd4:steps+=2;
{u32 x=LD(u8,1,(0u+r1),6922196u),y=(32u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6922195u;goto out_flags;}goto L699fd3;}
L699fd9:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u8,1,(0u+r1),6922203u),y=(((r0>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(zf))<<0)&255u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6921933u;goto out_flags;}goto L699ecd;}
L699fe8:steps+=1;
{u32 t=6970258u,p=r4-4;ST(u32,4,p,6922221u,6922216u);r4=p;pc=t;goto out;}
L699fed:steps+=4;
r6=r0;
ST(u32,4,(12u+r5),r6,6922223u);
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L69a006;
L699ff6:steps+=1;
{u32 t=6918313u,p=r4-4;ST(u32,4,p,6922235u,6922230u);r4=p;pc=t;goto out;}
L699ffb:steps+=2;
ST(u32,4,(0u+r0),24u,6922235u);
{if(steps>=X->end){pc=6921957u;goto out_flags;}goto L699ee5;}
L69a006:steps+=7;
ST(u32,4,(4294967292u+r5),r7,6922246u);
{u32 x=LD(u32,4,(7782700u),6922249u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(7782700u),z,6922249u);}
ST(u32,4,(12u+r6),r3,6922255u);
r0=LD(u32,4,(8u+r5),6922258u);
ST(u32,4,(16u+r6),r0,6922261u);
ST(u32,4,(4294967292u+r5),4294967294u,6922264u);
{u32 t=6922287u,p=r4-4;ST(u32,4,p,6922276u,6922271u);r4=p;pc=t;goto out;}
L69a024:steps+=1;
r0=r6;
L69a026:steps+=1;
{u32 t=6960577u,p=r4-4;ST(u32,4,p,6922283u,6922278u);r4=p;pc=t;goto out;}
L69a02b:steps+=1;
{pc=LD(u32,4,r4,6922283u);r4+=4;goto out;}
L69a02c:steps+=1;
r6=LD(u32,4,(12u+r5),6922284u);
L69a02f:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6922287u);r4=p;}
{u32 t=6919310u,p=r4-4;ST(u32,4,p,6922293u,6922288u);r4=p;pc=t;goto out;}
L69a035:steps+=2;
{u32 x=LD(u32,4,r4,6922293u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6922294u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f69a037(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6922295u:goto L69a037;
case 6922307u:goto L69a043;
case 6922321u:goto L69a051;
case 6922326u:goto L69a056;
case 6922342u:goto L69a066;
case 6922353u:goto L69a071;
case 6922367u:goto L69a07f;
case 6922377u:goto L69a089;
case 6922383u:goto L69a08f;
case 6922389u:goto L69a095;
case 6922395u:goto L69a09b;
case 6922401u:goto L69a0a1;
case 6922407u:goto L69a0a7;
case 6922423u:goto L69a0b7;
case 6922435u:goto L69a0c3;
case 6922440u:goto L69a0c8;
case 6922446u:goto L69a0ce;
case 6922452u:goto L69a0d4;
case 6922458u:goto L69a0da;
case 6922464u:goto L69a0e0;
case 6922470u:goto L69a0e6;
case 6922476u:goto L69a0ec;
case 6922492u:goto L69a0fc;
case 6922504u:goto L69a108;
case 6922509u:goto L69a10d;
case 6922519u:goto L69a117;
case 6922527u:goto L69a11f;
case 6922536u:goto L69a128;
case 6922547u:goto L69a133;
case 6922563u:goto L69a143;
case 6922573u:goto L69a14d;
case 6922588u:goto L69a15c;
case 6922600u:goto L69a168;
case 6922605u:goto L69a16d;
case 6922606u:goto L69a16e;
case 6922609u:goto L69a171;
case 6922615u:goto L69a177;
case 6922624u:goto L69a180;
case 6922641u:goto L69a191;
case 6922648u:goto L69a198;
case 6922663u:goto L69a1a7;
case 6922667u:goto L69a1ab;
case 6922672u:goto L69a1b0;
case 6922676u:goto L69a1b4;
case 6922680u:goto L69a1b8;
case 6922686u:goto L69a1be;
case 6922695u:goto L69a1c7;
case 6922698u:goto L69a1ca;
case 6922705u:goto L69a1d1;
case 6922714u:goto L69a1da;
case 6922721u:goto L69a1e1;
case 6922731u:goto L69a1eb;
case 6922733u:goto L69a1ed;
case 6922745u:goto L69a1f9;
case 6922752u:goto L69a200;
case 6922758u:goto L69a206;
case 6922767u:goto L69a20f;
case 6922772u:goto L69a214;
case 6922776u:goto L69a218;
case 6922781u:goto L69a21d;
case 6922783u:goto L69a21f;
case 6922788u:goto L69a224;
case 6922793u:goto L69a229;
case 6922800u:goto L69a230;
case 6922808u:goto L69a238;
case 6922815u:goto L69a23f;
case 6922826u:goto L69a24a;
case 6922834u:goto L69a252;
case 6922843u:goto L69a25b;
case 6922850u:goto L69a262;
case 6922862u:goto L69a26e;
case 6922870u:goto L69a276;
case 6922877u:goto L69a27d;
case 6922887u:goto L69a287;
case 6922890u:goto L69a28a;
case 6922892u:goto L69a28c;
case 6922893u:goto L69a28d;
case 6922896u:goto L69a290;
case 6922921u:goto L69a2a9;
case 6922928u:goto L69a2b0;
case 6922930u:goto L69a2b2;
case 6922934u:goto L69a2b6;
case 6922939u:goto L69a2bb;
case 6922957u:goto L69a2cd;
case 6922965u:goto L69a2d5;
case 6922972u:goto L69a2dc;
case 6922979u:goto L69a2e3;
case 6922991u:goto L69a2ef;
case 6923006u:goto L69a2fe;
case 6923011u:goto L69a303;
case 6923027u:goto L69a313;
case 6923031u:goto L69a317;
case 6923034u:goto L69a31a;
case 6923048u:goto L69a328;
case 6923060u:goto L69a334;
case 6923069u:goto L69a33d;
case 6923076u:goto L69a344;
case 6923084u:goto L69a34c;
case 6923093u:goto L69a355;
case 6923097u:goto L69a359;
case 6923101u:goto L69a35d;
case 6923112u:goto L69a368;
case 6923116u:goto L69a36c;
case 6923122u:goto L69a372;
case 6923134u:goto L69a37e;
case 6923142u:goto L69a386;
case 6923150u:goto L69a38e;
case 6923152u:goto L69a390;
case 6923158u:goto L69a396;
case 6923164u:goto L69a39c;
case 6923171u:goto L69a3a3;
case 6923174u:goto L69a3a6;
case 6923179u:goto L69a3ab;
case 6923194u:goto L69a3ba;
case 6923200u:goto L69a3c0;
case 6923213u:goto L69a3cd;
case 6923227u:goto L69a3db;
case 6923236u:goto L69a3e4;
case 6923244u:goto L69a3ec;
case 6923268u:goto L69a404;
case 6923275u:goto L69a40b;
case 6923279u:goto L69a40f;
case 6923286u:goto L69a416;
case 6923293u:goto L69a41d;
case 6923298u:goto L69a422;
case 6923303u:goto L69a427;
case 6923308u:goto L69a42c;
case 6923311u:goto L69a42f;
case 6923323u:goto L69a43b;
case 6923330u:goto L69a442;
case 6923332u:goto L69a444;
case 6923341u:goto L69a44d;
case 6923351u:goto L69a457;
case 6923359u:goto L69a45f;
case 6923366u:goto L69a466;
case 6923373u:goto L69a46d;
case 6923387u:goto L69a47b;
case 6923392u:goto L69a480;
case 6923394u:goto L69a482;
case 6923396u:goto L69a484;
case 6923402u:goto L69a48a;
case 6923412u:goto L69a494;
case 6923422u:goto L69a49e;
case 6923448u:goto L69a4b8;
case 6923452u:goto L69a4bc;
case 6923456u:goto L69a4c0;
case 6923464u:goto L69a4c8;
case 6923472u:goto L69a4d0;
case 6923482u:goto L69a4da;
case 6923498u:goto L69a4ea;
case 6923509u:goto L69a4f5;
case 6923528u:goto L69a508;
case 6923540u:goto L69a514;
case 6923542u:goto L69a516;
case 6923546u:goto L69a51a;
case 6923551u:goto L69a51f;
case 6923567u:goto L69a52f;
case 6923576u:goto L69a538;
case 6923583u:goto L69a53f;
case 6923590u:goto L69a546;
case 6923595u:goto L69a54b;
case 6923601u:goto L69a551;
case 6923607u:goto L69a557;
case 6923619u:goto L69a563;
case 6923628u:goto L69a56c;
case 6923643u:goto L69a57b;
case 6923651u:goto L69a583;
case 6923667u:goto L69a593;
case 6923671u:goto L69a597;
case 6923676u:goto L69a59c;
case 6923681u:goto L69a5a1;
case 6923687u:goto L69a5a7;
case 6923692u:goto L69a5ac;
case 6923695u:goto L69a5af;
case 6923706u:goto L69a5ba;
case 6923715u:goto L69a5c3;
case 6923724u:goto L69a5cc;
case 6923728u:goto L69a5d0;
case 6923733u:goto L69a5d5;
case 6923742u:goto L69a5de;
case 6923748u:goto L69a5e4;
case 6923752u:goto L69a5e8;
case 6923761u:goto L69a5f1;
case 6923770u:goto L69a5fa;
case 6923775u:goto L69a5ff;
case 6923780u:goto L69a604;
case 6923786u:goto L69a60a;
case 6923790u:goto L69a60e;
case 6923794u:goto L69a612;
case 6923808u:goto L69a620;
case 6923820u:goto L69a62c;
case 6923828u:goto L69a634;
case 6923835u:goto L69a63b;
case 6923848u:goto L69a648;
case 6923851u:goto L69a64b;
case 6923854u:goto L69a64e;
case 6923859u:goto L69a653;
case 6923868u:goto L69a65c;
case 6923870u:goto L69a65e;
case 6923874u:goto L69a662;
case 6923884u:goto L69a66c;
case 6923892u:goto L69a674;
case 6923898u:goto L69a67a;
case 6923901u:goto L69a67d;
case 6923907u:goto L69a683;
case 6923919u:goto L69a68f;
case 6923924u:goto L69a694;
case 6923933u:goto L69a69d;
case 6923937u:goto L69a6a1;
case 6923942u:goto L69a6a6;
case 6923951u:goto L69a6af;
case 6923955u:goto L69a6b3;
case 6923960u:goto L69a6b8;
case 6923965u:goto L69a6bd;
case 6923977u:goto L69a6c9;
case 6923983u:goto L69a6cf;
case 6923999u:goto L69a6df;
case 6924006u:goto L69a6e6;
case 6924008u:goto L69a6e8;
case 6924014u:goto L69a6ee;
case 6924017u:goto L69a6f1;
case 6924023u:goto L69a6f7;
case 6924030u:goto L69a6fe;
case 6924035u:goto L69a703;
case 6924042u:goto L69a70a;
case 6924044u:goto L69a70c;
case 6924050u:goto L69a712;
case 6924057u:goto L69a719;
case 6924059u:goto L69a71b;
case 6924060u:goto L69a71c;
case 6924064u:goto L69a720;
case 6924087u:goto L69a737;
case 6924094u:goto L69a73e;
case 6924095u:goto L69a73f;
case 6924100u:goto L69a744;
case 6924105u:goto L69a749;
case 6924128u:goto L69a760;
case 6924135u:goto L69a767;
case 6924137u:goto L69a769;
case 6924142u:goto L69a76e;
case 6924147u:goto L69a773;
case 6924156u:goto L69a77c;
case 6924166u:goto L69a786;
case 6924171u:goto L69a78b;
case 6924177u:goto L69a791;
case 6924182u:goto L69a796;
case 6924186u:goto L69a79a;
case 6924192u:goto L69a7a0;
case 6924193u:goto L69a7a1;
case 6924203u:goto L69a7ab;
case 6924204u:goto L69a7ac;
case 6924216u:goto L69a7b8;
case 6924221u:goto L69a7bd;
case 6924231u:goto L69a7c7;
case 6924237u:goto L69a7cd;
case 6924254u:goto L69a7de;
case 6924257u:goto L69a7e1;
case 6924268u:goto L69a7ec;
case 6924269u:goto L69a7ed;
case 6924275u:goto L69a7f3;
case 6924280u:goto L69a7f8;
case 6924286u:goto L69a7fe;
case 6924290u:goto L69a802;
case 6924300u:goto L69a80c;
case 6924306u:goto L69a812;
case 6924310u:goto L69a816;
case 6924316u:goto L69a81c;
case 6924323u:goto L69a823;
case 6924329u:goto L69a829;
case 6924333u:goto L69a82d;
case 6924361u:goto L69a849;
case 6924370u:goto L69a852;
case 6924380u:goto L69a85c;
case 6924385u:goto L69a861;
case 6924391u:goto L69a867;
case 6924396u:goto L69a86c;
case 6924397u:goto L69a86d;
case 6924415u:goto L69a87f;
case 6924420u:goto L69a884;
case 6924436u:goto L69a894;
case 6924443u:goto L69a89b;
case 6924449u:goto L69a8a1;
case 6924461u:goto L69a8ad;
case 6924469u:goto L69a8b5;
case 6924474u:goto L69a8ba;
case 6924483u:goto L69a8c3;
case 6924505u:goto L69a8d9;
case 6924508u:goto L69a8dc;
case 6924530u:goto L69a8f2;
case 6924534u:goto L69a8f6;
case 6924540u:goto L69a8fc;
case 6924543u:goto L69a8ff;
case 6924549u:goto L69a905;
case 6924555u:goto L69a90b;
case 6924563u:goto L69a913;
case 6924564u:goto L69a914;
case 6924566u:goto L69a916;
case 6924567u:goto L69a917;
case 6924571u:goto L69a91b;
case 6924614u:goto L69a946;
case 6924619u:goto L69a94b;
case 6924626u:goto L69a952;
case 6924630u:goto L69a956;
case 6924635u:goto L69a95b;
case 6924651u:goto L69a96b;
case 6924659u:goto L69a973;
case 6924668u:goto L69a97c;
case 6924679u:goto L69a987;
case 6924687u:goto L69a98f;
case 6924695u:goto L69a997;
case 6924700u:goto L69a99c;
case 6924711u:goto L69a9a7;
case 6924732u:goto L69a9bc;
case 6924741u:goto L69a9c5;
case 6924746u:goto L69a9ca;
case 6924753u:goto L69a9d1;
case 6924761u:goto L69a9d9;
case 6924770u:goto L69a9e2;
case 6924782u:goto L69a9ee;
case 6924791u:goto L69a9f7;
case 6924798u:goto L69a9fe;
case 6924800u:goto L69aa00;
case 6924805u:goto L69aa05;
case 6924810u:goto L69aa0a;
case 6924814u:goto L69aa0e;
case 6924819u:goto L69aa13;
case 6924827u:goto L69aa1b;
case 6924852u:goto L69aa34;
case 6924856u:goto L69aa38;
case 6924861u:goto L69aa3d;
case 6924870u:goto L69aa46;
case 6924875u:goto L69aa4b;
case 6924899u:goto L69aa63;
case 6924905u:goto L69aa69;
case 6924910u:goto L69aa6e;
case 6924918u:goto L69aa76;
case 6924923u:goto L69aa7b;
case 6924929u:goto L69aa81;
case 6924938u:goto L69aa8a;
case 6924943u:goto L69aa8f;
case 6924954u:goto L69aa9a;
case 6924961u:goto L69aaa1;
case 6924964u:goto L69aaa4;
case 6924977u:goto L69aab1;
case 6924979u:goto L69aab3;
case 6925009u:goto L69aad1;
case 6925016u:goto L69aad8;
case 6925021u:goto L69aadd;
case 6925025u:goto L69aae1;
case 6925030u:goto L69aae6;
case 6925038u:goto L69aaee;
case 6925044u:goto L69aaf4;
case 6925058u:goto L69ab02;
case 6925065u:goto L69ab09;
case 6925069u:goto L69ab0d;
case 6925074u:goto L69ab12;
case 6925079u:goto L69ab17;
case 6925086u:goto L69ab1e;
case 6925090u:goto L69ab22;
case 6925098u:goto L69ab2a;
case 6925104u:goto L69ab30;
case 6925110u:goto L69ab36;
case 6925130u:goto L69ab4a;
case 6925138u:goto L69ab52;
case 6925147u:goto L69ab5b;
case 6925153u:goto L69ab61;
case 6925175u:goto L69ab77;
case 6925179u:goto L69ab7b;
case 6925183u:goto L69ab7f;
case 6925185u:goto L69ab81;
case 6925192u:goto L69ab88;
case 6925194u:goto L69ab8a;
case 6925201u:goto L69ab91;
case 6925203u:goto L69ab93;
case 6925216u:goto L69aba0;
case 6925224u:goto L69aba8;
case 6925228u:goto L69abac;
case 6925230u:goto L69abae;
case 6925235u:goto L69abb3;
case 6925239u:goto L69abb7;
case 6925243u:goto L69abbb;
case 6925248u:goto L69abc0;
case 6925250u:goto L69abc2;
case 6925263u:goto L69abcf;
case 6925270u:goto L69abd6;
case 6925275u:goto L69abdb;
case 6925279u:goto L69abdf;
case 6925285u:goto L69abe5;
case 6925291u:goto L69abeb;
case 6925296u:goto L69abf0;
case 6925300u:goto L69abf4;
case 6925309u:goto L69abfd;
case 6925313u:goto L69ac01;
case 6925320u:goto L69ac08;
case 6925322u:goto L69ac0a;
case 6925325u:goto L69ac0d;
case 6925330u:goto L69ac12;
case 6925355u:goto L69ac2b;
case 6925360u:goto L69ac30;
case 6925380u:goto L69ac44;
case 6925384u:goto L69ac48;
case 6925387u:goto L69ac4b;
case 6925391u:goto L69ac4f;
case 6925396u:goto L69ac54;
case 6925400u:goto L69ac58;
case 6925407u:goto L69ac5f;
case 6925414u:goto L69ac66;
case 6925423u:goto L69ac6f;
case 6925430u:goto L69ac76;
case 6925451u:goto L69ac8b;
case 6925453u:goto L69ac8d;
default:goto out_flags;}
L69a037:steps+=3;
{u32 x=16u,p=r4-4;ST(u32,4,p,x,6922295u);r4=p;}
{u32 x=7554312u,p=r4-4;ST(u32,4,p,x,6922297u);r4=p;}
{u32 t=6960508u,p=r4-4;ST(u32,4,p,6922307u,6922302u);r4=p;pc=t;goto out;}
L69a043:steps+=6;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(8u+r5),6922311u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L69a071;
L69a051:steps+=1;
{u32 t=6918313u,p=r4-4;ST(u32,4,p,6922326u,6922321u);r4=p;pc=t;goto out;}
L69a056:steps+=7;
ST(u32,4,(0u+r0),22u,6922326u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6922332u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6922333u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6922334u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6922335u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6922336u);r4=p;}
{u32 t=6897699u,p=r4-4;ST(u32,4,p,6922342u,6922337u);r4=p;pc=t;goto out;}
L69a066:steps+=3;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L69a168;
L69a071:steps+=6;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=LD(u32,4,(12u+r5),6922355u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6922321u;goto out_flags;}goto L69a051;}
L69a07f:steps+=2;
{u32 x=LD(u8,1,(12u+r6),6922367u),y=(64u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L69a117;
L69a089:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6922377u);r4=p;}
{u32 t=6968853u,p=r4-4;ST(u32,4,p,6922383u,6922378u);r4=p;pc=t;goto out;}
L69a08f:steps+=3;
{u32 x=LD(u32,4,r4,6922383u);r4+=4;r1=x;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69a0c3;
L69a095:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6922389u);r4=p;}
{u32 t=6968853u,p=r4-4;ST(u32,4,p,6922395u,6922390u);r4=p;pc=t;goto out;}
L69a09b:steps+=3;
{u32 x=LD(u32,4,r4,6922395u);r4+=4;r1=x;}
{u32 x=r0,y=(4294967294u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69a0c3;
L69a0a1:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6922401u);r4=p;}
{u32 t=6968853u,p=r4-4;ST(u32,4,p,6922407u,6922402u);r4=p;pc=t;goto out;}
L69a0a7:steps+=4;
{u32 k=(5u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r7=(8198272u+(r0<<2));
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6922417u);r4=p;}
{u32 t=6968853u,p=r4-4;ST(u32,4,p,6922423u,6922418u);r4=p;pc=t;goto out;}
L69a0b7:steps+=6;
{u32 x=LD(u32,4,r4,6922423u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6922424u);r4+=4;r1=x;}
{u32 x=r0,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(6u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(0u+r7),6922431u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L69a0c8;
L69a0c3:steps+=1;
r0=7723408u;
L69a0c8:steps+=2;
{u32 x=LD(u8,1,(36u+r0),6922440u),y=(127u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6922321u;goto out_flags;}goto L69a051;}
L69a0ce:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6922446u);r4=p;}
{u32 t=6968853u,p=r4-4;ST(u32,4,p,6922452u,6922447u);r4=p;pc=t;goto out;}
L69a0d4:steps+=3;
{u32 x=LD(u32,4,r4,6922452u);r4+=4;r1=x;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69a108;
L69a0da:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6922458u);r4=p;}
{u32 t=6968853u,p=r4-4;ST(u32,4,p,6922464u,6922459u);r4=p;pc=t;goto out;}
L69a0e0:steps+=3;
{u32 x=LD(u32,4,r4,6922464u);r4+=4;r1=x;}
{u32 x=r0,y=(4294967294u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69a108;
L69a0e6:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6922470u);r4=p;}
{u32 t=6968853u,p=r4-4;ST(u32,4,p,6922476u,6922471u);r4=p;pc=t;goto out;}
L69a0ec:steps+=4;
{u32 k=(5u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r7=(8198272u+(r0<<2));
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6922486u);r4=p;}
{u32 t=6968853u,p=r4-4;ST(u32,4,p,6922492u,6922487u);r4=p;pc=t;goto out;}
L69a0fc:steps+=6;
{u32 x=LD(u32,4,r4,6922492u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6922493u);r4+=4;r1=x;}
{u32 x=r0,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(6u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(0u+r7),6922500u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L69a10d;
L69a108:steps+=1;
r0=7723408u;
L69a10d:steps+=2;
{u32 x=LD(u8,1,(36u+r0),6922509u),y=(128u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6922321u;goto out_flags;}goto L69a051;}
L69a117:steps+=2;
{u32 x=LD(u32,4,(8u+r5),6922519u),p=r4-4;ST(u32,4,p,x,6922519u);r4=p;}
{u32 t=6938784u,p=r4-4;ST(u32,4,p,6922527u,6922522u);r4=p;pc=t;goto out;}
L69a11f:steps+=3;
ST(u32,4,(4294967268u+r5),r0,6922527u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6922530u);r4=p;}
{u32 t=6919204u,p=r4-4;ST(u32,4,p,6922536u,6922531u);r4=p;pc=t;goto out;}
L69a128:steps+=5;
{u32 x=LD(u32,4,r4,6922536u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6922537u);r4+=4;r1=x;}
ST(u32,4,(4294967292u+r5),r3,6922538u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6922541u);r4=p;}
{u32 t=6968060u,p=r4-4;ST(u32,4,p,6922547u,6922542u);r4=p;pc=t;goto out;}
L69a133:steps+=6;
r7=r0;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6922549u);r4=p;}
{u32 x=LD(u32,4,(4294967268u+r5),6922550u),p=r4-4;ST(u32,4,p,x,6922550u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6922553u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),6922555u),p=r4-4;ST(u32,4,p,x,6922555u);r4=p;}
{u32 t=6912324u,p=r4-4;ST(u32,4,p,6922563u,6922558u);r4=p;pc=t;goto out;}
L69a143:steps+=4;
ST(u32,4,(4294967264u+r5),r0,6922563u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6922566u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6922567u);r4=p;}
{u32 t=6968210u,p=r4-4;ST(u32,4,p,6922573u,6922568u);r4=p;pc=t;goto out;}
L69a14d:steps+=3;
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(4294967292u+r5),4294967294u,6922576u);
{u32 t=6922609u,p=r4-4;ST(u32,4,p,6922588u,6922583u);r4=p;pc=t;goto out;}
L69a15c:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(4294967268u+r5),6922590u);
{u32 x=LD(u32,4,(4294967264u+r5),6922593u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(zf))<<0)&255u);
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L69a168:steps+=1;
{u32 t=6960577u,p=r4-4;ST(u32,4,p,6922605u,6922600u);r4=p;pc=t;goto out;}
L69a16d:steps+=1;
{pc=LD(u32,4,r4,6922605u);r4+=4;goto out;}
L69a16e:steps+=1;
r6=LD(u32,4,(12u+r5),6922606u);
L69a171:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6922609u);r4=p;}
{u32 t=6919310u,p=r4-4;ST(u32,4,p,6922615u,6922610u);r4=p;pc=t;goto out;}
L69a177:steps+=2;
{u32 x=LD(u32,4,r4,6922615u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6922616u);r4+=4;goto out;}
L69a180:steps+=8;
r1=LD(u32,4,(8u+r4),6922624u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6922628u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6922629u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6922630u);r4=p;}
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r1),6922631u)))<<0)&255u);
r7=LD(u32,4,(16u+r4),6922633u);
{u32 x=((r2>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69a200;
L69a191:steps+=3;
r2=(r2&4294902015u)|((((u32)(LD(u8,1,(1u+r1),6922641u)))<<8)&65280u);
{u32 x=((r2>>8)&255u),y=(((r2>>8)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69a1ed;
L69a198:steps+=6;
r6=r7;
r1=LD(u32,4,(20u+r4),6922650u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r7),6922654u)))<<0)&255u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=((r0>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69a1be;
L69a1a7:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69a1b8;
L69a1ab:steps+=2;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r6),6922667u)))<<0)&255u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L69a1b0:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69a1be;
L69a1b4:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6922667u;goto out_flags;}goto L69a1ab;}
L69a1b8:steps+=5;
{u32 x=LD(u32,4,r4,6922680u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6922681u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6922682u);r4+=4;r7=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6922685u);r4+=4;goto out;}
L69a1be:steps+=4;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r6),6922686u)))<<0)&255u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=((r0>>0)&255u),y=(((r2>>8)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6922672u;goto out_flags;}goto L69a1b0;}
L69a1c7:steps+=1;
r7=(4294967295u+r6);
L69a1ca:steps+=3;
r0=(r0&4294902015u)|((((u32)(LD(u8,1,(2u+r1),6922698u)))<<8)&65280u);
{u32 x=((r0>>8)&255u),y=(((r0>>8)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69a1f9;
L69a1d1:steps+=4;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r6),6922705u)))<<0)&255u);
{u32 x=r6,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>8)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6922648u;goto out_flags;}goto L69a198;}
L69a1da:steps+=3;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(3u+r1),6922714u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69a1f9;
L69a1e1:steps+=4;
r0=(r0&4294902015u)|((((u32)(LD(u8,1,(4294967295u+r6),6922721u)))<<8)&65280u);
{u32 x=r1,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>8)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6922698u;goto out_flags;}goto L69a1ca;}
L69a1eb:steps+=1;
{if(steps>=X->end){pc=6922648u;goto out_flags;}goto L69a198;}
L69a1ed:steps+=6;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6922735u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6922736u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6922737u);r4+=4;r7=x;}
r0=(r0&4294967040u)|((((u32)(((r2>>0)&255u)))<<0)&255u);
{pc=6917542u;goto out_flags;}
L69a1f9:steps+=5;
r0=(4294967295u+r7);
{u32 x=LD(u32,4,r4,6922748u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6922749u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6922750u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,6922751u);r4+=4;goto out;}
L69a200:steps+=5;
r0=r7;
{u32 x=LD(u32,4,r4,6922754u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6922755u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6922756u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,6922757u);r4+=4;goto out;}
L69a206:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6922758u);r4=p;}
r6=LD(u32,4,(8u+r4),6922759u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L69a218;
L69a20f:steps+=1;
{u32 t=6994005u,p=r4-4;ST(u32,4,p,6922772u,6922767u);r4=p;pc=t;goto out;}
L69a214:steps+=2;
{u32 x=r6,y=(LD(u32,4,(0u+r0),6922772u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L69a21f;
L69a218:steps+=1;
{u32 t=6994005u,p=r4-4;ST(u32,4,p,6922781u,6922776u);r4=p;pc=t;goto out;}
L69a21d:steps+=1;
r6=LD(u32,4,(0u+r0),6922781u);
L69a21f:steps+=1;
{u32 t=6994011u,p=r4-4;ST(u32,4,p,6922788u,6922783u);r4=p;pc=t;goto out;}
L69a224:steps+=3;
r0=LD(u32,4,(0u+r0+(r6<<2)),6922788u);
{u32 x=LD(u32,4,r4,6922791u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6922792u);r4+=4;goto out;}
L69a229:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6922793u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6922794u);r4=p;}
{u32 t=6959054u,p=r4-4;ST(u32,4,p,6922800u,6922795u);r4=p;pc=t;goto out;}
L69a230:steps+=4;
r6=r0;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L69a23f;
L69a238:steps+=2;
r0=7233912u;
goto L69a28d;
L69a23f:steps+=4;
{u32 x=LD(u32,4,(36u+r6),6922815u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6922818u);r4=p;}
r7=134u;
if(!zf)goto L69a262;
L69a24a:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6922826u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6922828u);r4=p;}
{u32 t=6946581u,p=r4-4;ST(u32,4,p,6922834u,6922829u);r4=p;pc=t;goto out;}
L69a252:steps+=5;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6922836u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6922837u);r4+=4;r1=x;}
ST(u32,4,(36u+r6),r0,6922838u);
if(!zf)goto L69a262;
L69a25b:steps+=2;
r0=7233912u;
goto L69a28c;
L69a262:steps+=3;
{u32 x=LD(u32,4,(16u+r4),6922850u),p=r4-4;ST(u32,4,p,x,6922850u);r4=p;}
r6=LD(u32,4,(36u+r6),6922854u);
{u32 t=6922758u,p=r4-4;ST(u32,4,p,6922862u,6922857u);r4=p;pc=t;goto out;}
L69a26e:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6922862u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6922863u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6922864u);r4=p;}
{u32 t=6957780u,p=r4-4;ST(u32,4,p,6922870u,6922865u);r4=p;pc=t;goto out;}
L69a276:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69a28a;
L69a27d:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6922877u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6922878u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6922879u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6922880u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6922881u);r4=p;}
{u32 t=6897447u,p=r4-4;ST(u32,4,p,6922887u,6922882u);r4=p;pc=t;goto out;}
L69a287:steps+=1;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L69a28a:steps+=1;
r0=r6;
L69a28c:steps+=1;
{u32 x=LD(u32,4,r4,6922892u);r4+=4;r7=x;}
L69a28d:steps+=3;
{u32 x=LD(u32,4,r4,6922893u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6922894u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6922895u);r4+=4;goto out;}
L69a290:steps+=11;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6922896u);r4=p;}
r5=r4;
{u32 x=r4,y=(48u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6922902u);r4=p;}
r3=LD(u32,4,(8u+r5),6922903u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6922906u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6922907u);r4=p;}
{u32 x=LD(u32,4,(16u+r5),6922908u),p=r4-4;ST(u32,4,p,x,6922908u);r4=p;}
r1=(4294967272u+r5);
r6=r3;
{u32 t=6898499u,p=r4-4;ST(u32,4,p,6922921u,6922916u);r4=p;pc=t;goto out;}
L69a2a9:steps+=3;
r7=LD(u32,4,(12u+r5),6922921u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69a2b2;
L69a2b0:steps+=1;
ST(u32,4,(0u+r7),r3,6922928u);
L69a2b2:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L69a2e3;
L69a2b6:steps+=1;
{u32 t=6918313u,p=r4-4;ST(u32,4,p,6922939u,6922934u);r4=p;pc=t;goto out;}
L69a2bb:steps+=8;
ST(u32,4,(0u+r0),22u,6922939u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6922947u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6922948u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6922949u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6922950u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6922951u);r4=p;}
{u32 t=6897699u,p=r4-4;ST(u32,4,p,6922957u,6922952u);r4=p;pc=t;goto out;}
L69a2cd:steps+=3;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(4294967284u+r5),6922960u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69a2dc;
L69a2d5:steps+=2;
r0=LD(u32,4,(4294967280u+r5),6922965u);
{u32 x=LD(u32,4,(112u+r0),6922968u),y=(4294967293u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r0),z,6922968u);}
L69a2dc:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=6922972u;if(X->exec(X->cpu,4,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6922972u;}LOAD_REGS;LOAD_FLAGS;
goto L69a3a6;
L69a2e3:steps+=3;
r0=LD(u32,4,(4294967272u+r5),6922979u);
{u32 x=LD(u32,4,(172u+r0),6922982u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L69a303;
L69a2ef:steps+=6;
r0=(4294967272u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6922994u);r4=p;}
r0=LD(u8,1,(0u+r6),6922995u);
{u32 x=8u,p=r4-4;ST(u32,4,p,x,6922998u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6923000u);r4=p;}
{u32 t=6970907u,p=r4-4;ST(u32,4,p,6923006u,6923001u);r4=p;pc=t;goto out;}
L69a2fe:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L69a313;
L69a303:steps+=4;
r1=LD(u8,1,(0u+r6),6923011u);
r0=LD(u32,4,(200u+r0),6923014u);
r0=LD(u8,1,(0u+r0+(r1<<1)),6923020u);
{u32 x=r0,y=(8u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L69a313:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69a31a;
L69a317:steps+=2;
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{if(steps>=X->end){pc=6922979u;goto out_flags;}goto L69a2e3;}
L69a31a:steps+=6;
r0=(4294967272u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6923037u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6923038u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6923040u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6923042u);r4=p;}
{u32 t=6938784u,p=r4-4;ST(u32,4,p,6923048u,6923043u);r4=p;pc=t;goto out;}
L69a328:steps+=6;
{u32 x=LD(u32,4,r4,6923048u);r4+=4;r1=x;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6923049u);r4=p;}
r0=(4294967248u+r5);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6923053u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6923054u);r4=p;}
{u32 t=6974204u,p=r4-4;ST(u32,4,p,6923060u,6923055u);r4=p;pc=t;goto out;}
L69a334:steps+=4;
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=r0;
if(zf)goto L69a344;
L69a33d:steps+=3;
r0=LD(u32,4,(4u+r1),6923069u);
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(0u+r7),r0,6923074u);
L69a344:steps+=3;
r0=LD(u32,4,(0u+r1),6923076u);
{u32 x=((r0>>0)&65535u),y=(576u)&65535u,z=(x&y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69a359;
L69a34c:steps+=4;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
SAVE_REGS;SAVE_FLAGS;*X->eip=6923086u;if(X->exec(X->cpu,4,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6923086u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6923088u;if(X->exec(X->cpu,5,67495411056632ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6923088u;}LOAD_REGS;LOAD_FLAGS;
if(zf)goto L69a396;
L69a355:steps+=2;
ST(u32,4,(0u+r7),r3,6923093u);
goto L69a396;
L69a359:steps+=2;
{u32 x=((r0>>0)&255u),y=(129u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69a36c;
L69a35d:steps+=3;
{u32 x=LD(u8,1,(0u+r6),6923101u),y=(45u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
SAVE_REGS;SAVE_FLAGS;*X->eip=6923104u;if(X->exec(X->cpu,3,70239902883040ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6923104u;}LOAD_REGS;LOAD_FLAGS;
if(!zf)goto L69a37e;
L69a368:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=6923112u;if(X->exec(X->cpu,56,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6923112u;}LOAD_REGS;LOAD_FLAGS;
goto L69a37e;
L69a36c:steps+=2;
{u32 x=((r0>>0)&65535u),y=(256u)&65535u,z=(x&y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69a390;
L69a372:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=6923122u;if(X->exec(X->cpu,4,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6923122u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6923124u;if(X->exec(X->cpu,27,66391604461584ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6923124u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6923127u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6923127u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(68u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf)goto L69a38e;
L69a37e:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=6923134u;if(X->exec(X->cpu,5,67495411056632ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6923134u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=6918313u,p=r4-4;ST(u32,4,p,6923142u,6923137u);r4=p;pc=t;goto out;}
L69a386:steps+=2;
ST(u32,4,(0u+r0),34u,6923142u);
goto L69a396;
L69a38e:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=6923150u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6923150u;}LOAD_REGS;LOAD_FLAGS;
L69a390:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=6923152u;if(X->exec(X->cpu,3,66391604461584ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6923152u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6923155u;if(X->exec(X->cpu,5,67495411056632ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6923155u;}LOAD_REGS;LOAD_FLAGS;
L69a396:steps+=2;
{u32 x=LD(u8,1,(4294967284u+r5),6923158u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69a3a3;
L69a39c:steps+=2;
r0=LD(u32,4,(4294967280u+r5),6923164u);
{u32 x=LD(u32,4,(112u+r0),6923167u),y=(4294967293u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r0),z,6923167u);}
L69a3a3:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=6923171u;if(X->exec(X->cpu,3,67495411056632ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6923171u;}LOAD_REGS;LOAD_FLAGS;
L69a3a6:steps+=5;
{u32 x=LD(u32,4,r4,6923174u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6923175u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6923176u);r4+=4;r3=x;}
r4=r5;r5=LD(u32,4,r4,6923177u);r4+=4;
{pc=LD(u32,4,r4,6923178u);r4+=4;goto out;}
L69a3ab:steps+=4;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6923179u);r4=p;}
{u32 x=LD(u32,4,(12u+r4),6923181u),p=r4-4;ST(u32,4,p,x,6923181u);r4=p;}
{u32 x=LD(u32,4,(12u+r4),6923185u),p=r4-4;ST(u32,4,p,x,6923185u);r4=p;}
{u32 t=6922896u,p=r4-4;ST(u32,4,p,6923194u,6923189u);r4=p;pc=t;goto out;}
L69a3ba:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6923197u);r4+=4;goto out;}
L69a3c0:steps+=4;
r1=LD(u32,4,(12u+r4),6923200u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6923204u);r4=p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69a484;
L69a3cd:steps+=5;
r7=LD(u32,4,(8u+r4),6923213u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6923217u);r4=p;}
{u32 x=r7,y=(3u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6923224u);r4=p;}
if(zf)goto L69a3ec;
L69a3db:steps+=4;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r7),6923227u)))<<0)&255u);
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69a41d;
L69a3e4:steps+=2;
{u32 x=r7,y=(3u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6923227u;goto out_flags;}goto L69a3db;}
L69a3ec:steps+=8;
r0=LD(u32,4,(0u+r7),6923244u);
r2=2130640639u;
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(2164326656u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6923244u;goto out_flags;}goto L69a3ec;}
L69a404:steps+=3;
r0=LD(u32,4,(4294967292u+r7),6923268u);
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69a42c;
L69a40b:steps+=2;
{u32 x=((r0>>8)&255u),y=(((r0>>8)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69a427;
L69a40f:steps+=2;
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69a422;
L69a416:steps+=2;
{u32 x=r0,y=(4278190080u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6923244u;goto out_flags;}goto L69a3ec;}
L69a41d:steps+=2;
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L69a42f;
L69a422:steps+=2;
{u32 x=r7,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L69a42f;
L69a427:steps+=2;
{u32 x=r7,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L69a42f;
L69a42c:steps+=1;
{u32 x=r7,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L69a42f:steps+=3;
r6=LD(u32,4,(20u+r4),6923311u);
{u32 x=r6,y=(3u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L69a444;
L69a43b:steps+=3;
r3=r1;
{u32 k=(2u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
if(!zf)goto L69a49e;
L69a442:steps+=1;
goto L69a466;
L69a444:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r6),6923332u)))<<0)&255u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=((r2>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69a48a;
L69a44d:steps+=4;
ST(u8,1,(0u+r7),((r2>>0)&255u),6923341u);
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(zf)goto L69a480;
L69a457:steps+=2;
{u32 x=r6,y=(3u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6923332u;goto out_flags;}goto L69a444;}
L69a45f:steps+=3;
r3=r1;
{u32 k=(2u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
if(!zf)goto L69a49e;
L69a466:steps+=3;
r1=r3;
{u32 x=r1,y=(3u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(zf)goto L69a480;
L69a46d:steps+=6;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r6),6923373u)))<<0)&255u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u8,1,(0u+r7),((r2>>0)&255u),6923378u);
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=((r2>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69a482;
L69a47b:steps+=2;
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(!zf){if(steps>=X->end){pc=6923373u;goto out_flags;}goto L69a46d;}
L69a480:steps+=1;
ST(u8,1,(0u+r7),((r1>>0)&255u),6923392u);
L69a482:steps+=2;
{u32 x=LD(u32,4,r4,6923394u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6923395u);r4+=4;r6=x;}
L69a484:steps+=3;
r0=LD(u32,4,(8u+r4),6923396u);
{u32 x=LD(u32,4,r4,6923400u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,6923401u);r4+=4;goto out;}
L69a48a:steps+=6;
ST(u8,1,(0u+r7),((r2>>0)&255u),6923402u);
r0=LD(u32,4,(16u+r4),6923404u);
{u32 x=LD(u32,4,r4,6923408u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6923409u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6923410u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,6923411u);r4+=4;goto out;}
L69a494:steps+=4;
ST(u32,4,(0u+r7),r2,6923412u);
{u32 x=r7,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(zf){if(steps>=X->end){pc=6923366u;goto out_flags;}goto L69a466;}
L69a49e:steps+=9;
r2=2130640639u;
r0=LD(u32,4,(0u+r6),6923427u);
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(0u+r6),6923436u);
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(2164326656u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6923412u;goto out_flags;}goto L69a494;}
L69a4b8:steps+=2;
{u32 x=((r2>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6923402u;goto out_flags;}goto L69a48a;}
L69a4bc:steps+=2;
{u32 x=((r2>>8)&255u),y=(((r2>>8)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69a4ea;
L69a4c0:steps+=2;
{u32 x=r2,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69a4da;
L69a4c8:steps+=2;
{u32 x=r2,y=(4278190080u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6923412u;goto out_flags;}goto L69a494;}
L69a4d0:steps+=6;
ST(u32,4,(0u+r7),r2,6923472u);
r0=LD(u32,4,(16u+r4),6923474u);
{u32 x=LD(u32,4,r4,6923478u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6923479u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6923480u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,6923481u);r4+=4;goto out;}
L69a4da:steps+=8;
ST(u16,2,(0u+r7),((r2>>0)&65535u),6923482u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=LD(u32,4,(16u+r4),6923487u);
ST(u8,1,(2u+r7),((r2>>0)&255u),6923491u);
{u32 x=LD(u32,4,r4,6923494u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6923495u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6923496u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,6923497u);r4+=4;goto out;}
L69a4ea:steps+=6;
ST(u16,2,(0u+r7),((r2>>0)&65535u),6923498u);
r0=LD(u32,4,(16u+r4),6923501u);
{u32 x=LD(u32,4,r4,6923505u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6923506u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6923507u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,6923508u);r4+=4;goto out;}
L69a4f5:steps+=8;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6923509u);r4=p;}
r5=r4;
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6923515u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6923516u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),6923517u),p=r4-4;ST(u32,4,p,x,6923517u);r4=p;}
r1=(4294967276u+r5);
{u32 t=6898499u,p=r4-4;ST(u32,4,p,6923528u,6923523u);r4=p;pc=t;goto out;}
L69a508:steps+=5;
r0=LD(u32,4,(16u+r5),6923528u);
r6=LD(u32,4,(12u+r5),6923531u);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69a516;
L69a514:steps+=1;
ST(u32,4,(0u+r0),r6,6923540u);
L69a516:steps+=2;
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L69a546;
L69a51a:steps+=1;
{u32 t=6918313u,p=r4-4;ST(u32,4,p,6923551u,6923546u);r4=p;pc=t;goto out;}
L69a51f:steps+=7;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6923551u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6923552u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6923553u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6923554u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6923555u);r4=p;}
ST(u32,4,(0u+r0),22u,6923556u);
{u32 t=6897699u,p=r4-4;ST(u32,4,p,6923567u,6923562u);r4=p;pc=t;goto out;}
L69a52f:steps+=3;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(4294967288u+r5),6923570u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69a53f;
L69a538:steps+=2;
r0=LD(u32,4,(4294967284u+r5),6923576u);
{u32 x=LD(u32,4,(112u+r0),6923579u),y=(4294967293u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r0),z,6923579u);}
L69a53f:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L69a71c;
L69a546:steps+=2;
{u32 x=LD(u32,4,(20u+r5),6923590u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69a557;
L69a54b:steps+=2;
{u32 x=LD(u32,4,(20u+r5),6923595u),y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6923546u;goto out_flags;}goto L69a51a;}
L69a551:steps+=2;
{u32 x=LD(u32,4,(20u+r5),6923601u),y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=6923546u;goto out_flags;}goto L69a51a;}
L69a557:steps+=5;
r1=LD(u32,4,(4294967276u+r5),6923607u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6923610u);r4=p;}
r3=(r3&4294967040u)|((((u32)(LD(u8,1,(0u+r6),6923611u)))<<0)&255u);
ST(u32,4,(4294967292u+r5),r7,6923613u);
r7=(1u+r6);
L69a563:steps+=2;
{u32 x=LD(u32,4,(172u+r1),6923619u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L69a583;
L69a56c:steps+=6;
r0=(4294967276u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6923631u);r4=p;}
r0=((r3>>0)&255u);
{u32 x=8u,p=r4-4;ST(u32,4,p,x,6923635u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6923637u);r4=p;}
{u32 t=6970907u,p=r4-4;ST(u32,4,p,6923643u,6923638u);r4=p;pc=t;goto out;}
L69a57b:steps+=3;
r1=LD(u32,4,(4294967276u+r5),6923643u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L69a593;
L69a583:steps+=4;
r2=LD(u32,4,(200u+r1),6923651u);
r0=((r3>>0)&255u);
r0=LD(u8,1,(0u+r2+(r0<<1)),6923660u);
{u32 x=r0,y=(8u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L69a593:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69a59c;
L69a597:steps+=3;
r3=(r3&4294967040u)|((((u32)(LD(u8,1,(0u+r7),6923671u)))<<0)&255u);
{u32 x=r7,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{if(steps>=X->end){pc=6923619u;goto out_flags;}goto L69a563;}
L69a59c:steps+=2;
{u32 x=((r3>>0)&255u),y=(45u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L69a5a7;
L69a5a1:steps+=2;
{u32 x=LD(u32,4,(24u+r5),6923681u),y=(2u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r5),z,6923681u);}
goto L69a5ac;
L69a5a7:steps+=2;
{u32 x=((r3>>0)&255u),y=(43u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L69a5af;
L69a5ac:steps+=2;
r3=(r3&4294967040u)|((((u32)(LD(u8,1,(0u+r7),6923692u)))<<0)&255u);
{u32 x=r7,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L69a5af:steps+=3;
r0=LD(u32,4,(20u+r5),6923695u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L69a703;
L69a5ba:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69a703;
L69a5c3:steps+=2;
{u32 x=r0,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L69a703;
L69a5cc:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L69a5fa;
L69a5d0:steps+=2;
{u32 x=((r3>>0)&255u),y=(48u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69a5de;
L69a5d5:steps+=2;
ST(u32,4,(20u+r5),10u,6923733u);
goto L69a612;
L69a5de:steps+=3;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r7),6923742u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(120u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69a5f1;
L69a5e4:steps+=2;
{u32 x=((r0>>0)&255u),y=(88u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69a5f1;
L69a5e8:steps+=2;
ST(u32,4,(20u+r5),8u,6923752u);
goto L69a612;
L69a5f1:steps+=2;
ST(u32,4,(20u+r5),16u,6923761u);
goto L69a604;
L69a5fa:steps+=2;
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L69a612;
L69a5ff:steps+=2;
{u32 x=((r3>>0)&255u),y=(48u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L69a612;
L69a604:steps+=3;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r7),6923780u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(120u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69a60e;
L69a60a:steps+=2;
{u32 x=((r0>>0)&255u),y=(88u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L69a612;
L69a60e:steps+=3;
{u32 x=r7,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r3=(r3&4294967040u)|((((u32)(LD(u8,1,(0u+r7),6923791u)))<<0)&255u);
{u32 x=r7,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L69a612:steps+=4;
r6=LD(u32,4,(200u+r1),6923794u);
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6923805u;if(X->exec(X->cpu,1,67422396612628ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6923805u;}LOAD_REGS;LOAD_FLAGS;
L69a620:steps+=4;
r1=((r3>>0)&255u);
r1=LD(u16,2,(0u+r6+(r1<<1)),6923811u);
{u32 x=((r1>>0)&255u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69a634;
L69a62c:steps+=3;
r1=(u32)(i32)(i8)(((r3>>0)&255u));
{u32 x=r1,y=(48u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L69a64e;
L69a634:steps+=2;
{u32 x=((r1>>0)&65535u),y=(259u)&65535u,z=(x&y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69a66c;
L69a63b:steps+=5;
r1=(r1&4294967040u)|((((u32)(((r3>>0)&255u)))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(97u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r1>>0)&255u),y=(25u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r1=(u32)(i32)(i8)(((r3>>0)&255u));
if(!(cf|zf))goto L69a64b;
L69a648:steps+=1;
{u32 x=r1,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L69a64b:steps+=1;
{u32 x=r1,y=(4294967241u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L69a64e:steps+=2;
{u32 x=r1,y=(LD(u32,4,(20u+r5),6923854u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L69a66c;
L69a653:steps+=3;
{u32 x=LD(u32,4,(24u+r5),6923859u),y=(8u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r5),z,6923859u);}
{u32 x=LD(u32,4,(4294967292u+r5),6923863u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L69a683;
L69a65c:steps+=1;
if(!zf)goto L69a662;
L69a65e:steps+=2;
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L69a683;
L69a662:steps+=3;
{u32 x=LD(u32,4,(24u+r5),6923874u),y=(4u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r5),z,6923874u);}
{u32 x=LD(u32,4,(16u+r5),6923878u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L69a68f;
L69a66c:steps+=4;
r0=LD(u32,4,(24u+r5),6923884u);
{u32 x=r7,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=((r0>>0)&255u),y=(8u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L69a694;
L69a674:steps+=2;
{u32 x=LD(u32,4,(16u+r5),6923892u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69a67d;
L69a67a:steps+=1;
r7=LD(u32,4,(12u+r5),6923898u);
L69a67d:steps+=2;
{u32 x=LD(u32,4,(4294967292u+r5),6923901u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6923901u);}
goto L69a6df;
L69a683:steps+=4;
r3=LD(u32,4,(4294967292u+r5),6923907u);
{i64 p=(i64)(i32)(r3)*(i64)(i32)(LD(u32,4,(20u+r5),6923910u));cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(4294967292u+r5),r3,6923916u);
L69a68f:steps+=3;
r3=(r3&4294967040u)|((((u32)(LD(u8,1,(0u+r7),6923919u)))<<0)&255u);
{u32 x=r7,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{if(steps>=X->end){pc=6923808u;goto out_flags;}goto L69a620;}
L69a694:steps+=3;
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=2147483647u;
if(!zf)goto L69a6b8;
L69a69d:steps+=2;
{u32 x=((r0>>0)&255u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L69a6df;
L69a6a1:steps+=2;
{u32 x=r0,y=(2u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L69a6af;
L69a6a6:steps+=2;
{u32 x=LD(u32,4,(4294967292u+r5),6923942u),y=(2147483648u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L69a6b8;
L69a6af:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L69a6df;
L69a6b3:steps+=2;
{u32 x=LD(u32,4,(4294967292u+r5),6923955u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L69a6df;
L69a6b8:steps+=1;
{u32 t=6918313u,p=r4-4;ST(u32,4,p,6923965u,6923960u);r4=p;pc=t;goto out;}
L69a6bd:steps+=3;
{u32 x=LD(u8,1,(24u+r5),6923965u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r0),34u,6923969u);
if(zf)goto L69a6cf;
L69a6c9:steps+=2;
{u32 x=LD(u32,4,(4294967292u+r5),6923977u),y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6923977u);}
goto L69a6df;
L69a6cf:steps+=7;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(24u+r5),6923983u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(2u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 y=((r0>>0)&255u),z=(0u-y)&255u;cf=y!=0;of=((y&z)>>7)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r0,y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4294967292u+r5),r0,6923996u);
L69a6df:steps+=3;
r0=LD(u32,4,(16u+r5),6923999u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69a6e8;
L69a6e6:steps+=1;
ST(u32,4,(0u+r0),r7,6924006u);
L69a6e8:steps+=2;
{u32 x=LD(u8,1,(24u+r5),6924008u),y=(2u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69a6f1;
L69a6ee:steps+=1;
{u32 y=LD(u32,4,(4294967292u+r5),6924014u),z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6924014u);}
L69a6f1:steps+=2;
{u32 x=LD(u8,1,(4294967288u+r5),6924017u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69a6fe;
L69a6f7:steps+=2;
r0=LD(u32,4,(4294967284u+r5),6924023u);
{u32 x=LD(u32,4,(112u+r0),6924026u),y=(4294967293u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r0),z,6924026u);}
L69a6fe:steps+=2;
r0=LD(u32,4,(4294967292u+r5),6924030u);
goto L69a71b;
L69a703:steps+=3;
r0=LD(u32,4,(16u+r5),6924035u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69a70c;
L69a70a:steps+=1;
ST(u32,4,(0u+r0),r6,6924042u);
L69a70c:steps+=2;
{u32 x=LD(u8,1,(4294967288u+r5),6924044u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69a719;
L69a712:steps+=2;
r0=LD(u32,4,(4294967284u+r5),6924050u);
{u32 x=LD(u32,4,(112u+r0),6924053u),y=(4294967293u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r0),z,6924053u);}
L69a719:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L69a71b:steps+=1;
{u32 x=LD(u32,4,r4,6924059u);r4+=4;r3=x;}
L69a71c:steps+=4;
{u32 x=LD(u32,4,r4,6924060u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6924061u);r4+=4;r6=x;}
r4=r5;r5=LD(u32,4,r4,6924062u);r4+=4;
{pc=LD(u32,4,r4,6924063u);r4+=4;goto out;}
L69a720:steps+=9;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6924064u);r4=p;}
r5=r4;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(7782728u),6924069u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6924075u);r4=p;}
{u32 x=LD(u32,4,(16u+r5),6924076u),p=r4-4;ST(u32,4,p,x,6924076u);r4=p;}
{u32 x=LD(u32,4,(12u+r5),6924079u),p=r4-4;ST(u32,4,p,x,6924079u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),6924082u),p=r4-4;ST(u32,4,p,x,6924082u);r4=p;}
if(!zf)goto L69a73e;
L69a737:steps+=2;
{u32 x=7722928u,p=r4-4;ST(u32,4,p,x,6924087u);r4=p;}
goto L69a73f;
L69a73e:steps+=1;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6924094u);r4=p;}
L69a73f:steps+=1;
{u32 t=6923509u,p=r4-4;ST(u32,4,p,6924100u,6924095u);r4=p;pc=t;goto out;}
L69a744:steps+=3;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6924103u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6924104u);r4+=4;goto out;}
L69a749:steps+=8;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6924105u);r4=p;}
r5=r4;
{u32 x=LD(u32,4,(7782728u),6924108u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6924115u);r4=p;}
{u32 x=LD(u32,4,(16u+r5),6924117u),p=r4-4;ST(u32,4,p,x,6924117u);r4=p;}
{u32 x=LD(u32,4,(12u+r5),6924120u),p=r4-4;ST(u32,4,p,x,6924120u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),6924123u),p=r4-4;ST(u32,4,p,x,6924123u);r4=p;}
if(!zf)goto L69a767;
L69a760:steps+=2;
{u32 x=7722928u,p=r4-4;ST(u32,4,p,x,6924128u);r4=p;}
goto L69a769;
L69a767:steps+=1;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6924135u);r4=p;}
L69a769:steps+=1;
{u32 t=6923509u,p=r4-4;ST(u32,4,p,6924142u,6924137u);r4=p;pc=t;goto out;}
L69a76e:steps+=3;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6924145u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6924146u);r4+=4;goto out;}
L69a773:steps+=2;
{u32 x=LD(u32,4,(7236712u),6924147u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69a791;
L69a77c:steps+=2;
{u32 x=7236712u,p=r4-4;ST(u32,4,p,x,6924156u);r4=p;}
{u32 t=6966768u,p=r4-4;ST(u32,4,p,6924166u,6924161u);r4=p;pc=t;goto out;}
L69a786:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6924168u);r4+=4;r1=x;}
if(zf)goto L69a791;
L69a78b:steps+=1;
{u32 t=LD(u32,4,(7236712u),6924171u),p=r4-4;ST(u32,4,p,6924177u,6924171u);r4=p;pc=t;goto out;}
L69a791:steps+=1;
{u32 t=6959054u,p=r4-4;ST(u32,4,p,6924182u,6924177u);r4=p;pc=t;goto out;}
L69a796:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69a7a1;
L69a79a:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6924186u);r4=p;}
{u32 t=6959486u,p=r4-4;ST(u32,4,p,6924192u,6924187u);r4=p;pc=t;goto out;}
L69a7a0:steps+=1;
{u32 x=LD(u32,4,r4,6924192u);r4+=4;r1=x;}
L69a7a1:steps+=2;
{u32 x=LD(u32,4,(4u+r4),6924193u),p=r4-4;ST(u32,4,p,x,6924193u);r4=p;}
{u32 t=LD(u32,4,(7230044u),6924197u),p=r4-4;ST(u32,4,p,6924203u,6924197u);r4=p;pc=t;goto out;}
L69a7ab:steps+=1;
X->fpc=6924203u;X->fault=2;goto fault;
L69a7ac:steps+=3;
{u32 x=12u,p=r4-4;ST(u32,4,p,x,6924204u);r4=p;}
{u32 x=7554344u,p=r4-4;ST(u32,4,p,x,6924206u);r4=p;}
{u32 t=6960508u,p=r4-4;ST(u32,4,p,6924216u,6924211u);r4=p;pc=t;goto out;}
L69a7b8:steps+=1;
{u32 t=6959173u,p=r4-4;ST(u32,4,p,6924221u,6924216u);r4=p;pc=t;goto out;}
L69a7bd:steps+=3;
{u32 x=LD(u32,4,(4294967292u+r5),6924221u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6924221u);}
{u32 x=LD(u32,4,(88u+r0),6924225u),p=r4-4;ST(u32,4,p,x,6924225u);r4=p;}
{u32 t=LD(u32,4,(84u+r0),6924228u),p=r4-4;ST(u32,4,p,6924231u,6924228u);r4=p;pc=t;goto out;}
L69a7c7:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6924231u);r4=p;}
{u32 t=6924147u,p=r4-4;ST(u32,4,p,6924237u,6924232u);r4=p;pc=t;goto out;}
L69a7cd:steps+=7;
r0=LD(u32,4,(4294967276u+r5),6924237u);
r1=LD(u32,4,(0u+r0),6924240u);
r1=LD(u32,4,(0u+r1),6924242u);
ST(u32,4,(4294967268u+r5),r1,6924244u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6924247u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6924248u);r4=p;}
{u32 t=6966955u,p=r4-4;ST(u32,4,p,6924254u,6924249u);r4=p;pc=t;goto out;}
L69a7de:steps+=3;
{u32 x=LD(u32,4,r4,6924254u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6924255u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6924256u);r4+=4;goto out;}
L69a7e1:steps+=3;
r4=LD(u32,4,(4294967272u+r5),6924257u);
{u32 x=LD(u32,4,(4294967268u+r5),6924260u),p=r4-4;ST(u32,4,p,x,6924260u);r4=p;}
{u32 t=6900838u,p=r4-4;ST(u32,4,p,6924268u,6924263u);r4=p;pc=t;goto out;}
L69a7ec:steps+=1;
X->fpc=6924268u;X->fault=2;goto fault;
L69a7ed:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6924269u);r4=p;}
{u32 t=6958727u,p=r4-4;ST(u32,4,p,6924275u,6924270u);r4=p;pc=t;goto out;}
L69a7f3:steps+=1;
{u32 t=6958721u,p=r4-4;ST(u32,4,p,6924280u,6924275u);r4=p;pc=t;goto out;}
L69a7f8:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6924280u);r4=p;}
{u32 t=6958700u,p=r4-4;ST(u32,4,p,6924286u,6924281u);r4=p;pc=t;goto out;}
L69a7fe:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L69a82d;
L69a802:steps+=3;
r6=LD(u32,4,(8u+r4),6924290u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6924294u);r4=p;}
{u32 t=6958721u,p=r4-4;ST(u32,4,p,6924300u,6924295u);r4=p;pc=t;goto out;}
L69a80c:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6924300u);r4=p;}
{u32 t=6958777u,p=r4-4;ST(u32,4,p,6924306u,6924301u);r4=p;pc=t;goto out;}
L69a812:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L69a823;
L69a816:steps+=1;
{u32 t=LD(u32,4,(7229648u),6924310u),p=r4-4;ST(u32,4,p,6924316u,6924310u);r4=p;pc=t;goto out;}
L69a81c:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6924316u);r4=p;}
{u32 t=LD(u32,4,(7230044u),6924317u),p=r4-4;ST(u32,4,p,6924323u,6924317u);r4=p;pc=t;goto out;}
L69a823:steps+=1;
{u32 t=LD(u32,4,(7229604u),6924323u),p=r4-4;ST(u32,4,p,6924329u,6924323u);r4=p;pc=t;goto out;}
L69a829:steps+=2;
ST(u32,4,(0u+r6),r0,6924329u);
goto L69a849;
L69a82d:steps+=9;
r1=LD(u32,4,(8u+r4),6924333u);
r2=LD(u32,4,(84u+r1),6924337u);
ST(u32,4,(84u+r0),r2,6924340u);
r2=LD(u32,4,(88u+r1),6924343u);
ST(u32,4,(88u+r0),r2,6924346u);
r2=LD(u32,4,(4u+r1),6924349u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6924352u);r4=p;}
ST(u32,4,(4u+r0),r2,6924353u);
{u32 t=6959197u,p=r4-4;ST(u32,4,p,6924361u,6924356u);r4=p;pc=t;goto out;}
L69a849:steps+=2;
{u32 x=LD(u32,4,(7236708u),6924361u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69a867;
L69a852:steps+=2;
{u32 x=7236708u,p=r4-4;ST(u32,4,p,x,6924370u);r4=p;}
{u32 t=6966768u,p=r4-4;ST(u32,4,p,6924380u,6924375u);r4=p;pc=t;goto out;}
L69a85c:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6924382u);r4+=4;r1=x;}
if(zf)goto L69a867;
L69a861:steps+=1;
{u32 t=LD(u32,4,(7236708u),6924385u),p=r4-4;ST(u32,4,p,6924391u,6924385u);r4=p;pc=t;goto out;}
L69a867:steps+=1;
{u32 t=6924204u,p=r4-4;ST(u32,4,p,6924396u,6924391u);r4=p;pc=t;goto out;}
L69a86c:steps+=1;
X->fpc=6924396u;X->fault=2;goto fault;
L69a86d:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6924397u);r4=p;}
r5=r4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6924400u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6924401u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6924402u);r4=p;}
r7=LD(u32,4,(16u+r5),6924403u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967292u+r5),r3,6924410u);
if(!zf)goto L69a89b;
L69a87f:steps+=1;
{u32 t=6918313u,p=r4-4;ST(u32,4,p,6924420u,6924415u);r4=p;pc=t;goto out;}
L69a884:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6924420u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6924421u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6924422u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6924423u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6924424u);r4=p;}
ST(u32,4,(0u+r0),22u,6924425u);
{u32 t=6897699u,p=r4-4;ST(u32,4,p,6924436u,6924431u);r4=p;pc=t;goto out;}
L69a894:steps+=3;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L69a917;
L69a89b:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6924443u);r4=p;}
{u32 t=6958727u,p=r4-4;ST(u32,4,p,6924449u,6924444u);r4=p;pc=t;goto out;}
L69a8a1:steps+=3;
{u32 x=532u,p=r4-4;ST(u32,4,p,x,6924449u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6924454u);r4=p;}
{u32 t=6946581u,p=r4-4;ST(u32,4,p,6924461u,6924456u);r4=p;pc=t;goto out;}
L69a8ad:steps+=5;
r6=r0;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6924465u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6924466u);r4+=4;r1=x;}
if(zf)goto L69a8ff;
L69a8b5:steps+=1;
{u32 t=6959173u,p=r4-4;ST(u32,4,p,6924474u,6924469u);r4=p;pc=t;goto out;}
L69a8ba:steps+=3;
{u32 x=LD(u32,4,(108u+r0),6924474u),p=r4-4;ST(u32,4,p,x,6924474u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6924477u);r4=p;}
{u32 t=6958863u,p=r4-4;ST(u32,4,p,6924483u,6924478u);r4=p;pc=t;goto out;}
L69a8c3:steps+=9;
r0=LD(u32,4,(20u+r5),6924483u);
{u32 x=LD(u32,4,(4u+r6),6924486u),y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r6),z,6924486u);}
ST(u32,4,(88u+r6),r0,6924490u);
r0=LD(u32,4,(28u+r5),6924493u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6924498u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6924499u);r4+=4;r1=x;}
ST(u32,4,(84u+r6),r7,6924500u);
if(!zf)goto L69a8dc;
L69a8d9:steps+=1;
r0=(16u+r5);
L69a8dc:steps+=7;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6924508u);r4=p;}
{u32 x=LD(u32,4,(24u+r5),6924509u),p=r4-4;ST(u32,4,p,x,6924509u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6924512u);r4=p;}
{u32 x=6924269u,p=r4-4;ST(u32,4,p,x,6924513u);r4=p;}
{u32 x=LD(u32,4,(12u+r5),6924518u),p=r4-4;ST(u32,4,p,x,6924518u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),6924521u),p=r4-4;ST(u32,4,p,x,6924521u);r4=p;}
{u32 t=LD(u32,4,(7229616u),6924524u),p=r4-4;ST(u32,4,p,6924530u,6924524u);r4=p;pc=t;goto out;}
L69a8f2:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L69a916;
L69a8f6:steps+=1;
{u32 t=LD(u32,4,(7229648u),6924534u),p=r4-4;ST(u32,4,p,6924540u,6924534u);r4=p;pc=t;goto out;}
L69a8fc:steps+=1;
ST(u32,4,(4294967292u+r5),r0,6924540u);
L69a8ff:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6924543u);r4=p;}
{u32 t=6902612u,p=r4-4;ST(u32,4,p,6924549u,6924544u);r4=p;pc=t;goto out;}
L69a905:steps+=3;
{u32 x=LD(u32,4,(4294967292u+r5),6924549u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6924552u);r4+=4;r1=x;}
if(zf)goto L69a914;
L69a90b:steps+=2;
{u32 x=LD(u32,4,(4294967292u+r5),6924555u),p=r4-4;ST(u32,4,p,x,6924555u);r4=p;}
{u32 t=6918351u,p=r4-4;ST(u32,4,p,6924563u,6924558u);r4=p;pc=t;goto out;}
L69a913:steps+=1;
{u32 x=LD(u32,4,r4,6924563u);r4+=4;r1=x;}
L69a914:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L69a916:steps+=1;
{u32 x=LD(u32,4,r4,6924566u);r4+=4;r6=x;}
L69a917:steps+=4;
{u32 x=LD(u32,4,r4,6924567u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6924568u);r4+=4;r3=x;}
r4=r5;r5=LD(u32,4,r4,6924569u);r4+=4;
{pc=LD(u32,4,r4,6924570u);r4+=4;goto out;}
L69a91b:steps+=18;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6924571u);r4=p;}
r5=r4;
{u32 x=r4,y=(44u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),6924577u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4294967292u+r5),r0,6924584u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6924587u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6924588u);r4=p;}
r6=LD(u32,4,(8u+r5),6924589u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6924596u);r4=p;}
r7=LD(u32,4,(12u+r5),6924597u);
ST(u32,4,(4294967256u+r5),r6,6924600u);
ST(u32,4,(4294967252u+r5),r7,6924603u);
ST(u32,4,(4294967260u+r5),r3,6924606u);
ST(u32,4,(4294967280u+r5),r3,6924609u);
if(zf)goto L69a952;
L69a946:steps+=2;
{u32 x=LD(u32,4,(16u+r5),6924614u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L69a952;
L69a94b:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L69aaa4;
L69a952:steps+=2;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L69a973;
L69a956:steps+=1;
{u32 t=6918313u,p=r4-4;ST(u32,4,p,6924635u,6924630u);r4=p;pc=t;goto out;}
L69a95b:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6924635u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6924636u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6924637u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6924638u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6924639u);r4=p;}
ST(u32,4,(0u+r0),22u,6924640u);
{u32 t=6897699u,p=r4-4;ST(u32,4,p,6924651u,6924646u);r4=p;pc=t;goto out;}
L69a96b:steps+=2;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L69aaa1;
L69a973:steps+=2;
{u32 x=LD(u32,4,(16u+r5),6924659u),y=(2147483647u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf)){if(steps>=X->end){pc=6924630u;goto out_flags;}goto L69a956;}
L69a97c:steps+=3;
{u32 x=LD(u32,4,(20u+r5),6924668u),p=r4-4;ST(u32,4,p,x,6924668u);r4=p;}
r1=(4294967264u+r5);
{u32 t=6898499u,p=r4-4;ST(u32,4,p,6924679u,6924674u);r4=p;pc=t;goto out;}
L69a987:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69ab22;
L69a98f:steps+=3;
r6=LD(u32,4,(4294967264u+r5),6924687u);
{u32 x=LD(u32,4,(20u+r6),6924690u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L69a9ee;
L69a997:steps+=2;
{u32 x=LD(u32,4,(16u+r5),6924695u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L69a9c5;
L69a99c:steps+=2;
{u32 x=LD(u16,2,(0u+r7),6924700u),y=(255u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L69aa8a;
L69a9a7:steps+=9;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r7),6924711u)))<<0)&255u);
r2=LD(u32,4,(4294967256u+r5),6924713u);
r0=LD(u32,4,(4294967260u+r5),6924716u);
ST(u8,1,(0u+r2+(r0<<0)),((r1>>0)&255u),6924719u);
r1=(r1&4294901760u)|((((u32)(LD(u16,2,(0u+r7),6924722u)))<<0)&65535u);
{u32 x=r7,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=((r1>>0)&65535u),y=(((r1>>0)&65535u))&65535u,z=(x&y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69a9d9;
L69a9bc:steps+=4;
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(16u+r5),6924733u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967260u+r5),r0,6924736u);
if(cf){if(steps>=X->end){pc=6924700u;goto out_flags;}goto L69a99c;}
L69a9c5:steps+=2;
{u32 x=LD(u8,1,(4294967276u+r5),6924741u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69a9d1;
L69a9ca:steps+=2;
r0=LD(u32,4,(4294967272u+r5),6924746u);
{u32 x=LD(u32,4,(112u+r0),6924749u),y=(4294967293u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r0),z,6924749u);}
L69a9d1:steps+=2;
r0=LD(u32,4,(4294967260u+r5),6924753u);
goto L69aaa4;
L69a9d9:steps+=2;
{u32 x=LD(u8,1,(4294967276u+r5),6924761u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69aaa4;
L69a9e2:steps+=3;
r1=LD(u32,4,(4294967272u+r5),6924770u);
{u32 x=LD(u32,4,(112u+r1),6924773u),y=(4294967293u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r1),z,6924773u);}
goto L69aaa4;
L69a9ee:steps+=2;
{u32 x=LD(u32,4,(172u+r6),6924782u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L69aa4b;
L69a9f7:steps+=3;
r1=LD(u32,4,(16u+r5),6924791u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L69aa1b;
L69a9fe:steps+=1;
r0=r7;
L69aa00:steps+=2;
{u32 x=LD(u16,2,(0u+r0),6924800u),y=(((r3>>0)&65535u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69aa0a;
L69aa05:steps+=4;
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(!zf){if(steps>=X->end){pc=6924800u;goto out_flags;}goto L69aa00;}
L69aa0a:steps+=2;
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69aa1b;
L69aa0e:steps+=2;
{u32 x=LD(u16,2,(0u+r0),6924814u),y=(((r3>>0)&65535u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L69aa1b;
L69aa13:steps+=4;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(16u+r5),r0,6924824u);
L69aa1b:steps+=10;
r0=(4294967280u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6924830u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6924831u);r4=p;}
{u32 x=LD(u32,4,(16u+r5),6924832u),p=r4-4;ST(u32,4,p,x,6924832u);r4=p;}
{u32 x=LD(u32,4,(4294967256u+r5),6924835u),p=r4-4;ST(u32,4,p,x,6924835u);r4=p;}
{u32 x=LD(u32,4,(16u+r5),6924838u),p=r4-4;ST(u32,4,p,x,6924838u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6924841u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6924842u);r4=p;}
{u32 x=LD(u32,4,(4u+r6),6924843u),p=r4-4;ST(u32,4,p,x,6924843u);r4=p;}
{u32 t=LD(u32,4,(7229764u),6924846u),p=r4-4;ST(u32,4,p,6924852u,6924846u);r4=p;pc=t;goto out;}
L69aa34:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69aa8a;
L69aa38:steps+=2;
{u32 x=LD(u32,4,(4294967280u+r5),6924856u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L69aa8a;
L69aa3d:steps+=3;
r1=LD(u32,4,(4294967256u+r5),6924861u);
{u32 x=LD(u8,1,(4294967295u+r1+(r0<<0)),6924864u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6924761u;goto out_flags;}goto L69a9d9;}
L69aa46:steps+=1;
goto L69ab5b;
L69aa4b:steps+=10;
r0=(4294967280u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6924878u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6924879u);r4=p;}
{u32 x=LD(u32,4,(16u+r5),6924880u),p=r4-4;ST(u32,4,p,x,6924880u);r4=p;}
{u32 x=LD(u32,4,(4294967256u+r5),6924883u),p=r4-4;ST(u32,4,p,x,6924883u);r4=p;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6924886u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6924888u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6924889u);r4=p;}
{u32 x=LD(u32,4,(4u+r6),6924890u),p=r4-4;ST(u32,4,p,x,6924890u);r4=p;}
{u32 t=LD(u32,4,(7229764u),6924893u),p=r4-4;ST(u32,4,p,6924899u,6924893u);r4=p;pc=t;goto out;}
L69aa63:steps+=3;
r7=r0;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69aa76;
L69aa69:steps+=2;
{u32 x=LD(u32,4,(4294967280u+r5),6924905u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L69aa8a;
L69aa6e:steps+=2;
r0=(4294967295u+r7);
{if(steps>=X->end){pc=6924761u;goto out_flags;}goto L69a9d9;}
L69aa76:steps+=2;
{u32 x=LD(u32,4,(4294967280u+r5),6924918u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L69aa8a;
L69aa7b:steps+=1;
{u32 t=LD(u32,4,(7229648u),6924923u),p=r4-4;ST(u32,4,p,6924929u,6924923u);r4=p;pc=t;goto out;}
L69aa81:steps+=2;
{u32 x=r0,y=(122u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69ab0d;
L69aa8a:steps+=1;
{u32 t=6918313u,p=r4-4;ST(u32,4,p,6924943u,6924938u);r4=p;pc=t;goto out;}
L69aa8f:steps+=3;
{u32 x=LD(u8,1,(4294967276u+r5),6924943u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r0),42u,6924946u);
if(zf)goto L69aaa1;
L69aa9a:steps+=2;
r0=LD(u32,4,(4294967272u+r5),6924954u);
{u32 x=LD(u32,4,(112u+r0),6924957u),y=(4294967293u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r0),z,6924957u);}
L69aaa1:steps+=1;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L69aaa4:steps+=6;
r1=LD(u32,4,(4294967292u+r5),6924964u);
{u32 x=LD(u32,4,r4,6924967u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6924968u);r4+=4;r6=x;}
{u32 x=r1,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,r4,6924971u);r4+=4;r3=x;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,6924977u,6924972u);r4=p;pc=t;goto out;}
L69aab1:steps+=2;
r4=r5;r5=LD(u32,4,r4,6924977u);r4+=4;
{pc=LD(u32,4,r4,6924978u);r4+=4;goto out;}
L69aab3:steps+=11;
r0=(4294967280u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6924982u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6924983u);r4=p;}
{u32 x=LD(u32,4,(172u+r6),6924984u),p=r4-4;ST(u32,4,p,x,6924984u);r4=p;}
r0=(4294967284u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6924993u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6924994u);r4=p;}
{u32 x=LD(u32,4,(4294967252u+r5),6924996u),p=r4-4;ST(u32,4,p,x,6924996u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6924999u);r4=p;}
{u32 x=LD(u32,4,(4u+r6),6925000u),p=r4-4;ST(u32,4,p,x,6925000u);r4=p;}
{u32 t=LD(u32,4,(7229764u),6925003u),p=r4-4;ST(u32,4,p,6925009u,6925003u);r4=p;pc=t;goto out;}
L69aad1:steps+=3;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967260u+r5),r0,6925011u);
if(zf){if(steps>=X->end){pc=6924938u;goto out_flags;}goto L69aa8a;}
L69aad8:steps+=2;
{u32 x=LD(u32,4,(4294967280u+r5),6925016u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6924938u;goto out_flags;}goto L69aa8a;}
L69aadd:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6924938u;goto out_flags;}goto L69aa8a;}
L69aae1:steps+=2;
{u32 x=r0,y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf)){if(steps>=X->end){pc=6924938u;goto out_flags;}goto L69aa8a;}
L69aae6:steps+=3;
r1=(0u+r0+(r7<<0));
{u32 x=r1,y=(LD(u32,4,(16u+r5),6925033u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L69ab12;
L69aaee:steps+=3;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L69ab09;
L69aaf4:steps+=5;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(4294967284u+r5+(r2<<0)),6925044u)))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(4294967256u+r5),6925050u);
ST(u8,1,(0u+r0+(r7<<0)),((r1>>0)&255u),6925053u);
if(zf)goto L69ab12;
L69ab02:steps+=4;
{u32 x=r2,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r7,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r2,y=(LD(u32,4,(4294967260u+r5),6925060u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6925044u;goto out_flags;}goto L69aaf4;}
L69ab09:steps+=1;
{u32 x=LD(u32,4,(4294967252u+r5),6925065u),y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967252u+r5),z,6925065u);}
L69ab0d:steps+=2;
{u32 x=r7,y=(LD(u32,4,(16u+r5),6925069u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=6924979u;goto out_flags;}goto L69aab3;}
L69ab12:steps+=2;
{u32 x=LD(u8,1,(4294967276u+r5),6925074u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69ab1e;
L69ab17:steps+=2;
r0=LD(u32,4,(4294967272u+r5),6925079u);
{u32 x=LD(u32,4,(112u+r0),6925082u),y=(4294967293u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r0),z,6925082u);}
L69ab1e:steps+=2;
r0=r7;
{if(steps>=X->end){pc=6924964u;goto out_flags;}goto L69aaa4;}
L69ab22:steps+=3;
r0=LD(u32,4,(4294967264u+r5),6925090u);
{u32 x=LD(u32,4,(20u+r0),6925093u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L69ab36;
L69ab2a:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6925098u);r4=p;}
{u32 t=6954269u,p=r4-4;ST(u32,4,p,6925104u,6925099u);r4=p;pc=t;goto out;}
L69ab30:steps+=2;
{u32 x=LD(u32,4,r4,6925104u);r4+=4;r1=x;}
{if(steps>=X->end){pc=6924761u;goto out_flags;}goto L69a9d9;}
L69ab36:steps+=10;
r1=(4294967280u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6925113u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6925114u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6925115u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6925116u);r4=p;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6925117u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6925119u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6925120u);r4=p;}
{u32 x=LD(u32,4,(4u+r0),6925121u),p=r4-4;ST(u32,4,p,x,6925121u);r4=p;}
{u32 t=LD(u32,4,(7229764u),6925124u),p=r4-4;ST(u32,4,p,6925130u,6925124u);r4=p;pc=t;goto out;}
L69ab4a:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6924938u;goto out_flags;}goto L69aa8a;}
L69ab52:steps+=2;
{u32 x=LD(u32,4,(4294967280u+r5),6925138u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6924938u;goto out_flags;}goto L69aa8a;}
L69ab5b:steps+=2;
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{if(steps>=X->end){pc=6924761u;goto out_flags;}goto L69a9d9;}
L69ab61:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6925153u);r4=p;}
r5=r4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6925156u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6925157u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6925158u);r4=p;}
r6=LD(u32,4,(12u+r5),6925159u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6925166u);r4=p;}
r7=LD(u32,4,(16u+r5),6925167u);
ST(u32,4,(4294967292u+r5),r3,6925170u);
if(zf)goto L69abb7;
L69ab77:steps+=2;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L69abbb;
L69ab7b:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69ab81;
L69ab7f:steps+=1;
ST(u8,1,(0u+r6),((r3>>0)&255u),6925183u);
L69ab81:steps+=3;
r0=LD(u32,4,(8u+r5),6925185u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69ab8a;
L69ab88:steps+=1;
ST(u32,4,(0u+r0),r3,6925192u);
L69ab8a:steps+=3;
r0=LD(u32,4,(24u+r5),6925194u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L69ab93;
L69ab91:steps+=1;
r0=r7;
L69ab93:steps+=5;
{u32 x=LD(u32,4,(28u+r5),6925203u),p=r4-4;ST(u32,4,p,x,6925203u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6925206u);r4=p;}
{u32 x=LD(u32,4,(20u+r5),6925207u),p=r4-4;ST(u32,4,p,x,6925207u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6925210u);r4=p;}
{u32 t=6924571u,p=r4-4;ST(u32,4,p,6925216u,6925211u);r4=p;pc=t;goto out;}
L69aba0:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L69abd6;
L69aba8:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69abae;
L69abac:steps+=1;
ST(u8,1,(0u+r6),((r3>>0)&255u),6925228u);
L69abae:steps+=1;
{u32 t=6918313u,p=r4-4;ST(u32,4,p,6925235u,6925230u);r4=p;pc=t;goto out;}
L69abb3:steps+=2;
r0=LD(u32,4,(0u+r0),6925235u);
goto L69ac0d;
L69abb7:steps+=2;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6925179u;goto out_flags;}goto L69ab7b;}
L69abbb:steps+=1;
{u32 t=6918313u,p=r4-4;ST(u32,4,p,6925248u,6925243u);r4=p;pc=t;goto out;}
L69abc0:steps+=1;
{u32 x=22u,p=r4-4;ST(u32,4,p,x,6925248u);r4=p;}
L69abc2:steps+=8;
{u32 x=LD(u32,4,r4,6925250u);r4+=4;r6=x;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6925251u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6925252u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6925253u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6925254u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6925255u);r4=p;}
ST(u32,4,(0u+r0),r6,6925256u);
{u32 t=6897699u,p=r4-4;ST(u32,4,p,6925263u,6925258u);r4=p;pc=t;goto out;}
L69abcf:steps+=3;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r6;
goto L69ac0d;
L69abd6:steps+=3;
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69ac01;
L69abdb:steps+=2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L69abfd;
L69abdf:steps+=2;
{u32 x=LD(u32,4,(24u+r5),6925279u),y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69abf4;
L69abe5:steps+=3;
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(0u+r6),((r3>>0)&255u),6925287u);
if(!(cf|zf))goto L69abf4;
L69abeb:steps+=1;
{u32 t=6918313u,p=r4-4;ST(u32,4,p,6925296u,6925291u);r4=p;pc=t;goto out;}
L69abf0:steps+=2;
{u32 x=34u,p=r4-4;ST(u32,4,p,x,6925296u);r4=p;}
{if(steps>=X->end){pc=6925250u;goto out_flags;}goto L69abc2;}
L69abf4:steps+=2;
r0=r7;
ST(u32,4,(4294967292u+r5),80u,6925302u);
L69abfd:steps+=1;
ST(u8,1,(4294967295u+r0+(r6<<0)),((r3>>0)&255u),6925309u);
L69ac01:steps+=3;
r1=LD(u32,4,(8u+r5),6925313u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69ac0a;
L69ac08:steps+=1;
ST(u32,4,(0u+r1),r0,6925320u);
L69ac0a:steps+=1;
r0=LD(u32,4,(4294967292u+r5),6925322u);
L69ac0d:steps+=5;
{u32 x=LD(u32,4,r4,6925325u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6925326u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6925327u);r4+=4;r3=x;}
r4=r5;r5=LD(u32,4,r4,6925328u);r4+=4;
{pc=LD(u32,4,r4,6925329u);r4+=4;goto out;}
L69ac12:steps+=9;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6925330u);r4=p;}
r5=r4;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6925333u);r4=p;}
{u32 x=LD(u32,4,(24u+r5),6925335u),p=r4-4;ST(u32,4,p,x,6925335u);r4=p;}
{u32 x=LD(u32,4,(20u+r5),6925338u),p=r4-4;ST(u32,4,p,x,6925338u);r4=p;}
{u32 x=LD(u32,4,(16u+r5),6925341u),p=r4-4;ST(u32,4,p,x,6925341u);r4=p;}
{u32 x=LD(u32,4,(12u+r5),6925344u),p=r4-4;ST(u32,4,p,x,6925344u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),6925347u),p=r4-4;ST(u32,4,p,x,6925347u);r4=p;}
{u32 t=6925153u,p=r4-4;ST(u32,4,p,6925355u,6925350u);r4=p;pc=t;goto out;}
L69ac2b:steps+=3;
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6925358u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6925359u);r4+=4;goto out;}
L69ac30:steps+=6;
r1=LD(u32,4,(7782712u),6925360u);
r2=LD(u32,4,(7782708u),6925366u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6925372u);r4=p;}
r0=r1;
r6=(0u+r1+(r2<<3));
goto L69ac4b;
L69ac44:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6925380u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69ac4f;
L69ac48:steps+=1;
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L69ac4b:steps+=2;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=6925380u;goto out_flags;}goto L69ac44;}
L69ac4f:steps+=3;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6925393u);r4+=4;r6=x;}
if(cf)goto L69ac8d;
L69ac54:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L69ac8b;
L69ac58:steps+=3;
r0=(1u+r2);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L69ac8b;
L69ac5f:steps+=2;
{u32 x=r0,y=(536870911u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L69ac8b;
L69ac66:steps+=4;
{u32 x=8u,p=r4-4;ST(u32,4,p,x,6925414u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6925416u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6925417u);r4=p;}
{u32 t=6946728u,p=r4-4;ST(u32,4,p,6925423u,6925418u);r4=p;pc=t;goto out;}
L69ac6f:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69ac8b;
L69ac76:steps+=5;
r1=LD(u32,4,(7782708u),6925430u);
{u32 x=LD(u32,4,(7782708u),6925436u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(7782708u),z,6925436u);}
ST(u32,4,(7782712u),r0,6925442u);
r0=(0u+r0+(r1<<3));
{pc=LD(u32,4,r4,6925450u);r4+=4;goto out;}
L69ac8b:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L69ac8d:steps+=1;
{pc=LD(u32,4,r4,6925453u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
