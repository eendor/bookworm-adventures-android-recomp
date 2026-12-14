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
u32 a1_f4234b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4338864u:goto L4234b0;
case 4338936u:goto L4234f8;
case 4338958u:goto L42350e;
case 4338981u:goto L423525;
case 4339002u:goto L42353a;
case 4339007u:goto L42353f;
case 4339044u:goto L423564;
case 4339049u:goto L423569;
case 4339082u:goto L42358a;
case 4339103u:goto L42359f;
case 4339108u:goto L4235a4;
case 4339113u:goto L4235a9;
case 4339152u:goto L4235d0;
case 4339164u:goto L4235dc;
case 4339169u:goto L4235e1;
case 4339174u:goto L4235e6;
case 4339210u:goto L42360a;
case 4339215u:goto L42360f;
case 4339252u:goto L423634;
case 4339257u:goto L423639;
case 4339296u:goto L423660;
case 4339308u:goto L42366c;
case 4339313u:goto L423671;
case 4339318u:goto L423676;
case 4339354u:goto L42369a;
case 4339359u:goto L42369f;
case 4339396u:goto L4236c4;
case 4339401u:goto L4236c9;
case 4339434u:goto L4236ea;
case 4339439u:goto L4236ef;
case 4339481u:goto L423719;
default:goto out_flags;}
L4234b0:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4338864u);r4=p;}
{u32 x=7838744u,p=r4-4;ST(u32,4,p,x,4338866u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4338871u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4338877u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),4338881u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4338888u);r4=p;}
r0=(72u+r4);
ST(u32,4,(0u+X->fs),r0,4338893u);
{u32 x=18u,p=r4-4;ST(u32,4,p,x,4338899u);r4=p;}
{u32 x=8038996u,p=r4-4;ST(u32,4,p,x,4338901u);r4=p;}
r1=(12u+r4);
ST(u32,4,(36u+r4),15u,4338910u);
ST(u32,4,(32u+r4),0u,4338918u);
ST(u8,1,(16u+r4),0u,4338926u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4338936u,4338931u);r4=p;pc=t;goto out;}
L4234f8:steps+=5;
r0=(4u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4338940u);r4=p;}
r1=(36u+r4);
ST(u32,4,(84u+r4),0u,4338945u);
{u32 t=4203872u,p=r4-4;ST(u32,4,p,4338958u,4338953u);r4=p;pc=t;goto out;}
L42350e:steps+=5;
{u32 x=8299348u,p=r4-4;ST(u32,4,p,x,4338958u);r4=p;}
r1=(36u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4338967u);r4=p;}
ST(u32,4,(40u+r4),7964372u,4338968u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,4338981u,4338976u);r4=p;pc=t;goto out;}
L423525:steps+=1;
X->fpc=4338981u;X->fault=2;goto fault;
L42353a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4339007u,4339002u);r4=p;pc=t;goto out;}
L42353f:steps+=4;
r0=LD(u32,4,(4u+r7),4339007u);
{u32 x=r0,y=(LD(u32,4,(4u+r6),4339010u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{pc=LD(u32,4,r4,4339016u);r4+=4;goto out;}
L423564:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4339049u,4339044u);r4=p;pc=t;goto out;}
L423569:steps+=4;
ST(u32,4,(0u+r7),r6,4339049u);
ST(u32,4,(4u+r7),r3,4339051u);
r0=r7;
{pc=LD(u32,4,r4,4339056u);r4+=4;goto out;}
L42358a:steps+=9;
r0=LD(u32,4,(4u+r6),4339082u);
r1=LD(u32,4,(0u+r6),4339085u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4339087u);r4=p;}
r7=LD(u32,4,(8u+r4),4339088u);
{u32 x=r7,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r1),4339098u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L4235a4;
L42359f:steps+=2;
{u32 x=r0,y=(LD(u32,4,(4u+r1),4339103u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4235a9;
L4235a4:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4339113u,4339108u);r4=p;pc=t;goto out;}
L4235a9:steps+=4;
{u32 x=LD(u32,4,(4u+r6),4339113u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r6),z,4339113u);}
r0=r6;
{u32 x=LD(u32,4,r4,4339118u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,4339119u);r4+=8;goto out;}
L4235d0:steps+=4;
r0=LD(u32,4,(12u+r4),4339152u);
r7=(0u+r7+(r0<<2));
{u32 x=r7,y=(LD(u32,4,(8u+r6),4339159u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L4235e1;
L4235dc:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),4339164u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4235e6;
L4235e1:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4339174u,4339169u);r4=p;pc=t;goto out;}
L4235e6:steps+=6;
ST(u32,4,(4u+r3),r7,4339174u);
{u32 x=LD(u32,4,r4,4339177u);r4+=4;r7=x;}
ST(u32,4,(0u+r3),r6,4339178u);
r0=r3;
{u32 x=LD(u32,4,r4,4339182u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4339183u);r4+=8;goto out;}
L42360a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4339215u,4339210u);r4=p;pc=t;goto out;}
L42360f:steps+=4;
r0=LD(u32,4,(4u+r7),4339215u);
{u32 x=r0,y=(LD(u32,4,(4u+r6),4339218u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{pc=LD(u32,4,r4,4339224u);r4+=4;goto out;}
L423634:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4339257u,4339252u);r4=p;pc=t;goto out;}
L423639:steps+=4;
ST(u32,4,(0u+r7),r6,4339257u);
ST(u32,4,(4u+r7),r3,4339259u);
r0=r7;
{pc=LD(u32,4,r4,4339264u);r4+=4;goto out;}
L423660:steps+=4;
r0=LD(u32,4,(12u+r4),4339296u);
r7=(0u+r7+(r0<<2));
{u32 x=r7,y=(LD(u32,4,(8u+r6),4339303u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L423671;
L42366c:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),4339308u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L423676;
L423671:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4339318u,4339313u);r4=p;pc=t;goto out;}
L423676:steps+=6;
ST(u32,4,(4u+r3),r7,4339318u);
{u32 x=LD(u32,4,r4,4339321u);r4+=4;r7=x;}
ST(u32,4,(0u+r3),r6,4339322u);
r0=r3;
{u32 x=LD(u32,4,r4,4339326u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4339327u);r4+=8;goto out;}
L42369a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4339359u,4339354u);r4=p;pc=t;goto out;}
L42369f:steps+=4;
r0=LD(u32,4,(4u+r7),4339359u);
{u32 x=r0,y=(LD(u32,4,(4u+r6),4339362u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{pc=LD(u32,4,r4,4339368u);r4+=4;goto out;}
L4236c4:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4339401u,4339396u);r4=p;pc=t;goto out;}
L4236c9:steps+=4;
ST(u32,4,(0u+r7),r6,4339401u);
ST(u32,4,(4u+r7),r3,4339403u);
r0=r7;
{pc=LD(u32,4,r4,4339408u);r4+=4;goto out;}
L4236ea:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4339439u,4339434u);r4=p;pc=t;goto out;}
L4236ef:steps+=6;
r0=LD(u32,4,(4u+r7),4339439u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(4u+r6),4339444u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(!zf))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{pc=LD(u32,4,r4,4339452u);r4+=4;goto out;}
L423719:steps+=3;
r0=r6;
ST(u32,4,(0u+r6),r7,4339483u);
{pc=LD(u32,4,r4,4339485u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f423730(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4339504u:goto L423730;
case 4339556u:goto L423764;
case 4339561u:goto L423769;
default:goto out_flags;}
L423730:steps+=7;
r0=LD(u32,4,(4u+r2),4339504u);
{u32 x=r0,y=(LD(u32,4,(4u+r1),4339507u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(5u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(8u+r1),4339516u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r2),4339519u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4339522u);r4+=4;goto out;}
L423764:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4339561u,4339556u);r4=p;pc=t;goto out;}
L423769:steps+=4;
ST(u32,4,(0u+r7),r6,4339561u);
ST(u32,4,(4u+r7),r3,4339563u);
r0=r7;
{pc=LD(u32,4,r4,4339568u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f423780(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4339584u:goto L423780;
case 4339600u:goto L423790;
case 4339605u:goto L423795;
case 4339616u:goto L4237a0;
case 4339621u:goto L4237a5;
case 4339626u:goto L4237aa;
case 4339658u:goto L4237ca;
case 4339663u:goto L4237cf;
default:goto out_flags;}
L423780:steps+=8;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4339584u);r4=p;}
r5=LD(u32,4,(8u+r4),4339585u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4339589u);r4=p;}
r6=LD(u32,4,(0u+r0),4339590u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4339594u);r4=p;}
r7=LD(u32,4,(4u+r0),4339595u);
if(!zf)goto L423795;
L423790:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4339605u,4339600u);r4=p;pc=t;goto out;}
L423795:steps+=4;
r0=(0u+r3+(r3<<2));
r7=(0u+r7+(r0<<2));
{u32 x=r7,y=(LD(u32,4,(8u+r6),4339611u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L4237a5;
L4237a0:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),4339616u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4237aa;
L4237a5:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4339626u,4339621u);r4=p;pc=t;goto out;}
L4237aa:steps+=7;
ST(u32,4,(4u+r5),r7,4339626u);
{u32 x=LD(u32,4,r4,4339629u);r4+=4;r7=x;}
ST(u32,4,(0u+r5),r6,4339630u);
{u32 x=LD(u32,4,r4,4339633u);r4+=4;r6=x;}
r0=r5;
{u32 x=LD(u32,4,r4,4339636u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4339637u);r4+=8;goto out;}
L4237ca:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4339663u,4339658u);r4=p;pc=t;goto out;}
L4237cf:steps+=6;
r0=LD(u32,4,(4u+r7),4339663u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(4u+r6),4339668u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(!zf))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{pc=LD(u32,4,r4,4339676u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f423810(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4339728u:goto L423810;
default:goto out_flags;}
L423810:steps+=2;
ST(u32,4,(0u+r0),0u,4339728u);
{pc=LD(u32,4,r4,4339734u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f423820(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4339744u:goto L423820;
default:goto out_flags;}
L423820:steps+=2;
ST(u32,4,(0u+r0),0u,4339744u);
{pc=LD(u32,4,r4,4339750u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f423830(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4339760u:goto L423830;
default:goto out_flags;}
L423830:steps+=2;
ST(u32,4,(0u+r0),0u,4339760u);
{pc=LD(u32,4,r4,4339766u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f423840(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4339776u:goto L423840;
default:goto out_flags;}
L423840:steps+=2;
ST(u32,4,(0u+r0),0u,4339776u);
{pc=LD(u32,4,r4,4339782u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f423850(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4339792u:goto L423850;
case 4339823u:goto L42386f;
case 4339828u:goto L423874;
default:goto out_flags;}
L423850:steps+=2;
ST(u32,4,(0u+r0),0u,4339792u);
{pc=LD(u32,4,r4,4339798u);r4+=4;goto out;}
L42386f:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4339828u,4339823u);r4=p;pc=t;goto out;}
L423874:steps+=3;
r0=LD(u32,4,(4u+r7),4339828u);
{u32 x=r0,y=(LD(u32,4,(4u+r6),4339831u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4339834u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f423880(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4339840u:goto L423880;
default:goto out_flags;}
L423880:steps+=2;
r0=1073741823u;
{pc=LD(u32,4,r4,4339845u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f423890(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4339856u:goto L423890;
default:goto out_flags;}
L423890:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4339859u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4238a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4339872u:goto L4238a0;
default:goto out_flags;}
L4238a0:steps+=3;
{u32 x=r0,y=(31u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(5u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{pc=LD(u32,4,r4,4339878u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4238b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4339888u:goto L4238b0;
case 4339960u:goto L4238f8;
case 4339982u:goto L42390e;
case 4340005u:goto L423925;
default:goto out_flags;}
L4238b0:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4339888u);r4=p;}
{u32 x=7838696u,p=r4-4;ST(u32,4,p,x,4339890u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4339895u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4339901u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),4339905u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4339912u);r4=p;}
r0=(72u+r4);
ST(u32,4,(0u+X->fs),r0,4339917u);
{u32 x=21u,p=r4-4;ST(u32,4,p,x,4339923u);r4=p;}
{u32 x=8044892u,p=r4-4;ST(u32,4,p,x,4339925u);r4=p;}
r1=(12u+r4);
ST(u32,4,(36u+r4),15u,4339934u);
ST(u32,4,(32u+r4),0u,4339942u);
ST(u8,1,(16u+r4),0u,4339950u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4339960u,4339955u);r4=p;pc=t;goto out;}
L4238f8:steps+=5;
r0=(4u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4339964u);r4=p;}
r1=(36u+r4);
ST(u32,4,(84u+r4),0u,4339969u);
{u32 t=4203872u,p=r4-4;ST(u32,4,p,4339982u,4339977u);r4=p;pc=t;goto out;}
L42390e:steps+=5;
{u32 x=8299348u,p=r4-4;ST(u32,4,p,x,4339982u);r4=p;}
r1=(36u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4339991u);r4=p;}
ST(u32,4,(40u+r4),7964372u,4339992u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,4340005u,4340000u);r4=p;pc=t;goto out;}
L423925:steps+=1;
X->fpc=4340005u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f423930(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4340016u:goto L423930;
case 4340033u:goto L423941;
case 4340037u:goto L423945;
case 4340045u:goto L42394d;
case 4340058u:goto L42395a;
case 4340066u:goto L423962;
case 4340071u:goto L423967;
case 4340075u:goto L42396b;
case 4340081u:goto L423971;
case 4340086u:goto L423976;
case 4340093u:goto L42397d;
case 4340113u:goto L423991;
case 4340118u:goto L423996;
case 4340130u:goto L4239a2;
case 4340135u:goto L4239a7;
case 4340139u:goto L4239ab;
case 4340159u:goto L4239bf;
case 4340168u:goto L4239c8;
case 4340171u:goto L4239cb;
case 4340174u:goto L4239ce;
default:goto out_flags;}
L423930:steps+=9;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4340016u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4340022u);r4=p;}
r0=LD(u32,4,(4u+r3),4340023u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4340030u);r4=p;}
if(!zf)goto L423945;
L423941:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L42394d;
L423945:steps+=3;
r6=LD(u32,4,(8u+r3),4340037u);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(2u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
L42394d:steps+=5;
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4u+r7),r1,4340047u);
ST(u32,4,(8u+r7),r1,4340050u);
ST(u32,4,(12u+r7),r1,4340053u);
if(zf)goto L4239ce;
L42395a:steps+=2;
{u32 x=r6,y=(1073741823u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L423967;
L423962:steps+=1;
{pc=4344528u;goto out_flags;}
L423967:steps+=2;
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L423976;
L42396b:steps+=2;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4340075u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4340081u,4340076u);r4=p;pc=t;goto out;}
L423971:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L42397d;
L423976:steps+=2;
r1=r6;
{u32 t=4353408u,p=r4-4;ST(u32,4,p,4340093u,4340088u);r4=p;pc=t;goto out;}
L42397d:steps+=7;
ST(u32,4,(4u+r7),r0,4340093u);
ST(u32,4,(8u+r7),r0,4340096u);
r0=(0u+r0+(r6<<2));
ST(u32,4,(12u+r7),r0,4340102u);
r6=LD(u32,4,(8u+r3),4340105u);
{u32 x=LD(u32,4,(4u+r3),4340108u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L423996;
L423991:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4340118u,4340113u);r4=p;pc=t;goto out;}
L423996:steps+=4;
r2=LD(u32,4,(4u+r3),4340118u);
{u32 x=r2,y=(LD(u32,4,(8u+r3),4340121u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4u+r4),r2,4340124u);
if((cf|zf))goto L4239ab;
L4239a2:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4340135u,4340130u);r4=p;pc=t;goto out;}
L4239a7:steps+=1;
r2=LD(u32,4,(4u+r4),4340135u);
L4239ab:steps+=6;
r1=LD(u32,4,(4u+r7),4340139u);
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(2u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
r0=(0u+(r6<<2));
r6=(0u+r0+(r1<<0));
if(zf)goto L4239cb;
L4239bf:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4340159u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4340160u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4340161u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4340162u);r4=p;}
{u32 t=7554634u,p=r4-4;ST(u32,4,p,4340168u,4340163u);r4=p;pc=t;goto out;}
L4239c8:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4239cb:steps+=1;
ST(u32,4,(8u+r7),r6,4340171u);
L4239ce:steps+=5;
r0=r7;
{u32 x=LD(u32,4,r4,4340176u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4340179u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4340180u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4239e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4340192u:goto L4239e0;
case 4340207u:goto L4239ef;
case 4340212u:goto L4239f4;
default:goto out_flags;}
L4239e0:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4340192u);r4=p;}
r3=LD(u32,4,(8u+r7),4340193u);
{u32 x=LD(u32,4,(4u+r7),4340196u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r6),0u,4340199u);
if((cf|zf))goto L4239f4;
L4239ef:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4340212u,4340207u);r4=p;pc=t;goto out;}
L4239f4:steps+=5;
ST(u32,4,(4u+r6),r3,4340212u);
ST(u32,4,(0u+r6),r7,4340215u);
r0=r6;
{u32 x=LD(u32,4,r4,4340219u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4340220u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f423a00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4340224u:goto L423a00;
case 4340250u:goto L423a1a;
case 4340254u:goto L423a1e;
case 4340262u:goto L423a26;
case 4340266u:goto L423a2a;
case 4340273u:goto L423a31;
case 4340278u:goto L423a36;
case 4340285u:goto L423a3d;
case 4340303u:goto L423a4f;
case 4340311u:goto L423a57;
case 4340335u:goto L423a6f;
case 4340343u:goto L423a77;
case 4340347u:goto L423a7b;
case 4340361u:goto L423a89;
case 4340365u:goto L423a8d;
case 4340370u:goto L423a92;
case 4340378u:goto L423a9a;
case 4340383u:goto L423a9f;
case 4340395u:goto L423aab;
case 4340400u:goto L423ab0;
case 4340405u:goto L423ab5;
case 4340419u:goto L423ac3;
case 4340442u:goto L423ada;
case 4340483u:goto L423b03;
case 4340488u:goto L423b08;
default:goto out_flags;}
L423a00:steps+=11;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4340227u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4340228u);r4=p;}
r3=r1;
r1=LD(u32,4,(4u+r3),4340231u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4340236u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4340237u);r4=p;}
r7=r0;
ST(u32,4,(16u+r4),0u,4340240u);
if(!zf)goto L423a1e;
L423a1a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L423a26;
L423a1e:steps+=3;
r0=LD(u32,4,(8u+r3),4340254u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
L423a26:steps+=2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L423a77;
L423a2a:steps+=3;
r6=LD(u32,4,(8u+r3),4340266u);
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L423a36;
L423a31:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4340278u,4340273u);r4=p;pc=t;goto out;}
L423a36:steps+=3;
r1=LD(u32,4,(4u+r3),4340278u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L423a57;
L423a3d:steps+=8;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4340287u);r4=p;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4340290u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4340291u);r4=p;}
r0=(28u+r4);
r1=r3;
{u32 t=4343984u,p=r4-4;ST(u32,4,p,4340303u,4340298u);r4=p;pc=t;goto out;}
L423a4f:steps+=6;
{u32 x=LD(u32,4,r4,4340303u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4340304u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4340305u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4340306u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4340310u);r4+=4;goto out;}
L423a57:steps+=10;
r0=LD(u32,4,(8u+r3),4340311u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4340319u);r4=p;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4340322u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4340323u);r4=p;}
r0=(28u+r4);
r1=r3;
{u32 t=4343984u,p=r4-4;ST(u32,4,p,4340335u,4340330u);r4=p;pc=t;goto out;}
L423a6f:steps+=6;
{u32 x=LD(u32,4,r4,4340335u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4340336u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4340337u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4340338u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4340342u);r4+=4;goto out;}
L423a77:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L423ac3;
L423a7b:steps+=6;
r5=LD(u32,4,(8u+r3),4340347u);
r0=r5;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L423ac3;
L423a89:steps+=2;
{u32 x=r1,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L423a92;
L423a8d:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4340370u,4340365u);r4=p;pc=t;goto out;}
L423a92:steps+=3;
r6=LD(u32,4,(4u+r3),4340370u);
{u32 x=r6,y=(LD(u32,4,(8u+r3),4340373u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L423a9f;
L423a9a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4340383u,4340378u);r4=p;pc=t;goto out;}
L423a9f:steps+=4;
ST(u32,4,(20u+r4),r6,4340383u);
r6=(0u+r6+(r7<<2));
{u32 x=r6,y=(LD(u32,4,(8u+r3),4340390u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L423ab0;
L423aab:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r3),4340395u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L423ab5;
L423ab0:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4340405u,4340400u);r4=p;pc=t;goto out;}
L423ab5:steps+=7;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4340405u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4340406u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4340407u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4340408u);r4=p;}
r0=(32u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4340413u);r4=p;}
{u32 t=4340496u,p=r4-4;ST(u32,4,p,4340419u,4340414u);r4=p;pc=t;goto out;}
L423ac3:steps+=6;
{u32 x=LD(u32,4,r4,4340419u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4340420u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4340421u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4340422u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4340426u);r4+=4;goto out;}
L423ada:steps+=4;
r0=LD(u32,4,(8u+r0),4340442u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{pc=LD(u32,4,r4,4340450u);r4+=4;goto out;}
L423b03:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4340488u,4340483u);r4=p;pc=t;goto out;}
L423b08:steps+=3;
r0=LD(u32,4,(4u+r6),4340488u);
r0=(0u+r0+(r7<<2));
{pc=LD(u32,4,r4,4340494u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f423b10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4340496u:goto L423b10;
case 4340511u:goto L423b1f;
case 4340517u:goto L423b25;
case 4340522u:goto L423b2a;
case 4340534u:goto L423b36;
case 4340556u:goto L423b4c;
case 4340565u:goto L423b55;
case 4340568u:goto L423b58;
case 4340575u:goto L423b5f;
default:goto out_flags;}
L423b10:steps+=7;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4340496u);r4=p;}
r5=LD(u32,4,(8u+r4),4340497u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4340501u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4340502u);r4=p;}
r7=LD(u32,4,(20u+r4),4340503u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L423b25;
L423b1f:steps+=2;
{u32 x=r7,y=(LD(u32,4,(28u+r4),4340511u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L423b2a;
L423b25:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4340522u,4340517u);r4=p;pc=t;goto out;}
L423b2a:steps+=4;
r6=LD(u32,4,(24u+r4),4340522u);
r2=LD(u32,4,(32u+r4),4340526u);
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L423b5f;
L423b36:steps+=7;
r0=LD(u32,4,(8u+r3),4340534u);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(0u+(r0<<2));
r7=(0u+r1+(r6<<0));
if(((sf^of)|zf))goto L423b58;
L423b4c:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4340556u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4340557u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4340558u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4340559u);r4=p;}
{u32 t=7554634u,p=r4-4;ST(u32,4,p,4340565u,4340560u);r4=p;pc=t;goto out;}
L423b55:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L423b58:steps+=2;
ST(u32,4,(8u+r3),r7,4340568u);
r7=LD(u32,4,(20u+r4),4340571u);
L423b5f:steps+=7;
ST(u32,4,(0u+r5),r7,4340575u);
{u32 x=LD(u32,4,r4,4340578u);r4+=4;r7=x;}
ST(u32,4,(4u+r5),r6,4340579u);
{u32 x=LD(u32,4,r4,4340582u);r4+=4;r6=x;}
r0=r5;
{u32 x=LD(u32,4,r4,4340585u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4340586u);r4+=24;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f423b70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4340592u:goto L423b70;
case 4340600u:goto L423b78;
case 4340605u:goto L423b7d;
case 4340609u:goto L423b81;
case 4340616u:goto L423b88;
case 4340634u:goto L423b9a;
case 4340641u:goto L423ba1;
case 4340672u:goto L423bc0;
case 4340744u:goto L423c08;
default:goto out_flags;}
L423b70:steps+=2;
{u32 x=r6,y=(1073741823u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L423b7d;
L423b78:steps+=1;
{pc=4344528u;goto out_flags;}
L423b7d:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L423b9a;
L423b81:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4340609u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4340616u,4340611u);r4=p;pc=t;goto out;}
L423b88:steps+=7;
ST(u32,4,(4u+r7),r0,4340616u);
ST(u32,4,(8u+r7),r0,4340619u);
r0=(0u+r0+(r6<<2));
ST(u32,4,(12u+r7),r0,4340625u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{pc=LD(u32,4,r4,4340633u);r4+=4;goto out;}
L423b9a:steps+=2;
r1=r6;
{u32 t=4353408u,p=r4-4;ST(u32,4,p,4340641u,4340636u);r4=p;pc=t;goto out;}
L423ba1:steps+=6;
ST(u32,4,(4u+r7),r0,4340641u);
ST(u32,4,(8u+r7),r0,4340644u);
r0=(0u+r0+(r6<<2));
ST(u32,4,(12u+r7),r0,4340650u);
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{pc=LD(u32,4,r4,4340655u);r4+=4;goto out;}
L423bc0:steps+=4;
ST(u32,4,(4u+r6),0u,4340672u);
ST(u32,4,(8u+r6),0u,4340679u);
ST(u32,4,(12u+r6),0u,4340686u);
{pc=LD(u32,4,r4,4340693u);r4+=4;goto out;}
L423c08:steps+=9;
r1=LD(u32,4,(12u+r1),4340744u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4340754u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4340754u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4340766u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f423c20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4340768u:goto L423c20;
case 4340798u:goto L423c3e;
default:goto out_flags;}
L423c20:steps+=10;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=LD(u32,4,(12u+r4),4340771u);
ST(u8,1,(4u+r4),0u,4340775u);
r0=LD(u32,4,(4u+r4),4340780u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4340784u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4340785u);r4=p;}
r1=LD(u32,4,(20u+r4),4340786u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4340790u);r4=p;}
r2=r6;
{u32 t=4358320u,p=r4-4;ST(u32,4,p,4340798u,4340793u);r4=p;pc=t;goto out;}
L423c3e:steps+=4;
r2=(0u+r6+(r6<<2));
r0=(0u+r7+(r2<<2));
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4340807u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f423c50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4340816u:goto L423c50;
default:goto out_flags;}
L423c50:steps+=2;
r0=214748364u;
{pc=LD(u32,4,r4,4340821u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f423c60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4340832u:goto L423c60;
default:goto out_flags;}
L423c60:steps+=2;
{u32 x=r0,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4340835u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f423c70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4340848u:goto L423c70;
default:goto out_flags;}
L423c70:steps+=2;
r0=536870911u;
{pc=LD(u32,4,r4,4340853u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f423c80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4340864u:goto L423c80;
case 4340917u:goto L423cb5;
case 4340952u:goto L423cd8;
case 4340970u:goto L423cea;
case 4340993u:goto L423d01;
case 4341008u:goto L423d10;
case 4341016u:goto L423d18;
case 4341021u:goto L423d1d;
case 4341030u:goto L423d26;
case 4341034u:goto L423d2a;
case 4341045u:goto L423d35;
case 4341054u:goto L423d3e;
case 4341057u:goto L423d41;
case 4341065u:goto L423d49;
case 4341070u:goto L423d4e;
case 4341074u:goto L423d52;
case 4341078u:goto L423d56;
case 4341081u:goto L423d59;
case 4341092u:goto L423d64;
case 4341098u:goto L423d6a;
case 4341102u:goto L423d6e;
case 4341109u:goto L423d75;
case 4341111u:goto L423d77;
case 4341123u:goto L423d83;
case 4341129u:goto L423d89;
case 4341136u:goto L423d90;
case 4341143u:goto L423d97;
case 4341148u:goto L423d9c;
case 4341160u:goto L423da8;
case 4341164u:goto L423dac;
case 4341173u:goto L423db5;
case 4341176u:goto L423db8;
case 4341190u:goto L423dc6;
case 4341198u:goto L423dce;
case 4341203u:goto L423dd3;
case 4341210u:goto L423dda;
case 4341214u:goto L423dde;
case 4341217u:goto L423de1;
case 4341235u:goto L423df3;
case 4341250u:goto L423e02;
case 4341262u:goto L423e0e;
case 4341264u:goto L423e10;
case 4341273u:goto L423e19;
case 4341279u:goto L423e1f;
case 4341288u:goto L423e28;
case 4341303u:goto L423e37;
case 4341306u:goto L423e3a;
case 4341312u:goto L423e40;
case 4341319u:goto L423e47;
case 4341327u:goto L423e4f;
case 4341335u:goto L423e57;
case 4341350u:goto L423e66;
case 4341353u:goto L423e69;
case 4341376u:goto L423e80;
case 4341378u:goto L423e82;
case 4341384u:goto L423e88;
case 4341399u:goto L423e97;
case 4341401u:goto L423e99;
case 4341407u:goto L423e9f;
case 4341415u:goto L423ea7;
case 4341422u:goto L423eae;
case 4341426u:goto L423eb2;
case 4341443u:goto L423ec3;
case 4341445u:goto L423ec5;
case 4341452u:goto L423ecc;
case 4341468u:goto L423edc;
case 4341470u:goto L423ede;
case 4341492u:goto L423ef4;
case 4341495u:goto L423ef7;
case 4341505u:goto L423f01;
case 4341515u:goto L423f0b;
case 4341521u:goto L423f11;
default:goto out_flags;}
L423c80:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4340864u);r4=p;}
{u32 x=7838648u,p=r4-4;ST(u32,4,p,x,4340866u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4340871u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4340877u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4340881u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4340882u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4340883u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4340884u);r4=p;}
r0=LD(u32,4,(8474856u),4340885u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4340892u);r4=p;}
r0=(88u+r4);
ST(u32,4,(0u+X->fs),r0,4340897u);
r5=LD(u32,4,(104u+r4),4340903u);
r0=LD(u32,4,(116u+r4),4340907u);
{u32 x=LD(u8,1,(21u+r0),4340911u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L423d01;
L423cb5:steps+=8;
{u32 x=27u,p=r4-4;ST(u32,4,p,x,4340917u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=8039036u,p=r4-4;ST(u32,4,p,x,4340921u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,4340930u);
ST(u32,4,(48u+r4),r6,4340938u);
ST(u8,1,(32u+r4),0u,4340942u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4340952u,4340947u);r4=p;pc=t;goto out;}
L423cd8:steps+=5;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4340956u);r4=p;}
r1=(52u+r4);
ST(u32,4,(100u+r4),r6,4340961u);
{u32 t=4203872u,p=r4-4;ST(u32,4,p,4340970u,4340965u);r4=p;pc=t;goto out;}
L423cea:steps+=5;
{u32 x=8299288u,p=r4-4;ST(u32,4,p,x,4340970u);r4=p;}
r1=(52u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4340979u);r4=p;}
ST(u32,4,(56u+r4),7964384u,4340980u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,4340993u,4340988u);r4=p;pc=t;goto out;}
L423d01:steps+=4;
r3=r0;
r6=(112u+r4);
ST(u32,4,(104u+r4),r3,4340999u);
{u32 t=4338048u,p=r4-4;ST(u32,4,p,4341008u,4341003u);r4=p;pc=t;goto out;}
L423d10:steps+=3;
r0=LD(u32,4,(0u+r3),4341008u);
{u32 x=LD(u8,1,(21u+r0),4341010u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L423d1d;
L423d18:steps+=2;
r7=LD(u32,4,(8u+r3),4341016u);
goto L423d35;
L423d1d:steps+=3;
r2=LD(u32,4,(8u+r3),4341021u);
{u32 x=LD(u8,1,(21u+r2),4341024u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L423d2a;
L423d26:steps+=2;
r7=r0;
goto L423d35;
L423d2a:steps+=4;
r1=LD(u32,4,(116u+r4),4341034u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(8u+r1),4341040u);
if(!zf)goto L423d9c;
L423d35:steps+=3;
{u32 x=LD(u8,1,(21u+r7),4341045u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r3),4341049u);
if(!zf)goto L423d41;
L423d3e:steps+=1;
ST(u32,4,(4u+r7),r6,4341054u);
L423d41:steps+=3;
r0=LD(u32,4,(4u+r5),4341057u);
{u32 x=LD(u32,4,(4u+r0),4341060u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L423d4e;
L423d49:steps+=2;
ST(u32,4,(4u+r0),r7,4341065u);
goto L423d59;
L423d4e:steps+=2;
{u32 x=LD(u32,4,(0u+r6),4341070u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L423d56;
L423d52:steps+=2;
ST(u32,4,(0u+r6),r7,4341074u);
goto L423d59;
L423d56:steps+=1;
ST(u32,4,(8u+r6),r7,4341078u);
L423d59:steps+=4;
r3=LD(u32,4,(4u+r5),4341081u);
r0=LD(u32,4,(0u+r3),4341084u);
{u32 x=r0,y=(LD(u32,4,(104u+r4),4341086u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L423d77;
L423d64:steps+=2;
{u32 x=LD(u8,1,(21u+r7),4341092u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L423d6e;
L423d6a:steps+=2;
r0=r6;
goto L423d75;
L423d6e:steps+=2;
r0=r7;
{u32 t=4341648u,p=r4-4;ST(u32,4,p,4341109u,4341104u);r4=p;pc=t;goto out;}
L423d75:steps+=1;
ST(u32,4,(0u+r3),r0,4341109u);
L423d77:steps+=4;
r3=LD(u32,4,(4u+r5),4341111u);
r1=LD(u32,4,(104u+r4),4341114u);
{u32 x=LD(u32,4,(8u+r3),4341118u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L423df3;
L423d83:steps+=2;
{u32 x=LD(u8,1,(21u+r7),4341123u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L423d90;
L423d89:steps+=3;
r0=r6;
ST(u32,4,(8u+r3),r0,4341131u);
goto L423df3;
L423d90:steps+=2;
r0=r7;
{u32 t=4344720u,p=r4-4;ST(u32,4,p,4341143u,4341138u);r4=p;pc=t;goto out;}
L423d97:steps+=2;
ST(u32,4,(8u+r3),r0,4341143u);
goto L423df3;
L423d9c:steps+=5;
ST(u32,4,(4u+r0),r1,4341148u);
r2=LD(u32,4,(0u+r3),4341151u);
ST(u32,4,(0u+r1),r2,4341153u);
{u32 x=r1,y=(LD(u32,4,(8u+r3),4341155u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L423dac;
L423da8:steps+=2;
r6=r1;
goto L423dc6;
L423dac:steps+=3;
{u32 x=LD(u8,1,(21u+r7),4341164u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r1),4341168u);
if(!zf)goto L423db8;
L423db5:steps+=1;
ST(u32,4,(4u+r7),r6,4341173u);
L423db8:steps+=5;
ST(u32,4,(0u+r6),r7,4341176u);
r0=LD(u32,4,(8u+r3),4341178u);
ST(u32,4,(8u+r1),r0,4341181u);
r2=LD(u32,4,(8u+r3),4341184u);
ST(u32,4,(4u+r2),r1,4341187u);
L423dc6:steps+=3;
r0=LD(u32,4,(4u+r5),4341190u);
{u32 x=LD(u32,4,(4u+r0),4341193u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L423dd3;
L423dce:steps+=2;
ST(u32,4,(4u+r0),r1,4341198u);
goto L423de1;
L423dd3:steps+=3;
r0=LD(u32,4,(4u+r3),4341203u);
{u32 x=LD(u32,4,(0u+r0),4341206u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L423dde;
L423dda:steps+=2;
ST(u32,4,(0u+r0),r1,4341210u);
goto L423de1;
L423dde:steps+=1;
ST(u32,4,(8u+r0),r1,4341214u);
L423de1:steps+=6;
r0=LD(u32,4,(4u+r3),4341217u);
ST(u32,4,(4u+r1),r0,4341220u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(20u+r3),4341223u)))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(20u+r1),4341226u)))<<0)&255u);
ST(u8,1,(20u+r1),((r2>>0)&255u),4341229u);
ST(u8,1,(20u+r3),((r0>>0)&255u),4341232u);
L423df3:steps+=4;
r0=LD(u32,4,(104u+r4),4341235u);
r3=(r3&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u8,1,(20u+r0),4341241u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L423ef7;
L423e02:steps+=3;
r1=LD(u32,4,(4u+r5),4341250u);
{u32 x=r7,y=(LD(u32,4,(4u+r1),4341253u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L423ef4;
L423e0e:steps+=1;
r7=r7;
L423e10:steps+=2;
{u32 x=LD(u8,1,(20u+r7),4341264u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L423ef4;
L423e19:steps+=3;
r1=LD(u32,4,(0u+r6),4341273u);
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L423e82;
L423e1f:steps+=3;
r1=LD(u32,4,(8u+r6),4341279u);
{u32 x=LD(u8,1,(20u+r1),4341282u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L423e3a;
L423e28:steps+=5;
ST(u8,1,(20u+r1),((r3>>0)&255u),4341288u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4341291u);r4=p;}
r1=r6;
ST(u8,1,(20u+r6),0u,4341294u);
{u32 t=4341568u,p=r4-4;ST(u32,4,p,4341303u,4341298u);r4=p;pc=t;goto out;}
L423e37:steps+=1;
r1=LD(u32,4,(8u+r6),4341303u);
L423e3a:steps+=2;
{u32 x=LD(u8,1,(21u+r1),4341306u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L423eb2;
L423e40:steps+=3;
r2=LD(u32,4,(0u+r1),4341312u);
{u32 x=LD(u8,1,(20u+r2),4341314u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L423e4f;
L423e47:steps+=3;
r0=LD(u32,4,(8u+r1),4341319u);
{u32 x=LD(u8,1,(20u+r0),4341322u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L423eae;
L423e4f:steps+=3;
r2=LD(u32,4,(8u+r1),4341327u);
{u32 x=LD(u8,1,(20u+r2),4341330u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L423e69;
L423e57:steps+=5;
r0=LD(u32,4,(0u+r1),4341335u);
ST(u8,1,(20u+r0),((r3>>0)&255u),4341337u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4341340u);r4=p;}
ST(u8,1,(20u+r1),0u,4341341u);
{u32 t=4341680u,p=r4-4;ST(u32,4,p,4341350u,4341345u);r4=p;pc=t;goto out;}
L423e66:steps+=1;
r1=LD(u32,4,(8u+r6),4341350u);
L423e69:steps+=8;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(20u+r6),4341353u)))<<0)&255u);
ST(u8,1,(20u+r1),((r2>>0)&255u),4341356u);
ST(u8,1,(20u+r6),((r3>>0)&255u),4341359u);
r0=LD(u32,4,(8u+r1),4341362u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4341365u);r4=p;}
r1=r6;
ST(u8,1,(20u+r0),((r3>>0)&255u),4341368u);
{u32 t=4341568u,p=r4-4;ST(u32,4,p,4341376u,4341371u);r4=p;pc=t;goto out;}
L423e80:steps+=1;
goto L423ef4;
L423e82:steps+=2;
{u32 x=LD(u8,1,(20u+r1),4341378u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L423e99;
L423e88:steps+=5;
ST(u8,1,(20u+r1),((r3>>0)&255u),4341384u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4341387u);r4=p;}
r1=r6;
ST(u8,1,(20u+r6),0u,4341390u);
{u32 t=4341680u,p=r4-4;ST(u32,4,p,4341399u,4341394u);r4=p;pc=t;goto out;}
L423e97:steps+=1;
r1=LD(u32,4,(0u+r6),4341399u);
L423e99:steps+=2;
{u32 x=LD(u8,1,(21u+r1),4341401u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L423eb2;
L423e9f:steps+=3;
r2=LD(u32,4,(8u+r1),4341407u);
{u32 x=LD(u8,1,(20u+r2),4341410u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L423ec5;
L423ea7:steps+=3;
r0=LD(u32,4,(0u+r1),4341415u);
{u32 x=LD(u8,1,(20u+r0),4341417u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L423ec5;
L423eae:steps+=1;
ST(u8,1,(20u+r1),0u,4341422u);
L423eb2:steps+=5;
r1=LD(u32,4,(4u+r5),4341426u);
r7=r6;
{u32 x=r7,y=(LD(u32,4,(4u+r1),4341431u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r6),4341434u);
if(!zf){if(steps>=X->end){pc=4341264u;goto out_flags;}goto L423e10;}
L423ec3:steps+=1;
goto L423ef4;
L423ec5:steps+=3;
r2=LD(u32,4,(0u+r1),4341445u);
{u32 x=LD(u8,1,(20u+r2),4341447u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L423ede;
L423ecc:steps+=5;
r0=LD(u32,4,(8u+r1),4341452u);
ST(u8,1,(20u+r0),((r3>>0)&255u),4341455u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4341458u);r4=p;}
ST(u8,1,(20u+r1),0u,4341459u);
{u32 t=4341568u,p=r4-4;ST(u32,4,p,4341468u,4341463u);r4=p;pc=t;goto out;}
L423edc:steps+=1;
r1=LD(u32,4,(0u+r6),4341468u);
L423ede:steps+=8;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(20u+r6),4341470u)))<<0)&255u);
ST(u8,1,(20u+r1),((r2>>0)&255u),4341473u);
ST(u8,1,(20u+r6),((r3>>0)&255u),4341476u);
r0=LD(u32,4,(0u+r1),4341479u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4341481u);r4=p;}
r1=r6;
ST(u8,1,(20u+r0),((r3>>0)&255u),4341484u);
{u32 t=4341680u,p=r4-4;ST(u32,4,p,4341492u,4341487u);r4=p;pc=t;goto out;}
L423ef4:steps+=1;
ST(u8,1,(20u+r7),((r3>>0)&255u),4341492u);
L423ef7:steps+=3;
r1=LD(u32,4,(104u+r4),4341495u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4341499u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4341505u,4341500u);r4=p;pc=t;goto out;}
L423f01:steps+=4;
r0=LD(u32,4,(8u+r5),4341505u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L423f11;
L423f0b:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r5),r0,4341518u);
L423f11:steps+=14;
r0=LD(u32,4,(108u+r4),4341521u);
r2=LD(u32,4,(112u+r4),4341525u);
r1=LD(u32,4,(116u+r4),4341529u);
ST(u32,4,(0u+r0),r2,4341533u);
ST(u32,4,(4u+r0),r1,4341535u);
r1=LD(u32,4,(88u+r4),4341538u);
ST(u32,4,(0u+X->fs),r1,4341542u);
{u32 x=LD(u32,4,r4,4341549u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4341550u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4341551u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4341552u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4341553u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4341557u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f423f40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4341568u:goto L423f40;
case 4341584u:goto L423f50;
case 4341587u:goto L423f53;
case 4341605u:goto L423f65;
case 4341616u:goto L423f70;
case 4341623u:goto L423f77;
case 4341633u:goto L423f81;
default:goto out_flags;}
L423f40:steps+=6;
r0=LD(u32,4,(8u+r1),4341568u);
r2=LD(u32,4,(0u+r0),4341571u);
ST(u32,4,(8u+r1),r2,4341573u);
r2=LD(u32,4,(0u+r0),4341576u);
{u32 x=LD(u8,1,(21u+r2),4341578u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L423f53;
L423f50:steps+=1;
ST(u32,4,(4u+r2),r1,4341584u);
L423f53:steps+=6;
r2=LD(u32,4,(4u+r1),4341587u);
ST(u32,4,(4u+r0),r2,4341590u);
r2=LD(u32,4,(4u+r4),4341593u);
r2=LD(u32,4,(4u+r2),4341597u);
{u32 x=r1,y=(LD(u32,4,(4u+r2),4341600u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L423f70;
L423f65:steps+=4;
ST(u32,4,(4u+r2),r0,4341605u);
ST(u32,4,(0u+r0),r1,4341608u);
ST(u32,4,(4u+r1),r0,4341610u);
{pc=LD(u32,4,r4,4341613u);r4+=8;goto out;}
L423f70:steps+=3;
r2=LD(u32,4,(4u+r1),4341616u);
{u32 x=r1,y=(LD(u32,4,(0u+r2),4341619u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L423f81;
L423f77:steps+=4;
ST(u32,4,(0u+r2),r0,4341623u);
ST(u32,4,(0u+r0),r1,4341625u);
ST(u32,4,(4u+r1),r0,4341627u);
{pc=LD(u32,4,r4,4341630u);r4+=8;goto out;}
L423f81:steps+=4;
ST(u32,4,(8u+r2),r0,4341633u);
ST(u32,4,(0u+r0),r1,4341636u);
ST(u32,4,(4u+r1),r0,4341638u);
{pc=LD(u32,4,r4,4341641u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f423f90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4341648u:goto L423f90;
case 4341656u:goto L423f98;
case 4341666u:goto L423fa2;
default:goto out_flags;}
L423f90:steps+=3;
r1=LD(u32,4,(0u+r0),4341648u);
{u32 x=LD(u8,1,(21u+r1),4341650u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L423fa2;
L423f98:steps+=4;
r0=r1;
r1=LD(u32,4,(0u+r0),4341658u);
{u32 x=LD(u8,1,(21u+r1),4341660u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=4341656u;goto out_flags;}goto L423f98;}
L423fa2:steps+=1;
{pc=LD(u32,4,r4,4341666u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f423fb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4341680u:goto L423fb0;
case 4341696u:goto L423fc0;
case 4341699u:goto L423fc3;
case 4341717u:goto L423fd5;
case 4341729u:goto L423fe1;
case 4341737u:goto L423fe9;
case 4341749u:goto L423ff5;
default:goto out_flags;}
L423fb0:steps+=6;
r0=LD(u32,4,(0u+r1),4341680u);
r2=LD(u32,4,(8u+r0),4341682u);
ST(u32,4,(0u+r1),r2,4341685u);
r2=LD(u32,4,(8u+r0),4341687u);
{u32 x=LD(u8,1,(21u+r2),4341690u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L423fc3;
L423fc0:steps+=1;
ST(u32,4,(4u+r2),r1,4341696u);
L423fc3:steps+=6;
r2=LD(u32,4,(4u+r1),4341699u);
ST(u32,4,(4u+r0),r2,4341702u);
r2=LD(u32,4,(4u+r4),4341705u);
r2=LD(u32,4,(4u+r2),4341709u);
{u32 x=r1,y=(LD(u32,4,(4u+r2),4341712u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L423fe1;
L423fd5:steps+=4;
ST(u32,4,(4u+r2),r0,4341717u);
ST(u32,4,(8u+r0),r1,4341720u);
ST(u32,4,(4u+r1),r0,4341723u);
{pc=LD(u32,4,r4,4341726u);r4+=8;goto out;}
L423fe1:steps+=3;
r2=LD(u32,4,(4u+r1),4341729u);
{u32 x=r1,y=(LD(u32,4,(8u+r2),4341732u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L423ff5;
L423fe9:steps+=4;
ST(u32,4,(8u+r2),r0,4341737u);
ST(u32,4,(8u+r0),r1,4341740u);
ST(u32,4,(4u+r1),r0,4341743u);
{pc=LD(u32,4,r4,4341746u);r4+=8;goto out;}
L423ff5:steps+=4;
ST(u32,4,(0u+r2),r0,4341749u);
ST(u32,4,(8u+r0),r1,4341751u);
ST(u32,4,(4u+r1),r0,4341754u);
{pc=LD(u32,4,r4,4341757u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f424000(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4341760u:goto L424000;
case 4341770u:goto L42400a;
case 4341774u:goto L42400e;
case 4341780u:goto L424014;
case 4341787u:goto L42401b;
case 4341793u:goto L424021;
case 4341800u:goto L424028;
case 4341806u:goto L42402e;
default:goto out_flags;}
L424000:steps+=2;
r1=1u;
{u32 t=4353504u,p=r4-4;ST(u32,4,p,4341770u,4341765u);r4=p;pc=t;goto out;}
L42400a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L424014;
L42400e:steps+=1;
ST(u32,4,(0u+r0),0u,4341774u);
L424014:steps+=3;
r1=(4u+r0);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L424021;
L42401b:steps+=1;
ST(u32,4,(0u+r1),0u,4341787u);
L424021:steps+=3;
r1=(8u+r0);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42402e;
L424028:steps+=1;
ST(u32,4,(0u+r1),0u,4341800u);
L42402e:steps+=3;
ST(u8,1,(20u+r0),1u,4341806u);
ST(u8,1,(21u+r0),0u,4341810u);
{pc=LD(u32,4,r4,4341814u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f424040(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4341824u:goto L424040;
case 4341834u:goto L42404a;
case 4341840u:goto L424050;
case 4341877u:goto L424075;
default:goto out_flags;}
L424040:steps+=2;
r1=1u;
{u32 t=4353504u,p=r4-4;ST(u32,4,p,4341834u,4341829u);r4=p;pc=t;goto out;}
L42404a:steps+=3;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L424075;
L424050:steps+=12;
r2=LD(u32,4,(4u+r4),4341840u);
ST(u32,4,(0u+r0),r2,4341844u);
r2=LD(u32,4,(8u+r4),4341846u);
ST(u32,4,(4u+r0),r2,4341850u);
r2=LD(u32,4,(12u+r4),4341853u);
ST(u32,4,(8u+r0),r2,4341857u);
r2=LD(u32,4,(0u+r6),4341860u);
ST(u32,4,(12u+r0),r2,4341862u);
r2=LD(u32,4,(4u+r6),4341865u);
ST(u32,4,(16u+r0),r2,4341868u);
ST(u8,1,(20u+r0),((r1>>0)&255u),4341871u);
ST(u8,1,(21u+r0),((r1>>0)&255u),4341874u);
L424075:steps+=1;
{pc=LD(u32,4,r4,4341877u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f424090(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4341904u:goto L424090;
case 4341944u:goto L4240b8;
default:goto out_flags;}
L424090:steps+=2;
r0=1073741823u;
{pc=LD(u32,4,r4,4341909u);r4+=4;goto out;}
L4240b8:steps+=1;
{pc=LD(u32,4,r4,4341944u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4240c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4341952u:goto L4240c0;
default:goto out_flags;}
L4240c0:steps+=2;
r0=1073741823u;
{pc=LD(u32,4,r4,4341957u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4240d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4341968u:goto L4240d0;
default:goto out_flags;}
L4240d0:steps+=2;
r0=1073741823u;
{pc=LD(u32,4,r4,4341973u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4240e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4341984u:goto L4240e0;
case 4342037u:goto L424115;
case 4342072u:goto L424138;
case 4342090u:goto L42414a;
case 4342100u:goto L424154;
case 4342113u:goto L424161;
case 4342128u:goto L424170;
case 4342136u:goto L424178;
case 4342141u:goto L42417d;
case 4342150u:goto L424186;
case 4342154u:goto L42418a;
case 4342165u:goto L424195;
case 4342174u:goto L42419e;
case 4342177u:goto L4241a1;
case 4342185u:goto L4241a9;
case 4342190u:goto L4241ae;
case 4342194u:goto L4241b2;
case 4342198u:goto L4241b6;
case 4342201u:goto L4241b9;
case 4342212u:goto L4241c4;
case 4342218u:goto L4241ca;
case 4342222u:goto L4241ce;
case 4342229u:goto L4241d5;
case 4342231u:goto L4241d7;
case 4342243u:goto L4241e3;
case 4342249u:goto L4241e9;
case 4342256u:goto L4241f0;
case 4342263u:goto L4241f7;
case 4342268u:goto L4241fc;
case 4342280u:goto L424208;
case 4342284u:goto L42420c;
case 4342293u:goto L424215;
case 4342296u:goto L424218;
case 4342310u:goto L424226;
case 4342318u:goto L42422e;
case 4342323u:goto L424233;
case 4342330u:goto L42423a;
case 4342334u:goto L42423e;
case 4342337u:goto L424241;
case 4342355u:goto L424253;
case 4342370u:goto L424262;
case 4342382u:goto L42426e;
case 4342384u:goto L424270;
case 4342393u:goto L424279;
case 4342399u:goto L42427f;
case 4342408u:goto L424288;
case 4342423u:goto L424297;
case 4342426u:goto L42429a;
case 4342432u:goto L4242a0;
case 4342439u:goto L4242a7;
case 4342447u:goto L4242af;
case 4342455u:goto L4242b7;
case 4342470u:goto L4242c6;
case 4342473u:goto L4242c9;
case 4342496u:goto L4242e0;
case 4342498u:goto L4242e2;
case 4342504u:goto L4242e8;
case 4342519u:goto L4242f7;
case 4342521u:goto L4242f9;
case 4342527u:goto L4242ff;
case 4342535u:goto L424307;
case 4342542u:goto L42430e;
case 4342546u:goto L424312;
case 4342563u:goto L424323;
case 4342565u:goto L424325;
case 4342572u:goto L42432c;
case 4342588u:goto L42433c;
case 4342590u:goto L42433e;
case 4342612u:goto L424354;
case 4342615u:goto L424357;
case 4342625u:goto L424361;
case 4342635u:goto L42436b;
case 4342641u:goto L424371;
default:goto out_flags;}
L4240e0:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4341984u);r4=p;}
{u32 x=7838600u,p=r4-4;ST(u32,4,p,x,4341986u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4341991u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4341997u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4342001u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4342002u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4342003u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4342004u);r4=p;}
r0=LD(u32,4,(8474856u),4342005u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4342012u);r4=p;}
r0=(88u+r4);
ST(u32,4,(0u+X->fs),r0,4342017u);
r5=LD(u32,4,(104u+r4),4342023u);
r0=LD(u32,4,(116u+r4),4342027u);
{u32 x=LD(u8,1,(17u+r0),4342031u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L424161;
L424115:steps+=8;
{u32 x=27u,p=r4-4;ST(u32,4,p,x,4342037u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=8039036u,p=r4-4;ST(u32,4,p,x,4342041u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,4342050u);
ST(u32,4,(48u+r4),r6,4342058u);
ST(u8,1,(32u+r4),0u,4342062u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4342072u,4342067u);r4=p;pc=t;goto out;}
L424138:steps+=5;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4342076u);r4=p;}
r1=(52u+r4);
ST(u32,4,(100u+r4),r6,4342081u);
{u32 t=4203872u,p=r4-4;ST(u32,4,p,4342090u,4342085u);r4=p;pc=t;goto out;}
L42414a:steps+=3;
{u32 x=8299288u,p=r4-4;ST(u32,4,p,x,4342090u);r4=p;}
r1=(52u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4342099u);r4=p;}
L424154:steps+=2;
ST(u32,4,(56u+r4),7964384u,4342100u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,4342113u,4342108u);r4=p;pc=t;goto out;}
L424161:steps+=4;
r3=r0;
r6=(112u+r4);
ST(u32,4,(104u+r4),r3,4342119u);
{u32 t=4337840u,p=r4-4;ST(u32,4,p,4342128u,4342123u);r4=p;pc=t;goto out;}
L424170:steps+=3;
r0=LD(u32,4,(0u+r3),4342128u);
{u32 x=LD(u8,1,(17u+r0),4342130u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42417d;
L424178:steps+=2;
r7=LD(u32,4,(8u+r3),4342136u);
goto L424195;
L42417d:steps+=3;
r2=LD(u32,4,(8u+r3),4342141u);
{u32 x=LD(u8,1,(17u+r2),4342144u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42418a;
L424186:steps+=2;
r7=r0;
goto L424195;
L42418a:steps+=4;
r1=LD(u32,4,(116u+r4),4342154u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(8u+r1),4342160u);
if(!zf)goto L4241fc;
L424195:steps+=3;
{u32 x=LD(u8,1,(17u+r7),4342165u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r3),4342169u);
if(!zf)goto L4241a1;
L42419e:steps+=1;
ST(u32,4,(4u+r7),r6,4342174u);
L4241a1:steps+=3;
r0=LD(u32,4,(4u+r5),4342177u);
{u32 x=LD(u32,4,(4u+r0),4342180u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4241ae;
L4241a9:steps+=2;
ST(u32,4,(4u+r0),r7,4342185u);
goto L4241b9;
L4241ae:steps+=2;
{u32 x=LD(u32,4,(0u+r6),4342190u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4241b6;
L4241b2:steps+=2;
ST(u32,4,(0u+r6),r7,4342194u);
goto L4241b9;
L4241b6:steps+=1;
ST(u32,4,(8u+r6),r7,4342198u);
L4241b9:steps+=4;
r3=LD(u32,4,(4u+r5),4342201u);
r0=LD(u32,4,(0u+r3),4342204u);
{u32 x=r0,y=(LD(u32,4,(104u+r4),4342206u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4241d7;
L4241c4:steps+=2;
{u32 x=LD(u8,1,(17u+r7),4342212u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4241ce;
L4241ca:steps+=2;
r0=r6;
goto L4241d5;
L4241ce:steps+=2;
r0=r7;
{u32 t=4342688u,p=r4-4;ST(u32,4,p,4342229u,4342224u);r4=p;pc=t;goto out;}
L4241d5:steps+=1;
ST(u32,4,(0u+r3),r0,4342229u);
L4241d7:steps+=4;
r3=LD(u32,4,(4u+r5),4342231u);
r1=LD(u32,4,(104u+r4),4342234u);
{u32 x=LD(u32,4,(8u+r3),4342238u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L424253;
L4241e3:steps+=2;
{u32 x=LD(u8,1,(17u+r7),4342243u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4241f0;
L4241e9:steps+=3;
r0=r6;
ST(u32,4,(8u+r3),r0,4342251u);
goto L424253;
L4241f0:steps+=2;
r0=r7;
{u32 t=4344816u,p=r4-4;ST(u32,4,p,4342263u,4342258u);r4=p;pc=t;goto out;}
L4241f7:steps+=2;
ST(u32,4,(8u+r3),r0,4342263u);
goto L424253;
L4241fc:steps+=5;
ST(u32,4,(4u+r0),r1,4342268u);
r2=LD(u32,4,(0u+r3),4342271u);
ST(u32,4,(0u+r1),r2,4342273u);
{u32 x=r1,y=(LD(u32,4,(8u+r3),4342275u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L42420c;
L424208:steps+=2;
r6=r1;
goto L424226;
L42420c:steps+=3;
{u32 x=LD(u8,1,(17u+r7),4342284u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r1),4342288u);
if(!zf)goto L424218;
L424215:steps+=1;
ST(u32,4,(4u+r7),r6,4342293u);
L424218:steps+=5;
ST(u32,4,(0u+r6),r7,4342296u);
r0=LD(u32,4,(8u+r3),4342298u);
ST(u32,4,(8u+r1),r0,4342301u);
r2=LD(u32,4,(8u+r3),4342304u);
ST(u32,4,(4u+r2),r1,4342307u);
L424226:steps+=3;
r0=LD(u32,4,(4u+r5),4342310u);
{u32 x=LD(u32,4,(4u+r0),4342313u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L424233;
L42422e:steps+=2;
ST(u32,4,(4u+r0),r1,4342318u);
goto L424241;
L424233:steps+=3;
r0=LD(u32,4,(4u+r3),4342323u);
{u32 x=LD(u32,4,(0u+r0),4342326u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L42423e;
L42423a:steps+=2;
ST(u32,4,(0u+r0),r1,4342330u);
goto L424241;
L42423e:steps+=1;
ST(u32,4,(8u+r0),r1,4342334u);
L424241:steps+=6;
r0=LD(u32,4,(4u+r3),4342337u);
ST(u32,4,(4u+r1),r0,4342340u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(16u+r3),4342343u)))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(16u+r1),4342346u)))<<0)&255u);
ST(u8,1,(16u+r1),((r2>>0)&255u),4342349u);
ST(u8,1,(16u+r3),((r0>>0)&255u),4342352u);
L424253:steps+=4;
r0=LD(u32,4,(104u+r4),4342355u);
r3=(r3&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u8,1,(16u+r0),4342361u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L424357;
L424262:steps+=3;
r1=LD(u32,4,(4u+r5),4342370u);
{u32 x=r7,y=(LD(u32,4,(4u+r1),4342373u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L424354;
L42426e:steps+=1;
r7=r7;
L424270:steps+=2;
{u32 x=LD(u8,1,(16u+r7),4342384u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L424354;
L424279:steps+=3;
r1=LD(u32,4,(0u+r6),4342393u);
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4242e2;
L42427f:steps+=3;
r1=LD(u32,4,(8u+r6),4342399u);
{u32 x=LD(u8,1,(16u+r1),4342402u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L42429a;
L424288:steps+=5;
ST(u8,1,(16u+r1),((r3>>0)&255u),4342408u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4342411u);r4=p;}
r1=r6;
ST(u8,1,(16u+r6),0u,4342414u);
{u32 t=4337424u,p=r4-4;ST(u32,4,p,4342423u,4342418u);r4=p;pc=t;goto out;}
L424297:steps+=1;
r1=LD(u32,4,(8u+r6),4342423u);
L42429a:steps+=2;
{u32 x=LD(u8,1,(17u+r1),4342426u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L424312;
L4242a0:steps+=3;
r2=LD(u32,4,(0u+r1),4342432u);
{u32 x=LD(u8,1,(16u+r2),4342434u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4242af;
L4242a7:steps+=3;
r0=LD(u32,4,(8u+r1),4342439u);
{u32 x=LD(u8,1,(16u+r0),4342442u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42430e;
L4242af:steps+=3;
r2=LD(u32,4,(8u+r1),4342447u);
{u32 x=LD(u8,1,(16u+r2),4342450u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4242c9;
L4242b7:steps+=5;
r0=LD(u32,4,(0u+r1),4342455u);
ST(u8,1,(16u+r0),((r3>>0)&255u),4342457u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4342460u);r4=p;}
ST(u8,1,(16u+r1),0u,4342461u);
{u32 t=4337504u,p=r4-4;ST(u32,4,p,4342470u,4342465u);r4=p;pc=t;goto out;}
L4242c6:steps+=1;
r1=LD(u32,4,(8u+r6),4342470u);
L4242c9:steps+=8;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(16u+r6),4342473u)))<<0)&255u);
ST(u8,1,(16u+r1),((r2>>0)&255u),4342476u);
ST(u8,1,(16u+r6),((r3>>0)&255u),4342479u);
r0=LD(u32,4,(8u+r1),4342482u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4342485u);r4=p;}
r1=r6;
ST(u8,1,(16u+r0),((r3>>0)&255u),4342488u);
{u32 t=4337424u,p=r4-4;ST(u32,4,p,4342496u,4342491u);r4=p;pc=t;goto out;}
L4242e0:steps+=1;
goto L424354;
L4242e2:steps+=2;
{u32 x=LD(u8,1,(16u+r1),4342498u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4242f9;
L4242e8:steps+=5;
ST(u8,1,(16u+r1),((r3>>0)&255u),4342504u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4342507u);r4=p;}
r1=r6;
ST(u8,1,(16u+r6),0u,4342510u);
{u32 t=4337504u,p=r4-4;ST(u32,4,p,4342519u,4342514u);r4=p;pc=t;goto out;}
L4242f7:steps+=1;
r1=LD(u32,4,(0u+r6),4342519u);
L4242f9:steps+=2;
{u32 x=LD(u8,1,(17u+r1),4342521u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L424312;
L4242ff:steps+=3;
r2=LD(u32,4,(8u+r1),4342527u);
{u32 x=LD(u8,1,(16u+r2),4342530u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L424325;
L424307:steps+=3;
r0=LD(u32,4,(0u+r1),4342535u);
{u32 x=LD(u8,1,(16u+r0),4342537u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L424325;
L42430e:steps+=1;
ST(u8,1,(16u+r1),0u,4342542u);
L424312:steps+=5;
r1=LD(u32,4,(4u+r5),4342546u);
r7=r6;
{u32 x=r7,y=(LD(u32,4,(4u+r1),4342551u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r6),4342554u);
if(!zf){if(steps>=X->end){pc=4342384u;goto out_flags;}goto L424270;}
L424323:steps+=1;
goto L424354;
L424325:steps+=3;
r2=LD(u32,4,(0u+r1),4342565u);
{u32 x=LD(u8,1,(16u+r2),4342567u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L42433e;
L42432c:steps+=5;
r0=LD(u32,4,(8u+r1),4342572u);
ST(u8,1,(16u+r0),((r3>>0)&255u),4342575u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4342578u);r4=p;}
ST(u8,1,(16u+r1),0u,4342579u);
{u32 t=4337424u,p=r4-4;ST(u32,4,p,4342588u,4342583u);r4=p;pc=t;goto out;}
L42433c:steps+=1;
r1=LD(u32,4,(0u+r6),4342588u);
L42433e:steps+=8;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(16u+r6),4342590u)))<<0)&255u);
ST(u8,1,(16u+r1),((r2>>0)&255u),4342593u);
ST(u8,1,(16u+r6),((r3>>0)&255u),4342596u);
r0=LD(u32,4,(0u+r1),4342599u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4342601u);r4=p;}
r1=r6;
ST(u8,1,(16u+r0),((r3>>0)&255u),4342604u);
{u32 t=4337504u,p=r4-4;ST(u32,4,p,4342612u,4342607u);r4=p;pc=t;goto out;}
L424354:steps+=1;
ST(u8,1,(16u+r7),((r3>>0)&255u),4342612u);
L424357:steps+=3;
r1=LD(u32,4,(104u+r4),4342615u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4342619u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4342625u,4342620u);r4=p;pc=t;goto out;}
L424361:steps+=4;
r0=LD(u32,4,(8u+r5),4342625u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L424371;
L42436b:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r5),r0,4342638u);
L424371:steps+=14;
r0=LD(u32,4,(108u+r4),4342641u);
r2=LD(u32,4,(112u+r4),4342645u);
r1=LD(u32,4,(116u+r4),4342649u);
ST(u32,4,(0u+r0),r2,4342653u);
ST(u32,4,(4u+r0),r1,4342655u);
r1=LD(u32,4,(88u+r4),4342658u);
ST(u32,4,(0u+X->fs),r1,4342662u);
{u32 x=LD(u32,4,r4,4342669u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4342670u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4342671u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4342672u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4342673u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4342677u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4243a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4342688u:goto L4243a0;
case 4342696u:goto L4243a8;
case 4342706u:goto L4243b2;
default:goto out_flags;}
L4243a0:steps+=3;
r1=LD(u32,4,(0u+r0),4342688u);
{u32 x=LD(u8,1,(17u+r1),4342690u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4243b2;
L4243a8:steps+=4;
r0=r1;
r1=LD(u32,4,(0u+r0),4342698u);
{u32 x=LD(u8,1,(17u+r1),4342700u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=4342696u;goto out_flags;}goto L4243a8;}
L4243b2:steps+=1;
{pc=LD(u32,4,r4,4342706u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4243c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4342720u:goto L4243c0;
case 4342730u:goto L4243ca;
case 4342734u:goto L4243ce;
case 4342740u:goto L4243d4;
case 4342747u:goto L4243db;
case 4342753u:goto L4243e1;
case 4342760u:goto L4243e8;
case 4342766u:goto L4243ee;
default:goto out_flags;}
L4243c0:steps+=2;
r1=1u;
{u32 t=4353200u,p=r4-4;ST(u32,4,p,4342730u,4342725u);r4=p;pc=t;goto out;}
L4243ca:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4243d4;
L4243ce:steps+=1;
ST(u32,4,(0u+r0),0u,4342734u);
L4243d4:steps+=3;
r1=(4u+r0);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4243e1;
L4243db:steps+=1;
ST(u32,4,(0u+r1),0u,4342747u);
L4243e1:steps+=3;
r1=(8u+r0);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4243ee;
L4243e8:steps+=1;
ST(u32,4,(0u+r1),0u,4342760u);
L4243ee:steps+=3;
ST(u8,1,(16u+r0),1u,4342766u);
ST(u8,1,(17u+r0),0u,4342770u);
{pc=LD(u32,4,r4,4342774u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f424410(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4342800u:goto L424410;
default:goto out_flags;}
L424410:steps+=2;
r1=1u;
{pc=4353200u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f424440(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4342848u:goto L424440;
case 4342853u:goto L424445;
case 4342858u:goto L42444a;
case 4342867u:goto L424453;
case 4342879u:goto L42445f;
case 4342884u:goto L424464;
case 4342892u:goto L42446c;
case 4342901u:goto L424475;
case 4342912u:goto L424480;
case 4342916u:goto L424484;
case 4342925u:goto L42448d;
case 4342928u:goto L424490;
case 4342935u:goto L424497;
case 4342949u:goto L4244a5;
case 4342958u:goto L4244ae;
case 4342963u:goto L4244b3;
case 4342966u:goto L4244b6;
default:goto out_flags;}
L424440:steps+=2;
{u32 x=LD(u32,4,(0u+r6),4342848u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L42444a;
L424445:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4342858u,4342853u);r4=p;pc=t;goto out;}
L42444a:steps+=3;
r0=LD(u32,4,(4u+r6),4342858u);
{u32 x=LD(u8,1,(17u+r0),4342861u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L424464;
L424453:steps+=4;
r0=LD(u32,4,(8u+r0),4342867u);
ST(u32,4,(4u+r6),r0,4342870u);
{u32 x=LD(u8,1,(17u+r0),4342873u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4244b6;
L42445f:steps+=1;
{pc=7556434u;goto out_flags;}
L424464:steps+=3;
r1=LD(u32,4,(0u+r0),4342884u);
{u32 x=LD(u8,1,(17u+r1),4342886u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L424484;
L42446c:steps+=3;
r0=LD(u32,4,(8u+r1),4342892u);
{u32 x=LD(u8,1,(17u+r0),4342895u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L424480;
L424475:steps+=4;
r1=r0;
r0=LD(u32,4,(8u+r1),4342903u);
{u32 x=LD(u8,1,(17u+r0),4342906u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=4342901u;goto out_flags;}goto L424475;}
L424480:steps+=2;
ST(u32,4,(4u+r6),r1,4342912u);
{pc=LD(u32,4,r4,4342915u);r4+=4;goto out;}
L424484:steps+=3;
r0=LD(u32,4,(4u+r0),4342916u);
{u32 x=LD(u8,1,(17u+r0),4342919u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4244a5;
L42448d:steps+=1;
r1=(0u+r1);
L424490:steps+=3;
r1=LD(u32,4,(4u+r6),4342928u);
{u32 x=r1,y=(LD(u32,4,(0u+r0),4342931u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4244a5;
L424497:steps+=5;
ST(u32,4,(4u+r6),r0,4342935u);
r2=r0;
r0=LD(u32,4,(4u+r2),4342940u);
{u32 x=LD(u8,1,(17u+r0),4342943u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=4342928u;goto out_flags;}goto L424490;}
L4244a5:steps+=3;
r1=LD(u32,4,(4u+r6),4342949u);
{u32 x=LD(u8,1,(17u+r1),4342952u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4244b3;
L4244ae:steps+=1;
{pc=7556434u;goto out_flags;}
L4244b3:steps+=1;
ST(u32,4,(4u+r6),r0,4342963u);
L4244b6:steps+=1;
{pc=LD(u32,4,r4,4342966u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4244e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4343008u:goto L4244e0;
case 4343059u:goto L424513;
case 4343082u:goto L42452a;
case 4343087u:goto L42452f;
case 4343114u:goto L42454a;
case 4343135u:goto L42455f;
case 4343140u:goto L424564;
case 4343145u:goto L424569;
case 4343178u:goto L42458a;
case 4343183u:goto L42458f;
case 4343210u:goto L4245aa;
case 4343231u:goto L4245bf;
case 4343236u:goto L4245c4;
case 4343241u:goto L4245c9;
case 4343274u:goto L4245ea;
case 4343279u:goto L4245ef;
case 4343321u:goto L424619;
default:goto out_flags;}
L4244e0:steps+=3;
ST(u32,4,(0u+r0),0u,4343008u);
ST(u32,4,(4u+r0),0u,4343014u);
{pc=LD(u32,4,r4,4343021u);r4+=4;goto out;}
L424513:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4343061u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4343062u);r4+=4;goto out;}
L42452a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4343087u,4343082u);r4=p;pc=t;goto out;}
L42452f:steps+=4;
r0=LD(u32,4,(4u+r7),4343087u);
{u32 x=r0,y=(LD(u32,4,(4u+r6),4343090u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{pc=LD(u32,4,r4,4343096u);r4+=4;goto out;}
L42454a:steps+=9;
r0=LD(u32,4,(4u+r6),4343114u);
r1=LD(u32,4,(0u+r6),4343117u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4343119u);r4=p;}
r7=LD(u32,4,(8u+r4),4343120u);
{u32 x=r7,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r1),4343130u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L424564;
L42455f:steps+=2;
{u32 x=r0,y=(LD(u32,4,(4u+r1),4343135u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L424569;
L424564:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4343145u,4343140u);r4=p;pc=t;goto out;}
L424569:steps+=4;
{u32 x=LD(u32,4,(4u+r6),4343145u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r6),z,4343145u);}
r0=r6;
{u32 x=LD(u32,4,r4,4343150u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,4343151u);r4+=8;goto out;}
L42458a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4343183u,4343178u);r4=p;pc=t;goto out;}
L42458f:steps+=4;
r0=LD(u32,4,(4u+r7),4343183u);
{u32 x=r0,y=(LD(u32,4,(4u+r6),4343186u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{pc=LD(u32,4,r4,4343192u);r4+=4;goto out;}
L4245aa:steps+=9;
r0=LD(u32,4,(4u+r6),4343210u);
r1=LD(u32,4,(0u+r6),4343213u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4343215u);r4=p;}
r7=LD(u32,4,(8u+r4),4343216u);
{u32 x=r7,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r1),4343226u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L4245c4;
L4245bf:steps+=2;
{u32 x=r0,y=(LD(u32,4,(4u+r1),4343231u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4245c9;
L4245c4:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4343241u,4343236u);r4=p;pc=t;goto out;}
L4245c9:steps+=4;
{u32 x=LD(u32,4,(4u+r6),4343241u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r6),z,4343241u);}
r0=r6;
{u32 x=LD(u32,4,r4,4343246u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,4343247u);r4+=8;goto out;}
L4245ea:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4343279u,4343274u);r4=p;pc=t;goto out;}
L4245ef:steps+=4;
r0=LD(u32,4,(4u+r7),4343279u);
{u32 x=r0,y=(LD(u32,4,(4u+r6),4343282u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{pc=LD(u32,4,r4,4343288u);r4+=4;goto out;}
L424619:steps+=3;
r0=r6;
ST(u32,4,(0u+r6),r7,4343323u);
{pc=LD(u32,4,r4,4343325u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f424620(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4343328u:goto L424620;
case 4343336u:goto L424628;
case 4343341u:goto L42462d;
case 4343347u:goto L424633;
case 4343352u:goto L424638;
case 4343369u:goto L424649;
case 4343374u:goto L42464e;
case 4343379u:goto L424653;
case 4343400u:goto L424668;
case 4343402u:goto L42466a;
case 4343407u:goto L42466f;
case 4343412u:goto L424674;
case 4343433u:goto L424689;
case 4343438u:goto L42468e;
case 4343444u:goto L424694;
case 4343455u:goto L42469f;
case 4343488u:goto L4246c0;
case 4343512u:goto L4246d8;
default:goto out_flags;}
L424620:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4246d8;
L424628:steps+=2;
{u32 x=LD(u32,4,(0u+r6),4343336u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L424633;
L42462d:steps+=2;
{u32 x=LD(u32,4,(4u+r6),4343341u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L424638;
L424633:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4343352u,4343347u);r4=p;pc=t;goto out;}
L424638:steps+=8;
r0=LD(u32,4,(0u+r6),4343352u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4343354u);r4=p;}
r3=LD(u32,4,(8u+r0),4343355u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4343363u);r4=p;}
r5=LD(u32,4,(8u+r6),4343364u);
if(!(sf^of))goto L42466a;
L424649:steps+=2;
{u32 x=r3,y=(LD(u32,4,(8u+r0),4343369u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L424653;
L42464e:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4343379u,4343374u);r4=p;pc=t;goto out;}
L424653:steps+=9;
r0=LD(u32,4,(4u+r6),4343379u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(5u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r1=r7;
{u32 x=r0,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 y=r1,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L42468e;
L424668:steps+=1;
goto L424689;
L42466a:steps+=2;
{u32 x=r3,y=(LD(u32,4,(8u+r0),4343402u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L424674;
L42466f:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4343412u,4343407u);r4=p;pc=t;goto out;}
L424674:steps+=9;
r2=LD(u32,4,(4u+r6),4343412u);
r0=LD(u32,4,(0u+r6),4343415u);
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(2u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(5u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(LD(u32,4,(0u+r0),4343429u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L42468e;
L424689:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4343438u,4343433u);r4=p;pc=t;goto out;}
L42468e:steps+=4;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,4343440u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4343441u);r4+=4;r3=x;}
if(!(sf^of))goto L4246c0;
L424694:steps+=5;
r0=LD(u32,4,(8u+r6),4343444u);
r1=r7;
{u32 y=r1,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4246c0;
L42469f:steps+=13;
{u32 x=r2,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(5u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=4294967292u;
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(4u+r6),4343476u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r6),z,4343476u);}
{u32 x=r0,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r6),r0,4343482u);
r0=r6;
{pc=LD(u32,4,r4,4343487u);r4+=4;goto out;}
L4246c0:steps+=9;
r2=LD(u32,4,(8u+r6),4343488u);
r0=(0u+r2+(r7<<0));
r1=r0;
{u32 k=(5u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(4u+r6),4343503u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r6),z,4343503u);}
{u32 x=r0,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r6),r0,4343509u);
L4246d8:steps+=2;
r0=r6;
{pc=LD(u32,4,r4,4343514u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4246e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4343520u:goto L4246e0;
case 4343565u:goto L42470d;
case 4343584u:goto L424720;
case 4343589u:goto L424725;
case 4343594u:goto L42472a;
case 4343636u:goto L424754;
case 4343641u:goto L424759;
case 4343674u:goto L42477a;
case 4343679u:goto L42477f;
case 4343716u:goto L4247a4;
case 4343721u:goto L4247a9;
case 4343760u:goto L4247d0;
case 4343772u:goto L4247dc;
case 4343777u:goto L4247e1;
case 4343782u:goto L4247e6;
default:goto out_flags;}
L4246e0:steps+=7;
r0=LD(u32,4,(4u+r2),4343520u);
{u32 x=r0,y=(LD(u32,4,(4u+r1),4343523u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(5u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(8u+r1),4343532u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r2),4343535u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4343538u);r4+=4;goto out;}
L42470d:steps+=8;
r0=LD(u32,4,(4u+r7),4343565u);
r1=LD(u32,4,(0u+r7),4343568u);
r6=(0u+r6+(r6<<2));
{u32 x=r6,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r1),4343579u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L424725;
L424720:steps+=2;
{u32 x=r0,y=(LD(u32,4,(4u+r1),4343584u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L42472a;
L424725:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4343594u,4343589u);r4=p;pc=t;goto out;}
L42472a:steps+=4;
{u32 x=LD(u32,4,(4u+r7),4343594u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r7),z,4343594u);}
r0=r7;
{u32 x=LD(u32,4,r4,4343599u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4343600u);r4+=4;goto out;}
L424754:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4343641u,4343636u);r4=p;pc=t;goto out;}
L424759:steps+=4;
ST(u32,4,(0u+r7),r6,4343641u);
ST(u32,4,(4u+r7),r3,4343643u);
r0=r7;
{pc=LD(u32,4,r4,4343648u);r4+=4;goto out;}
L42477a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4343679u,4343674u);r4=p;pc=t;goto out;}
L42477f:steps+=6;
r0=LD(u32,4,(4u+r7),4343679u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(4u+r6),4343684u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(zf))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{pc=LD(u32,4,r4,4343692u);r4+=4;goto out;}
L4247a4:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4343721u,4343716u);r4=p;pc=t;goto out;}
L4247a9:steps+=4;
ST(u32,4,(0u+r7),r6,4343721u);
ST(u32,4,(4u+r7),r3,4343723u);
r0=r7;
{pc=LD(u32,4,r4,4343728u);r4+=4;goto out;}
L4247d0:steps+=4;
r0=LD(u32,4,(12u+r4),4343760u);
r7=(0u+r7+(r0<<2));
{u32 x=r7,y=(LD(u32,4,(8u+r6),4343767u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L4247e1;
L4247dc:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),4343772u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4247e6;
L4247e1:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4343782u,4343777u);r4=p;pc=t;goto out;}
L4247e6:steps+=6;
ST(u32,4,(4u+r3),r7,4343782u);
{u32 x=LD(u32,4,r4,4343785u);r4+=4;r7=x;}
ST(u32,4,(0u+r3),r6,4343786u);
r0=r3;
{u32 x=LD(u32,4,r4,4343790u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4343791u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f424800(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4343808u:goto L424800;
default:goto out_flags;}
L424800:steps+=8;
r2=LD(u32,4,(0u+r1),4343808u);
ST(u32,4,(0u+r0),r2,4343810u);
r1=LD(u32,4,(4u+r1),4343812u);
r2=LD(u32,4,(4u+r4),4343815u);
ST(u32,4,(4u+r0),r1,4343819u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r2),4343822u)))<<0)&255u);
ST(u8,1,(8u+r0),((r1>>0)&255u),4343824u);
{pc=LD(u32,4,r4,4343827u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f424820(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4343840u:goto L424820;
default:goto out_flags;}
L424820:steps+=11;
ST(u32,4,(0u+r0),r1,4343840u);
r1=LD(u32,4,(4u+r4),4343842u);
ST(u32,4,(4u+r0),r2,4343846u);
r2=LD(u32,4,(8u+r4),4343849u);
ST(u32,4,(8u+r0),r1,4343853u);
r1=LD(u32,4,(0u+r2),4343856u);
ST(u32,4,(12u+r0),r1,4343858u);
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(16u+r0),((r1>>0)&255u),4343863u);
ST(u8,1,(17u+r0),((r1>>0)&255u),4343866u);
{pc=LD(u32,4,r4,4343869u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f424840(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4343872u:goto L424840;
default:goto out_flags;}
L424840:steps+=2;
ST(u32,4,(0u+r0),0u,4343872u);
{pc=LD(u32,4,r4,4343878u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f424850(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4343888u:goto L424850;
case 4343903u:goto L42485f;
case 4343908u:goto L424864;
default:goto out_flags;}
L424850:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4343888u);r4=p;}
r3=LD(u32,4,(4u+r7),4343889u);
{u32 x=r3,y=(LD(u32,4,(8u+r7),4343892u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r6),0u,4343895u);
if((cf|zf))goto L424864;
L42485f:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4343908u,4343903u);r4=p;pc=t;goto out;}
L424864:steps+=5;
ST(u32,4,(4u+r6),r3,4343908u);
ST(u32,4,(0u+r6),r7,4343911u);
r0=r6;
{u32 x=LD(u32,4,r4,4343915u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4343916u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f424870(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4343920u:goto L424870;
case 4343935u:goto L42487f;
case 4343940u:goto L424884;
default:goto out_flags;}
L424870:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4343920u);r4=p;}
r3=LD(u32,4,(8u+r7),4343921u);
{u32 x=LD(u32,4,(4u+r7),4343924u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r6),0u,4343927u);
if((cf|zf))goto L424884;
L42487f:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4343940u,4343935u);r4=p;pc=t;goto out;}
L424884:steps+=5;
ST(u32,4,(4u+r6),r3,4343940u);
ST(u32,4,(0u+r6),r7,4343943u);
r0=r6;
{u32 x=LD(u32,4,r4,4343947u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4343948u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f424890(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4343952u:goto L424890;
default:goto out_flags;}
L424890:steps+=2;
r0=1073741823u;
{pc=LD(u32,4,r4,4343957u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4248b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4343984u:goto L4248b0;
case 4344010u:goto L4248ca;
case 4344014u:goto L4248ce;
case 4344024u:goto L4248d8;
case 4344032u:goto L4248e0;
case 4344036u:goto L4248e4;
case 4344040u:goto L4248e8;
case 4344048u:goto L4248f0;
case 4344059u:goto L4248fb;
case 4344064u:goto L424900;
case 4344068u:goto L424904;
case 4344072u:goto L424908;
case 4344080u:goto L424910;
case 4344090u:goto L42491a;
case 4344105u:goto L424929;
case 4344119u:goto L424937;
case 4344125u:goto L42493d;
case 4344129u:goto L424941;
case 4344133u:goto L424945;
case 4344141u:goto L42494d;
case 4344147u:goto L424953;
case 4344151u:goto L424957;
case 4344155u:goto L42495b;
case 4344163u:goto L424963;
case 4344171u:goto L42496b;
case 4344175u:goto L42496f;
case 4344182u:goto L424976;
case 4344187u:goto L42497b;
case 4344194u:goto L424982;
case 4344224u:goto L4249a0;
case 4344233u:goto L4249a9;
case 4344236u:goto L4249ac;
case 4344240u:goto L4249b0;
case 4344252u:goto L4249bc;
case 4344266u:goto L4249ca;
case 4344282u:goto L4249da;
case 4344285u:goto L4249dd;
case 4344292u:goto L4249e4;
case 4344296u:goto L4249e8;
case 4344304u:goto L4249f0;
case 4344310u:goto L4249f6;
case 4344316u:goto L4249fc;
case 4344319u:goto L4249ff;
case 4344348u:goto L424a1c;
case 4344377u:goto L424a39;
case 4344389u:goto L424a45;
case 4344407u:goto L424a57;
case 4344411u:goto L424a5b;
case 4344427u:goto L424a6b;
case 4344432u:goto L424a70;
case 4344441u:goto L424a79;
case 4344451u:goto L424a83;
case 4344466u:goto L424a92;
case 4344480u:goto L424aa0;
case 4344491u:goto L424aab;
case 4344496u:goto L424ab0;
case 4344509u:goto L424abd;
default:goto out_flags;}
L4248b0:steps+=12;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4343987u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4343988u);r4=p;}
r5=LD(u32,4,(20u+r4),4343989u);
r3=r1;
r1=LD(u32,4,(0u+r0),4343995u);
r0=LD(u32,4,(4u+r3),4343997u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4344002u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4344003u);r4=p;}
ST(u32,4,(16u+r4),r1,4344004u);
if(!zf)goto L4248ce;
L4248ca:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
goto L4248d8;
L4248ce:steps+=4;
r1=LD(u32,4,(12u+r3),4344014u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r2=r1;
L4248d8:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L424abd;
L4248e0:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4248e8;
L4248e4:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L4248f0;
L4248e8:steps+=3;
r1=LD(u32,4,(8u+r3),4344040u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
L4248f0:steps+=4;
r6=1073741823u;
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L424900;
L4248fb:steps+=1;
{u32 t=4344528u,p=r4-4;ST(u32,4,p,4344064u,4344059u);r4=p;pc=t;goto out;}
L424900:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L424908;
L424904:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L424910;
L424908:steps+=3;
r1=LD(u32,4,(8u+r3),4344072u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
L424910:steps+=3;
{u32 x=r1,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L424a1c;
L42491a:steps+=6;
r1=r2;
{u32 k=(1u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r6=1073741823u;
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L424937;
L424929:steps+=3;
ST(u32,4,(28u+r4),0u,4344105u);
r2=LD(u32,4,(28u+r4),4344113u);
goto L42493d;
L424937:steps+=2;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(28u+r4),r2,4344121u);
L42493d:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L424945;
L424941:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L42494d;
L424945:steps+=3;
r1=LD(u32,4,(8u+r3),4344133u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
L42494d:steps+=3;
{u32 x=r1,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L42496b;
L424953:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L42495b;
L424957:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L424963;
L42495b:steps+=3;
r1=LD(u32,4,(8u+r3),4344155u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
L424963:steps+=3;
{u32 x=r1,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(28u+r4),r1,4344165u);
r2=r1;
L42496b:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L42497b;
L42496f:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4344175u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4344182u,4344177u);r4=p;pc=t;goto out;}
L424976:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L424982;
L42497b:steps+=2;
r1=r2;
{u32 t=4353408u,p=r4-4;ST(u32,4,p,4344194u,4344189u);r4=p;pc=t;goto out;}
L424982:steps+=9;
r1=LD(u32,4,(4u+r3),4344194u);
r6=r0;
r0=LD(u32,4,(36u+r4),4344199u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r0=(0u+(r0<<2));
r7=(0u+r0+(r6<<0));
ST(u32,4,(20u+r4),r7,4344218u);
if(zf)goto L4249ac;
L4249a0:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4344224u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4344225u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4344226u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4344227u);r4=p;}
{u32 t=7554634u,p=r4-4;ST(u32,4,p,4344233u,4344228u);r4=p;pc=t;goto out;}
L4249a9:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4249ac:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L4249bc;
L4249b0:steps+=4;
r0=LD(u32,4,(16u+r4),4344240u);
r1=r5;
SAVE_REGS;SAVE_FLAGS;*X->eip=4344246u;if(X->exec(X->cpu,33,67972152426496ull,73014444032ull,0ull)){X->fault=3;*X->steps=steps;return 4344246u;}LOAD_REGS;LOAD_FLAGS;
r7=LD(u32,4,(20u+r4),4344248u);
L4249bc:steps+=5;
r0=LD(u32,4,(8u+r3),4344252u);
r1=LD(u32,4,(36u+r4),4344255u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
if(zf)goto L4249dd;
L4249ca:steps+=8;
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4344270u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4344271u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4344272u);r4=p;}
r2=(0u+r7+(r5<<2));
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4344276u);r4=p;}
{u32 t=7554634u,p=r4-4;ST(u32,4,p,4344282u,4344277u);r4=p;pc=t;goto out;}
L4249da:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4249dd:steps+=3;
r1=LD(u32,4,(4u+r3),4344285u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4249e8;
L4249e4:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L4249f0;
L4249e8:steps+=3;
r0=LD(u32,4,(8u+r3),4344296u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
L4249f0:steps+=3;
{u32 x=r5,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4249ff;
L4249f6:steps+=2;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4344310u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4344316u,4344311u);r4=p;pc=t;goto out;}
L4249fc:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4249ff:steps+=12;
r0=LD(u32,4,(28u+r4),4344319u);
r1=(0u+r6+(r0<<2));
r2=(0u+r6+(r5<<2));
ST(u32,4,(12u+r3),r1,4344329u);
ST(u32,4,(8u+r3),r2,4344332u);
ST(u32,4,(4u+r3),r6,4344335u);
{u32 x=LD(u32,4,r4,4344338u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4344339u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4344340u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4344341u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4344345u);r4+=16;goto out;}
L424a1c:steps+=9;
r7=LD(u32,4,(8u+r3),4344348u);
r6=LD(u32,4,(36u+r4),4344351u);
r0=r7;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(0u+(r5<<2));
ST(u32,4,(28u+r4),r0,4344371u);
if(!cf)goto L424a83;
L424a39:steps+=4;
r1=(0u+r0+(r6<<0));
r0=r7;
r2=r6;
{u32 t=4353296u,p=r4-4;ST(u32,4,p,4344389u,4344384u);r4=p;pc=t;goto out;}
L424a45:steps+=7;
r7=LD(u32,4,(8u+r3),4344389u);
r0=LD(u32,4,(16u+r4),4344392u);
r1=r7;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r5,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
if(zf)goto L424a5b;
L424a57:steps+=2;
r1=r5;
SAVE_REGS;SAVE_FLAGS;*X->eip=4344409u;if(X->exec(X->cpu,33,67972152426496ull,73014444032ull,0ull)){X->fault=3;*X->steps=steps;return 4344409u;}LOAD_REGS;LOAD_FLAGS;
L424a5b:steps+=6;
r1=LD(u32,4,(28u+r4),4344411u);
{u32 x=LD(u32,4,(8u+r3),4344415u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,4344415u);}
r3=LD(u32,4,(8u+r3),4344418u);
{u32 x=r3,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L424abd;
L424a6b:steps+=1;
goto L424a70;
L424a70:steps+=4;
ST(u32,4,(0u+r6),r0,4344432u);
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4344432u;goto out_flags;}goto L424a70;}
L424a79:steps+=6;
{u32 x=LD(u32,4,r4,4344441u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4344442u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4344443u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4344444u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4344448u);r4+=16;goto out;}
L424a83:steps+=6;
r5=r7;
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r1=r7;
r0=r7;
r2=r5;
{u32 t=4353296u,p=r4-4;ST(u32,4,p,4344466u,4344461u);r4=p;pc=t;goto out;}
L424a92:steps+=5;
ST(u32,4,(8u+r3),r0,4344466u);
r1=r7;
r0=r5;
r7=r6;
{u32 t=4353360u,p=r4-4;ST(u32,4,p,4344480u,4344475u);r4=p;pc=t;goto out;}
L424aa0:steps+=4;
r2=LD(u32,4,(28u+r4),4344480u);
r0=(0u+r2+(r6<<0));
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L424abd;
L424aab:steps+=1;
goto L424ab0;
L424ab0:steps+=5;
r1=LD(u32,4,(16u+r4),4344496u);
ST(u32,4,(0u+r6),r1,4344500u);
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4344496u;goto out_flags;}goto L424ab0;}
L424abd:steps+=6;
{u32 x=LD(u32,4,r4,4344509u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4344510u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4344511u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4344512u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4344516u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f424ad0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4344528u:goto L424ad0;
case 4344606u:goto L424b1e;
case 4344628u:goto L424b34;
case 4344651u:goto L424b4b;
case 4344703u:goto L424b7f;
default:goto out_flags;}
L424ad0:steps+=20;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4344528u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4344534u);r4=p;}
{u32 x=7838552u,p=r4-4;ST(u32,4,p,x,4344536u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4344541u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4344547u);r4=p;}
{u32 x=r4,y=(76u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),4344551u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4344558u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,4344563u);
{u32 x=18u,p=r4-4;ST(u32,4,p,x,4344569u);r4=p;}
{u32 x=8038996u,p=r4-4;ST(u32,4,p,x,4344571u);r4=p;}
r1=(16u+r4);
ST(u32,4,(40u+r4),15u,4344580u);
ST(u32,4,(36u+r4),0u,4344588u);
ST(u8,1,(20u+r4),0u,4344596u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4344606u,4344601u);r4=p;pc=t;goto out;}
L424b1e:steps+=5;
r0=(8u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4344610u);r4=p;}
r1=(40u+r4);
ST(u32,4,(92u+r4),0u,4344615u);
{u32 t=4203872u,p=r4-4;ST(u32,4,p,4344628u,4344623u);r4=p;pc=t;goto out;}
L424b34:steps+=5;
{u32 x=8299348u,p=r4-4;ST(u32,4,p,x,4344628u);r4=p;}
r1=(40u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4344637u);r4=p;}
ST(u32,4,(44u+r4),7964372u,4344638u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,4344651u,4344646u);r4=p;pc=t;goto out;}
L424b4b:steps+=1;
X->fpc=4344651u;X->fault=2;goto fault;
L424b7f:steps+=1;
{pc=4353408u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f424b90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4344720u:goto L424b90;
case 4344729u:goto L424b99;
case 4344736u:goto L424ba0;
case 4344747u:goto L424bab;
default:goto out_flags;}
L424b90:steps+=3;
r1=LD(u32,4,(8u+r0),4344720u);
{u32 x=LD(u8,1,(21u+r1),4344723u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L424bab;
L424b99:steps+=1;
r4=(0u+r4);
L424ba0:steps+=4;
r0=r1;
r1=LD(u32,4,(8u+r0),4344738u);
{u32 x=LD(u8,1,(21u+r1),4344741u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=4344736u;goto out_flags;}goto L424ba0;}
L424bab:steps+=1;
{pc=LD(u32,4,r4,4344747u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f424bc0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4344768u:goto L424bc0;
default:goto out_flags;}
L424bc0:steps+=2;
r0=536870911u;
{pc=LD(u32,4,r4,4344773u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f424bd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4344784u:goto L424bd0;
case 4344808u:goto L424be8;
default:goto out_flags;}
L424bd0:steps+=2;
r1=1u;
{pc=4353504u;goto out_flags;}
L424be8:steps+=1;
{pc=LD(u32,4,r4,4344808u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f424bf0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4344816u:goto L424bf0;
case 4344825u:goto L424bf9;
case 4344832u:goto L424c00;
case 4344843u:goto L424c0b;
case 4344872u:goto L424c28;
default:goto out_flags;}
L424bf0:steps+=3;
r1=LD(u32,4,(8u+r0),4344816u);
{u32 x=LD(u8,1,(17u+r1),4344819u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L424c0b;
L424bf9:steps+=1;
r4=(0u+r4);
L424c00:steps+=4;
r0=r1;
r1=LD(u32,4,(8u+r0),4344834u);
{u32 x=LD(u8,1,(17u+r1),4344837u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=4344832u;goto out_flags;}goto L424c00;}
L424c0b:steps+=1;
{pc=LD(u32,4,r4,4344843u);r4+=4;goto out;}
L424c28:steps+=1;
{pc=LD(u32,4,r4,4344872u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f424c30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4344880u:goto L424c30;
case 4344885u:goto L424c35;
case 4344890u:goto L424c3a;
case 4344899u:goto L424c43;
case 4344910u:goto L424c4e;
case 4344911u:goto L424c4f;
case 4344916u:goto L424c54;
case 4344917u:goto L424c55;
case 4344924u:goto L424c5c;
case 4344933u:goto L424c65;
case 4344938u:goto L424c6a;
case 4344944u:goto L424c70;
case 4344948u:goto L424c74;
case 4344957u:goto L424c7d;
case 4344960u:goto L424c80;
case 4344967u:goto L424c87;
case 4344981u:goto L424c95;
case 4344990u:goto L424c9e;
case 4344995u:goto L424ca3;
case 4344998u:goto L424ca6;
case 4345033u:goto L424cc9;
case 4345050u:goto L424cda;
case 4345071u:goto L424cef;
case 4345076u:goto L424cf4;
case 4345081u:goto L424cf9;
case 4345114u:goto L424d1a;
case 4345135u:goto L424d2f;
case 4345140u:goto L424d34;
case 4345145u:goto L424d39;
case 4345181u:goto L424d5d;
case 4345200u:goto L424d70;
case 4345205u:goto L424d75;
case 4345210u:goto L424d7a;
case 4345242u:goto L424d9a;
case 4345263u:goto L424daf;
case 4345268u:goto L424db4;
case 4345273u:goto L424db9;
case 4345316u:goto L424de4;
case 4345321u:goto L424de9;
case 4345354u:goto L424e0a;
case 4345359u:goto L424e0f;
default:goto out_flags;}
L424c30:steps+=2;
{u32 x=LD(u32,4,(0u+r6),4344880u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L424c3a;
L424c35:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4344890u,4344885u);r4=p;pc=t;goto out;}
L424c3a:steps+=3;
r0=LD(u32,4,(4u+r6),4344890u);
{u32 x=LD(u8,1,(21u+r0),4344893u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L424c54;
L424c43:steps+=4;
r0=LD(u32,4,(8u+r0),4344899u);
ST(u32,4,(4u+r6),r0,4344902u);
{u32 x=LD(u8,1,(21u+r0),4344905u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L424ca6;
goto L424c4f;
L424c4e:steps+=1;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4344910u);r4=p;}
L424c4f:steps+=1;
{pc=7556434u;goto out_flags;}
L424c54:steps+=3;
r1=LD(u32,4,(0u+r0),4344916u);
{u32 x=LD(u8,1,(21u+r1),4344918u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L424c74;
goto L424c5c;
L424c55:steps+=4;
{u32 x=LD(u8,1,(1962939769u+r0),4344917u),y=(((r0>>0)&255u))&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(1962939769u+r0),z,4344917u);}
{u32 x=LD(u8,1,(2021656641u+r3),4344923u),y=(((r1>>0)&255u))&255u,z=(x-y-cf)&255u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(2021656641u+r3),z,4344923u);}
{u32 x=r0,y=(2332783872u)&4294967295u,z=(x+y+cf)&4294967295u;cf=(((u64)x+y+cf)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
X->fpc=4344934u;X->fault=2;goto fault;
L424c5c:steps+=3;
r0=LD(u32,4,(8u+r1),4344924u);
{u32 x=LD(u8,1,(21u+r0),4344927u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L424c70;
L424c65:steps+=2;
r1=r0;
r0=LD(u32,4,(8u+r1),4344935u);
L424c6a:steps+=2;
{u32 x=LD(u8,1,(21u+r0),4344938u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=4344933u;goto out_flags;}goto L424c65;}
L424c70:steps+=2;
ST(u32,4,(4u+r6),r1,4344944u);
{pc=LD(u32,4,r4,4344947u);r4+=4;goto out;}
L424c74:steps+=3;
r0=LD(u32,4,(4u+r0),4344948u);
{u32 x=LD(u8,1,(21u+r0),4344951u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L424c95;
L424c7d:steps+=1;
r1=(0u+r1);
L424c80:steps+=3;
r1=LD(u32,4,(4u+r6),4344960u);
{u32 x=r1,y=(LD(u32,4,(0u+r0),4344963u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L424c95;
L424c87:steps+=5;
ST(u32,4,(4u+r6),r0,4344967u);
r2=r0;
r0=LD(u32,4,(4u+r2),4344972u);
{u32 x=LD(u8,1,(21u+r0),4344975u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=4344960u;goto out_flags;}goto L424c80;}
L424c95:steps+=3;
r1=LD(u32,4,(4u+r6),4344981u);
{u32 x=LD(u8,1,(21u+r1),4344984u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L424ca3;
L424c9e:steps+=1;
{pc=7556434u;goto out_flags;}
L424ca3:steps+=1;
ST(u32,4,(4u+r6),r0,4344995u);
L424ca6:steps+=1;
{pc=LD(u32,4,r4,4344998u);r4+=4;goto out;}
L424cc9:steps+=3;
r0=r6;
ST(u32,4,(0u+r6),r7,4345035u);
{pc=LD(u32,4,r4,4345037u);r4+=4;goto out;}
L424cda:steps+=9;
r0=LD(u32,4,(4u+r6),4345050u);
r1=LD(u32,4,(0u+r6),4345053u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4345055u);r4=p;}
r7=LD(u32,4,(8u+r4),4345056u);
{u32 x=r7,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r1),4345066u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L424cf4;
L424cef:steps+=2;
{u32 x=r0,y=(LD(u32,4,(4u+r1),4345071u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L424cf9;
L424cf4:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4345081u,4345076u);r4=p;pc=t;goto out;}
L424cf9:steps+=4;
{u32 x=LD(u32,4,(4u+r6),4345081u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r6),z,4345081u);}
r0=r6;
{u32 x=LD(u32,4,r4,4345086u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,4345087u);r4+=8;goto out;}
L424d1a:steps+=9;
r0=LD(u32,4,(4u+r6),4345114u);
r1=LD(u32,4,(0u+r6),4345117u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4345119u);r4=p;}
r7=LD(u32,4,(8u+r4),4345120u);
{u32 x=r7,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r1),4345130u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L424d34;
L424d2f:steps+=2;
{u32 x=r0,y=(LD(u32,4,(4u+r1),4345135u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L424d39;
L424d34:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4345145u,4345140u);r4=p;pc=t;goto out;}
L424d39:steps+=4;
{u32 x=LD(u32,4,(4u+r6),4345145u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r6),z,4345145u);}
r0=r6;
{u32 x=LD(u32,4,r4,4345150u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,4345151u);r4+=8;goto out;}
L424d5d:steps+=8;
r0=LD(u32,4,(4u+r7),4345181u);
r1=LD(u32,4,(0u+r7),4345184u);
r6=(0u+r6+(r6<<2));
{u32 x=r6,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r1),4345195u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L424d75;
L424d70:steps+=2;
{u32 x=r0,y=(LD(u32,4,(4u+r1),4345200u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L424d7a;
L424d75:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4345210u,4345205u);r4=p;pc=t;goto out;}
L424d7a:steps+=4;
{u32 x=LD(u32,4,(4u+r7),4345210u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r7),z,4345210u);}
r0=r7;
{u32 x=LD(u32,4,r4,4345215u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4345216u);r4+=4;goto out;}
L424d9a:steps+=9;
r0=LD(u32,4,(4u+r6),4345242u);
r1=LD(u32,4,(0u+r6),4345245u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4345247u);r4=p;}
r7=LD(u32,4,(8u+r4),4345248u);
{u32 x=r7,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r1),4345258u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L424db4;
L424daf:steps+=2;
{u32 x=r0,y=(LD(u32,4,(4u+r1),4345263u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L424db9;
L424db4:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4345273u,4345268u);r4=p;pc=t;goto out;}
L424db9:steps+=4;
{u32 x=LD(u32,4,(4u+r6),4345273u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r6),z,4345273u);}
r0=r6;
{u32 x=LD(u32,4,r4,4345278u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,4345279u);r4+=8;goto out;}
L424de4:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4345321u,4345316u);r4=p;pc=t;goto out;}
L424de9:steps+=4;
ST(u32,4,(0u+r7),r6,4345321u);
ST(u32,4,(4u+r7),r3,4345323u);
r0=r7;
{pc=LD(u32,4,r4,4345328u);r4+=4;goto out;}
L424e0a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4345359u,4345354u);r4=p;pc=t;goto out;}
L424e0f:steps+=6;
r0=LD(u32,4,(4u+r7),4345359u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(4u+r6),4345364u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(!zf))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{pc=LD(u32,4,r4,4345372u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f424e20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4345376u:goto L424e20;
default:goto out_flags;}
L424e20:steps+=13;
ST(u32,4,(0u+r0),r2,4345376u);
r2=LD(u32,4,(4u+r4),4345378u);
ST(u32,4,(4u+r0),r2,4345382u);
r2=LD(u32,4,(8u+r4),4345385u);
ST(u32,4,(8u+r0),r2,4345389u);
r2=LD(u32,4,(0u+r1),4345392u);
ST(u32,4,(12u+r0),r2,4345394u);
r1=LD(u32,4,(4u+r1),4345397u);
ST(u32,4,(16u+r0),r1,4345400u);
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(20u+r0),((r1>>0)&255u),4345405u);
ST(u8,1,(21u+r0),((r1>>0)&255u),4345408u);
{pc=LD(u32,4,r4,4345411u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f424e50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4345424u:goto L424e50;
case 4345450u:goto L424e6a;
case 4345486u:goto L424e8e;
default:goto out_flags;}
L424e50:steps+=2;
ST(u32,4,(0u+r0),0u,4345424u);
{pc=LD(u32,4,r4,4345430u);r4+=4;goto out;}
L424e6a:steps+=4;
r0=LD(u32,4,(12u+r0),4345450u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{pc=LD(u32,4,r4,4345458u);r4+=4;goto out;}
L424e8e:steps+=2;
r0=(0u+r6+(r2<<2));
{pc=LD(u32,4,r4,4345489u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f424ea0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4345504u:goto L424ea0;
case 4345562u:goto L424eda;
case 4345583u:goto L424eef;
case 4345588u:goto L424ef4;
case 4345593u:goto L424ef9;
case 4345626u:goto L424f1a;
case 4345631u:goto L424f1f;
default:goto out_flags;}
L424ea0:steps+=2;
r0=1073741823u;
{pc=LD(u32,4,r4,4345509u);r4+=4;goto out;}
L424eda:steps+=9;
r0=LD(u32,4,(4u+r6),4345562u);
r1=LD(u32,4,(0u+r6),4345565u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4345567u);r4=p;}
r7=LD(u32,4,(8u+r4),4345568u);
{u32 x=r7,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r1),4345578u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L424ef4;
L424eef:steps+=2;
{u32 x=r0,y=(LD(u32,4,(4u+r1),4345583u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L424ef9;
L424ef4:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4345593u,4345588u);r4=p;pc=t;goto out;}
L424ef9:steps+=4;
{u32 x=LD(u32,4,(4u+r6),4345593u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r6),z,4345593u);}
r0=r6;
{u32 x=LD(u32,4,r4,4345598u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,4345599u);r4+=8;goto out;}
L424f1a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4345631u,4345626u);r4=p;pc=t;goto out;}
L424f1f:steps+=6;
r0=LD(u32,4,(4u+r7),4345631u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(4u+r6),4345636u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(zf))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{pc=LD(u32,4,r4,4345644u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f424f30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4345648u:goto L424f30;
case 4345665u:goto L424f41;
case 4345669u:goto L424f45;
case 4345676u:goto L424f4c;
case 4345680u:goto L424f50;
case 4345684u:goto L424f54;
case 4345689u:goto L424f59;
default:goto out_flags;}
L424f30:steps+=7;
r1=LD(u32,4,(16u+r4),4345648u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4345652u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4345653u);r4=p;}
r6=LD(u32,4,(16u+r4),4345654u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4345658u);r4=p;}
r7=LD(u32,4,(16u+r4),4345659u);
r0=r7;
L424f41:steps+=2;
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L424f50;
L424f45:steps+=3;
r5=LD(u32,4,(8u+r6),4345669u);
{u32 x=r5,y=(LD(u32,4,(0u+r2),4345672u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L424f50;
L424f4c:steps+=2;
r6=LD(u32,4,(0u+r6),4345676u);
{if(steps>=X->end){pc=4345665u;goto out_flags;}goto L424f41;}
L424f50:steps+=2;
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L424f59;
L424f54:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4345689u,4345684u);r4=p;pc=t;goto out;}
L424f59:steps+=7;
ST(u32,4,(0u+r3),r7,4345689u);
{u32 x=LD(u32,4,r4,4345691u);r4+=4;r7=x;}
ST(u32,4,(4u+r3),r6,4345692u);
{u32 x=LD(u32,4,r4,4345695u);r4+=4;r6=x;}
r0=r3;
{u32 x=LD(u32,4,r4,4345698u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4345699u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f424f70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4345712u:goto L424f70;
case 4345721u:goto L424f79;
case 4345726u:goto L424f7e;
case 4345729u:goto L424f81;
case 4345742u:goto L424f8e;
default:goto out_flags;}
L424f70:steps+=3;
{u32 x=LD(u32,4,(24u+r0),4345712u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(20u+r0),4345716u);
if(cf)goto L424f7e;
L424f79:steps+=2;
r0=LD(u32,4,(4u+r0),4345721u);
goto L424f81;
L424f7e:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L424f81:steps+=6;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4345729u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4345730u);r4=p;}
r0=LD(u32,4,(20u+r1),4345731u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4345734u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4345735u);r4=p;}
{u32 t=4216400u,p=r4-4;ST(u32,4,p,4345742u,4345737u);r4=p;pc=t;goto out;}
L424f8e:steps+=4;
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4345749u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f424fa0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4345760u:goto L424fa0;
case 4345817u:goto L424fd9;
case 4345824u:goto L424fe0;
case 4345839u:goto L424fef;
case 4345854u:goto L424ffe;
case 4345863u:goto L425007;
case 4345867u:goto L42500b;
case 4345896u:goto L425028;
case 4345905u:goto L425031;
case 4345918u:goto L42503e;
case 4345952u:goto L425060;
case 4345961u:goto L425069;
case 4345974u:goto L425076;
case 4346010u:goto L42509a;
case 4346021u:goto L4250a5;
case 4346031u:goto L4250af;
case 4346034u:goto L4250b2;
case 4346056u:goto L4250c8;
case 4346066u:goto L4250d2;
case 4346069u:goto L4250d5;
case 4346092u:goto L4250ec;
default:goto out_flags;}
L424fa0:steps+=19;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4345760u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4345766u);r4=p;}
{u32 x=7935243u,p=r4-4;ST(u32,4,p,x,4345768u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4345773u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4345779u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4345783u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4345784u);r4=p;}
r0=LD(u32,4,(8474856u),4345785u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4345792u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,4345797u);
r6=LD(u32,4,(8u+r5),4345803u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r6),4345808u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4250ec;
L424fd9:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,4345817u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4345824u,4345819u);r4=p;pc=t;goto out;}
L424fe0:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(16u+r4),r0,4345827u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(88u+r4),r3,4345833u);
if(zf)goto L425007;
L424fef:steps+=6;
r1=LD(u32,4,(16u+r5),4345839u);
r2=LD(u32,4,(12u+r5),4345842u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4345845u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4345846u);r4=p;}
r6=r0;
{u32 t=4353696u,p=r4-4;ST(u32,4,p,4345854u,4345849u);r4=p;pc=t;goto out;}
L424ffe:steps+=3;
r6=LD(u32,4,(8u+r5),4345854u);
ST(u32,4,(16u+r4),r0,4345857u);
goto L42500b;
L425007:steps+=1;
ST(u32,4,(16u+r4),r3,4345863u);
L42500b:steps+=6;
ST(u32,4,(88u+r4),4294967295u,4345867u);
r0=r7;
ST(u32,4,(72u+r4),15u,4345877u);
ST(u32,4,(68u+r4),r3,4345885u);
ST(u8,1,(52u+r4),((r3>>0)&255u),4345889u);
r2=(1u+r0);
L425028:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4345896u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4345896u;goto out_flags;}goto L425028;}
L425031:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4345907u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4345908u);r4=p;}
r1=(56u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4345918u,4345913u);r4=p;pc=t;goto out;}
L42503e:steps+=8;
ST(u32,4,(88u+r4),1u,4345918u);
r1=LD(u32,4,(0u+r6),4345926u);
r0=r1;
ST(u32,4,(44u+r4),15u,4345930u);
ST(u32,4,(40u+r4),r3,4345938u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4345942u);
r6=(1u+r0);
r1=(0u+r1);
L425060:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4345952u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4345952u;goto out_flags;}goto L425060;}
L425069:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4345963u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4345964u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4345974u,4345969u);r4=p;pc=t;goto out;}
L425076:steps+=11;
ST(u8,1,(88u+r4),2u,4345974u);
r0=LD(u32,4,(16u+r4),4345979u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4345983u);r4=p;}
r0=LD(u32,4,(8547524u),4345984u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,4345989u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4345998u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4346003u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4346004u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,4346010u,4346005u);r4=p;pc=t;goto out;}
L42509a:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),4346015u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4250b2;
L4250a5:steps+=3;
r1=LD(u32,4,(24u+r4),4346021u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4346025u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4346031u,4346026u);r4=p;pc=t;goto out;}
L4250af:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4250b2:steps+=5;
{u32 x=LD(u32,4,(72u+r4),4346034u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,4346038u);
ST(u32,4,(40u+r4),r3,4346046u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4346050u);
if(cf)goto L4250d5;
L4250c8:steps+=3;
r2=LD(u32,4,(52u+r4),4346056u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4346060u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4346066u,4346061u);r4=p;pc=t;goto out;}
L4250d2:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4250d5:steps+=9;
r0=LD(u32,4,(8u+r5),4346069u);
r1=LD(u32,4,(80u+r4),4346072u);
ST(u32,4,(0u+X->fs),r1,4346076u);
{u32 x=LD(u32,4,r4,4346083u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4346084u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4346085u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4346088u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4346089u);r4+=16;goto out;}
L4250ec:steps+=9;
r0=r6;
r1=LD(u32,4,(80u+r4),4346094u);
ST(u32,4,(0u+X->fs),r1,4346098u);
{u32 x=LD(u32,4,r4,4346105u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4346106u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4346107u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4346110u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4346111u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f425110(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4346128u:goto L425110;
case 4346185u:goto L425149;
case 4346192u:goto L425150;
case 4346207u:goto L42515f;
case 4346222u:goto L42516e;
case 4346228u:goto L425174;
case 4346232u:goto L425178;
case 4346264u:goto L425198;
case 4346273u:goto L4251a1;
case 4346290u:goto L4251b2;
case 4346324u:goto L4251d4;
case 4346333u:goto L4251dd;
case 4346346u:goto L4251ea;
case 4346383u:goto L42520f;
case 4346394u:goto L42521a;
case 4346404u:goto L425224;
case 4346407u:goto L425227;
case 4346429u:goto L42523d;
case 4346439u:goto L425247;
case 4346442u:goto L42524a;
case 4346445u:goto L42524d;
default:goto out_flags;}
L425110:steps+=19;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4346128u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4346134u);r4=p;}
{u32 x=7935179u,p=r4-4;ST(u32,4,p,x,4346136u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4346141u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4346147u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4346151u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4346152u);r4=p;}
r0=LD(u32,4,(8474856u),4346153u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4346160u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,4346165u);
r0=LD(u32,4,(8u+r5),4346171u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r0),4346176u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L42524d;
L425149:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,4346185u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4346192u,4346187u);r4=p;pc=t;goto out;}
L425150:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(16u+r4),r0,4346195u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(88u+r4),r3,4346201u);
if(zf)goto L425174;
L42515f:steps+=6;
r1=LD(u32,4,(16u+r5),4346207u);
r2=LD(u32,4,(12u+r5),4346210u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4346213u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4346214u);r4=p;}
r6=r0;
{u32 t=4353792u,p=r4-4;ST(u32,4,p,4346222u,4346217u);r4=p;pc=t;goto out;}
L42516e:steps+=2;
ST(u32,4,(16u+r4),r0,4346222u);
goto L425178;
L425174:steps+=1;
ST(u32,4,(16u+r4),r3,4346228u);
L425178:steps+=6;
ST(u32,4,(88u+r4),4294967295u,4346232u);
r0=8042832u;
ST(u32,4,(72u+r4),15u,4346245u);
ST(u32,4,(68u+r4),r3,4346253u);
ST(u8,1,(52u+r4),((r3>>0)&255u),4346257u);
r2=(1u+r0);
L425198:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4346264u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4346264u;goto out_flags;}goto L425198;}
L4251a1:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4346275u);r4=p;}
{u32 x=8042832u,p=r4-4;ST(u32,4,p,x,4346276u);r4=p;}
r1=(56u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4346290u,4346285u);r4=p;pc=t;goto out;}
L4251b2:steps+=8;
r0=LD(u32,4,(8u+r5),4346290u);
ST(u32,4,(88u+r4),1u,4346293u);
r1=LD(u32,4,(0u+r0),4346301u);
r0=r1;
ST(u32,4,(44u+r4),15u,4346305u);
ST(u32,4,(40u+r4),r3,4346313u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4346317u);
r6=(1u+r0);
L4251d4:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4346324u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4346324u;goto out_flags;}goto L4251d4;}
L4251dd:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4346335u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4346336u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4346346u,4346341u);r4=p;pc=t;goto out;}
L4251ea:steps+=11;
ST(u8,1,(88u+r4),2u,4346346u);
r1=LD(u32,4,(16u+r4),4346351u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4346355u);r4=p;}
r1=LD(u32,4,(8547524u),4346356u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,4346362u);r4=p;}
r2=(56u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4346371u);r4=p;}
r0=(32u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4346376u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4346377u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,4346383u,4346378u);r4=p;pc=t;goto out;}
L42520f:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),4346388u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L425227;
L42521a:steps+=3;
r2=LD(u32,4,(24u+r4),4346394u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4346398u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4346404u,4346399u);r4=p;pc=t;goto out;}
L425224:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L425227:steps+=5;
{u32 x=LD(u32,4,(72u+r4),4346407u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,4346411u);
ST(u32,4,(40u+r4),r3,4346419u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4346423u);
if(cf)goto L42524a;
L42523d:steps+=3;
r0=LD(u32,4,(52u+r4),4346429u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4346433u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4346439u,4346434u);r4=p;pc=t;goto out;}
L425247:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L42524a:steps+=1;
r0=LD(u32,4,(8u+r5),4346442u);
L42524d:steps+=8;
r1=LD(u32,4,(80u+r4),4346445u);
ST(u32,4,(0u+X->fs),r1,4346449u);
{u32 x=LD(u32,4,r4,4346456u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4346457u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4346458u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4346461u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4346462u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f425270(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4346480u:goto L425270;
case 4346537u:goto L4252a9;
case 4346544u:goto L4252b0;
case 4346559u:goto L4252bf;
case 4346574u:goto L4252ce;
case 4346583u:goto L4252d7;
case 4346587u:goto L4252db;
case 4346616u:goto L4252f8;
case 4346625u:goto L425301;
case 4346638u:goto L42530e;
case 4346672u:goto L425330;
case 4346681u:goto L425339;
case 4346693u:goto L425345;
case 4346694u:goto L425346;
case 4346730u:goto L42536a;
case 4346741u:goto L425375;
case 4346751u:goto L42537f;
case 4346754u:goto L425382;
case 4346776u:goto L425398;
case 4346786u:goto L4253a2;
case 4346789u:goto L4253a5;
case 4346812u:goto L4253bc;
default:goto out_flags;}
L425270:steps+=19;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4346480u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4346486u);r4=p;}
{u32 x=7935115u,p=r4-4;ST(u32,4,p,x,4346488u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4346493u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4346499u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4346503u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4346504u);r4=p;}
r0=LD(u32,4,(8474856u),4346505u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4346512u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,4346517u);
r6=LD(u32,4,(8u+r5),4346523u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r6),4346528u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4253bc;
L4252a9:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,4346537u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4346544u,4346539u);r4=p;pc=t;goto out;}
L4252b0:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(16u+r4),r0,4346547u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(88u+r4),r3,4346553u);
if(zf)goto L4252d7;
L4252bf:steps+=6;
r1=LD(u32,4,(16u+r5),4346559u);
r2=LD(u32,4,(12u+r5),4346562u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4346565u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4346566u);r4=p;}
r6=r0;
{u32 t=4353920u,p=r4-4;ST(u32,4,p,4346574u,4346569u);r4=p;pc=t;goto out;}
L4252ce:steps+=3;
r6=LD(u32,4,(8u+r5),4346574u);
ST(u32,4,(16u+r4),r0,4346577u);
goto L4252db;
L4252d7:steps+=1;
ST(u32,4,(16u+r4),r3,4346583u);
L4252db:steps+=6;
ST(u32,4,(88u+r4),4294967295u,4346587u);
r0=r7;
ST(u32,4,(72u+r4),15u,4346597u);
ST(u32,4,(68u+r4),r3,4346605u);
ST(u8,1,(52u+r4),((r3>>0)&255u),4346609u);
r2=(1u+r0);
L4252f8:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4346616u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4346616u;goto out_flags;}goto L4252f8;}
L425301:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4346627u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4346628u);r4=p;}
r1=(56u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4346638u,4346633u);r4=p;pc=t;goto out;}
L42530e:steps+=8;
ST(u32,4,(88u+r4),1u,4346638u);
r1=LD(u32,4,(0u+r6),4346646u);
r0=r1;
ST(u32,4,(44u+r4),15u,4346650u);
ST(u32,4,(40u+r4),r3,4346658u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4346662u);
r6=(1u+r0);
r1=(0u+r1);
L425330:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4346672u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4346672u;goto out_flags;}goto L425330;}
L425339:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4346683u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4346684u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4346694u,4346689u);r4=p;pc=t;goto out;}
L425345:steps+=12;
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r4,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(88u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r1>>0)&255u),y=(LD(u8,1,(1343235140u+r3),4346698u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
r0=LD(u32,4,(8547524u),4346704u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,4346709u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4346718u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4346723u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4346724u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,4346730u,4346725u);r4=p;pc=t;goto out;}
L425346:steps+=11;
ST(u8,1,(88u+r4),2u,4346694u);
r0=LD(u32,4,(16u+r4),4346699u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4346703u);r4=p;}
r0=LD(u32,4,(8547524u),4346704u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,4346709u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4346718u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4346723u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4346724u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,4346730u,4346725u);r4=p;pc=t;goto out;}
L42536a:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),4346735u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L425382;
L425375:steps+=3;
r1=LD(u32,4,(24u+r4),4346741u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4346745u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4346751u,4346746u);r4=p;pc=t;goto out;}
L42537f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L425382:steps+=5;
{u32 x=LD(u32,4,(72u+r4),4346754u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,4346758u);
ST(u32,4,(40u+r4),r3,4346766u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4346770u);
if(cf)goto L4253a5;
L425398:steps+=3;
r2=LD(u32,4,(52u+r4),4346776u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4346780u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4346786u,4346781u);r4=p;pc=t;goto out;}
L4253a2:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4253a5:steps+=9;
r0=LD(u32,4,(8u+r5),4346789u);
r1=LD(u32,4,(80u+r4),4346792u);
ST(u32,4,(0u+X->fs),r1,4346796u);
{u32 x=LD(u32,4,r4,4346803u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4346804u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4346805u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4346808u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4346809u);r4+=16;goto out;}
L4253bc:steps+=9;
r0=r6;
r1=LD(u32,4,(80u+r4),4346814u);
ST(u32,4,(0u+X->fs),r1,4346818u);
{u32 x=LD(u32,4,r4,4346825u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4346826u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4346827u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4346830u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4346831u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4253e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4346848u:goto L4253e0;
case 4346905u:goto L425419;
case 4346912u:goto L425420;
case 4346927u:goto L42542f;
case 4346942u:goto L42543e;
case 4346948u:goto L425444;
case 4346952u:goto L425448;
case 4346960u:goto L425450;
case 4346984u:goto L425468;
case 4346993u:goto L425471;
case 4347010u:goto L425482;
case 4347044u:goto L4254a4;
case 4347053u:goto L4254ad;
case 4347066u:goto L4254ba;
case 4347103u:goto L4254df;
case 4347114u:goto L4254ea;
case 4347124u:goto L4254f4;
case 4347127u:goto L4254f7;
case 4347149u:goto L42550d;
case 4347159u:goto L425517;
case 4347162u:goto L42551a;
case 4347165u:goto L42551d;
default:goto out_flags;}
L4253e0:steps+=19;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4346848u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4346854u);r4=p;}
{u32 x=7935051u,p=r4-4;ST(u32,4,p,x,4346856u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4346861u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4346867u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4346871u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4346872u);r4=p;}
r0=LD(u32,4,(8474856u),4346873u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4346880u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,4346885u);
r0=LD(u32,4,(8u+r5),4346891u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r0),4346896u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L42551d;
L425419:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,4346905u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4346912u,4346907u);r4=p;pc=t;goto out;}
L425420:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(16u+r4),r0,4346915u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(88u+r4),r3,4346921u);
if(zf)goto L425444;
L42542f:steps+=6;
r1=LD(u32,4,(16u+r5),4346927u);
r2=LD(u32,4,(12u+r5),4346930u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4346933u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4346934u);r4=p;}
r6=r0;
{u32 t=4354016u,p=r4-4;ST(u32,4,p,4346942u,4346937u);r4=p;pc=t;goto out;}
L42543e:steps+=2;
ST(u32,4,(16u+r4),r0,4346942u);
goto L425448;
L425444:steps+=1;
ST(u32,4,(16u+r4),r3,4346948u);
L425448:steps+=1;
ST(u32,4,(88u+r4),4294967295u,4346952u);
L425450:steps+=5;
r0=8042864u;
ST(u32,4,(72u+r4),15u,4346965u);
ST(u32,4,(68u+r4),r3,4346973u);
ST(u8,1,(52u+r4),((r3>>0)&255u),4346977u);
r2=(1u+r0);
L425468:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4346984u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4346984u;goto out_flags;}goto L425468;}
L425471:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4346995u);r4=p;}
{u32 x=8042864u,p=r4-4;ST(u32,4,p,x,4346996u);r4=p;}
r1=(56u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4347010u,4347005u);r4=p;pc=t;goto out;}
L425482:steps+=8;
r0=LD(u32,4,(8u+r5),4347010u);
ST(u32,4,(88u+r4),1u,4347013u);
r1=LD(u32,4,(0u+r0),4347021u);
r0=r1;
ST(u32,4,(44u+r4),15u,4347025u);
ST(u32,4,(40u+r4),r3,4347033u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4347037u);
r6=(1u+r0);
L4254a4:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4347044u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4347044u;goto out_flags;}goto L4254a4;}
L4254ad:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4347055u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4347056u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4347066u,4347061u);r4=p;pc=t;goto out;}
L4254ba:steps+=11;
ST(u8,1,(88u+r4),2u,4347066u);
r1=LD(u32,4,(16u+r4),4347071u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4347075u);r4=p;}
r1=LD(u32,4,(8547524u),4347076u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,4347082u);r4=p;}
r2=(56u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4347091u);r4=p;}
r0=(32u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4347096u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4347097u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,4347103u,4347098u);r4=p;pc=t;goto out;}
L4254df:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),4347108u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4254f7;
L4254ea:steps+=3;
r2=LD(u32,4,(24u+r4),4347114u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4347118u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4347124u,4347119u);r4=p;pc=t;goto out;}
L4254f4:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4254f7:steps+=5;
{u32 x=LD(u32,4,(72u+r4),4347127u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,4347131u);
ST(u32,4,(40u+r4),r3,4347139u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4347143u);
if(cf)goto L42551a;
L42550d:steps+=3;
r0=LD(u32,4,(52u+r4),4347149u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4347153u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4347159u,4347154u);r4=p;pc=t;goto out;}
L425517:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L42551a:steps+=1;
r0=LD(u32,4,(8u+r5),4347162u);
L42551d:steps+=8;
r1=LD(u32,4,(80u+r4),4347165u);
ST(u32,4,(0u+X->fs),r1,4347169u);
{u32 x=LD(u32,4,r4,4347176u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4347177u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4347178u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4347181u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4347182u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f425540(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4347200u:goto L425540;
case 4347257u:goto L425579;
case 4347264u:goto L425580;
case 4347279u:goto L42558f;
case 4347294u:goto L42559e;
case 4347303u:goto L4255a7;
case 4347307u:goto L4255ab;
case 4347336u:goto L4255c8;
case 4347345u:goto L4255d1;
case 4347358u:goto L4255de;
case 4347392u:goto L425600;
case 4347401u:goto L425609;
case 4347414u:goto L425616;
case 4347450u:goto L42563a;
case 4347461u:goto L425645;
case 4347471u:goto L42564f;
case 4347474u:goto L425652;
case 4347496u:goto L425668;
case 4347506u:goto L425672;
case 4347509u:goto L425675;
case 4347532u:goto L42568c;
default:goto out_flags;}
L425540:steps+=19;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4347200u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4347206u);r4=p;}
{u32 x=7934987u,p=r4-4;ST(u32,4,p,x,4347208u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4347213u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4347219u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4347223u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4347224u);r4=p;}
r0=LD(u32,4,(8474856u),4347225u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4347232u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,4347237u);
r6=LD(u32,4,(8u+r5),4347243u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r6),4347248u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L42568c;
L425579:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,4347257u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4347264u,4347259u);r4=p;pc=t;goto out;}
L425580:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(16u+r4),r0,4347267u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(88u+r4),r3,4347273u);
if(zf)goto L4255a7;
L42558f:steps+=6;
r1=LD(u32,4,(16u+r5),4347279u);
r2=LD(u32,4,(12u+r5),4347282u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4347285u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4347286u);r4=p;}
r6=r0;
{u32 t=4354128u,p=r4-4;ST(u32,4,p,4347294u,4347289u);r4=p;pc=t;goto out;}
L42559e:steps+=3;
r6=LD(u32,4,(8u+r5),4347294u);
ST(u32,4,(16u+r4),r0,4347297u);
goto L4255ab;
L4255a7:steps+=1;
ST(u32,4,(16u+r4),r3,4347303u);
L4255ab:steps+=6;
ST(u32,4,(88u+r4),4294967295u,4347307u);
r0=r7;
ST(u32,4,(72u+r4),15u,4347317u);
ST(u32,4,(68u+r4),r3,4347325u);
ST(u8,1,(52u+r4),((r3>>0)&255u),4347329u);
r2=(1u+r0);
L4255c8:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4347336u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4347336u;goto out_flags;}goto L4255c8;}
L4255d1:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4347347u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4347348u);r4=p;}
r1=(56u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4347358u,4347353u);r4=p;pc=t;goto out;}
L4255de:steps+=8;
ST(u32,4,(88u+r4),1u,4347358u);
r1=LD(u32,4,(0u+r6),4347366u);
r0=r1;
ST(u32,4,(44u+r4),15u,4347370u);
ST(u32,4,(40u+r4),r3,4347378u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4347382u);
r6=(1u+r0);
r1=(0u+r1);
L425600:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4347392u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4347392u;goto out_flags;}goto L425600;}
L425609:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4347403u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4347404u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4347414u,4347409u);r4=p;pc=t;goto out;}
L425616:steps+=11;
ST(u8,1,(88u+r4),2u,4347414u);
r0=LD(u32,4,(16u+r4),4347419u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4347423u);r4=p;}
r0=LD(u32,4,(8547524u),4347424u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,4347429u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4347438u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4347443u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4347444u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,4347450u,4347445u);r4=p;pc=t;goto out;}
L42563a:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),4347455u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L425652;
L425645:steps+=3;
r1=LD(u32,4,(24u+r4),4347461u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4347465u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4347471u,4347466u);r4=p;pc=t;goto out;}
L42564f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L425652:steps+=5;
{u32 x=LD(u32,4,(72u+r4),4347474u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,4347478u);
ST(u32,4,(40u+r4),r3,4347486u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4347490u);
if(cf)goto L425675;
L425668:steps+=3;
r2=LD(u32,4,(52u+r4),4347496u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4347500u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4347506u,4347501u);r4=p;pc=t;goto out;}
L425672:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L425675:steps+=9;
r0=LD(u32,4,(8u+r5),4347509u);
r1=LD(u32,4,(80u+r4),4347512u);
ST(u32,4,(0u+X->fs),r1,4347516u);
{u32 x=LD(u32,4,r4,4347523u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4347524u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4347525u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4347528u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4347529u);r4+=16;goto out;}
L42568c:steps+=9;
r0=r6;
r1=LD(u32,4,(80u+r4),4347534u);
ST(u32,4,(0u+X->fs),r1,4347538u);
{u32 x=LD(u32,4,r4,4347545u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4347546u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4347547u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4347550u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4347551u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4256b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4347568u:goto L4256b0;
case 4347625u:goto L4256e9;
case 4347632u:goto L4256f0;
case 4347647u:goto L4256ff;
case 4347662u:goto L42570e;
case 4347671u:goto L425717;
case 4347675u:goto L42571b;
case 4347704u:goto L425738;
case 4347713u:goto L425741;
case 4347726u:goto L42574e;
case 4347760u:goto L425770;
case 4347769u:goto L425779;
case 4347782u:goto L425786;
case 4347818u:goto L4257aa;
case 4347829u:goto L4257b5;
case 4347839u:goto L4257bf;
case 4347842u:goto L4257c2;
case 4347864u:goto L4257d8;
case 4347874u:goto L4257e2;
case 4347877u:goto L4257e5;
case 4347900u:goto L4257fc;
default:goto out_flags;}
L4256b0:steps+=19;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4347568u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4347574u);r4=p;}
{u32 x=7934923u,p=r4-4;ST(u32,4,p,x,4347576u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4347581u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4347587u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4347591u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4347592u);r4=p;}
r0=LD(u32,4,(8474856u),4347593u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4347600u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,4347605u);
r6=LD(u32,4,(8u+r5),4347611u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r6),4347616u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4257fc;
L4256e9:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,4347625u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4347632u,4347627u);r4=p;pc=t;goto out;}
L4256f0:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(16u+r4),r0,4347635u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(88u+r4),r3,4347641u);
if(zf)goto L425717;
L4256ff:steps+=6;
r1=LD(u32,4,(16u+r5),4347647u);
r2=LD(u32,4,(12u+r5),4347650u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4347653u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4347654u);r4=p;}
r6=r0;
{u32 t=4354224u,p=r4-4;ST(u32,4,p,4347662u,4347657u);r4=p;pc=t;goto out;}
L42570e:steps+=3;
r6=LD(u32,4,(8u+r5),4347662u);
ST(u32,4,(16u+r4),r0,4347665u);
goto L42571b;
L425717:steps+=1;
ST(u32,4,(16u+r4),r3,4347671u);
L42571b:steps+=6;
ST(u32,4,(88u+r4),4294967295u,4347675u);
r0=r7;
ST(u32,4,(72u+r4),15u,4347685u);
ST(u32,4,(68u+r4),r3,4347693u);
ST(u8,1,(52u+r4),((r3>>0)&255u),4347697u);
r2=(1u+r0);
L425738:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4347704u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4347704u;goto out_flags;}goto L425738;}
L425741:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4347715u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4347716u);r4=p;}
r1=(56u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4347726u,4347721u);r4=p;pc=t;goto out;}
L42574e:steps+=8;
ST(u32,4,(88u+r4),1u,4347726u);
r1=LD(u32,4,(0u+r6),4347734u);
r0=r1;
ST(u32,4,(44u+r4),15u,4347738u);
ST(u32,4,(40u+r4),r3,4347746u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4347750u);
r6=(1u+r0);
r1=(0u+r1);
L425770:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4347760u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4347760u;goto out_flags;}goto L425770;}
L425779:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4347771u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4347772u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4347782u,4347777u);r4=p;pc=t;goto out;}
L425786:steps+=11;
ST(u8,1,(88u+r4),2u,4347782u);
r0=LD(u32,4,(16u+r4),4347787u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4347791u);r4=p;}
r0=LD(u32,4,(8547524u),4347792u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,4347797u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4347806u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4347811u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4347812u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,4347818u,4347813u);r4=p;pc=t;goto out;}
L4257aa:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),4347823u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4257c2;
L4257b5:steps+=3;
r1=LD(u32,4,(24u+r4),4347829u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4347833u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4347839u,4347834u);r4=p;pc=t;goto out;}
L4257bf:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4257c2:steps+=5;
{u32 x=LD(u32,4,(72u+r4),4347842u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,4347846u);
ST(u32,4,(40u+r4),r3,4347854u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4347858u);
if(cf)goto L4257e5;
L4257d8:steps+=3;
r2=LD(u32,4,(52u+r4),4347864u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4347868u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4347874u,4347869u);r4=p;pc=t;goto out;}
L4257e2:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4257e5:steps+=9;
r0=LD(u32,4,(8u+r5),4347877u);
r1=LD(u32,4,(80u+r4),4347880u);
ST(u32,4,(0u+X->fs),r1,4347884u);
{u32 x=LD(u32,4,r4,4347891u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4347892u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4347893u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4347896u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4347897u);r4+=16;goto out;}
L4257fc:steps+=9;
r0=r6;
r1=LD(u32,4,(80u+r4),4347902u);
ST(u32,4,(0u+X->fs),r1,4347906u);
{u32 x=LD(u32,4,r4,4347913u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4347914u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4347915u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4347918u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4347919u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f425820(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4347936u:goto L425820;
case 4347993u:goto L425859;
case 4348000u:goto L425860;
case 4348015u:goto L42586f;
case 4348030u:goto L42587e;
case 4348039u:goto L425887;
case 4348043u:goto L42588b;
case 4348072u:goto L4258a8;
case 4348081u:goto L4258b1;
case 4348094u:goto L4258be;
case 4348128u:goto L4258e0;
case 4348137u:goto L4258e9;
case 4348150u:goto L4258f6;
case 4348186u:goto L42591a;
case 4348197u:goto L425925;
case 4348207u:goto L42592f;
case 4348210u:goto L425932;
case 4348232u:goto L425948;
case 4348242u:goto L425952;
case 4348245u:goto L425955;
case 4348268u:goto L42596c;
default:goto out_flags;}
L425820:steps+=19;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4347936u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4347942u);r4=p;}
{u32 x=7934859u,p=r4-4;ST(u32,4,p,x,4347944u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4347949u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4347955u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4347959u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4347960u);r4=p;}
r0=LD(u32,4,(8474856u),4347961u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4347968u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,4347973u);
r6=LD(u32,4,(8u+r5),4347979u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r6),4347984u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L42596c;
L425859:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,4347993u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4348000u,4347995u);r4=p;pc=t;goto out;}
L425860:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(16u+r4),r0,4348003u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(88u+r4),r3,4348009u);
if(zf)goto L425887;
L42586f:steps+=6;
r1=LD(u32,4,(16u+r5),4348015u);
r2=LD(u32,4,(12u+r5),4348018u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4348021u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4348022u);r4=p;}
r6=r0;
{u32 t=4354320u,p=r4-4;ST(u32,4,p,4348030u,4348025u);r4=p;pc=t;goto out;}
L42587e:steps+=3;
r6=LD(u32,4,(8u+r5),4348030u);
ST(u32,4,(16u+r4),r0,4348033u);
goto L42588b;
L425887:steps+=1;
ST(u32,4,(16u+r4),r3,4348039u);
L42588b:steps+=6;
ST(u32,4,(88u+r4),4294967295u,4348043u);
r0=r7;
ST(u32,4,(72u+r4),15u,4348053u);
ST(u32,4,(68u+r4),r3,4348061u);
ST(u8,1,(52u+r4),((r3>>0)&255u),4348065u);
r2=(1u+r0);
L4258a8:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4348072u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4348072u;goto out_flags;}goto L4258a8;}
L4258b1:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4348083u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4348084u);r4=p;}
r1=(56u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4348094u,4348089u);r4=p;pc=t;goto out;}
L4258be:steps+=8;
ST(u32,4,(88u+r4),1u,4348094u);
r1=LD(u32,4,(0u+r6),4348102u);
r0=r1;
ST(u32,4,(44u+r4),15u,4348106u);
ST(u32,4,(40u+r4),r3,4348114u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4348118u);
r6=(1u+r0);
r1=(0u+r1);
L4258e0:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4348128u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4348128u;goto out_flags;}goto L4258e0;}
L4258e9:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4348139u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4348140u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4348150u,4348145u);r4=p;pc=t;goto out;}
L4258f6:steps+=11;
ST(u8,1,(88u+r4),2u,4348150u);
r0=LD(u32,4,(16u+r4),4348155u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4348159u);r4=p;}
r0=LD(u32,4,(8547524u),4348160u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,4348165u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4348174u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4348179u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4348180u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,4348186u,4348181u);r4=p;pc=t;goto out;}
L42591a:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),4348191u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L425932;
L425925:steps+=3;
r1=LD(u32,4,(24u+r4),4348197u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4348201u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4348207u,4348202u);r4=p;pc=t;goto out;}
L42592f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L425932:steps+=5;
{u32 x=LD(u32,4,(72u+r4),4348210u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,4348214u);
ST(u32,4,(40u+r4),r3,4348222u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4348226u);
if(cf)goto L425955;
L425948:steps+=3;
r2=LD(u32,4,(52u+r4),4348232u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4348236u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4348242u,4348237u);r4=p;pc=t;goto out;}
L425952:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L425955:steps+=9;
r0=LD(u32,4,(8u+r5),4348245u);
r1=LD(u32,4,(80u+r4),4348248u);
ST(u32,4,(0u+X->fs),r1,4348252u);
{u32 x=LD(u32,4,r4,4348259u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4348260u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4348261u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4348264u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4348265u);r4+=16;goto out;}
L42596c:steps+=9;
r0=r6;
r1=LD(u32,4,(80u+r4),4348270u);
ST(u32,4,(0u+X->fs),r1,4348274u);
{u32 x=LD(u32,4,r4,4348281u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4348282u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4348283u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4348286u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4348287u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f425990(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4348304u:goto L425990;
case 4348361u:goto L4259c9;
case 4348368u:goto L4259d0;
case 4348383u:goto L4259df;
case 4348398u:goto L4259ee;
case 4348407u:goto L4259f7;
case 4348411u:goto L4259fb;
case 4348440u:goto L425a18;
case 4348449u:goto L425a21;
case 4348462u:goto L425a2e;
case 4348496u:goto L425a50;
case 4348505u:goto L425a59;
case 4348518u:goto L425a66;
case 4348554u:goto L425a8a;
case 4348565u:goto L425a95;
case 4348575u:goto L425a9f;
case 4348578u:goto L425aa2;
case 4348600u:goto L425ab8;
case 4348610u:goto L425ac2;
case 4348613u:goto L425ac5;
case 4348636u:goto L425adc;
default:goto out_flags;}
L425990:steps+=19;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4348304u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4348310u);r4=p;}
{u32 x=7934795u,p=r4-4;ST(u32,4,p,x,4348312u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4348317u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4348323u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4348327u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4348328u);r4=p;}
r0=LD(u32,4,(8474856u),4348329u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4348336u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,4348341u);
r6=LD(u32,4,(8u+r5),4348347u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r6),4348352u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L425adc;
L4259c9:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,4348361u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4348368u,4348363u);r4=p;pc=t;goto out;}
L4259d0:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(16u+r4),r0,4348371u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(88u+r4),r3,4348377u);
if(zf)goto L4259f7;
L4259df:steps+=6;
r1=LD(u32,4,(16u+r5),4348383u);
r2=LD(u32,4,(12u+r5),4348386u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4348389u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4348390u);r4=p;}
r6=r0;
{u32 t=4354448u,p=r4-4;ST(u32,4,p,4348398u,4348393u);r4=p;pc=t;goto out;}
L4259ee:steps+=3;
r6=LD(u32,4,(8u+r5),4348398u);
ST(u32,4,(16u+r4),r0,4348401u);
goto L4259fb;
L4259f7:steps+=1;
ST(u32,4,(16u+r4),r3,4348407u);
L4259fb:steps+=6;
ST(u32,4,(88u+r4),4294967295u,4348411u);
r0=r7;
ST(u32,4,(72u+r4),15u,4348421u);
ST(u32,4,(68u+r4),r3,4348429u);
ST(u8,1,(52u+r4),((r3>>0)&255u),4348433u);
r2=(1u+r0);
L425a18:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4348440u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4348440u;goto out_flags;}goto L425a18;}
L425a21:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4348451u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4348452u);r4=p;}
r1=(56u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4348462u,4348457u);r4=p;pc=t;goto out;}
L425a2e:steps+=8;
ST(u32,4,(88u+r4),1u,4348462u);
r1=LD(u32,4,(0u+r6),4348470u);
r0=r1;
ST(u32,4,(44u+r4),15u,4348474u);
ST(u32,4,(40u+r4),r3,4348482u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4348486u);
r6=(1u+r0);
r1=(0u+r1);
L425a50:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4348496u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4348496u;goto out_flags;}goto L425a50;}
L425a59:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4348507u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4348508u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4348518u,4348513u);r4=p;pc=t;goto out;}
L425a66:steps+=11;
ST(u8,1,(88u+r4),2u,4348518u);
r0=LD(u32,4,(16u+r4),4348523u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4348527u);r4=p;}
r0=LD(u32,4,(8547524u),4348528u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,4348533u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4348542u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4348547u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4348548u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,4348554u,4348549u);r4=p;pc=t;goto out;}
L425a8a:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),4348559u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L425aa2;
L425a95:steps+=3;
r1=LD(u32,4,(24u+r4),4348565u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4348569u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4348575u,4348570u);r4=p;pc=t;goto out;}
L425a9f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L425aa2:steps+=5;
{u32 x=LD(u32,4,(72u+r4),4348578u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,4348582u);
ST(u32,4,(40u+r4),r3,4348590u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4348594u);
if(cf)goto L425ac5;
L425ab8:steps+=3;
r2=LD(u32,4,(52u+r4),4348600u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4348604u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4348610u,4348605u);r4=p;pc=t;goto out;}
L425ac2:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L425ac5:steps+=9;
r0=LD(u32,4,(8u+r5),4348613u);
r1=LD(u32,4,(80u+r4),4348616u);
ST(u32,4,(0u+X->fs),r1,4348620u);
{u32 x=LD(u32,4,r4,4348627u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4348628u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4348629u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4348632u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4348633u);r4+=16;goto out;}
L425adc:steps+=9;
r0=r6;
r1=LD(u32,4,(80u+r4),4348638u);
ST(u32,4,(0u+X->fs),r1,4348642u);
{u32 x=LD(u32,4,r4,4348649u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4348650u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4348651u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4348654u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4348655u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f425b00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4348672u:goto L425b00;
case 4348729u:goto L425b39;
case 4348736u:goto L425b40;
case 4348751u:goto L425b4f;
case 4348766u:goto L425b5e;
case 4348772u:goto L425b64;
case 4348776u:goto L425b68;
case 4348808u:goto L425b88;
case 4348817u:goto L425b91;
case 4348834u:goto L425ba2;
case 4348868u:goto L425bc4;
case 4348877u:goto L425bcd;
case 4348890u:goto L425bda;
case 4348927u:goto L425bff;
case 4348938u:goto L425c0a;
case 4348948u:goto L425c14;
case 4348951u:goto L425c17;
case 4348973u:goto L425c2d;
case 4348983u:goto L425c37;
case 4348986u:goto L425c3a;
case 4348989u:goto L425c3d;
default:goto out_flags;}
L425b00:steps+=19;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4348672u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4348678u);r4=p;}
{u32 x=7934731u,p=r4-4;ST(u32,4,p,x,4348680u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4348685u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4348691u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4348695u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4348696u);r4=p;}
r0=LD(u32,4,(8474856u),4348697u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4348704u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,4348709u);
r0=LD(u32,4,(8u+r5),4348715u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r0),4348720u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L425c3d;
L425b39:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,4348729u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4348736u,4348731u);r4=p;pc=t;goto out;}
L425b40:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(16u+r4),r0,4348739u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(88u+r4),r3,4348745u);
if(zf)goto L425b64;
L425b4f:steps+=6;
r1=LD(u32,4,(16u+r5),4348751u);
r2=LD(u32,4,(12u+r5),4348754u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4348757u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4348758u);r4=p;}
r6=r0;
{u32 t=4354544u,p=r4-4;ST(u32,4,p,4348766u,4348761u);r4=p;pc=t;goto out;}
L425b5e:steps+=2;
ST(u32,4,(16u+r4),r0,4348766u);
goto L425b68;
L425b64:steps+=1;
ST(u32,4,(16u+r4),r3,4348772u);
L425b68:steps+=6;
ST(u32,4,(88u+r4),4294967295u,4348776u);
r0=8043124u;
ST(u32,4,(72u+r4),15u,4348789u);
ST(u32,4,(68u+r4),r3,4348797u);
ST(u8,1,(52u+r4),((r3>>0)&255u),4348801u);
r2=(1u+r0);
L425b88:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4348808u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4348808u;goto out_flags;}goto L425b88;}
L425b91:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4348819u);r4=p;}
{u32 x=8043124u,p=r4-4;ST(u32,4,p,x,4348820u);r4=p;}
r1=(56u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4348834u,4348829u);r4=p;pc=t;goto out;}
L425ba2:steps+=8;
r0=LD(u32,4,(8u+r5),4348834u);
ST(u32,4,(88u+r4),1u,4348837u);
r1=LD(u32,4,(0u+r0),4348845u);
r0=r1;
ST(u32,4,(44u+r4),15u,4348849u);
ST(u32,4,(40u+r4),r3,4348857u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4348861u);
r6=(1u+r0);
L425bc4:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4348868u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4348868u;goto out_flags;}goto L425bc4;}
L425bcd:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4348879u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4348880u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4348890u,4348885u);r4=p;pc=t;goto out;}
L425bda:steps+=11;
ST(u8,1,(88u+r4),2u,4348890u);
r1=LD(u32,4,(16u+r4),4348895u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4348899u);r4=p;}
r1=LD(u32,4,(8547524u),4348900u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,4348906u);r4=p;}
r2=(56u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4348915u);r4=p;}
r0=(32u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4348920u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4348921u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,4348927u,4348922u);r4=p;pc=t;goto out;}
L425bff:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),4348932u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L425c17;
L425c0a:steps+=3;
r2=LD(u32,4,(24u+r4),4348938u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4348942u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4348948u,4348943u);r4=p;pc=t;goto out;}
L425c14:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L425c17:steps+=5;
{u32 x=LD(u32,4,(72u+r4),4348951u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,4348955u);
ST(u32,4,(40u+r4),r3,4348963u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4348967u);
if(cf)goto L425c3a;
L425c2d:steps+=3;
r0=LD(u32,4,(52u+r4),4348973u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4348977u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4348983u,4348978u);r4=p;pc=t;goto out;}
L425c37:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L425c3a:steps+=1;
r0=LD(u32,4,(8u+r5),4348986u);
L425c3d:steps+=8;
r1=LD(u32,4,(80u+r4),4348989u);
ST(u32,4,(0u+X->fs),r1,4348993u);
{u32 x=LD(u32,4,r4,4349000u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4349001u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4349002u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4349005u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4349006u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f425c60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4349024u:goto L425c60;
case 4349081u:goto L425c99;
case 4349088u:goto L425ca0;
case 4349103u:goto L425caf;
case 4349118u:goto L425cbe;
case 4349124u:goto L425cc4;
case 4349128u:goto L425cc8;
case 4349160u:goto L425ce8;
case 4349169u:goto L425cf1;
case 4349186u:goto L425d02;
case 4349220u:goto L425d24;
case 4349229u:goto L425d2d;
case 4349242u:goto L425d3a;
case 4349279u:goto L425d5f;
case 4349290u:goto L425d6a;
case 4349300u:goto L425d74;
case 4349303u:goto L425d77;
case 4349325u:goto L425d8d;
case 4349335u:goto L425d97;
case 4349338u:goto L425d9a;
case 4349341u:goto L425d9d;
default:goto out_flags;}
L425c60:steps+=19;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4349024u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4349030u);r4=p;}
{u32 x=7934667u,p=r4-4;ST(u32,4,p,x,4349032u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4349037u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4349043u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4349047u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4349048u);r4=p;}
r0=LD(u32,4,(8474856u),4349049u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4349056u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,4349061u);
r0=LD(u32,4,(8u+r5),4349067u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r0),4349072u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L425d9d;
L425c99:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,4349081u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4349088u,4349083u);r4=p;pc=t;goto out;}
L425ca0:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(16u+r4),r0,4349091u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(88u+r4),r3,4349097u);
if(zf)goto L425cc4;
L425caf:steps+=6;
r1=LD(u32,4,(16u+r5),4349103u);
r2=LD(u32,4,(12u+r5),4349106u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4349109u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4349110u);r4=p;}
r6=r0;
{u32 t=4354640u,p=r4-4;ST(u32,4,p,4349118u,4349113u);r4=p;pc=t;goto out;}
L425cbe:steps+=2;
ST(u32,4,(16u+r4),r0,4349118u);
goto L425cc8;
L425cc4:steps+=1;
ST(u32,4,(16u+r4),r3,4349124u);
L425cc8:steps+=6;
ST(u32,4,(88u+r4),4294967295u,4349128u);
r0=8043168u;
ST(u32,4,(72u+r4),15u,4349141u);
ST(u32,4,(68u+r4),r3,4349149u);
ST(u8,1,(52u+r4),((r3>>0)&255u),4349153u);
r2=(1u+r0);
L425ce8:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4349160u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4349160u;goto out_flags;}goto L425ce8;}
L425cf1:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4349171u);r4=p;}
{u32 x=8043168u,p=r4-4;ST(u32,4,p,x,4349172u);r4=p;}
r1=(56u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4349186u,4349181u);r4=p;pc=t;goto out;}
L425d02:steps+=8;
r0=LD(u32,4,(8u+r5),4349186u);
ST(u32,4,(88u+r4),1u,4349189u);
r1=LD(u32,4,(0u+r0),4349197u);
r0=r1;
ST(u32,4,(44u+r4),15u,4349201u);
ST(u32,4,(40u+r4),r3,4349209u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4349213u);
r6=(1u+r0);
L425d24:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4349220u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4349220u;goto out_flags;}goto L425d24;}
L425d2d:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4349231u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4349232u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4349242u,4349237u);r4=p;pc=t;goto out;}
L425d3a:steps+=11;
ST(u8,1,(88u+r4),2u,4349242u);
r1=LD(u32,4,(16u+r4),4349247u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4349251u);r4=p;}
r1=LD(u32,4,(8547524u),4349252u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,4349258u);r4=p;}
r2=(56u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4349267u);r4=p;}
r0=(32u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4349272u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4349273u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,4349279u,4349274u);r4=p;pc=t;goto out;}
L425d5f:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),4349284u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L425d77;
L425d6a:steps+=3;
r2=LD(u32,4,(24u+r4),4349290u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4349294u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4349300u,4349295u);r4=p;pc=t;goto out;}
L425d74:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L425d77:steps+=5;
{u32 x=LD(u32,4,(72u+r4),4349303u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,4349307u);
ST(u32,4,(40u+r4),r3,4349315u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4349319u);
if(cf)goto L425d9a;
L425d8d:steps+=3;
r0=LD(u32,4,(52u+r4),4349325u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4349329u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4349335u,4349330u);r4=p;pc=t;goto out;}
L425d97:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L425d9a:steps+=1;
r0=LD(u32,4,(8u+r5),4349338u);
L425d9d:steps+=8;
r1=LD(u32,4,(80u+r4),4349341u);
ST(u32,4,(0u+X->fs),r1,4349345u);
{u32 x=LD(u32,4,r4,4349352u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4349353u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4349354u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4349357u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4349358u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f425dc0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4349376u:goto L425dc0;
case 4349433u:goto L425df9;
case 4349440u:goto L425e00;
case 4349455u:goto L425e0f;
case 4349470u:goto L425e1e;
case 4349476u:goto L425e24;
case 4349480u:goto L425e28;
case 4349512u:goto L425e48;
case 4349521u:goto L425e51;
case 4349538u:goto L425e62;
case 4349572u:goto L425e84;
case 4349581u:goto L425e8d;
case 4349594u:goto L425e9a;
case 4349631u:goto L425ebf;
case 4349642u:goto L425eca;
case 4349652u:goto L425ed4;
case 4349655u:goto L425ed7;
case 4349677u:goto L425eed;
case 4349687u:goto L425ef7;
case 4349690u:goto L425efa;
case 4349693u:goto L425efd;
default:goto out_flags;}
L425dc0:steps+=19;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4349376u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4349382u);r4=p;}
{u32 x=7934603u,p=r4-4;ST(u32,4,p,x,4349384u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4349389u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4349395u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4349399u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4349400u);r4=p;}
r0=LD(u32,4,(8474856u),4349401u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4349408u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,4349413u);
r0=LD(u32,4,(8u+r5),4349419u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r0),4349424u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L425efd;
L425df9:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,4349433u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4349440u,4349435u);r4=p;pc=t;goto out;}
L425e00:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(16u+r4),r0,4349443u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(88u+r4),r3,4349449u);
if(zf)goto L425e24;
L425e0f:steps+=6;
r1=LD(u32,4,(16u+r5),4349455u);
r2=LD(u32,4,(12u+r5),4349458u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4349461u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4349462u);r4=p;}
r6=r0;
{u32 t=4354736u,p=r4-4;ST(u32,4,p,4349470u,4349465u);r4=p;pc=t;goto out;}
L425e1e:steps+=2;
ST(u32,4,(16u+r4),r0,4349470u);
goto L425e28;
L425e24:steps+=1;
ST(u32,4,(16u+r4),r3,4349476u);
L425e28:steps+=6;
ST(u32,4,(88u+r4),4294967295u,4349480u);
r0=8043256u;
ST(u32,4,(72u+r4),15u,4349493u);
ST(u32,4,(68u+r4),r3,4349501u);
ST(u8,1,(52u+r4),((r3>>0)&255u),4349505u);
r2=(1u+r0);
L425e48:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4349512u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4349512u;goto out_flags;}goto L425e48;}
L425e51:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4349523u);r4=p;}
{u32 x=8043256u,p=r4-4;ST(u32,4,p,x,4349524u);r4=p;}
r1=(56u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4349538u,4349533u);r4=p;pc=t;goto out;}
L425e62:steps+=8;
r0=LD(u32,4,(8u+r5),4349538u);
ST(u32,4,(88u+r4),1u,4349541u);
r1=LD(u32,4,(0u+r0),4349549u);
r0=r1;
ST(u32,4,(44u+r4),15u,4349553u);
ST(u32,4,(40u+r4),r3,4349561u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4349565u);
r6=(1u+r0);
L425e84:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4349572u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4349572u;goto out_flags;}goto L425e84;}
L425e8d:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4349583u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4349584u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4349594u,4349589u);r4=p;pc=t;goto out;}
L425e9a:steps+=11;
ST(u8,1,(88u+r4),2u,4349594u);
r1=LD(u32,4,(16u+r4),4349599u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4349603u);r4=p;}
r1=LD(u32,4,(8547524u),4349604u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,4349610u);r4=p;}
r2=(56u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4349619u);r4=p;}
r0=(32u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4349624u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4349625u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,4349631u,4349626u);r4=p;pc=t;goto out;}
L425ebf:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),4349636u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L425ed7;
L425eca:steps+=3;
r2=LD(u32,4,(24u+r4),4349642u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4349646u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4349652u,4349647u);r4=p;pc=t;goto out;}
L425ed4:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L425ed7:steps+=5;
{u32 x=LD(u32,4,(72u+r4),4349655u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,4349659u);
ST(u32,4,(40u+r4),r3,4349667u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4349671u);
if(cf)goto L425efa;
L425eed:steps+=3;
r0=LD(u32,4,(52u+r4),4349677u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4349681u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4349687u,4349682u);r4=p;pc=t;goto out;}
L425ef7:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L425efa:steps+=1;
r0=LD(u32,4,(8u+r5),4349690u);
L425efd:steps+=8;
r1=LD(u32,4,(80u+r4),4349693u);
ST(u32,4,(0u+X->fs),r1,4349697u);
{u32 x=LD(u32,4,r4,4349704u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4349705u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4349706u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4349709u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4349710u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f425f20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4349728u:goto L425f20;
case 4349785u:goto L425f59;
case 4349792u:goto L425f60;
case 4349807u:goto L425f6f;
case 4349822u:goto L425f7e;
case 4349828u:goto L425f84;
case 4349832u:goto L425f88;
case 4349864u:goto L425fa8;
case 4349873u:goto L425fb1;
case 4349890u:goto L425fc2;
case 4349924u:goto L425fe4;
case 4349933u:goto L425fed;
case 4349946u:goto L425ffa;
case 4349983u:goto L42601f;
case 4349994u:goto L42602a;
case 4350004u:goto L426034;
case 4350007u:goto L426037;
case 4350029u:goto L42604d;
case 4350039u:goto L426057;
case 4350042u:goto L42605a;
case 4350045u:goto L42605d;
default:goto out_flags;}
L425f20:steps+=19;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4349728u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4349734u);r4=p;}
{u32 x=7934539u,p=r4-4;ST(u32,4,p,x,4349736u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4349741u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4349747u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4349751u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4349752u);r4=p;}
r0=LD(u32,4,(8474856u),4349753u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4349760u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,4349765u);
r0=LD(u32,4,(8u+r5),4349771u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r0),4349776u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L42605d;
L425f59:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,4349785u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4349792u,4349787u);r4=p;pc=t;goto out;}
L425f60:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(16u+r4),r0,4349795u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(88u+r4),r3,4349801u);
if(zf)goto L425f84;
L425f6f:steps+=6;
r1=LD(u32,4,(16u+r5),4349807u);
r2=LD(u32,4,(12u+r5),4349810u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4349813u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4349814u);r4=p;}
r6=r0;
{u32 t=4354848u,p=r4-4;ST(u32,4,p,4349822u,4349817u);r4=p;pc=t;goto out;}
L425f7e:steps+=2;
ST(u32,4,(16u+r4),r0,4349822u);
goto L425f88;
L425f84:steps+=1;
ST(u32,4,(16u+r4),r3,4349828u);
L425f88:steps+=6;
ST(u32,4,(88u+r4),4294967295u,4349832u);
r0=8043284u;
ST(u32,4,(72u+r4),15u,4349845u);
ST(u32,4,(68u+r4),r3,4349853u);
ST(u8,1,(52u+r4),((r3>>0)&255u),4349857u);
r2=(1u+r0);
L425fa8:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4349864u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4349864u;goto out_flags;}goto L425fa8;}
L425fb1:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4349875u);r4=p;}
{u32 x=8043284u,p=r4-4;ST(u32,4,p,x,4349876u);r4=p;}
r1=(56u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4349890u,4349885u);r4=p;pc=t;goto out;}
L425fc2:steps+=8;
r0=LD(u32,4,(8u+r5),4349890u);
ST(u32,4,(88u+r4),1u,4349893u);
r1=LD(u32,4,(0u+r0),4349901u);
r0=r1;
ST(u32,4,(44u+r4),15u,4349905u);
ST(u32,4,(40u+r4),r3,4349913u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4349917u);
r6=(1u+r0);
L425fe4:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4349924u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4349924u;goto out_flags;}goto L425fe4;}
L425fed:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4349935u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4349936u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4349946u,4349941u);r4=p;pc=t;goto out;}
L425ffa:steps+=11;
ST(u8,1,(88u+r4),2u,4349946u);
r1=LD(u32,4,(16u+r4),4349951u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4349955u);r4=p;}
r1=LD(u32,4,(8547524u),4349956u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,4349962u);r4=p;}
r2=(56u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4349971u);r4=p;}
r0=(32u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4349976u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4349977u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,4349983u,4349978u);r4=p;pc=t;goto out;}
L42601f:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),4349988u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L426037;
L42602a:steps+=3;
r2=LD(u32,4,(24u+r4),4349994u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4349998u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4350004u,4349999u);r4=p;pc=t;goto out;}
L426034:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L426037:steps+=5;
{u32 x=LD(u32,4,(72u+r4),4350007u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,4350011u);
ST(u32,4,(40u+r4),r3,4350019u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4350023u);
if(cf)goto L42605a;
L42604d:steps+=3;
r0=LD(u32,4,(52u+r4),4350029u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4350033u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4350039u,4350034u);r4=p;pc=t;goto out;}
L426057:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L42605a:steps+=1;
r0=LD(u32,4,(8u+r5),4350042u);
L42605d:steps+=8;
r1=LD(u32,4,(80u+r4),4350045u);
ST(u32,4,(0u+X->fs),r1,4350049u);
{u32 x=LD(u32,4,r4,4350056u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4350057u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4350058u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4350061u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4350062u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f426080(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4350080u:goto L426080;
case 4350137u:goto L4260b9;
case 4350144u:goto L4260c0;
case 4350159u:goto L4260cf;
case 4350174u:goto L4260de;
case 4350180u:goto L4260e4;
case 4350184u:goto L4260e8;
case 4350216u:goto L426108;
case 4350225u:goto L426111;
case 4350242u:goto L426122;
case 4350276u:goto L426144;
case 4350285u:goto L42614d;
case 4350298u:goto L42615a;
case 4350335u:goto L42617f;
case 4350346u:goto L42618a;
case 4350356u:goto L426194;
case 4350359u:goto L426197;
case 4350381u:goto L4261ad;
case 4350391u:goto L4261b7;
case 4350394u:goto L4261ba;
case 4350397u:goto L4261bd;
default:goto out_flags;}
L426080:steps+=19;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4350080u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4350086u);r4=p;}
{u32 x=7934475u,p=r4-4;ST(u32,4,p,x,4350088u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4350093u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4350099u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4350103u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4350104u);r4=p;}
r0=LD(u32,4,(8474856u),4350105u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4350112u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,4350117u);
r0=LD(u32,4,(8u+r5),4350123u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r0),4350128u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4261bd;
L4260b9:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,4350137u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4350144u,4350139u);r4=p;pc=t;goto out;}
L4260c0:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(16u+r4),r0,4350147u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(88u+r4),r3,4350153u);
if(zf)goto L4260e4;
L4260cf:steps+=6;
r1=LD(u32,4,(16u+r5),4350159u);
r2=LD(u32,4,(12u+r5),4350162u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4350165u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4350166u);r4=p;}
r6=r0;
{u32 t=4354976u,p=r4-4;ST(u32,4,p,4350174u,4350169u);r4=p;pc=t;goto out;}
L4260de:steps+=2;
ST(u32,4,(16u+r4),r0,4350174u);
goto L4260e8;
L4260e4:steps+=1;
ST(u32,4,(16u+r4),r3,4350180u);
L4260e8:steps+=6;
ST(u32,4,(88u+r4),4294967295u,4350184u);
r0=8043308u;
ST(u32,4,(72u+r4),15u,4350197u);
ST(u32,4,(68u+r4),r3,4350205u);
ST(u8,1,(52u+r4),((r3>>0)&255u),4350209u);
r2=(1u+r0);
L426108:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4350216u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4350216u;goto out_flags;}goto L426108;}
L426111:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4350227u);r4=p;}
{u32 x=8043308u,p=r4-4;ST(u32,4,p,x,4350228u);r4=p;}
r1=(56u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4350242u,4350237u);r4=p;pc=t;goto out;}
L426122:steps+=8;
r0=LD(u32,4,(8u+r5),4350242u);
ST(u32,4,(88u+r4),1u,4350245u);
r1=LD(u32,4,(0u+r0),4350253u);
r0=r1;
ST(u32,4,(44u+r4),15u,4350257u);
ST(u32,4,(40u+r4),r3,4350265u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4350269u);
r6=(1u+r0);
L426144:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4350276u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4350276u;goto out_flags;}goto L426144;}
L42614d:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4350287u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4350288u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4350298u,4350293u);r4=p;pc=t;goto out;}
L42615a:steps+=11;
ST(u8,1,(88u+r4),2u,4350298u);
r1=LD(u32,4,(16u+r4),4350303u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4350307u);r4=p;}
r1=LD(u32,4,(8547524u),4350308u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,4350314u);r4=p;}
r2=(56u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4350323u);r4=p;}
r0=(32u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4350328u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4350329u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,4350335u,4350330u);r4=p;pc=t;goto out;}
L42617f:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),4350340u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L426197;
L42618a:steps+=3;
r2=LD(u32,4,(24u+r4),4350346u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4350350u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4350356u,4350351u);r4=p;pc=t;goto out;}
L426194:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L426197:steps+=5;
{u32 x=LD(u32,4,(72u+r4),4350359u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,4350363u);
ST(u32,4,(40u+r4),r3,4350371u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4350375u);
if(cf)goto L4261ba;
L4261ad:steps+=3;
r0=LD(u32,4,(52u+r4),4350381u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4350385u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4350391u,4350386u);r4=p;pc=t;goto out;}
L4261b7:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4261ba:steps+=1;
r0=LD(u32,4,(8u+r5),4350394u);
L4261bd:steps+=8;
r1=LD(u32,4,(80u+r4),4350397u);
ST(u32,4,(0u+X->fs),r1,4350401u);
{u32 x=LD(u32,4,r4,4350408u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4350409u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4350410u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4350413u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4350414u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f426220(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4350496u:goto L426220;
case 4350547u:goto L426253;
case 4350551u:goto L426257;
case 4350565u:goto L426265;
case 4350581u:goto L426275;
case 4350588u:goto L42627c;
case 4350598u:goto L426286;
case 4350601u:goto L426289;
case 4350642u:goto L4262b2;
case 4350647u:goto L4262b7;
default:goto out_flags;}
L426220:steps+=13;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4350496u);r4=p;}
{u32 x=7893304u,p=r4-4;ST(u32,4,p,x,4350498u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4350503u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4350509u);r4=p;}
r0=LD(u32,4,(8474856u),4350510u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4350517u);r4=p;}
r0=(4u+r4);
ST(u32,4,(0u+X->fs),r0,4350522u);
ST(u32,4,(12u+r4),0u,4350528u);
{u32 x=LD(u32,4,(44u+r4),4350536u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(24u+r4),4350541u);
if(!cf)goto L426257;
L426253:steps+=1;
r0=(24u+r4);
L426257:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4350551u);r4=p;}
r0=LD(u32,4,(8547524u),4350552u);
r0=LD(u32,4,(120u+r0),4350557u);
{u32 t=7272800u,p=r4-4;ST(u32,4,p,4350565u,4350560u);r4=p;pc=t;goto out;}
L426265:steps+=8;
r2=LD(u32,4,(0u+r6),4350565u);
r0=LD(u32,4,(32u+r2),4350567u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4350573u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4350575u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4350576u);r4=p;}
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,4350581u,4350579u);r4=p;pc=t;goto out;}
L426275:steps+=2;
{u32 x=LD(u32,4,(44u+r4),4350581u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L426289;
L42627c:steps+=3;
r1=LD(u32,4,(24u+r4),4350588u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4350592u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4350598u,4350593u);r4=p;pc=t;goto out;}
L426286:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L426289:steps+=6;
r0=r7;
r1=LD(u32,4,(4u+r4),4350603u);
ST(u32,4,(0u+X->fs),r1,4350607u);
{u32 x=LD(u32,4,r4,4350614u);r4+=4;r1=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4350618u);r4+=32;goto out;}
L4262b2:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4350647u,4350642u);r4=p;pc=t;goto out;}
L4262b7:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(8u+r6),4350649u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,4350652u);r4+=4;r7=x;}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
{pc=LD(u32,4,r4,4350656u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4262d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4350672u:goto L4262d0;
case 4350719u:goto L4262ff;
default:goto out_flags;}
L4262d0:steps+=17;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4350672u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8547524u),4350678u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4350683u;if(X->exec(X->cpu,4,67422396612620ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4350683u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(120u+r0),4350686u);
r2=LD(u32,4,(8u+r0),4350689u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4350692u;if(X->exec(X->cpu,5,66666482368520ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4350692u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(0u+r2),3u,4350695u);
{u32 x=LD(u32,4,(8u+r0),4350701u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,4350701u);}
r0=LD(u32,4,(8u+r5),4350705u);
r2=LD(u32,4,(0u+r1),4350708u);
r2=LD(u32,4,(32u+r2),4350710u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4350713u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4350715u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4350716u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4350719u,4350717u);r4=p;pc=t;goto out;}
L4262ff:steps+=4;
r0=r6;
r4=r5;
{u32 x=LD(u32,4,r4,4350723u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4350724u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f426310(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4350736u:goto L426310;
case 4350745u:goto L426319;
case 4350823u:goto L426367;
case 4350831u:goto L42636f;
default:goto out_flags;}
L426310:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4350736u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4350737u);r4=p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=4355168u,p=r4-4;ST(u32,4,p,4350745u,4350740u);r4=p;pc=t;goto out;}
L426319:steps+=24;
r1=LD(u32,4,(8547524u),4350745u);
r0=LD(u32,4,(120u+r1),4350751u);
r6=LD(u32,4,(8u+r0),4350754u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u8,1,(16u+r4),4350759u),y=(((r2>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r6),1u,4350763u);
r2=(r2&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4350772u);r4=p;}
{u32 x=3u,p=r4-4;ST(u32,4,p,x,4350774u);r4=p;}
ST(u32,4,(8u+r6),r2,4350776u);
{u32 x=LD(u32,4,(8u+r0),4350779u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,4350779u);}
r0=LD(u32,4,(120u+r1),4350783u);
r6=LD(u32,4,(8u+r0),4350786u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u8,1,(28u+r4),4350791u),y=(((r2>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r6),1u,4350795u);
r2=(r2&4294967040u)|((((u32)(!zf))<<0)&255u);
ST(u32,4,(8u+r6),r2,4350804u);
{u32 x=LD(u32,4,(8u+r0),4350807u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,4350807u);}
r0=LD(u32,4,(0u+r1),4350811u);
r2=LD(u32,4,(20u+r4),4350813u);
r0=LD(u32,4,(32u+r0),4350817u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4350820u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4350823u,4350821u);r4=p;pc=t;goto out;}
L426367:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4350823u);r4=p;}
r1=r0;
{u32 t=7117200u,p=r4-4;ST(u32,4,p,4350831u,4350826u);r4=p;pc=t;goto out;}
L42636f:steps+=4;
r0=r7;
{u32 x=LD(u32,4,r4,4350833u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4350834u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4350835u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f426380(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4350848u:goto L426380;
case 4350854u:goto L426386;
case 4350863u:goto L42638f;
case 4350878u:goto L42639e;
default:goto out_flags;}
L426380:steps+=3;
r0=r6;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4350850u);r4=p;}
r7=(1u+r0);
L426386:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4350854u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4350854u;goto out_flags;}goto L426386;}
L42638f:steps+=7;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4350865u);r4=p;}
r0=LD(u32,4,(20u+r1),4350866u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4350869u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4350870u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4350871u);r4=p;}
{u32 t=4216400u,p=r4-4;ST(u32,4,p,4350878u,4350873u);r4=p;pc=t;goto out;}
L42639e:steps+=5;
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,4350885u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,4350886u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4263b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4350896u:goto L4263b0;
case 4350939u:goto L4263db;
default:goto out_flags;}
L4263b0:steps+=14;
r0=LD(u32,4,(8547524u),4350896u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4350901u;if(X->exec(X->cpu,4,67216238182408ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4350901u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(120u+r0),4350905u);
r2=LD(u32,4,(8u+r0),4350908u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4350911u;if(X->exec(X->cpu,5,66666482368520ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4350911u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(0u+r2),3u,4350914u);
{u32 x=LD(u32,4,(8u+r0),4350920u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,4350920u);}
r0=LD(u32,4,(4u+r4),4350924u);
r2=LD(u32,4,(0u+r1),4350928u);
r2=LD(u32,4,(32u+r2),4350930u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4350933u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4350935u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4350936u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4350939u,4350937u);r4=p;pc=t;goto out;}
L4263db:steps+=2;
r0=r6;
{pc=LD(u32,4,r4,4350941u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4263e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4350944u:goto L4263e0;
case 4350989u:goto L42640d;
case 4350997u:goto L426415;
default:goto out_flags;}
L4263e0:steps+=14;
r1=LD(u32,4,(8547524u),4350944u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4350950u;if(X->exec(X->cpu,4,67216238182408ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4350950u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(120u+r1),4350954u);
r2=LD(u32,4,(8u+r0),4350957u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4350960u;if(X->exec(X->cpu,5,66666482368520ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4350960u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(0u+r2),3u,4350963u);
{u32 x=LD(u32,4,(8u+r0),4350969u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,4350969u);}
r0=LD(u32,4,(0u+r1),4350973u);
r2=LD(u32,4,(4u+r4),4350975u);
r0=LD(u32,4,(32u+r0),4350979u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4350982u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4350984u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4350986u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4350989u,4350987u);r4=p;pc=t;goto out;}
L42640d:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4350989u);r4=p;}
r1=r0;
{u32 t=7117200u,p=r4-4;ST(u32,4,p,4350997u,4350992u);r4=p;pc=t;goto out;}
L426415:steps+=2;
r0=r6;
{pc=LD(u32,4,r4,4350999u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f426420(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4351008u:goto L426420;
case 4351057u:goto L426451;
case 4351065u:goto L426459;
default:goto out_flags;}
L426420:steps+=17;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4351008u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=LD(u32,4,(8547524u),4351014u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4351020u;if(X->exec(X->cpu,4,67422396612620ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4351020u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(120u+r1),4351023u);
r2=LD(u32,4,(8u+r0),4351026u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4351029u;if(X->exec(X->cpu,5,66666482368520ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4351029u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(0u+r2),3u,4351032u);
{u32 x=LD(u32,4,(8u+r0),4351038u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,4351038u);}
r0=LD(u32,4,(0u+r1),4351042u);
r2=LD(u32,4,(8u+r5),4351044u);
r0=LD(u32,4,(32u+r0),4351047u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4351050u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4351052u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4351054u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4351057u,4351055u);r4=p;pc=t;goto out;}
L426451:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4351057u);r4=p;}
r1=r0;
{u32 t=7117200u,p=r4-4;ST(u32,4,p,4351065u,4351060u);r4=p;pc=t;goto out;}
L426459:steps+=4;
r0=r6;
r4=r5;
{u32 x=LD(u32,4,r4,4351069u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4351070u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f426460(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4351072u:goto L426460;
case 4351168u:goto L4264c0;
case 4351176u:goto L4264c8;
case 4351198u:goto L4264de;
case 4351203u:goto L4264e3;
case 4351215u:goto L4264ef;
case 4351222u:goto L4264f6;
case 4351225u:goto L4264f9;
case 4351251u:goto L426513;
case 4351255u:goto L426517;
case 4351262u:goto L42651e;
case 4351263u:goto L42651f;
default:goto out_flags;}
L426460:steps+=30;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4351072u);r4=p;}
r1=LD(u32,4,(8547524u),4351073u);
r0=LD(u32,4,(120u+r1),4351079u);
r2=LD(u32,4,(8u+r0),4351082u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4351085u);r4=p;}
r3=LD(u32,4,(20u+r4),4351086u);
ST(u32,4,(0u+r2),4u,4351090u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4351096u);r4=p;}
r7=LD(u32,4,(20u+r4),4351097u);
ST(u32,4,(8u+r2),r7,4351101u);
r7=16u;
{u32 x=LD(u32,4,(8u+r0),4351109u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,4351109u);}
r0=LD(u32,4,(120u+r1),4351112u);
r2=LD(u32,4,(8u+r0),4351115u);
ST(u32,4,(8u+r2),r3,4351118u);
r3=LD(u32,4,(28u+r4),4351121u);
ST(u32,4,(0u+r2),4u,4351125u);
{u32 x=LD(u32,4,(8u+r0),4351131u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,4351131u);}
r0=LD(u32,4,(120u+r1),4351134u);
r2=LD(u32,4,(8u+r0),4351137u);
ST(u32,4,(0u+r2),4u,4351140u);
ST(u32,4,(8u+r2),r3,4351146u);
{u32 x=LD(u32,4,(8u+r0),4351149u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,4351149u);}
r0=LD(u32,4,(0u+r1),4351152u);
r2=LD(u32,4,(16u+r4),4351154u);
r0=LD(u32,4,(32u+r0),4351158u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4351161u);r4=p;}
{u32 x=3u,p=r4-4;ST(u32,4,p,x,4351163u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4351165u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4351168u,4351166u);r4=p;pc=t;goto out;}
L4264c0:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4351168u);r4=p;}
r1=r0;
{u32 t=7117200u,p=r4-4;ST(u32,4,p,4351176u,4351171u);r4=p;pc=t;goto out;}
L4264c8:steps+=5;
{u32 x=LD(u32,4,r4,4351176u);r4+=4;r7=x;}
r0=r6;
{u32 x=LD(u32,4,r4,4351179u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,4351180u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4351181u);r4+=4;goto out;}
L4264de:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4351203u,4351198u);r4=p;pc=t;goto out;}
L4264e3:steps+=4;
r0=LD(u32,4,(8u+r4),4351203u);
r1=LD(u32,4,(16u+r4),4351207u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4264f9;
L4264ef:steps+=3;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4351215u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4351216u);r4=p;}
{u32 t=4356192u,p=r4-4;ST(u32,4,p,4351222u,4351217u);r4=p;pc=t;goto out;}
L4264f6:steps+=1;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4264f9:steps+=1;
{pc=LD(u32,4,r4,4351225u);r4+=4;goto out;}
L426513:steps+=2;
{u32 x=LD(u32,4,(0u+r1),4351251u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42651e;
L426517:steps+=3;
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4351251u;goto out_flags;}goto L426513;}
L42651e:steps+=1;
{u32 x=LD(u32,4,r4,4351262u);r4+=4;r6=x;}
L42651f:steps+=4;
r2=LD(u32,4,(4u+r4),4351263u);
ST(u32,4,(0u+r0),r2,4351267u);
ST(u32,4,(4u+r0),r1,4351269u);
{pc=LD(u32,4,r4,4351272u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f426530(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4351280u:goto L426530;
case 4351300u:goto L426544;
case 4351309u:goto L42654d;
case 4351312u:goto L426550;
case 4351333u:goto L426565;
case 4351347u:goto L426573;
case 4351348u:goto L426574;
default:goto out_flags;}
L426530:steps+=7;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(0u+(r0<<2));
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4351294u);r4=p;}
r6=(0u+r1+(r2<<0));
if(((sf^of)|zf))goto L426550;
L426544:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4351300u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4351301u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4351302u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4351303u);r4=p;}
{u32 t=7554634u,p=r4-4;ST(u32,4,p,4351309u,4351304u);r4=p;pc=t;goto out;}
L42654d:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L426550:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4351314u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4351315u);r4+=4;goto out;}
L426565:steps+=6;
r6=LD(u32,4,(0u+r2),4351333u);
ST(u32,4,(0u+r1),r6,4351335u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf)){if(steps>=X->end){pc=4351333u;goto out_flags;}goto L426565;}
L426573:steps+=1;
{u32 x=LD(u32,4,r4,4351347u);r4+=4;r6=x;}
L426574:steps+=1;
{pc=LD(u32,4,r4,4351348u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f426580(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4351360u:goto L426580;
case 4351410u:goto L4265b2;
case 4351415u:goto L4265b7;
case 4351450u:goto L4265da;
case 4351455u:goto L4265df;
case 4351490u:goto L426602;
case 4351495u:goto L426607;
case 4351503u:goto L42660f;
default:goto out_flags;}
L426580:steps+=18;
r0=LD(u32,4,(28u+r4),4351360u);
r1=LD(u32,4,(28u+r4),4351364u);
r2=LD(u32,4,(28u+r4),4351368u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4351372u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4351373u);r4=p;}
r7=LD(u32,4,(36u+r4),4351374u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4351378u);r4=p;}
r0=LD(u32,4,(44u+r4),4351379u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4351383u);r4=p;}
r1=LD(u32,4,(52u+r4),4351384u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4351388u);r4=p;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r4;
ST(u32,4,(0u+r6),0u,4351396u);
ST(u32,4,(4u+r6),r0,4351402u);
ST(u32,4,(8u+r6),r1,4351405u);
if(!zf)goto L4265b7;
L4265b2:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4351415u,4351410u);r4=p;pc=t;goto out;}
L4265b7:steps+=11;
r2=LD(u32,4,(52u+r4),4351415u);
r0=LD(u32,4,(56u+r4),4351419u);
ST(u32,4,(0u+r6),r7,4351423u);
r7=LD(u32,4,(48u+r4),4351425u);
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r4;
ST(u32,4,(0u+r6),0u,4351436u);
ST(u32,4,(4u+r6),r2,4351442u);
ST(u32,4,(8u+r6),r0,4351445u);
if(!zf)goto L4265df;
L4265da:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4351455u,4351450u);r4=p;pc=t;goto out;}
L4265df:steps+=11;
r1=LD(u32,4,(52u+r4),4351455u);
r2=LD(u32,4,(56u+r4),4351459u);
ST(u32,4,(0u+r6),r7,4351463u);
r7=LD(u32,4,(48u+r4),4351465u);
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r4;
ST(u32,4,(0u+r6),0u,4351476u);
ST(u32,4,(4u+r6),r1,4351482u);
ST(u32,4,(8u+r6),r2,4351485u);
if(!zf)goto L426607;
L426602:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4351495u,4351490u);r4=p;pc=t;goto out;}
L426607:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4351495u);r4=p;}
ST(u32,4,(0u+r6),r7,4351496u);
{u32 t=4356560u,p=r4-4;ST(u32,4,p,4351503u,4351498u);r4=p;pc=t;goto out;}
L42660f:steps+=5;
{u32 x=r4,y=(52u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,4351506u);r4+=4;r7=x;}
r0=r3;
{u32 x=LD(u32,4,r4,4351509u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4351510u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f426620(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4351520u:goto L426620;
case 4351556u:goto L426644;
case 4351561u:goto L426649;
case 4351596u:goto L42666c;
case 4351601u:goto L426671;
case 4351608u:goto L426678;
default:goto out_flags;}
L426620:steps+=13;
r1=LD(u32,4,(20u+r4),4351520u);
r2=LD(u32,4,(24u+r4),4351524u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4351528u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4351529u);r4=p;}
r7=LD(u32,4,(24u+r4),4351530u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4351534u);r4=p;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r4;
ST(u32,4,(0u+r6),0u,4351542u);
ST(u32,4,(4u+r6),r1,4351548u);
ST(u32,4,(8u+r6),r2,4351551u);
if(!zf)goto L426649;
L426644:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4351561u,4351556u);r4=p;pc=t;goto out;}
L426649:steps+=11;
r0=LD(u32,4,(32u+r4),4351561u);
r1=LD(u32,4,(36u+r4),4351565u);
ST(u32,4,(0u+r6),r7,4351569u);
r7=LD(u32,4,(28u+r4),4351571u);
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r4;
ST(u32,4,(0u+r6),0u,4351582u);
ST(u32,4,(4u+r6),r0,4351588u);
ST(u32,4,(8u+r6),r1,4351591u);
if(!zf)goto L426671;
L42666c:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4351601u,4351596u);r4=p;pc=t;goto out;}
L426671:steps+=2;
ST(u32,4,(0u+r6),r7,4351601u);
{u32 t=4356768u,p=r4-4;ST(u32,4,p,4351608u,4351603u);r4=p;pc=t;goto out;}
L426678:steps+=4;
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,4351611u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4351612u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4351613u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f426680(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4351616u:goto L426680;
case 4351657u:goto L4266a9;
case 4351744u:goto L426700;
case 4351765u:goto L426715;
case 4351779u:goto L426723;
case 4351780u:goto L426724;
case 4351797u:goto L426735;
case 4351811u:goto L426743;
case 4351812u:goto L426744;
default:goto out_flags;}
L426680:steps+=16;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4351619u);r4=p;}
r6=r0;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(8u+r4),((r0>>0)&255u),4351624u);
r1=LD(u32,4,(8u+r4),4351628u);
r2=LD(u32,4,(8u+r4),4351632u);
ST(u8,1,(4u+r4),((r0>>0)&255u),4351636u);
r0=LD(u32,4,(4u+r4),4351640u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4351644u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4351645u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4351646u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4351647u);r4=p;}
r0=r7;
r1=r3;
{u32 t=4360640u,p=r4-4;ST(u32,4,p,4351657u,4351652u);r4=p;pc=t;goto out;}
L4266a9:steps+=13;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4351664u;if(X->exec(X->cpu,2,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4351664u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r0=(0u+r0+(r0<<2));
r0=(0u+r7+(r0<<2));
{u32 x=LD(u32,4,r4,4351685u);r4+=4;r6=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4351689u);r4+=4;goto out;}
L426700:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4351746u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4351747u);r4+=4;goto out;}
L426715:steps+=6;
r6=LD(u32,4,(0u+r2),4351765u);
ST(u32,4,(0u+r1),r6,4351767u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf)){if(steps>=X->end){pc=4351765u;goto out_flags;}goto L426715;}
L426723:steps+=1;
{u32 x=LD(u32,4,r4,4351779u);r4+=4;r6=x;}
L426724:steps+=1;
{pc=LD(u32,4,r4,4351780u);r4+=4;goto out;}
L426735:steps+=6;
r6=LD(u32,4,(0u+r2),4351797u);
ST(u32,4,(0u+r1),r6,4351799u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf)){if(steps>=X->end){pc=4351797u;goto out_flags;}goto L426735;}
L426743:steps+=1;
{u32 x=LD(u32,4,r4,4351811u);r4+=4;r6=x;}
L426744:steps+=1;
{pc=LD(u32,4,r4,4351812u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f426750(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4351824u:goto L426750;
case 4351842u:goto L426762;
case 4351851u:goto L42676b;
case 4351854u:goto L42676e;
case 4351878u:goto L426786;
case 4351887u:goto L42678f;
default:goto out_flags;}
L426750:steps+=6;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r0=(0u+(r0<<2));
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4351836u);r4=p;}
r6=(0u+r0+(r1<<0));
if(zf)goto L42676e;
L426762:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4351842u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4351843u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4351844u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4351845u);r4=p;}
{u32 t=7554634u,p=r4-4;ST(u32,4,p,4351851u,4351846u);r4=p;pc=t;goto out;}
L42676b:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L42676e:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4351856u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4351857u);r4+=4;goto out;}
L426786:steps+=4;
ST(u32,4,(0u+r0),r2,4351878u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4351878u;goto out_flags;}goto L426786;}
L42678f:steps+=1;
{pc=LD(u32,4,r4,4351887u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f426790(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4351888u:goto L426790;
case 4351909u:goto L4267a5;
case 4351918u:goto L4267ae;
case 4351921u:goto L4267b1;
default:goto out_flags;}
L426790:steps+=8;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r2=(0u+(r0<<2));
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4351904u);r4=p;}
r6=r1;
if(((sf^of)|zf))goto L4267b1;
L4267a5:steps+=5;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4351909u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4351910u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4351911u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4351912u);r4=p;}
{u32 t=7554634u,p=r4-4;ST(u32,4,p,4351918u,4351913u);r4=p;pc=t;goto out;}
L4267ae:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4267b1:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4351923u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4351924u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4267c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4351936u:goto L4267c0;
case 4351951u:goto L4267cf;
case 4351972u:goto L4267e4;
case 4351995u:goto L4267fb;
case 4352008u:goto L426808;
default:goto out_flags;}
L4267c0:steps+=6;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4351941u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4351941u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4267fb;
L4267cf:steps+=5;
r0=(0u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4351954u);r4=p;}
r1=(8u+r4);
ST(u32,4,(4u+r4),0u,4351959u);
{u32 t=7554742u,p=r4-4;ST(u32,4,p,4351972u,4351967u);r4=p;pc=t;goto out;}
L4267e4:steps+=5;
{u32 x=8299200u,p=r4-4;ST(u32,4,p,x,4351972u);r4=p;}
r1=(8u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4351981u);r4=p;}
ST(u32,4,(12u+r4),7964336u,4351982u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,4351995u,4351990u);r4=p;pc=t;goto out;}
L4267fb:steps+=3;
r2=(0u+(r1<<2));
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4352002u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4352008u,4352003u);r4=p;pc=t;goto out;}
L426808:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4352014u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f426810(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4352016u:goto L426810;
case 4352066u:goto L426842;
case 4352071u:goto L426847;
case 4352106u:goto L42686a;
case 4352111u:goto L42686f;
case 4352146u:goto L426892;
case 4352151u:goto L426897;
case 4352159u:goto L42689f;
default:goto out_flags;}
L426810:steps+=18;
r0=LD(u32,4,(28u+r4),4352016u);
r1=LD(u32,4,(28u+r4),4352020u);
r2=LD(u32,4,(28u+r4),4352024u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4352028u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4352029u);r4=p;}
r7=LD(u32,4,(36u+r4),4352030u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4352034u);r4=p;}
r0=LD(u32,4,(44u+r4),4352035u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4352039u);r4=p;}
r1=LD(u32,4,(52u+r4),4352040u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4352044u);r4=p;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r4;
ST(u32,4,(0u+r6),0u,4352052u);
ST(u32,4,(4u+r6),r0,4352058u);
ST(u32,4,(8u+r6),r1,4352061u);
if(!zf)goto L426847;
L426842:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4352071u,4352066u);r4=p;pc=t;goto out;}
L426847:steps+=11;
r2=LD(u32,4,(52u+r4),4352071u);
r0=LD(u32,4,(56u+r4),4352075u);
ST(u32,4,(0u+r6),r7,4352079u);
r7=LD(u32,4,(48u+r4),4352081u);
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r4;
ST(u32,4,(0u+r6),0u,4352092u);
ST(u32,4,(4u+r6),r2,4352098u);
ST(u32,4,(8u+r6),r0,4352101u);
if(!zf)goto L42686f;
L42686a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4352111u,4352106u);r4=p;pc=t;goto out;}
L42686f:steps+=11;
r1=LD(u32,4,(52u+r4),4352111u);
r2=LD(u32,4,(56u+r4),4352115u);
ST(u32,4,(0u+r6),r7,4352119u);
r7=LD(u32,4,(48u+r4),4352121u);
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r4;
ST(u32,4,(0u+r6),0u,4352132u);
ST(u32,4,(4u+r6),r1,4352138u);
ST(u32,4,(8u+r6),r2,4352141u);
if(!zf)goto L426897;
L426892:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4352151u,4352146u);r4=p;pc=t;goto out;}
L426897:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4352151u);r4=p;}
ST(u32,4,(0u+r6),r7,4352152u);
{u32 t=4357392u,p=r4-4;ST(u32,4,p,4352159u,4352154u);r4=p;pc=t;goto out;}
L42689f:steps+=5;
{u32 x=r4,y=(52u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,4352162u);r4+=4;r7=x;}
r0=r3;
{u32 x=LD(u32,4,r4,4352165u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4352166u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4268d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4352208u:goto L4268d0;
case 4352238u:goto L4268ee;
default:goto out_flags;}
L4268d0:steps+=12;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4352208u);r4=p;}
r1=LD(u32,4,(12u+r4),4352209u);
ST(u8,1,(0u+r4),0u,4352213u);
r0=LD(u32,4,(0u+r4),4352217u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4352220u);r4=p;}
r0=LD(u32,4,(16u+r4),4352221u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4352225u);r4=p;}
r1=LD(u32,4,(16u+r4),4352226u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4352230u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4352231u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4352232u);r4=p;}
{u32 t=4361296u,p=r4-4;ST(u32,4,p,4352238u,4352233u);r4=p;pc=t;goto out;}
L4268ee:steps+=2;
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4352241u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f426910(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4352272u:goto L426910;
case 4352304u:goto L426930;
default:goto out_flags;}
L426910:steps+=11;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4352272u);r4=p;}
r1=LD(u32,4,(12u+r4),4352273u);
r2=LD(u32,4,(12u+r4),4352277u);
ST(u8,1,(0u+r4),0u,4352281u);
r0=LD(u32,4,(0u+r4),4352285u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4352288u);r4=p;}
r0=LD(u32,4,(16u+r4),4352289u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4352293u);r4=p;}
r1=LD(u32,4,(16u+r4),4352294u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4352298u);r4=p;}
{u32 t=4357792u,p=r4-4;ST(u32,4,p,4352304u,4352299u);r4=p;pc=t;goto out;}
L426930:steps+=2;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4352307u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f426940(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4352320u:goto L426940;
case 4352335u:goto L42694f;
case 4352356u:goto L426964;
case 4352379u:goto L42697b;
case 4352392u:goto L426988;
default:goto out_flags;}
L426940:steps+=6;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4352325u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4352325u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L42697b;
L42694f:steps+=5;
r0=(0u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4352338u);r4=p;}
r1=(8u+r4);
ST(u32,4,(4u+r4),0u,4352343u);
{u32 t=7554742u,p=r4-4;ST(u32,4,p,4352356u,4352351u);r4=p;pc=t;goto out;}
L426964:steps+=5;
{u32 x=8299200u,p=r4-4;ST(u32,4,p,x,4352356u);r4=p;}
r1=(8u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4352365u);r4=p;}
ST(u32,4,(12u+r4),7964336u,4352366u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,4352379u,4352374u);r4=p;pc=t;goto out;}
L42697b:steps+=5;
r2=(0u+r1+(r1<<2));
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4352386u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4352392u,4352387u);r4=p;pc=t;goto out;}
L426988:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4352398u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4269c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4352448u:goto L4269c0;
case 4352463u:goto L4269cf;
case 4352484u:goto L4269e4;
case 4352507u:goto L4269fb;
case 4352520u:goto L426a08;
default:goto out_flags;}
L4269c0:steps+=6;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4352453u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4352453u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4269fb;
L4269cf:steps+=5;
r0=(0u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4352466u);r4=p;}
r1=(8u+r4);
ST(u32,4,(4u+r4),0u,4352471u);
{u32 t=7554742u,p=r4-4;ST(u32,4,p,4352484u,4352479u);r4=p;pc=t;goto out;}
L4269e4:steps+=5;
{u32 x=8299200u,p=r4-4;ST(u32,4,p,x,4352484u);r4=p;}
r1=(8u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4352493u);r4=p;}
ST(u32,4,(12u+r4),7964336u,4352494u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,4352507u,4352502u);r4=p;pc=t;goto out;}
L4269fb:steps+=3;
r2=(0u+(r1<<2));
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4352514u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4352520u,4352515u);r4=p;pc=t;goto out;}
L426a08:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4352526u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f426a10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4352528u:goto L426a10;
case 4352543u:goto L426a1f;
case 4352564u:goto L426a34;
case 4352587u:goto L426a4b;
case 4352600u:goto L426a58;
case 4352616u:goto L426a68;
default:goto out_flags;}
L426a10:steps+=6;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4352533u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4352533u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L426a4b;
L426a1f:steps+=5;
r0=(0u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4352546u);r4=p;}
r1=(8u+r4);
ST(u32,4,(4u+r4),0u,4352551u);
{u32 t=7554742u,p=r4-4;ST(u32,4,p,4352564u,4352559u);r4=p;pc=t;goto out;}
L426a34:steps+=5;
{u32 x=8299200u,p=r4-4;ST(u32,4,p,x,4352564u);r4=p;}
r1=(8u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4352573u);r4=p;}
ST(u32,4,(12u+r4),7964336u,4352574u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,4352587u,4352582u);r4=p;pc=t;goto out;}
L426a4b:steps+=5;
r2=(0u+r1+(r1<<1));
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4352594u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4352600u,4352595u);r4=p;pc=t;goto out;}
L426a58:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4352606u);r4+=4;goto out;}
L426a68:steps+=1;
{pc=LD(u32,4,r4,4352616u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f426a90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4352656u:goto L426a90;
case 4352674u:goto L426aa2;
case 4352683u:goto L426aab;
case 4352686u:goto L426aae;
case 4352710u:goto L426ac6;
case 4352719u:goto L426acf;
default:goto out_flags;}
L426a90:steps+=6;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r0=(0u+(r0<<2));
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4352668u);r4=p;}
r6=(0u+r0+(r1<<0));
if(zf)goto L426aae;
L426aa2:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4352674u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4352675u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4352676u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4352677u);r4=p;}
{u32 t=7554634u,p=r4-4;ST(u32,4,p,4352683u,4352678u);r4=p;pc=t;goto out;}
L426aab:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L426aae:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4352688u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4352689u);r4+=4;goto out;}
L426ac6:steps+=4;
ST(u32,4,(0u+r0),r2,4352710u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4352710u;goto out_flags;}goto L426ac6;}
L426acf:steps+=1;
{pc=LD(u32,4,r4,4352719u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f426ad0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4352720u:goto L426ad0;
case 4352741u:goto L426ae5;
case 4352750u:goto L426aee;
case 4352753u:goto L426af1;
default:goto out_flags;}
L426ad0:steps+=8;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r2=(0u+(r0<<2));
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4352736u);r4=p;}
r6=r1;
if(((sf^of)|zf))goto L426af1;
L426ae5:steps+=5;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4352741u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4352742u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4352743u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4352744u);r4=p;}
{u32 t=7554634u,p=r4-4;ST(u32,4,p,4352750u,4352745u);r4=p;pc=t;goto out;}
L426aee:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L426af1:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4352755u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4352756u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f426b00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4352768u:goto L426b00;
case 4352783u:goto L426b0f;
case 4352804u:goto L426b24;
case 4352827u:goto L426b3b;
case 4352840u:goto L426b48;
default:goto out_flags;}
L426b00:steps+=6;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4352773u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4352773u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L426b3b;
L426b0f:steps+=5;
r0=(0u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4352786u);r4=p;}
r1=(8u+r4);
ST(u32,4,(4u+r4),0u,4352791u);
{u32 t=7554742u,p=r4-4;ST(u32,4,p,4352804u,4352799u);r4=p;pc=t;goto out;}
L426b24:steps+=5;
{u32 x=8299200u,p=r4-4;ST(u32,4,p,x,4352804u);r4=p;}
r1=(8u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4352813u);r4=p;}
ST(u32,4,(12u+r4),7964336u,4352814u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,4352827u,4352822u);r4=p;pc=t;goto out;}
L426b3b:steps+=3;
r2=(0u+(r1<<2));
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4352834u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4352840u,4352835u);r4=p;pc=t;goto out;}
L426b48:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4352846u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f426b80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4352896u:goto L426b80;
case 4352914u:goto L426b92;
case 4352923u:goto L426b9b;
case 4352926u:goto L426b9e;
case 4352950u:goto L426bb6;
case 4352959u:goto L426bbf;
default:goto out_flags;}
L426b80:steps+=6;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r0=(0u+(r0<<2));
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4352908u);r4=p;}
r6=(0u+r0+(r1<<0));
if(zf)goto L426b9e;
L426b92:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4352914u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4352915u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4352916u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4352917u);r4=p;}
{u32 t=7554634u,p=r4-4;ST(u32,4,p,4352923u,4352918u);r4=p;pc=t;goto out;}
L426b9b:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L426b9e:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4352928u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4352929u);r4+=4;goto out;}
L426bb6:steps+=4;
ST(u32,4,(0u+r0),r2,4352950u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4352950u;goto out_flags;}goto L426bb6;}
L426bbf:steps+=1;
{pc=LD(u32,4,r4,4352959u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f426bc0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4352960u:goto L426bc0;
case 4352981u:goto L426bd5;
case 4352990u:goto L426bde;
case 4352993u:goto L426be1;
case 4353046u:goto L426c16;
default:goto out_flags;}
L426bc0:steps+=8;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r2=(0u+(r0<<2));
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4352976u);r4=p;}
r6=r1;
if(((sf^of)|zf))goto L426be1;
L426bd5:steps+=5;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4352981u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4352982u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4352983u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4352984u);r4=p;}
{u32 t=7554634u,p=r4-4;ST(u32,4,p,4352990u,4352985u);r4=p;pc=t;goto out;}
L426bde:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L426be1:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4352995u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4352996u);r4+=4;goto out;}
L426c16:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4353048u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4353049u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f426c20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4353056u:goto L426c20;
case 4353076u:goto L426c34;
case 4353085u:goto L426c3d;
case 4353088u:goto L426c40;
default:goto out_flags;}
L426c20:steps+=7;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(0u+(r0<<2));
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4353070u);r4=p;}
r6=(0u+r1+(r2<<0));
if(((sf^of)|zf))goto L426c40;
L426c34:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4353076u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4353077u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4353078u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4353079u);r4=p;}
{u32 t=7554634u,p=r4-4;ST(u32,4,p,4353085u,4353080u);r4=p;pc=t;goto out;}
L426c3d:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L426c40:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4353090u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4353091u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f426c50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4353104u:goto L426c50;
case 4353131u:goto L426c6b;
case 4353176u:goto L426c98;
default:goto out_flags;}
L426c50:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4353104u);r4=p;}
ST(u8,1,(0u+r4),0u,4353105u);
r0=LD(u32,4,(0u+r4),4353109u);
r1=LD(u32,4,(0u+r4),4353112u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4353115u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4353116u);r4=p;}
r1=LD(u32,4,(20u+r4),4353117u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4353121u);r4=p;}
r2=LD(u32,4,(20u+r4),4353122u);
{u32 t=4358320u,p=r4-4;ST(u32,4,p,4353131u,4353126u);r4=p;pc=t;goto out;}
L426c6b:steps+=2;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4353134u);r4+=4;goto out;}
L426c98:steps+=1;
{pc=LD(u32,4,r4,4353176u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f426cb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4353200u:goto L426cb0;
case 4353215u:goto L426cbf;
case 4353236u:goto L426cd4;
case 4353259u:goto L426ceb;
case 4353272u:goto L426cf8;
default:goto out_flags;}
L426cb0:steps+=6;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4353205u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4353205u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L426ceb;
L426cbf:steps+=5;
r0=(0u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4353218u);r4=p;}
r1=(8u+r4);
ST(u32,4,(4u+r4),0u,4353223u);
{u32 t=7554742u,p=r4-4;ST(u32,4,p,4353236u,4353231u);r4=p;pc=t;goto out;}
L426cd4:steps+=5;
{u32 x=8299200u,p=r4-4;ST(u32,4,p,x,4353236u);r4=p;}
r1=(8u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4353245u);r4=p;}
ST(u32,4,(12u+r4),7964336u,4353246u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,4353259u,4353254u);r4=p;pc=t;goto out;}
L426ceb:steps+=5;
r2=(0u+r1+(r1<<2));
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4353266u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4353272u,4353267u);r4=p;pc=t;goto out;}
L426cf8:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4353278u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f426d10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4353296u:goto L426d10;
case 4353314u:goto L426d22;
case 4353323u:goto L426d2b;
case 4353326u:goto L426d2e;
case 4353350u:goto L426d46;
case 4353359u:goto L426d4f;
default:goto out_flags;}
L426d10:steps+=6;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r0=(0u+(r0<<2));
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4353308u);r4=p;}
r6=(0u+r0+(r1<<0));
if(zf)goto L426d2e;
L426d22:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4353314u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4353315u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4353316u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4353317u);r4=p;}
{u32 t=7554634u,p=r4-4;ST(u32,4,p,4353323u,4353318u);r4=p;pc=t;goto out;}
L426d2b:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L426d2e:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4353328u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4353329u);r4+=4;goto out;}
L426d46:steps+=4;
ST(u32,4,(0u+r0),r2,4353350u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4353350u;goto out_flags;}goto L426d46;}
L426d4f:steps+=1;
{pc=LD(u32,4,r4,4353359u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f426d50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4353360u:goto L426d50;
case 4353381u:goto L426d65;
case 4353390u:goto L426d6e;
case 4353393u:goto L426d71;
default:goto out_flags;}
L426d50:steps+=8;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r2=(0u+(r0<<2));
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4353376u);r4=p;}
r6=r1;
if(((sf^of)|zf))goto L426d71;
L426d65:steps+=5;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4353381u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4353382u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4353383u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4353384u);r4=p;}
{u32 t=7554634u,p=r4-4;ST(u32,4,p,4353390u,4353385u);r4=p;pc=t;goto out;}
L426d6e:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L426d71:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4353395u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4353396u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f426d80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4353408u:goto L426d80;
case 4353423u:goto L426d8f;
case 4353444u:goto L426da4;
case 4353467u:goto L426dbb;
case 4353480u:goto L426dc8;
default:goto out_flags;}
L426d80:steps+=6;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4353413u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4353413u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L426dbb;
L426d8f:steps+=5;
r0=(0u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4353426u);r4=p;}
r1=(8u+r4);
ST(u32,4,(4u+r4),0u,4353431u);
{u32 t=7554742u,p=r4-4;ST(u32,4,p,4353444u,4353439u);r4=p;pc=t;goto out;}
L426da4:steps+=5;
{u32 x=8299200u,p=r4-4;ST(u32,4,p,x,4353444u);r4=p;}
r1=(8u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4353453u);r4=p;}
ST(u32,4,(12u+r4),7964336u,4353454u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,4353467u,4353462u);r4=p;pc=t;goto out;}
L426dbb:steps+=3;
r2=(0u+(r1<<2));
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4353474u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4353480u,4353475u);r4=p;pc=t;goto out;}
L426dc8:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4353486u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f426de0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4353504u:goto L426de0;
case 4353519u:goto L426def;
case 4353540u:goto L426e04;
case 4353563u:goto L426e1b;
case 4353578u:goto L426e2a;
case 4353608u:goto L426e48;
case 4353640u:goto L426e68;
case 4353660u:goto L426e7c;
case 4353674u:goto L426e8a;
case 4353679u:goto L426e8f;
default:goto out_flags;}
L426de0:steps+=6;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4353509u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4353509u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(24u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L426e1b;
L426def:steps+=5;
r0=(0u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4353522u);r4=p;}
r1=(8u+r4);
ST(u32,4,(4u+r4),0u,4353527u);
{u32 t=7554742u,p=r4-4;ST(u32,4,p,4353540u,4353535u);r4=p;pc=t;goto out;}
L426e04:steps+=5;
{u32 x=8299200u,p=r4-4;ST(u32,4,p,x,4353540u);r4=p;}
r1=(8u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4353549u);r4=p;}
ST(u32,4,(12u+r4),7964336u,4353550u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,4353563u,4353558u);r4=p;pc=t;goto out;}
L426e1b:steps+=6;
r2=(0u+r1+(r1<<1));
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4353572u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4353578u,4353573u);r4=p;pc=t;goto out;}
L426e2a:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4353584u);r4+=4;goto out;}
L426e48:steps+=1;
{pc=LD(u32,4,r4,4353608u);r4+=4;goto out;}
L426e68:steps+=1;
{pc=LD(u32,4,r4,4353640u);r4+=4;goto out;}
L426e7c:steps+=1;
{pc=LD(u32,4,r4,4353660u);r4+=4;goto out;}
L426e8a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4353679u,4353674u);r4=p;pc=t;goto out;}
L426e8f:steps+=6;
r0=LD(u32,4,(4u+r7),4353679u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(4u+r6),4353684u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(!zf))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{pc=LD(u32,4,r4,4353692u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f426ea0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4353696u:goto L426ea0;
case 4353714u:goto L426eb2;
default:goto out_flags;}
L426ea0:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4353696u);r4=p;}
r1=(0u+r4);
ST(u32,4,(0u+r6),8039068u,4353700u);
ST(u32,4,(0u+r4),r6,4353706u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,4353714u,4353709u);r4=p;pc=t;goto out;}
L426eb2:steps+=9;
r0=LD(u32,4,(8u+r4),4353714u);
r1=LD(u32,4,(12u+r4),4353718u);
ST(u32,4,(8u+r6),r0,4353722u);
ST(u32,4,(0u+r6),8045468u,4353725u);
ST(u32,4,(12u+r6),r1,4353731u);
ST(u32,4,(16u+r6),0u,4353734u);
r0=r6;
{u32 x=LD(u32,4,r4,4353743u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4353744u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f426ee0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4353760u:goto L426ee0;
case 4353783u:goto L426ef7;
default:goto out_flags;}
L426ee0:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4353760u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(12u+r1),4353766u);
r1=LD(u32,4,(8u+r1),4353769u);
r2=LD(u32,4,(8u+r5),4353772u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4353775u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4353776u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4353777u);r4=p;}
{u32 t=4361936u,p=r4-4;ST(u32,4,p,4353783u,4353778u);r4=p;pc=t;goto out;}
L426ef7:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r4=r5;
{u32 x=LD(u32,4,r4,4353788u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4353789u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f426f00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4353792u:goto L426f00;
case 4353810u:goto L426f12;
default:goto out_flags;}
L426f00:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4353792u);r4=p;}
r1=(0u+r4);
ST(u32,4,(0u+r6),8039068u,4353796u);
ST(u32,4,(0u+r4),r6,4353802u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,4353810u,4353805u);r4=p;pc=t;goto out;}
L426f12:steps+=9;
r0=LD(u32,4,(8u+r4),4353810u);
r1=LD(u32,4,(12u+r4),4353814u);
ST(u32,4,(8u+r6),r0,4353818u);
ST(u32,4,(0u+r6),8045480u,4353821u);
ST(u32,4,(12u+r6),r1,4353827u);
ST(u32,4,(16u+r6),0u,4353830u);
r0=r6;
{u32 x=LD(u32,4,r4,4353839u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4353840u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f426f40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4353856u:goto L426f40;
case 4353871u:goto L426f4f;
default:goto out_flags;}
L426f40:steps+=6;
r0=LD(u32,4,(8u+r1),4353856u);
r1=LD(u32,4,(12u+r1),4353859u);
r2=LD(u32,4,(4u+r4),4353862u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4353866u);r4=p;}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4353871u,4353869u);r4=p;pc=t;goto out;}
L426f4f:steps+=12;
r1=LD(u32,4,(8547524u),4353871u);
r1=LD(u32,4,(120u+r1),4353877u);
r6=LD(u32,4,(8u+r1),4353880u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(!zf))<<0)&255u);
ST(u32,4,(0u+r6),1u,4353890u);
r0=1u;
ST(u32,4,(8u+r6),r2,4353901u);
{u32 x=LD(u32,4,(8u+r1),4353904u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r1),z,4353904u);}
{u32 x=LD(u32,4,r4,4353908u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4353909u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f426f80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4353920u:goto L426f80;
case 4353938u:goto L426f92;
default:goto out_flags;}
L426f80:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4353920u);r4=p;}
r1=(0u+r4);
ST(u32,4,(0u+r6),8039068u,4353924u);
ST(u32,4,(0u+r4),r6,4353930u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,4353938u,4353933u);r4=p;pc=t;goto out;}
L426f92:steps+=9;
r0=LD(u32,4,(8u+r4),4353938u);
r1=LD(u32,4,(12u+r4),4353942u);
ST(u32,4,(8u+r6),r0,4353946u);
ST(u32,4,(0u+r6),8045492u,4353949u);
ST(u32,4,(12u+r6),r1,4353955u);
ST(u32,4,(16u+r6),0u,4353958u);
r0=r6;
{u32 x=LD(u32,4,r4,4353967u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4353968u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f426fc0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4353984u:goto L426fc0;
case 4353998u:goto L426fce;
default:goto out_flags;}
L426fc0:steps+=5;
r0=LD(u32,4,(8u+r1),4353984u);
r1=LD(u32,4,(12u+r1),4353987u);
r2=LD(u32,4,(4u+r4),4353990u);
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4353998u,4353996u);r4=p;pc=t;goto out;}
L426fce:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4354000u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f426fe0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4354016u:goto L426fe0;
case 4354034u:goto L426ff2;
default:goto out_flags;}
L426fe0:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4354016u);r4=p;}
r1=(0u+r4);
ST(u32,4,(0u+r6),8039068u,4354020u);
ST(u32,4,(0u+r4),r6,4354026u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,4354034u,4354029u);r4=p;pc=t;goto out;}
L426ff2:steps+=9;
r0=LD(u32,4,(8u+r4),4354034u);
r1=LD(u32,4,(12u+r4),4354038u);
ST(u32,4,(8u+r6),r0,4354042u);
ST(u32,4,(0u+r6),8045504u,4354045u);
ST(u32,4,(12u+r6),r1,4354051u);
ST(u32,4,(16u+r6),0u,4354054u);
r0=r6;
{u32 x=LD(u32,4,r4,4354063u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4354064u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f427020(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4354080u:goto L427020;
case 4354107u:goto L42703b;
default:goto out_flags;}
L427020:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4354080u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=LD(u32,4,(12u+r1),4354086u);
r0=LD(u32,4,(16u+r1),4354089u);
r1=LD(u32,4,(8u+r1),4354092u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4354095u);r4=p;}
r2=LD(u32,4,(8u+r5),4354096u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4354099u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4354100u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4354101u);r4=p;}
{u32 t=4362224u,p=r4-4;ST(u32,4,p,4354107u,4354102u);r4=p;pc=t;goto out;}
L42703b:steps+=4;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r4=r5;
{u32 x=LD(u32,4,r4,4354112u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4354113u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f427050(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4354128u:goto L427050;
case 4354146u:goto L427062;
default:goto out_flags;}
L427050:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4354128u);r4=p;}
r1=(0u+r4);
ST(u32,4,(0u+r6),8039068u,4354132u);
ST(u32,4,(0u+r4),r6,4354138u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,4354146u,4354141u);r4=p;pc=t;goto out;}
L427062:steps+=9;
r0=LD(u32,4,(8u+r4),4354146u);
r1=LD(u32,4,(12u+r4),4354150u);
ST(u32,4,(8u+r6),r0,4354154u);
ST(u32,4,(0u+r6),8045516u,4354157u);
ST(u32,4,(12u+r6),r1,4354163u);
ST(u32,4,(16u+r6),0u,4354166u);
r0=r6;
{u32 x=LD(u32,4,r4,4354175u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4354176u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f427090(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4354192u:goto L427090;
case 4354215u:goto L4270a7;
default:goto out_flags;}
L427090:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4354192u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(12u+r1),4354198u);
r1=LD(u32,4,(8u+r1),4354201u);
r2=LD(u32,4,(8u+r5),4354204u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4354207u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4354208u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4354209u);r4=p;}
{u32 t=4362480u,p=r4-4;ST(u32,4,p,4354215u,4354210u);r4=p;pc=t;goto out;}
L4270a7:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r4=r5;
{u32 x=LD(u32,4,r4,4354220u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4354221u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4270b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4354224u:goto L4270b0;
case 4354242u:goto L4270c2;
default:goto out_flags;}
L4270b0:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4354224u);r4=p;}
r1=(0u+r4);
ST(u32,4,(0u+r6),8039068u,4354228u);
ST(u32,4,(0u+r4),r6,4354234u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,4354242u,4354237u);r4=p;pc=t;goto out;}
L4270c2:steps+=9;
r0=LD(u32,4,(8u+r4),4354242u);
r1=LD(u32,4,(12u+r4),4354246u);
ST(u32,4,(8u+r6),r0,4354250u);
ST(u32,4,(0u+r6),8045528u,4354253u);
ST(u32,4,(12u+r6),r1,4354259u);
ST(u32,4,(16u+r6),0u,4354262u);
r0=r6;
{u32 x=LD(u32,4,r4,4354271u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4354272u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4270f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4354288u:goto L4270f0;
case 4354311u:goto L427107;
default:goto out_flags;}
L4270f0:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4354288u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(12u+r1),4354294u);
r1=LD(u32,4,(8u+r1),4354297u);
r2=LD(u32,4,(8u+r5),4354300u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4354303u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4354304u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4354305u);r4=p;}
{u32 t=4362736u,p=r4-4;ST(u32,4,p,4354311u,4354306u);r4=p;pc=t;goto out;}
L427107:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r4=r5;
{u32 x=LD(u32,4,r4,4354316u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4354317u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f427110(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4354320u:goto L427110;
case 4354338u:goto L427122;
default:goto out_flags;}
L427110:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4354320u);r4=p;}
r1=(0u+r4);
ST(u32,4,(0u+r6),8039068u,4354324u);
ST(u32,4,(0u+r4),r6,4354330u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,4354338u,4354333u);r4=p;pc=t;goto out;}
L427122:steps+=9;
r0=LD(u32,4,(8u+r4),4354338u);
r1=LD(u32,4,(12u+r4),4354342u);
ST(u32,4,(8u+r6),r0,4354346u);
ST(u32,4,(0u+r6),8045540u,4354349u);
ST(u32,4,(12u+r6),r1,4354355u);
ST(u32,4,(16u+r6),0u,4354358u);
r0=r6;
{u32 x=LD(u32,4,r4,4354367u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4354368u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f427150(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4354384u:goto L427150;
case 4354399u:goto L42715f;
default:goto out_flags;}
L427150:steps+=6;
r0=LD(u32,4,(8u+r1),4354384u);
r1=LD(u32,4,(12u+r1),4354387u);
r2=LD(u32,4,(4u+r4),4354390u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4354394u);r4=p;}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4354399u,4354397u);r4=p;pc=t;goto out;}
L42715f:steps+=12;
r1=LD(u32,4,(8547524u),4354399u);
r1=LD(u32,4,(120u+r1),4354405u);
r6=LD(u32,4,(8u+r1),4354408u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(!zf))<<0)&255u);
ST(u32,4,(0u+r6),1u,4354418u);
r0=1u;
ST(u32,4,(8u+r6),r2,4354429u);
{u32 x=LD(u32,4,(8u+r1),4354432u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r1),z,4354432u);}
{u32 x=LD(u32,4,r4,4354436u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4354437u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f427190(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4354448u:goto L427190;
case 4354466u:goto L4271a2;
default:goto out_flags;}
L427190:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4354448u);r4=p;}
r1=(0u+r4);
ST(u32,4,(0u+r6),8039068u,4354452u);
ST(u32,4,(0u+r4),r6,4354458u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,4354466u,4354461u);r4=p;pc=t;goto out;}
L4271a2:steps+=9;
r0=LD(u32,4,(8u+r4),4354466u);
r1=LD(u32,4,(12u+r4),4354470u);
ST(u32,4,(8u+r6),r0,4354474u);
ST(u32,4,(0u+r6),8045552u,4354477u);
ST(u32,4,(12u+r6),r1,4354483u);
ST(u32,4,(16u+r6),0u,4354486u);
r0=r6;
{u32 x=LD(u32,4,r4,4354495u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4354496u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4271d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4354512u:goto L4271d0;
case 4354535u:goto L4271e7;
default:goto out_flags;}
L4271d0:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4354512u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(12u+r1),4354518u);
r1=LD(u32,4,(8u+r1),4354521u);
r2=LD(u32,4,(8u+r5),4354524u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4354527u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4354528u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4354529u);r4=p;}
{u32 t=4362912u,p=r4-4;ST(u32,4,p,4354535u,4354530u);r4=p;pc=t;goto out;}
L4271e7:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r4=r5;
{u32 x=LD(u32,4,r4,4354540u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4354541u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4271f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4354544u:goto L4271f0;
case 4354562u:goto L427202;
default:goto out_flags;}
L4271f0:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4354544u);r4=p;}
r1=(0u+r4);
ST(u32,4,(0u+r6),8039068u,4354548u);
ST(u32,4,(0u+r4),r6,4354554u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,4354562u,4354557u);r4=p;pc=t;goto out;}
L427202:steps+=9;
r0=LD(u32,4,(8u+r4),4354562u);
r1=LD(u32,4,(12u+r4),4354566u);
ST(u32,4,(8u+r6),r0,4354570u);
ST(u32,4,(0u+r6),8045564u,4354573u);
ST(u32,4,(12u+r6),r1,4354579u);
ST(u32,4,(16u+r6),0u,4354582u);
r0=r6;
{u32 x=LD(u32,4,r4,4354591u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4354592u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f427230(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4354608u:goto L427230;
case 4354631u:goto L427247;
default:goto out_flags;}
L427230:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4354608u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(12u+r1),4354614u);
r1=LD(u32,4,(8u+r1),4354617u);
r2=LD(u32,4,(8u+r5),4354620u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4354623u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4354624u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4354625u);r4=p;}
{u32 t=4363216u,p=r4-4;ST(u32,4,p,4354631u,4354626u);r4=p;pc=t;goto out;}
L427247:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r4=r5;
{u32 x=LD(u32,4,r4,4354636u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4354637u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f427250(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4354640u:goto L427250;
case 4354658u:goto L427262;
default:goto out_flags;}
L427250:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4354640u);r4=p;}
r1=(0u+r4);
ST(u32,4,(0u+r6),8039068u,4354644u);
ST(u32,4,(0u+r4),r6,4354650u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,4354658u,4354653u);r4=p;pc=t;goto out;}
L427262:steps+=9;
r0=LD(u32,4,(8u+r4),4354658u);
r1=LD(u32,4,(12u+r4),4354662u);
ST(u32,4,(8u+r6),r0,4354666u);
ST(u32,4,(0u+r6),8045576u,4354669u);
ST(u32,4,(12u+r6),r1,4354675u);
ST(u32,4,(16u+r6),0u,4354678u);
r0=r6;
{u32 x=LD(u32,4,r4,4354687u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4354688u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f427290(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4354704u:goto L427290;
case 4354727u:goto L4272a7;
default:goto out_flags;}
L427290:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4354704u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(12u+r1),4354710u);
r1=LD(u32,4,(8u+r1),4354713u);
r2=LD(u32,4,(8u+r5),4354716u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4354719u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4354720u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4354721u);r4=p;}
{u32 t=4363296u,p=r4-4;ST(u32,4,p,4354727u,4354722u);r4=p;pc=t;goto out;}
L4272a7:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r4=r5;
{u32 x=LD(u32,4,r4,4354732u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4354733u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4272b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4354736u:goto L4272b0;
case 4354754u:goto L4272c2;
default:goto out_flags;}
L4272b0:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4354736u);r4=p;}
r1=(0u+r4);
ST(u32,4,(0u+r6),8039068u,4354740u);
ST(u32,4,(0u+r4),r6,4354746u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,4354754u,4354749u);r4=p;pc=t;goto out;}
L4272c2:steps+=9;
r0=LD(u32,4,(8u+r4),4354754u);
r1=LD(u32,4,(12u+r4),4354758u);
ST(u32,4,(8u+r6),r0,4354762u);
ST(u32,4,(0u+r6),8045588u,4354765u);
ST(u32,4,(12u+r6),r1,4354771u);
ST(u32,4,(16u+r6),0u,4354774u);
r0=r6;
{u32 x=LD(u32,4,r4,4354783u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4354784u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4272f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4354800u:goto L4272f0;
case 4354814u:goto L4272fe;
default:goto out_flags;}
L4272f0:steps+=5;
r0=LD(u32,4,(8u+r1),4354800u);
r1=LD(u32,4,(12u+r1),4354803u);
r2=LD(u32,4,(4u+r4),4354806u);
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4354814u,4354812u);r4=p;pc=t;goto out;}
L4272fe:steps+=8;
r1=LD(u32,4,(8547524u),4354814u);
r1=LD(u32,4,(120u+r1),4354820u);
r2=LD(u32,4,(8u+r1),4354823u);
ST(u32,4,(8u+r2),r0,4354826u);
ST(u32,4,(0u+r2),4u,4354829u);
{u32 x=LD(u32,4,(8u+r1),4354835u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r1),z,4354835u);}
r0=1u;
{pc=LD(u32,4,r4,4354844u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f427320(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4354848u:goto L427320;
case 4354866u:goto L427332;
default:goto out_flags;}
L427320:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4354848u);r4=p;}
r1=(0u+r4);
ST(u32,4,(0u+r6),8039068u,4354852u);
ST(u32,4,(0u+r4),r6,4354858u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,4354866u,4354861u);r4=p;pc=t;goto out;}
L427332:steps+=9;
r0=LD(u32,4,(8u+r4),4354866u);
r1=LD(u32,4,(12u+r4),4354870u);
ST(u32,4,(8u+r6),r0,4354874u);
ST(u32,4,(0u+r6),8045600u,4354877u);
ST(u32,4,(12u+r6),r1,4354883u);
ST(u32,4,(16u+r6),0u,4354886u);
r0=r6;
{u32 x=LD(u32,4,r4,4354895u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4354896u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f427360(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4354912u:goto L427360;
case 4354927u:goto L42736f;
default:goto out_flags;}
L427360:steps+=6;
r0=LD(u32,4,(8u+r1),4354912u);
r1=LD(u32,4,(12u+r1),4354915u);
r2=LD(u32,4,(4u+r4),4354918u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4354922u);r4=p;}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4354927u,4354925u);r4=p;pc=t;goto out;}
L42736f:steps+=12;
r1=LD(u32,4,(8547524u),4354927u);
r1=LD(u32,4,(120u+r1),4354933u);
r6=LD(u32,4,(8u+r1),4354936u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(!zf))<<0)&255u);
ST(u32,4,(0u+r6),1u,4354946u);
r0=1u;
ST(u32,4,(8u+r6),r2,4354957u);
{u32 x=LD(u32,4,(8u+r1),4354960u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r1),z,4354960u);}
{u32 x=LD(u32,4,r4,4354964u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4354965u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4273a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4354976u:goto L4273a0;
case 4354994u:goto L4273b2;
default:goto out_flags;}
L4273a0:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4354976u);r4=p;}
r1=(0u+r4);
ST(u32,4,(0u+r6),8039068u,4354980u);
ST(u32,4,(0u+r4),r6,4354986u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,4354994u,4354989u);r4=p;pc=t;goto out;}
L4273b2:steps+=9;
r0=LD(u32,4,(8u+r4),4354994u);
r1=LD(u32,4,(12u+r4),4354998u);
ST(u32,4,(8u+r6),r0,4355002u);
ST(u32,4,(0u+r6),8045612u,4355005u);
ST(u32,4,(12u+r6),r1,4355011u);
ST(u32,4,(16u+r6),0u,4355014u);
r0=r6;
{u32 x=LD(u32,4,r4,4355023u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4355024u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4273e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4355040u:goto L4273e0;
case 4355066u:goto L4273fa;
default:goto out_flags;}
L4273e0:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4355040u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8u+r1),4355049u);
r1=LD(u32,4,(12u+r1),4355052u);
r2=LD(u32,4,(8u+r5),4355055u);
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r4),r0,4355060u);
{u32 t=LD(u32,4,(0u+r4),4355063u),p=r4-4;ST(u32,4,p,4355066u,4355063u);r4=p;pc=t;goto out;}
L4273fa:steps+=12;
SAVE_REGS;SAVE_FLAGS;*X->eip=4355066u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4355066u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(8547524u),4355069u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4355074u;if(X->exec(X->cpu,4,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4355074u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(120u+r0),4355077u);
r1=LD(u32,4,(8u+r0),4355080u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4355083u;if(X->exec(X->cpu,5,66391604461576ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4355083u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(0u+r1),3u,4355086u);
{u32 x=LD(u32,4,(8u+r0),4355092u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,4355092u);}
r0=1u;
r4=r5;
{u32 x=LD(u32,4,r4,4355103u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4355104u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f427460(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4355168u:goto L427460;
case 4355214u:goto L42748e;
case 4355223u:goto L427497;
case 4355227u:goto L42749b;
case 4355229u:goto L42749d;
case 4355266u:goto L4274c2;
case 4355301u:goto L4274e5;
case 4355308u:goto L4274ec;
case 4355318u:goto L4274f6;
case 4355321u:goto L4274f9;
default:goto out_flags;}
L427460:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4355168u);r4=p;}
{u32 x=7893256u,p=r4-4;ST(u32,4,p,x,4355170u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4355175u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4355181u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4355185u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4355186u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4355187u);r4=p;}
r0=LD(u32,4,(8474856u),4355188u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4355195u);r4=p;}
r0=(44u+r4);
ST(u32,4,(0u+X->fs),r0,4355200u);
r3=r1;
r6=r2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42749b;
L42748e:steps+=4;
r0=LD(u32,4,(0u+r6),4355214u);
r2=LD(u32,4,(8u+r0),4355216u);
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4355223u,4355221u);r4=p;pc=t;goto out;}
L427497:steps+=2;
r7=r0;
goto L42749d;
L42749b:steps+=1;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L42749d:steps+=7;
{u32 x=4u,p=r4-4;ST(u32,4,p,x,4355229u);r4=p;}
{u32 x=8042188u,p=r4-4;ST(u32,4,p,x,4355231u);r4=p;}
r1=(24u+r4);
ST(u32,4,(48u+r4),15u,4355240u);
ST(u32,4,(44u+r4),0u,4355248u);
ST(u8,1,(28u+r4),0u,4355256u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4355266u,4355261u);r4=p;pc=t;goto out;}
L4274c2:steps+=10;
{u32 x=r3,y=(4294967041u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4355272u);r4=p;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4355275u);r4=p;}
r0=(24u+r4);
ST(u32,4,(60u+r4),0u,4355280u);
r1=LD(u32,4,(8547524u),4355288u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4355294u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4355295u);r4=p;}
{u32 t=7156064u,p=r4-4;ST(u32,4,p,4355301u,4355296u);r4=p;pc=t;goto out;}
L4274e5:steps+=2;
{u32 x=LD(u32,4,(40u+r4),4355301u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4274f9;
L4274ec:steps+=3;
r2=LD(u32,4,(20u+r4),4355308u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4355312u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4355318u,4355313u);r4=p;pc=t;goto out;}
L4274f6:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4274f9:steps+=9;
r0=1u;
r1=LD(u32,4,(44u+r4),4355326u);
ST(u32,4,(0u+X->fs),r1,4355330u);
{u32 x=LD(u32,4,r4,4355337u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4355338u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4355339u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4355340u);r4+=4;r3=x;}
{u32 x=r4,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4355344u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f427520(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4355360u:goto L427520;
case 4355376u:goto L427530;
case 4355382u:goto L427536;
case 4355385u:goto L427539;
default:goto out_flags;}
L427520:steps+=5;
{u32 x=LD(u8,1,(4u+r4),4355360u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4355365u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,4355368u);
if(zf)goto L427539;
L427530:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4355376u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4355382u,4355377u);r4=p;pc=t;goto out;}
L427536:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L427539:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4355387u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4355388u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f427540(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4355392u:goto L427540;
case 4355408u:goto L427550;
case 4355414u:goto L427556;
case 4355417u:goto L427559;
default:goto out_flags;}
L427540:steps+=5;
{u32 x=LD(u8,1,(4u+r4),4355392u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4355397u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,4355400u);
if(zf)goto L427559;
L427550:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4355408u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4355414u,4355409u);r4=p;pc=t;goto out;}
L427556:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L427559:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4355419u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4355420u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f427560(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4355424u:goto L427560;
case 4355440u:goto L427570;
case 4355446u:goto L427576;
case 4355449u:goto L427579;
default:goto out_flags;}
L427560:steps+=5;
{u32 x=LD(u8,1,(4u+r4),4355424u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4355429u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,4355432u);
if(zf)goto L427579;
L427570:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4355440u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4355446u,4355441u);r4=p;pc=t;goto out;}
L427576:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L427579:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4355451u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4355452u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f427580(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4355456u:goto L427580;
case 4355472u:goto L427590;
case 4355478u:goto L427596;
case 4355481u:goto L427599;
default:goto out_flags;}
L427580:steps+=5;
{u32 x=LD(u8,1,(4u+r4),4355456u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4355461u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,4355464u);
if(zf)goto L427599;
L427590:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4355472u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4355478u,4355473u);r4=p;pc=t;goto out;}
L427596:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L427599:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4355483u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4355484u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4275a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4355488u:goto L4275a0;
case 4355504u:goto L4275b0;
case 4355510u:goto L4275b6;
case 4355513u:goto L4275b9;
default:goto out_flags;}
L4275a0:steps+=5;
{u32 x=LD(u8,1,(4u+r4),4355488u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4355493u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,4355496u);
if(zf)goto L4275b9;
L4275b0:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4355504u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4355510u,4355505u);r4=p;pc=t;goto out;}
L4275b6:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4275b9:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4355515u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4355516u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4275c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4355520u:goto L4275c0;
case 4355536u:goto L4275d0;
case 4355542u:goto L4275d6;
case 4355545u:goto L4275d9;
default:goto out_flags;}
L4275c0:steps+=5;
{u32 x=LD(u8,1,(4u+r4),4355520u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4355525u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,4355528u);
if(zf)goto L4275d9;
L4275d0:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4355536u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4355542u,4355537u);r4=p;pc=t;goto out;}
L4275d6:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4275d9:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4355547u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4355548u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4275e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4355552u:goto L4275e0;
case 4355568u:goto L4275f0;
case 4355574u:goto L4275f6;
case 4355577u:goto L4275f9;
default:goto out_flags;}
L4275e0:steps+=5;
{u32 x=LD(u8,1,(4u+r4),4355552u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4355557u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,4355560u);
if(zf)goto L4275f9;
L4275f0:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4355568u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4355574u,4355569u);r4=p;pc=t;goto out;}
L4275f6:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4275f9:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4355579u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4355580u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f427600(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4355584u:goto L427600;
case 4355600u:goto L427610;
case 4355606u:goto L427616;
case 4355609u:goto L427619;
default:goto out_flags;}
L427600:steps+=5;
{u32 x=LD(u8,1,(4u+r4),4355584u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4355589u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,4355592u);
if(zf)goto L427619;
L427610:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4355600u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4355606u,4355601u);r4=p;pc=t;goto out;}
L427616:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L427619:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4355611u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4355612u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f427620(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4355616u:goto L427620;
case 4355632u:goto L427630;
case 4355638u:goto L427636;
case 4355641u:goto L427639;
default:goto out_flags;}
L427620:steps+=5;
{u32 x=LD(u8,1,(4u+r4),4355616u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4355621u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,4355624u);
if(zf)goto L427639;
L427630:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4355632u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4355638u,4355633u);r4=p;pc=t;goto out;}
L427636:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L427639:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4355643u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4355644u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f427640(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4355648u:goto L427640;
case 4355664u:goto L427650;
case 4355670u:goto L427656;
case 4355673u:goto L427659;
default:goto out_flags;}
L427640:steps+=5;
{u32 x=LD(u8,1,(4u+r4),4355648u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4355653u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,4355656u);
if(zf)goto L427659;
L427650:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4355664u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4355670u,4355665u);r4=p;pc=t;goto out;}
L427656:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L427659:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4355675u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4355676u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f427660(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4355680u:goto L427660;
case 4355696u:goto L427670;
case 4355702u:goto L427676;
case 4355705u:goto L427679;
default:goto out_flags;}
L427660:steps+=5;
{u32 x=LD(u8,1,(4u+r4),4355680u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4355685u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,4355688u);
if(zf)goto L427679;
L427670:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4355696u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4355702u,4355697u);r4=p;pc=t;goto out;}
L427676:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L427679:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4355707u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4355708u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f427680(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4355712u:goto L427680;
case 4355728u:goto L427690;
case 4355734u:goto L427696;
case 4355737u:goto L427699;
default:goto out_flags;}
L427680:steps+=5;
{u32 x=LD(u8,1,(4u+r4),4355712u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4355717u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,4355720u);
if(zf)goto L427699;
L427690:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4355728u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4355734u,4355729u);r4=p;pc=t;goto out;}
L427696:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L427699:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4355739u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4355740u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4276a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4355744u:goto L4276a0;
case 4355760u:goto L4276b0;
case 4355766u:goto L4276b6;
case 4355769u:goto L4276b9;
default:goto out_flags;}
L4276a0:steps+=5;
{u32 x=LD(u8,1,(4u+r4),4355744u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4355749u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,4355752u);
if(zf)goto L4276b9;
L4276b0:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4355760u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4355766u,4355761u);r4=p;pc=t;goto out;}
L4276b6:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4276b9:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4355771u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4355772u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4276c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4355776u:goto L4276c0;
default:goto out_flags;}
L4276c0:steps+=2;
ST(u32,4,(0u+r0),8039068u,4355776u);
{pc=LD(u32,4,r4,4355782u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4276d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4355792u:goto L4276d0;
default:goto out_flags;}
L4276d0:steps+=2;
ST(u32,4,(0u+r0),8039068u,4355792u);
{pc=LD(u32,4,r4,4355798u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4276e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4355808u:goto L4276e0;
default:goto out_flags;}
L4276e0:steps+=2;
ST(u32,4,(0u+r0),8039068u,4355808u);
{pc=LD(u32,4,r4,4355814u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4276f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4355824u:goto L4276f0;
default:goto out_flags;}
L4276f0:steps+=2;
ST(u32,4,(0u+r0),8039068u,4355824u);
{pc=LD(u32,4,r4,4355830u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f427700(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4355840u:goto L427700;
default:goto out_flags;}
L427700:steps+=2;
ST(u32,4,(0u+r0),8039068u,4355840u);
{pc=LD(u32,4,r4,4355846u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f427710(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4355856u:goto L427710;
default:goto out_flags;}
L427710:steps+=2;
ST(u32,4,(0u+r0),8039068u,4355856u);
{pc=LD(u32,4,r4,4355862u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f427720(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4355872u:goto L427720;
default:goto out_flags;}
L427720:steps+=2;
ST(u32,4,(0u+r0),8039068u,4355872u);
{pc=LD(u32,4,r4,4355878u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f427730(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4355888u:goto L427730;
default:goto out_flags;}
L427730:steps+=2;
ST(u32,4,(0u+r0),8039068u,4355888u);
{pc=LD(u32,4,r4,4355894u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f427740(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4355904u:goto L427740;
default:goto out_flags;}
L427740:steps+=2;
ST(u32,4,(0u+r0),8039068u,4355904u);
{pc=LD(u32,4,r4,4355910u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f427750(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4355920u:goto L427750;
default:goto out_flags;}
L427750:steps+=2;
ST(u32,4,(0u+r0),8039068u,4355920u);
{pc=LD(u32,4,r4,4355926u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f427760(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4355936u:goto L427760;
default:goto out_flags;}
L427760:steps+=2;
ST(u32,4,(0u+r0),8039068u,4355936u);
{pc=LD(u32,4,r4,4355942u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f427770(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4355952u:goto L427770;
default:goto out_flags;}
L427770:steps+=2;
ST(u32,4,(0u+r0),8039068u,4355952u);
{pc=LD(u32,4,r4,4355958u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f427780(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4355968u:goto L427780;
case 4355994u:goto L42779a;
case 4355999u:goto L42779f;
default:goto out_flags;}
L427780:steps+=2;
ST(u32,4,(0u+r0),8039068u,4355968u);
{pc=LD(u32,4,r4,4355974u);r4+=4;goto out;}
L42779a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4355999u,4355994u);r4=p;pc=t;goto out;}
L42779f:steps+=6;
r0=LD(u32,4,(4u+r7),4355999u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(4u+r6),4356004u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(zf))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{pc=LD(u32,4,r4,4356012u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4277b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4356016u:goto L4277b0;
case 4356048u:goto L4277d0;
case 4356052u:goto L4277d4;
case 4356059u:goto L4277db;
case 4356063u:goto L4277df;
case 4356095u:goto L4277ff;
case 4356130u:goto L427822;
case 4356135u:goto L427827;
default:goto out_flags;}
L4277b0:steps+=5;
r2=LD(u32,4,(4u+r1),4356016u);
r1=LD(u32,4,(0u+r1),4356019u);
ST(u32,4,(4u+r0),r2,4356021u);
ST(u32,4,(0u+r0),r1,4356024u);
{pc=LD(u32,4,r4,4356026u);r4+=4;goto out;}
L4277d0:steps+=2;
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4277df;
L4277d4:steps+=3;
r7=LD(u32,4,(8u+r1),4356052u);
{u32 x=r7,y=(LD(u32,4,(0u+r6),4356055u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4277df;
L4277db:steps+=2;
r1=LD(u32,4,(0u+r1),4356059u);
{if(steps>=X->end){pc=4356048u;goto out_flags;}goto L4277d0;}
L4277df:steps+=5;
r2=LD(u32,4,(8u+r4),4356063u);
ST(u32,4,(0u+r0),r2,4356067u);
ST(u32,4,(4u+r0),r1,4356069u);
{u32 x=LD(u32,4,r4,4356072u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,4356073u);r4+=4;goto out;}
L4277ff:steps+=3;
ST(u32,4,(4u+r6),r7,4356095u);
{u32 x=LD(u32,4,r4,4356098u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,4356099u);r4+=4;goto out;}
L427822:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4356135u,4356130u);r4=p;pc=t;goto out;}
L427827:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(8u+r6),4356137u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,4356140u);r4+=4;r7=x;}
r0=(r0&4294967040u)|((((u32)(zf))<<0)&255u);
{pc=LD(u32,4,r4,4356144u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f427840(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4356160u:goto L427840;
default:goto out_flags;}
L427840:steps+=2;
r0=LD(u32,4,(4u+r0),4356160u);
{pc=LD(u32,4,r4,4356163u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f427850(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4356176u:goto L427850;
default:goto out_flags;}
L427850:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4356178u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f427860(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4356192u:goto L427860;
case 4356212u:goto L427874;
case 4356214u:goto L427876;
case 4356224u:goto L427880;
case 4356232u:goto L427888;
case 4356237u:goto L42788d;
case 4356242u:goto L427892;
case 4356265u:goto L4278a9;
case 4356299u:goto L4278cb;
case 4356301u:goto L4278cd;
default:goto out_flags;}
L427860:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4356192u);r4=p;}
r3=LD(u32,4,(8u+r4),4356193u);
{u32 x=r3,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(LD(u32,4,(12u+r4),4356200u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4356204u);r4=p;}
r5=2u;
if(zf)goto L4278cd;
L427874:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4356212u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4356213u);r4=p;}
L427876:steps+=2;
r7=32767u;
{u32 t=7556957u,p=r4-4;ST(u32,4,p,4356224u,4356219u);r4=p;pc=t;goto out;}
L427880:steps+=4;
r6=r0;
{u32 x=r6,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r5,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L4278a9;
L427888:steps+=2;
{u32 x=r7,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4278a9;
L42788d:steps+=1;
{u32 t=7556957u,p=r4-4;ST(u32,4,p,4356242u,4356237u);r4=p;pc=t;goto out;}
L427892:steps+=7;
{u32 k=(15u)&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r0,y=(32767u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(15u)&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r7,y=(32767u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=4356232u;goto out_flags;}goto L427888;}
L4278a9:steps+=13;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=r6;
SAVE_REGS;SAVE_FLAGS;*X->eip=4356269u;if(X->exec(X->cpu,1,1447403978752ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4356269u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(20u+r4),4356271u);
r1=LD(u32,4,(0u+r3),4356275u);
{u32 x=r3,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r3,y=(LD(u32,4,(24u+r4),4356283u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(0u+r0+(r2<<2));
r2=LD(u32,4,(0u+r0),4356290u);
ST(u32,4,(4294967292u+r3),r2,4356292u);
ST(u32,4,(0u+r0),r1,4356295u);
if(!zf){if(steps>=X->end){pc=4356214u;goto out_flags;}goto L427876;}
L4278cb:steps+=2;
{u32 x=LD(u32,4,r4,4356299u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4356300u);r4+=4;r6=x;}
L4278cd:steps+=3;
{u32 x=LD(u32,4,r4,4356301u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4356302u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4356303u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4278d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4356304u:goto L4278d0;
case 4356326u:goto L4278e6;
case 4356330u:goto L4278ea;
case 4356337u:goto L4278f1;
default:goto out_flags;}
L4278d0:steps+=2;
r0=LD(u32,4,(4u+r0),4356304u);
{pc=LD(u32,4,r4,4356307u);r4+=4;goto out;}
L4278e6:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4356326u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4278f1;
L4278ea:steps+=3;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4356326u;goto out_flags;}goto L4278e6;}
L4278f1:steps+=1;
{pc=LD(u32,4,r4,4356337u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f427900(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4356352u:goto L427900;
default:goto out_flags;}
L427900:steps+=3;
r1=LD(u32,4,(0u+r0),4356352u);
ST(u32,4,(4u+r2),r1,4356354u);
{pc=LD(u32,4,r4,4356357u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f427910(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4356368u:goto L427910;
case 4356437u:goto L427955;
case 4356451u:goto L427963;
case 4356452u:goto L427964;
case 4356492u:goto L42798c;
default:goto out_flags;}
L427910:steps+=2;
r0=LD(u32,4,(0u+r0),4356368u);
{pc=LD(u32,4,r4,4356370u);r4+=4;goto out;}
L427955:steps+=6;
r6=LD(u32,4,(0u+r2),4356437u);
ST(u32,4,(0u+r1),r6,4356439u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf)){if(steps>=X->end){pc=4356437u;goto out_flags;}goto L427955;}
L427963:steps+=1;
{u32 x=LD(u32,4,r4,4356451u);r4+=4;r6=x;}
L427964:steps+=1;
{pc=LD(u32,4,r4,4356452u);r4+=4;goto out;}
L42798c:steps+=4;
r2=LD(u32,4,(0u+r7),4356492u);
ST(u32,4,(0u+r6),r2,4356494u);
r0=r6;
{pc=LD(u32,4,r4,4356498u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4279b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4356528u:goto L4279b0;
default:goto out_flags;}
L4279b0:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4356528u);r4=p;}
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(3u+r4),4356529u)))<<0)&255u);
{u32 x=LD(u32,4,r4,4356533u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4356534u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4279c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4356544u:goto L4279c0;
default:goto out_flags;}
L4279c0:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4356544u);r4=p;}
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(3u+r4),4356545u)))<<0)&255u);
{u32 x=LD(u32,4,r4,4356549u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4356550u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4279d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4356560u:goto L4279d0;
case 4356604u:goto L4279fc;
case 4356658u:goto L427a32;
case 4356663u:goto L427a37;
case 4356690u:goto L427a52;
case 4356695u:goto L427a57;
case 4356726u:goto L427a76;
case 4356731u:goto L427a7b;
case 4356743u:goto L427a87;
default:goto out_flags;}
L4279d0:steps+=15;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4356563u);r4=p;}
r3=LD(u32,4,(16u+r4),4356564u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4356568u);r4=p;}
r5=LD(u32,4,(40u+r4),4356569u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4356573u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4356574u);r4=p;}
r7=r5;
{u32 x=r7,y=(LD(u32,4,(36u+r4),4356577u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=(56u+r4);
{u32 k=(2u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 k=(5u)&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(LD(u32,4,(40u+r4),4356591u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(LD(u32,4,(52u+r4),4356595u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 t=4331696u,p=r4-4;ST(u32,4,p,4356604u,4356599u);r4=p;pc=t;goto out;}
L4279fc:steps+=19;
r2=LD(u32,4,(28u+r4),4356604u);
r7=LD(u32,4,(56u+r4),4356608u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u8,1,(16u+r4),((r3>>0)&255u),4356614u);
r0=LD(u32,4,(16u+r4),4356618u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4356622u);r4=p;}
r0=LD(u32,4,(64u+r4),4356623u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4356627u);
r1=LD(u32,4,(24u+r4),4356631u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4356635u);r4=p;}
r1=LD(u32,4,(72u+r4),4356636u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4356640u);r4=p;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r4;
ST(u32,4,(0u+r6),r3,4356648u);
ST(u32,4,(4u+r6),r0,4356650u);
ST(u32,4,(8u+r6),r1,4356653u);
if(!zf)goto L427a37;
L427a32:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4356663u,4356658u);r4=p;pc=t;goto out;}
L427a37:steps+=10;
r2=LD(u32,4,(76u+r4),4356663u);
ST(u32,4,(0u+r6),r7,4356667u);
r7=LD(u32,4,(68u+r4),4356669u);
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r4;
ST(u32,4,(0u+r6),r3,4356680u);
ST(u32,4,(4u+r6),r5,4356682u);
ST(u32,4,(8u+r6),r2,4356685u);
if(!zf)goto L427a57;
L427a52:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4356695u,4356690u);r4=p;pc=t;goto out;}
L427a57:steps+=11;
r0=LD(u32,4,(72u+r4),4356695u);
r1=LD(u32,4,(76u+r4),4356699u);
ST(u32,4,(0u+r6),r7,4356703u);
r7=LD(u32,4,(68u+r4),4356705u);
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r4;
ST(u32,4,(0u+r6),r3,4356716u);
ST(u32,4,(4u+r6),r0,4356718u);
ST(u32,4,(8u+r6),r1,4356721u);
if(!zf)goto L427a7b;
L427a76:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4356731u,4356726u);r4=p;pc=t;goto out;}
L427a7b:steps+=4;
r2=(80u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4356735u);r4=p;}
ST(u32,4,(0u+r6),r7,4356736u);
{u32 t=4360304u,p=r4-4;ST(u32,4,p,4356743u,4356738u);r4=p;pc=t;goto out;}
L427a87:steps+=8;
r0=LD(u32,4,(80u+r4),4356743u);
{u32 x=r4,y=(52u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,4356750u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4356751u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4356752u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4356753u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4356757u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f427aa0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4356768u:goto L427aa0;
case 4356772u:goto L427aa4;
case 4356786u:goto L427ab2;
case 4356796u:goto L427abc;
case 4356804u:goto L427ac4;
case 4356809u:goto L427ac9;
case 4356818u:goto L427ad2;
case 4356822u:goto L427ad6;
case 4356826u:goto L427ada;
case 4356831u:goto L427adf;
case 4356839u:goto L427ae7;
case 4356844u:goto L427aec;
case 4356860u:goto L427afc;
case 4356865u:goto L427b01;
case 4356885u:goto L427b15;
case 4356887u:goto L427b17;
case 4356891u:goto L427b1b;
case 4356895u:goto L427b1f;
case 4356900u:goto L427b24;
case 4356908u:goto L427b2c;
case 4356913u:goto L427b31;
case 4356929u:goto L427b41;
case 4356934u:goto L427b46;
case 4356956u:goto L427b5c;
case 4356961u:goto L427b61;
default:goto out_flags;}
L427aa0:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4356768u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4356769u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4356770u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4356771u);r4=p;}
L427aa4:steps+=4;
r6=LD(u32,4,(24u+r4),4356772u);
{u32 x=r6,y=(LD(u32,4,(36u+r4),4356776u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=LD(u32,4,(28u+r4),4356780u);
if(!zf)goto L427abc;
L427ab2:steps+=2;
{u32 x=r5,y=(LD(u32,4,(40u+r4),4356786u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L427b61;
L427abc:steps+=3;
r7=LD(u32,4,(20u+r4),4356796u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L427ac9;
L427ac4:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4356809u,4356804u);r4=p;pc=t;goto out;}
L427ac9:steps+=3;
r0=LD(u32,4,(44u+r4),4356809u);
{u32 x=LD(u8,1,(0u+r0),4356813u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L427b17;
L427ad2:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L427ada;
L427ad6:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L427adf;
L427ada:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4356831u,4356826u);r4=p;pc=t;goto out;}
L427adf:steps+=3;
r3=LD(u32,4,(8u+r7),4356831u);
{u32 x=r3,y=(LD(u32,4,(12u+r7),4356834u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L427aec;
L427ae7:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4356844u,4356839u);r4=p;pc=t;goto out;}
L427aec:steps+=7;
r1=r6;
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(5u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(LD(u32,4,(0u+r7),4356856u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L427b01;
L427afc:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4356865u,4356860u);r4=p;pc=t;goto out;}
L427b01:steps+=6;
r1=r5;
r2=1u;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=LD(u32,4,(0u+r6),4356874u),y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r6),z,4356874u);}
r6=(20u+r4);
{u32 t=4360000u,p=r4-4;ST(u32,4,p,4356885u,4356880u);r4=p;pc=t;goto out;}
L427b15:steps+=1;
{if(steps>=X->end){pc=4356772u;goto out_flags;}goto L427aa4;}
L427b17:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L427b1f;
L427b1b:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L427b24;
L427b1f:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4356900u,4356895u);r4=p;pc=t;goto out;}
L427b24:steps+=3;
r3=LD(u32,4,(8u+r7),4356900u);
{u32 x=r3,y=(LD(u32,4,(12u+r7),4356903u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L427b31;
L427b2c:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4356913u,4356908u);r4=p;pc=t;goto out;}
L427b31:steps+=7;
r0=r6;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(5u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(0u+r7),4356925u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L427b46;
L427b41:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4356934u,4356929u);r4=p;pc=t;goto out;}
L427b46:steps+=7;
r1=r5;
r2=1u;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r2=~(r2);
{u32 x=LD(u32,4,(0u+r6),4356945u),y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r6),z,4356945u);}
r6=(20u+r4);
{u32 t=4360000u,p=r4-4;ST(u32,4,p,4356956u,4356951u);r4=p;pc=t;goto out;}
L427b5c:steps+=1;
{if(steps>=X->end){pc=4356772u;goto out_flags;}goto L427aa4;}
L427b61:steps+=5;
{u32 x=LD(u32,4,r4,4356961u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4356962u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4356963u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4356964u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4356965u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f427b70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4356976u:goto L427b70;
default:goto out_flags;}
L427b70:steps+=2;
r0=LD(u32,4,(0u+r0),4356976u);
{pc=LD(u32,4,r4,4356978u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f427b90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4357008u:goto L427b90;
default:goto out_flags;}
L427b90:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4357008u);r4=p;}
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(3u+r4),4357009u)))<<0)&255u);
{u32 x=LD(u32,4,r4,4357013u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4357014u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f427ba0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4357024u:goto L427ba0;
case 4357065u:goto L427bc9;
default:goto out_flags;}
L427ba0:steps+=16;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4357027u);r4=p;}
r6=r0;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(12u+r4),((r0>>0)&255u),4357032u);
r1=LD(u32,4,(12u+r4),4357036u);
r2=LD(u32,4,(12u+r4),4357040u);
ST(u8,1,(8u+r4),((r0>>0)&255u),4357044u);
r0=LD(u32,4,(8u+r4),4357048u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4357052u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4357053u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4357054u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4357055u);r4=p;}
r0=r7;
r1=r3;
{u32 t=4360640u,p=r4-4;ST(u32,4,p,4357065u,4357060u);r4=p;pc=t;goto out;}
L427bc9:steps+=13;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4357072u;if(X->exec(X->cpu,2,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4357072u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r0=(0u+r0+(r0<<2));
r0=(0u+r7+(r0<<2));
{u32 x=LD(u32,4,r4,4357093u);r4+=4;r6=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4357097u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f427bf0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4357104u:goto L427bf0;
default:goto out_flags;}
L427bf0:steps+=2;
r0=LD(u32,4,(0u+r0),4357104u);
{pc=LD(u32,4,r4,4357106u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f427c10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4357136u:goto L427c10;
case 4357189u:goto L427c45;
case 4357203u:goto L427c53;
case 4357204u:goto L427c54;
default:goto out_flags;}
L427c10:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4357136u);r4=p;}
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(3u+r4),4357137u)))<<0)&255u);
{u32 x=LD(u32,4,r4,4357141u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4357142u);r4+=4;goto out;}
L427c45:steps+=6;
r6=LD(u32,4,(0u+r2),4357189u);
ST(u32,4,(0u+r1),r6,4357191u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf)){if(steps>=X->end){pc=4357189u;goto out_flags;}goto L427c45;}
L427c53:steps+=1;
{u32 x=LD(u32,4,r4,4357203u);r4+=4;r6=x;}
L427c54:steps+=1;
{pc=LD(u32,4,r4,4357204u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f427c60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4357216u:goto L427c60;
case 4357237u:goto L427c75;
case 4357251u:goto L427c83;
case 4357252u:goto L427c84;
case 4357294u:goto L427cae;
case 4357318u:goto L427cc6;
case 4357327u:goto L427ccf;
default:goto out_flags;}
L427c60:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4357216u);r4=p;}
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(3u+r4),4357217u)))<<0)&255u);
{u32 x=LD(u32,4,r4,4357221u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4357222u);r4+=4;goto out;}
L427c75:steps+=6;
r6=LD(u32,4,(0u+r2),4357237u);
ST(u32,4,(0u+r1),r6,4357239u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf)){if(steps>=X->end){pc=4357237u;goto out_flags;}goto L427c75;}
L427c83:steps+=1;
{u32 x=LD(u32,4,r4,4357251u);r4+=4;r6=x;}
L427c84:steps+=1;
{pc=LD(u32,4,r4,4357252u);r4+=4;goto out;}
L427cae:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4357296u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4357297u);r4+=4;goto out;}
L427cc6:steps+=4;
ST(u32,4,(0u+r0),r1,4357318u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4357318u;goto out_flags;}goto L427cc6;}
L427ccf:steps+=1;
{pc=LD(u32,4,r4,4357327u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f427cd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4357328u:goto L427cd0;
case 4357377u:goto L427d01;
default:goto out_flags;}
L427cd0:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4357328u);r4=p;}
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(3u+r4),4357329u)))<<0)&255u);
{u32 x=LD(u32,4,r4,4357333u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4357334u);r4+=4;goto out;}
L427d01:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4357379u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4357380u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
