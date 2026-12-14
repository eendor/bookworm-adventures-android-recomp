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
u32 a1_f52e260(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5431904u:goto L52e260;
case 5431938u:goto L52e282;
case 5431964u:goto L52e29c;
case 5431969u:goto L52e2a1;
case 5431992u:goto L52e2b8;
case 5431996u:goto L52e2bc;
case 5432018u:goto L52e2d2;
case 5432037u:goto L52e2e5;
case 5432063u:goto L52e2ff;
case 5432068u:goto L52e304;
case 5432087u:goto L52e317;
case 5432093u:goto L52e31d;
case 5432106u:goto L52e32a;
case 5432114u:goto L52e332;
case 5432128u:goto L52e340;
case 5432140u:goto L52e34c;
case 5432147u:goto L52e353;
case 5432173u:goto L52e36d;
case 5432178u:goto L52e372;
case 5432200u:goto L52e388;
case 5432207u:goto L52e38f;
case 5432211u:goto L52e393;
case 5432218u:goto L52e39a;
case 5432244u:goto L52e3b4;
case 5432249u:goto L52e3b9;
case 5432266u:goto L52e3ca;
case 5432275u:goto L52e3d3;
case 5432279u:goto L52e3d7;
case 5432288u:goto L52e3e0;
case 5432295u:goto L52e3e7;
case 5432321u:goto L52e401;
case 5432326u:goto L52e406;
case 5432337u:goto L52e411;
case 5432350u:goto L52e41e;
case 5432354u:goto L52e422;
case 5432357u:goto L52e425;
case 5432382u:goto L52e43e;
case 5432391u:goto L52e447;
case 5432395u:goto L52e44b;
case 5432421u:goto L52e465;
case 5432426u:goto L52e46a;
case 5432434u:goto L52e472;
case 5432463u:goto L52e48f;
case 5432467u:goto L52e493;
case 5432483u:goto L52e4a3;
case 5432622u:goto L52e52e;
case 5432628u:goto L52e534;
case 5432645u:goto L52e545;
case 5432657u:goto L52e551;
case 5432662u:goto L52e556;
case 5432699u:goto L52e57b;
case 5432704u:goto L52e580;
case 5432721u:goto L52e591;
case 5432750u:goto L52e5ae;
case 5432755u:goto L52e5b3;
case 5432790u:goto L52e5d6;
case 5432813u:goto L52e5ed;
case 5432843u:goto L52e60b;
case 5432852u:goto L52e614;
case 5432860u:goto L52e61c;
case 5432879u:goto L52e62f;
case 5432895u:goto L52e63f;
case 5432904u:goto L52e648;
case 5432913u:goto L52e651;
case 5432944u:goto L52e670;
case 5432957u:goto L52e67d;
case 5432966u:goto L52e686;
case 5432977u:goto L52e691;
case 5433015u:goto L52e6b7;
case 5433023u:goto L52e6bf;
case 5433028u:goto L52e6c4;
case 5433030u:goto L52e6c6;
case 5433032u:goto L52e6c8;
case 5433045u:goto L52e6d5;
case 5433062u:goto L52e6e6;
case 5433077u:goto L52e6f5;
case 5433114u:goto L52e71a;
case 5433116u:goto L52e71c;
case 5433127u:goto L52e727;
case 5433178u:goto L52e75a;
case 5433220u:goto L52e784;
case 5433228u:goto L52e78c;
case 5433233u:goto L52e791;
case 5433239u:goto L52e797;
case 5433243u:goto L52e79b;
case 5433248u:goto L52e7a0;
case 5433279u:goto L52e7bf;
case 5433292u:goto L52e7cc;
case 5433313u:goto L52e7e1;
case 5433343u:goto L52e7ff;
case 5433375u:goto L52e81f;
case 5433399u:goto L52e837;
case 5433417u:goto L52e849;
case 5433437u:goto L52e85d;
case 5433463u:goto L52e877;
case 5433476u:goto L52e884;
case 5433480u:goto L52e888;
case 5433505u:goto L52e8a1;
case 5433513u:goto L52e8a9;
case 5433527u:goto L52e8b7;
case 5433534u:goto L52e8be;
default:goto out_flags;}
L52e260:steps+=12;
{u32 x=r4,y=(252u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5431910u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5431911u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5431912u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5431913u);r4=p;}
r7=LD(u32,4,(276u+r4),5431914u);
r3=LD(u32,4,(24u+r7),5431921u);
r0=LD(u32,4,(4u+r3),5431924u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r7),5431929u);
ST(u32,4,(24u+r4),r1,5431932u);
if(zf)goto L52e29c;
L52e282:steps+=10;
r1=LD(u32,4,(8u+r3),5431938u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=954437177u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5431948u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5431948u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L52e2a1;
L52e29c:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5431969u,5431964u);r4=p;pc=t;goto out;}
L52e2a1:steps+=8;
r1=LD(u32,4,(4u+r3),5431969u);
r0=(0u+r6+(r6<<3));
r6=LD(u32,4,(24u+r7),5431975u);
r5=(0u+r1+(r0<<2));
r0=LD(u32,4,(4u+r6),5431981u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(64u+r4),r5,5431986u);
if(!zf)goto L52e2bc;
L52e2b8:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L52e2d2;
L52e2bc:steps+=8;
r1=LD(u32,4,(8u+r6),5431996u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=954437177u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5432006u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5432006u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=r2;
{u32 k=(31u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L52e2d2:steps+=8;
r0=LD(u32,4,(4u+r7),5432018u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5432026u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5432026u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(4u+r6),5432028u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=r2;
if(zf)goto L52e2ff;
L52e2e5:steps+=10;
r1=LD(u32,4,(8u+r6),5432037u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=954437177u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5432047u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5432047u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L52e304;
L52e2ff:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5432068u,5432063u);r4=p;pc=t;goto out;}
L52e304:steps+=6;
{u32 x=LD(u8,1,(16u+r5),5432068u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(4u+r6),5432072u);
r2=(0u+r3+(r3<<3));
r3=(0u+r0+(r2<<2));
ST(u32,4,(28u+r4),r3,5432081u);
if(zf)goto L52e31d;
L52e317:steps+=2;
ST(u32,4,(28u+r4),r5,5432087u);
r3=r5;
L52e31d:steps+=4;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r1=r5;
ST(u32,4,(60u+r4),r6,5432097u);
{u32 t=5436928u,p=r4-4;ST(u32,4,p,5432106u,5432101u);r4=p;pc=t;goto out;}
L52e32a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L52e8a9;
L52e332:steps+=3;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(56u+r4),r7,5432116u);
goto L52e34c;
L52e340:steps+=3;
r7=LD(u32,4,(56u+r4),5432128u);
r5=LD(u32,4,(64u+r4),5432132u);
r6=LD(u32,4,(60u+r4),5432136u);
L52e34c:steps+=3;
r0=LD(u32,4,(4u+r5),5432140u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L52e36d;
L52e353:steps+=10;
r1=LD(u32,4,(8u+r5),5432147u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=818089009u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5432157u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5432157u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L52e372;
L52e36d:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5432178u,5432173u);r4=p;pc=t;goto out;}
L52e372:steps+=5;
r5=LD(u32,4,(4u+r5),5432178u);
r1=LD(u32,4,(24u+r4),5432181u);
{u32 x=r5,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=LD(u8,1,(358u+r1),5432187u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L52e422;
L52e388:steps+=2;
r1=r3;
{u32 t=5436928u,p=r4-4;ST(u32,4,p,5432207u,5432202u);r4=p;pc=t;goto out;}
L52e38f:steps+=2;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L52e3ca;
L52e393:steps+=3;
r0=LD(u32,4,(4u+r3),5432211u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L52e3b4;
L52e39a:steps+=10;
r1=LD(u32,4,(8u+r3),5432218u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=818089009u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5432228u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5432228u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L52e3b9;
L52e3b4:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5432249u,5432244u);r4=p;pc=t;goto out;}
L52e3b9:steps+=5;
r6=LD(u32,4,(4u+r3),5432249u);
r2=LD(u32,4,(0u+r6+(r7<<0)),5432252u);
{u32 x=r6,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r2,y=(LD(u32,4,(0u+r5),5432257u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L52e472;
L52e3ca:steps+=3;
r1=r3;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 t=5436928u,p=r4-4;ST(u32,4,p,5432275u,5432270u);r4=p;pc=t;goto out;}
L52e3d3:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L52e422;
L52e3d7:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r4=(0u+r4);
L52e3e0:steps+=3;
r0=LD(u32,4,(4u+r3),5432288u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L52e401;
L52e3e7:steps+=10;
r1=LD(u32,4,(8u+r3),5432295u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=818089009u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5432305u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5432305u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L52e406;
L52e401:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5432326u,5432321u);r4=p;pc=t;goto out;}
L52e406:steps+=4;
r0=LD(u32,4,(4u+r3),5432326u);
r1=LD(u32,4,(0u+r7+(r0<<0)),5432329u);
{u32 x=r1,y=(LD(u32,4,(0u+r5),5432332u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L52e447;
L52e411:steps+=4;
r1=r3;
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(84u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 t=5436928u,p=r4-4;ST(u32,4,p,5432350u,5432345u);r4=p;pc=t;goto out;}
L52e41e:steps+=2;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=5432288u;goto out_flags;}goto L52e3e0;}
L52e422:steps+=1;
r6=(12u+r5);
L52e425:steps+=6;
r1=9u;
r7=(156u+r4);
SAVE_REGS;SAVE_FLAGS;*X->eip=5432369u;if(X->exec(X->cpu,50,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 5432369u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(280u+r4),5432371u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L52e493;
L52e43e:steps+=2;
r0=(156u+r4);
goto L52e4a3;
L52e447:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L52e465;
L52e44b:steps+=10;
r1=LD(u32,4,(8u+r3),5432395u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=818089009u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5432405u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5432405u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L52e46a;
L52e465:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5432426u,5432421u);r4=p;pc=t;goto out;}
L52e46a:steps+=3;
{i64 p=(i64)(i32)(r6)*(i64)(i32)(84u);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r6,y=(LD(u32,4,(4u+r3),5432429u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(zf){if(steps>=X->end){pc=5432354u;goto out_flags;}goto L52e422;}
L52e472:steps+=8;
r2=LD(u32,4,(24u+r4),5432434u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5432438u;if(X->exec(X->cpu,4,66597762892012ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5432438u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5432444u);r4=p;}
r1=(12u+r6);
SAVE_REGS;SAVE_FLAGS;*X->eip=5432448u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5432448u;}LOAD_REGS;LOAD_FLAGS;
r2=(12u+r5);
r0=(124u+r4);
{u32 t=5413856u,p=r4-4;ST(u32,4,p,5432463u,5432458u);r4=p;pc=t;goto out;}
L52e48f:steps+=2;
r6=r0;
{if(steps>=X->end){pc=5432357u;goto out_flags;}goto L52e425;}
L52e493:steps+=3;
r2=(156u+r4);
r0=(120u+r4);
{u32 t=5413744u,p=r4-4;ST(u32,4,p,5432483u,5432478u);r4=p;pc=t;goto out;}
L52e4a3:steps+=46;
r6=r0;
r1=9u;
r7=(192u+r4);
SAVE_REGS;SAVE_FLAGS;*X->eip=5432497u;if(X->exec(X->cpu,50,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 5432497u;}LOAD_REGS;LOAD_FLAGS;
r6=LD(u32,4,(284u+r4),5432499u);
r1=LD(u32,4,(80u+r5),5432506u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(12u+r6),5432509u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r0=2155905153u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5432518u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5432518u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(76u+r5),5432522u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(8u+r6),5432525u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(7u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5432539u);r4=p;}
r0=2155905153u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5432545u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5432545u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(7u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=r2;
{u32 k=(31u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5432559u);r4=p;}
r1=LD(u32,4,(72u+r5),5432560u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(4u+r6),5432563u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r0=2155905153u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5432572u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5432572u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(68u+r5),5432576u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(0u+r6),5432579u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(7u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r7=r2;
{u32 k=(31u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=2155905153u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5432597u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5432597u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(7u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=r2;
{u32 k=(31u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=r7;
r0=(112u+r4);
{u32 t=5049440u,p=r4-4;ST(u32,4,p,5432622u,5432617u);r4=p;pc=t;goto out;}
L52e52e:steps+=2;
{u32 x=LD(u8,1,(4u+r5),5432622u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L52e580;
L52e534:steps+=5;
r6=LD(u32,4,(276u+r4),5432628u);
r1=LD(u32,4,(12u+r6),5432635u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=LD(u32,4,(0u+r5),5432640u);
if(zf)goto L52e551;
L52e545:steps+=5;
r0=LD(u32,4,(16u+r6),5432645u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L52e556;
L52e551:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5432662u,5432657u);r4=p;pc=t;goto out;}
L52e556:steps+=11;
r1=LD(u32,4,(12u+r6),5432662u);
r2=(104u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5432669u);r4=p;}
r2=LD(u32,4,(0u+r1+(r5<<2)),5432670u);
r1=LD(u32,4,(28u+r4),5432673u);
r0=(196u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5432684u);r4=p;}
r0=LD(u32,4,(280u+r4),5432685u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5432692u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5432693u);r4=p;}
{u32 t=5431904u,p=r4-4;ST(u32,4,p,5432699u,5432694u);r4=p;pc=t;goto out;}
L52e57b:steps+=1;
goto L52e888;
L52e580:steps+=5;
r1=LD(u32,4,(24u+r4),5432704u);
r0=LD(u32,4,(320u+r1),5432708u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=LD(u32,4,(8u+r5),5432716u);
if(zf)goto L52e5ae;
L52e591:steps+=10;
r1=LD(u32,4,(324u+r1),5432721u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5432734u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5432734u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L52e5b3;
L52e5ae:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5432755u,5432750u);r4=p;pc=t;goto out;}
L52e5b3:steps+=8;
r7=LD(u32,4,(24u+r4),5432755u);
r3=(0u+r3+(r3<<2));
{u32 k=(4u)&31;if(k){u32 x=r3;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(LD(u32,4,(320u+r7),5432765u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=(68u+r4);
r2=(44u+r3);
r1=(192u+r4);
{u32 t=5413744u,p=r4-4;ST(u32,4,p,5432790u,5432785u);r4=p;pc=t;goto out;}
L52e5d6:steps+=7;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u8,1,(48u+r5),5432792u),y=(((r2>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(40u+r4),r2,5432795u);
ST(u32,4,(44u+r4),r2,5432799u);
ST(u32,4,(48u+r4),r2,5432803u);
ST(u32,4,(52u+r4),r2,5432807u);
if(zf)goto L52e60b;
L52e5ed:steps+=9;
r1=LD(u32,4,(52u+r5),5432813u);
r2=LD(u32,4,(56u+r5),5432816u);
r0=LD(u32,4,(60u+r5),5432819u);
ST(u32,4,(40u+r4),r1,5432822u);
r1=LD(u32,4,(64u+r5),5432826u);
ST(u32,4,(44u+r4),r2,5432829u);
ST(u32,4,(48u+r4),r0,5432833u);
ST(u32,4,(52u+r4),r1,5432837u);
goto L52e62f;
L52e60b:steps+=3;
r1=r3;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 t=5277024u,p=r4-4;ST(u32,4,p,5432852u,5432847u);r4=p;pc=t;goto out;}
L52e614:steps+=2;
r5=LD(u32,4,(36u+r0),5432852u);
{u32 t=5277024u,p=r4-4;ST(u32,4,p,5432860u,5432855u);r4=p;pc=t;goto out;}
L52e61c:steps+=5;
r0=LD(u32,4,(40u+r0),5432860u);
ST(u32,4,(40u+r4),r2,5432863u);
ST(u32,4,(44u+r4),r6,5432867u);
ST(u32,4,(48u+r4),r5,5432871u);
ST(u32,4,(52u+r4),r0,5432875u);
L52e62f:steps+=4;
r5=LD(u32,4,(272u+r4),5432879u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5432886u);r4=p;}
r1=r5;
{u32 t=5192000u,p=r4-4;ST(u32,4,p,5432895u,5432890u);r4=p;pc=t;goto out;}
L52e63f:steps+=2;
r0=(104u+r4);
{u32 t=5191920u,p=r4-4;ST(u32,4,p,5432904u,5432899u);r4=p;pc=t;goto out;}
L52e648:steps+=3;
r2=LD(u32,4,(40u+r3),5432904u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5432907u);r4=p;}
{u32 t=5191968u,p=r4-4;ST(u32,4,p,5432913u,5432908u);r4=p;pc=t;goto out;}
L52e651:steps+=11;
SAVE_REGS;SAVE_FLAGS;*X->eip=5432913u;if(X->exec(X->cpu,16,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5432913u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5432915u;if(X->exec(X->cpu,4,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5432915u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5432917u;if(X->exec(X->cpu,4,67147518705732ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5432917u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5432921u;if(X->exec(X->cpu,36,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5432921u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5432923u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5432923u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5432925u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5432925u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(68u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
SAVE_REGS;SAVE_FLAGS;*X->eip=5432930u;if(X->exec(X->cpu,4,67147518705748ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5432930u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5432934u;if(X->exec(X->cpu,4,67147518705744ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5432934u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5432938u;if(X->exec(X->cpu,4,67147518705736ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5432938u;}LOAD_REGS;LOAD_FLAGS;
if(pf)goto L52e6c6;
L52e670:steps+=6;
SAVE_REGS;SAVE_FLAGS;*X->eip=5432944u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5432944u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5432946u;if(X->exec(X->cpu,4,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5432946u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5432948u;if(X->exec(X->cpu,24,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5432948u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5432950u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5432950u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(68u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf)goto L52e6c4;
L52e67d:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=5432957u;if(X->exec(X->cpu,24,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5432957u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5432959u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5432959u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(68u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf)goto L52e6c6;
L52e686:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5432966u;if(X->exec(X->cpu,53,184683593728ull,1284195221504ull,0ull)){X->fault=3;*X->steps=steps;return 5432966u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5432968u;if(X->exec(X->cpu,24,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5432968u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5432970u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5432970u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(68u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf)goto L52e6c8;
L52e691:steps+=13;
SAVE_REGS;SAVE_FLAGS;*X->eip=5432977u;if(X->exec(X->cpu,5,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5432977u;}LOAD_REGS;LOAD_FLAGS;
r0=(40u+r4);
SAVE_REGS;SAVE_FLAGS;*X->eip=5432983u;if(X->exec(X->cpu,5,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5432983u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5432985u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5432986u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5432986u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5432991u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5432991u;}LOAD_REGS;LOAD_FLAGS;
r1=r3;
SAVE_REGS;SAVE_FLAGS;*X->eip=5432995u;if(X->exec(X->cpu,4,67147518705764ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5432995u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5432999u;if(X->exec(X->cpu,5,67147518705668ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5432999u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5433003u;if(X->exec(X->cpu,4,67147518705752ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5433003u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5433007u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5433007u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=5277040u,p=r4-4;ST(u32,4,p,5433015u,5433010u);r4=p;pc=t;goto out;}
L52e6b7:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5433015u);r4=p;}
r0=r5;
{u32 t=5198400u,p=r4-4;ST(u32,4,p,5433023u,5433018u);r4=p;pc=t;goto out;}
L52e6bf:steps+=1;
goto L52e884;
L52e6c4:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=5433028u;if(X->exec(X->cpu,5,1559073128448ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5433028u;}LOAD_REGS;LOAD_FLAGS;
L52e6c6:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=5433030u;if(X->exec(X->cpu,5,1284195221504ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5433030u;}LOAD_REGS;LOAD_FLAGS;
L52e6c8:steps+=2;
{u32 x=LD(u32,4,(160u+r7),5433032u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L52e797;
L52e6d5:steps+=6;
SAVE_REGS;SAVE_FLAGS;*X->eip=5433045u;if(X->exec(X->cpu,4,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5433045u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5433047u;if(X->exec(X->cpu,24,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5433047u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5433049u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5433049u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5433051u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5433051u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(68u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf)goto L52e791;
L52e6e6:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=5433062u;if(X->exec(X->cpu,4,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5433062u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5433064u;if(X->exec(X->cpu,22,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5433064u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5433066u;if(X->exec(X->cpu,70,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5433066u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5433068u;if(X->exec(X->cpu,29,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5433068u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5433070u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5433070u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(68u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf)goto L52e71a;
L52e6f5:steps+=12;
SAVE_REGS;SAVE_FLAGS;*X->eip=5433077u;if(X->exec(X->cpu,4,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5433077u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5433079u;if(X->exec(X->cpu,4,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5433079u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5433081u;if(X->exec(X->cpu,4,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5433081u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5433083u;if(X->exec(X->cpu,58,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5433083u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5433085u;if(X->exec(X->cpu,27,184683593728ull,184683593728ull,0ull)){X->fault=3;*X->steps=steps;return 5433085u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5433087u;if(X->exec(X->cpu,39,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5433087u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5433089u;if(X->exec(X->cpu,32,70239903327720ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5433089u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5433095u;if(X->exec(X->cpu,23,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5433095u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5433097u;if(X->exec(X->cpu,24,70239903328224ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5433097u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5433103u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5433103u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(5u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!pf)goto L52e79b;
L52e71a:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=5433114u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5433114u;}LOAD_REGS;LOAD_FLAGS;
L52e71c:steps+=3;
r0=(120u+r4);
SAVE_REGS;SAVE_FLAGS;*X->eip=5433120u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5433120u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=5637472u,p=r4-4;ST(u32,4,p,5433127u,5433122u);r4=p;pc=t;goto out;}
L52e727:steps+=12;
SAVE_REGS;SAVE_FLAGS;*X->eip=5433127u;if(X->exec(X->cpu,17,67147518705712ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5433127u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5433131u;if(X->exec(X->cpu,4,70239903327832ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5433131u;}LOAD_REGS;LOAD_FLAGS;
r1=r0;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5433139u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5433140u;if(X->exec(X->cpu,52,459561500672ull,184683593728ull,0ull)){X->fault=3;*X->steps=steps;return 5433140u;}LOAD_REGS;LOAD_FLAGS;
r0=(232u+r4);
SAVE_REGS;SAVE_FLAGS;*X->eip=5433149u;if(X->exec(X->cpu,22,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5433149u;}LOAD_REGS;LOAD_FLAGS;
r2=(72u+r4);
SAVE_REGS;SAVE_FLAGS;*X->eip=5433155u;if(X->exec(X->cpu,5,67147518705796ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5433155u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5433162u;if(X->exec(X->cpu,35,67147518705720ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5433162u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5433166u;if(X->exec(X->cpu,5,67147518705808ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5433166u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=5637504u,p=r4-4;ST(u32,4,p,5433178u,5433173u);r4=p;pc=t;goto out;}
L52e75a:steps+=14;
SAVE_REGS;SAVE_FLAGS;*X->eip=5433178u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5433178u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5433183u;if(X->exec(X->cpu,30,67147518705668ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5433183u;}LOAD_REGS;LOAD_FLAGS;
r6=r0;
SAVE_REGS;SAVE_FLAGS;*X->eip=5433189u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5433189u;}LOAD_REGS;LOAD_FLAGS;
r2=(48u+r4);
r1=9u;
r7=(76u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5433205u);r4=p;}
r0=(80u+r4);
SAVE_REGS;SAVE_FLAGS;*X->eip=5433210u;if(X->exec(X->cpu,50,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 5433210u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5433212u);r4=p;}
r1=r3;
{u32 t=5277040u,p=r4-4;ST(u32,4,p,5433220u,5433215u);r4=p;pc=t;goto out;}
L52e784:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5433220u);r4=p;}
r0=r5;
{u32 t=5199232u,p=r4-4;ST(u32,4,p,5433228u,5433223u);r4=p;pc=t;goto out;}
L52e78c:steps+=1;
goto L52e884;
L52e791:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=5433233u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5433233u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5433235u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5433235u;}LOAD_REGS;LOAD_FLAGS;
{if(steps>=X->end){pc=5433116u;goto out_flags;}goto L52e71c;}
L52e797:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5433239u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5433239u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5433241u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5433241u;}LOAD_REGS;LOAD_FLAGS;
L52e79b:steps+=1;
{u32 t=7758458u,p=r4-4;ST(u32,4,p,5433248u,5433243u);r4=p;pc=t;goto out;}
L52e7a0:steps+=8;
SAVE_REGS;SAVE_FLAGS;*X->eip=5433248u;if(X->exec(X->cpu,5,67147518705700ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5433248u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5433252u;if(X->exec(X->cpu,4,67147518705700ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5433252u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5433256u;if(X->exec(X->cpu,5,67147518705700ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5433256u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5433260u;if(X->exec(X->cpu,4,67147518705700ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5433260u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5433264u;if(X->exec(X->cpu,70,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5433264u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5433266u;if(X->exec(X->cpu,5,67147518705696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5433266u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5433270u;if(X->exec(X->cpu,4,67147518705696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5433270u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7758544u,p=r4-4;ST(u32,4,p,5433279u,5433274u);r4=p;pc=t;goto out;}
L52e7bf:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=5433279u;if(X->exec(X->cpu,5,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5433279u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5433283u;if(X->exec(X->cpu,4,67147518705696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5433283u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7759152u,p=r4-4;ST(u32,4,p,5433292u,5433287u);r4=p;pc=t;goto out;}
L52e7cc:steps+=6;
SAVE_REGS;SAVE_FLAGS;*X->eip=5433292u;if(X->exec(X->cpu,5,67147518705696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5433292u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5433296u;if(X->exec(X->cpu,4,67147518705700ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5433296u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r3;
SAVE_REGS;SAVE_FLAGS;*X->eip=5433305u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5433305u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=5277024u,p=r4-4;ST(u32,4,p,5433313u,5433308u);r4=p;pc=t;goto out;}
L52e7e1:steps+=9;
SAVE_REGS;SAVE_FLAGS;*X->eip=5433313u;if(X->exec(X->cpu,17,66048007077924ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5433313u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5433316u;if(X->exec(X->cpu,4,67147518705692ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5433316u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5433320u;if(X->exec(X->cpu,4,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5433320u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5433322u;if(X->exec(X->cpu,58,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5433322u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5433324u;if(X->exec(X->cpu,4,70239903327832ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5433324u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5433330u;if(X->exec(X->cpu,76,734439407616ull,184683593728ull,0ull)){X->fault=3;*X->steps=steps;return 5433330u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5433332u;if(X->exec(X->cpu,4,67147518705760ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5433332u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5433336u;if(X->exec(X->cpu,80,1009317314560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5433336u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=5277024u,p=r4-4;ST(u32,4,p,5433343u,5433338u);r4=p;pc=t;goto out;}
L52e7ff:steps+=11;
SAVE_REGS;SAVE_FLAGS;*X->eip=5433343u;if(X->exec(X->cpu,17,66048007077928ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5433343u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5433346u;if(X->exec(X->cpu,4,67147518705704ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5433346u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5433350u;if(X->exec(X->cpu,4,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5433350u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5433352u;if(X->exec(X->cpu,58,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5433352u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5433354u;if(X->exec(X->cpu,22,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5433354u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5433356u;if(X->exec(X->cpu,27,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5433356u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5433358u;if(X->exec(X->cpu,68,1284195221504ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5433358u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5433360u;if(X->exec(X->cpu,59,184683593728ull,1009317314560ull,0ull)){X->fault=3;*X->steps=steps;return 5433360u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5433362u;if(X->exec(X->cpu,5,67147518705692ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5433362u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5433366u;if(X->exec(X->cpu,4,67147518705692ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5433366u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=5277024u,p=r4-4;ST(u32,4,p,5433375u,5433370u);r4=p;pc=t;goto out;}
L52e81f:steps+=8;
SAVE_REGS;SAVE_FLAGS;*X->eip=5433375u;if(X->exec(X->cpu,17,66048007077928ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5433375u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5433378u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5433379u;if(X->exec(X->cpu,27,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5433379u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5433381u;if(X->exec(X->cpu,28,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5433381u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5433383u;if(X->exec(X->cpu,5,67147518705696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5433383u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5433387u;if(X->exec(X->cpu,4,67147518705696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5433387u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5433391u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5433391u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=5277024u,p=r4-4;ST(u32,4,p,5433399u,5433394u);r4=p;pc=t;goto out;}
L52e837:steps+=6;
SAVE_REGS;SAVE_FLAGS;*X->eip=5433399u;if(X->exec(X->cpu,17,66048007077924ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5433399u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5433402u;if(X->exec(X->cpu,66,1009317314560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5433402u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5433404u;if(X->exec(X->cpu,76,734439407616ull,184683593728ull,0ull)){X->fault=3;*X->steps=steps;return 5433404u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5433406u;if(X->exec(X->cpu,4,67147518705752ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5433406u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5433410u;if(X->exec(X->cpu,80,1009317314560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5433410u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=5277024u,p=r4-4;ST(u32,4,p,5433417u,5433412u);r4=p;pc=t;goto out;}
L52e849:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=5433417u;if(X->exec(X->cpu,17,66048007077928ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5433417u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5433420u;if(X->exec(X->cpu,58,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5433420u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5433422u;if(X->exec(X->cpu,52,459561500672ull,184683593728ull,0ull)){X->fault=3;*X->steps=steps;return 5433422u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5433424u;if(X->exec(X->cpu,37,184683593728ull,734439407616ull,0ull)){X->fault=3;*X->steps=steps;return 5433424u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5433426u;if(X->exec(X->cpu,54,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5433426u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5433428u;if(X->exec(X->cpu,5,67147518705696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5433428u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=5277024u,p=r4-4;ST(u32,4,p,5433437u,5433432u);r4=p;pc=t;goto out;}
L52e85d:steps+=8;
SAVE_REGS;SAVE_FLAGS;*X->eip=5433437u;if(X->exec(X->cpu,17,66048007077924ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5433437u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5433440u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5433441u;if(X->exec(X->cpu,26,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5433441u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5433443u;if(X->exec(X->cpu,48,67147518705700ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5433443u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5433447u;if(X->exec(X->cpu,5,67147518705700ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5433447u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5433451u;if(X->exec(X->cpu,4,67147518705700ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5433451u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5433455u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5433455u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=5277040u,p=r4-4;ST(u32,4,p,5433463u,5433458u);r4=p;pc=t;goto out;}
L52e877:steps+=4;
r1=(56u+r4);
r2=r0;
r6=r5;
{u32 t=5198640u,p=r4-4;ST(u32,4,p,5433476u,5433471u);r4=p;pc=t;goto out;}
L52e884:steps+=1;
r3=LD(u32,4,(28u+r4),5433476u);
L52e888:steps+=6;
r6=LD(u32,4,(60u+r4),5433480u);
r1=LD(u32,4,(64u+r4),5433484u);
{u32 x=LD(u32,4,(56u+r4),5433488u),y=(84u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(56u+r4),z,5433488u);}
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(60u+r4),r6,5433496u);
{u32 t=5436928u,p=r4-4;ST(u32,4,p,5433505u,5433500u);r4=p;pc=t;goto out;}
L52e8a1:steps+=2;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=5432128u;goto out_flags;}goto L52e340;}
L52e8a9:steps+=3;
r1=LD(u32,4,(272u+r4),5433513u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5433520u);r4=p;}
{u32 t=5192000u,p=r4-4;ST(u32,4,p,5433527u,5433522u);r4=p;pc=t;goto out;}
L52e8b7:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5433527u);r4=p;}
{u32 t=5191968u,p=r4-4;ST(u32,4,p,5433534u,5433529u);r4=p;pc=t;goto out;}
L52e8be:steps+=6;
{u32 x=LD(u32,4,r4,5433534u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5433535u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5433536u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5433537u);r4+=4;r3=x;}
{u32 x=r4,y=(252u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5433544u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f52e8d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5433552u:goto L52e8d0;
case 5433567u:goto L52e8df;
case 5433576u:goto L52e8e8;
case 5433601u:goto L52e901;
case 5433607u:goto L52e907;
case 5433632u:goto L52e920;
default:goto out_flags;}
L52e8d0:steps+=5;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5433552u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(164u+r1),5433558u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L52e920;
L52e8df:steps+=2;
{u32 x=LD(u8,1,(357u+r1),5433567u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L52e907;
L52e8e8:steps+=8;
r2=LD(u32,4,(332u+r1),5433576u);
r0=(340u+r1);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5433588u);r4=p;}
r0=LD(u32,4,(8u+r5),5433589u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5433592u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5433594u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5433595u);r4=p;}
{u32 t=5430096u,p=r4-4;ST(u32,4,p,5433601u,5433596u);r4=p;pc=t;goto out;}
L52e901:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,5433603u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5433604u);r4+=8;goto out;}
L52e907:steps+=8;
r0=LD(u32,4,(332u+r1),5433607u);
r2=(340u+r1);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5433619u);r4=p;}
r2=LD(u32,4,(8u+r5),5433620u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5433623u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5433625u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5433626u);r4=p;}
{u32 t=5431904u,p=r4-4;ST(u32,4,p,5433632u,5433627u);r4=p;pc=t;goto out;}
L52e920:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,5433634u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5433635u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f52e930(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5433648u:goto L52e930;
case 5433657u:goto L52e939;
case 5433662u:goto L52e93e;
case 5433676u:goto L52e94c;
case 5433689u:goto L52e959;
default:goto out_flags;}
L52e930:steps+=2;
{u32 x=LD(u8,1,(164u+r1),5433648u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L52e959;
L52e939:steps+=1;
{u32 t=5357216u,p=r4-4;ST(u32,4,p,5433662u,5433657u);r4=p;pc=t;goto out;}
L52e93e:steps+=3;
r0=LD(u32,4,(8546708u),5433662u);
{u32 x=LD(u8,1,(1464u+r0),5433667u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L52e959;
L52e94c:steps+=6;
r2=LD(u32,4,(0u+r1),5433676u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5433678u;if(X->exec(X->cpu,16,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5433678u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(96u+r2),5433680u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5433683u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5433684u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5433684u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=r0,p=r4-4;ST(u32,4,p,5433689u,5433687u);r4=p;pc=t;goto out;}
L52e959:steps+=1;
{pc=LD(u32,4,r4,5433689u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f52e960(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5433696u:goto L52e960;
case 5433759u:goto L52e99f;
case 5433760u:goto L52e9a0;
case 5433765u:goto L52e9a5;
case 5433798u:goto L52e9c6;
default:goto out_flags;}
L52e960:steps+=17;
r0=LD(u32,4,(8546724u),5433696u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5433701u;if(X->exec(X->cpu,17,66048007078996ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5433701u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5433707u);r4=p;}
r6=r1;
SAVE_REGS;SAVE_FLAGS;*X->eip=5433710u;if(X->exec(X->cpu,27,67147518705672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5433710u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5433714u;if(X->exec(X->cpu,17,67697274519792ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5433714u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5433720u;if(X->exec(X->cpu,19,70239903328056ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5433720u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5433726u;if(X->exec(X->cpu,61,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5433726u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5433728u;if(X->exec(X->cpu,18,67697274519788ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5433728u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5433734u;if(X->exec(X->cpu,5,67147518705672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5433734u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5433738u;if(X->exec(X->cpu,4,67147518705672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5433738u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5433742u;if(X->exec(X->cpu,30,67697274519788ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5433742u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5433748u;if(X->exec(X->cpu,16,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5433748u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5433750u;if(X->exec(X->cpu,29,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5433750u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5433752u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5433752u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf)goto L52e9c6;
L52e99f:steps+=1;

L52e9a0:steps+=1;
{u32 t=5430048u,p=r4-4;ST(u32,4,p,5433765u,5433760u);r4=p;pc=t;goto out;}
L52e9a5:steps+=8;
SAVE_REGS;SAVE_FLAGS;*X->eip=5433765u;if(X->exec(X->cpu,4,67697274519788ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5433765u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5433771u;if(X->exec(X->cpu,32,70239903327720ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5433771u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5433777u;if(X->exec(X->cpu,5,67697274519788ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5433777u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5433783u;if(X->exec(X->cpu,16,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5433783u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5433785u;if(X->exec(X->cpu,24,67697274519788ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5433785u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5433791u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5433791u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!pf){if(steps>=X->end){pc=5433760u;goto out_flags;}goto L52e9a0;}
L52e9c6:steps+=2;
{u32 x=LD(u32,4,r4,5433798u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5433799u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f52e9d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5433808u:goto L52e9d0;
default:goto out_flags;}
L52e9d0:steps+=3;
r1=LD(u32,4,(336u+r0),5433808u);
r1=LD(u32,4,(0u+r1),5433814u);
{pc=5413968u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f52ea20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5433888u:goto L52ea20;
case 5433905u:goto L52ea31;
case 5433919u:goto L52ea3f;
case 5433945u:goto L52ea59;
case 5433947u:goto L52ea5b;
default:goto out_flags;}
L52ea20:steps+=9;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5433888u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5433897u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5433898u);r4=p;}
r6=r0;
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L52ea5b;
L52ea31:steps+=4;
r3=LD(u32,4,(4u+r7),5433905u);
r0=LD(u32,4,(0u+r3),5433908u);
ST(u32,4,(12u+r4),r0,5433910u);
{u32 t=5449104u,p=r4-4;ST(u32,4,p,5433919u,5433914u);r4=p;pc=t;goto out;}
L52ea3f:steps+=13;
r2=LD(u32,4,(12u+r4),5433919u);
r1=LD(u32,4,(4u+r6),5433923u);
r0=LD(u32,4,(0u+r1),5433926u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5433928u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5433929u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5433930u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5433931u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5433932u);r4=p;}
r0=LD(u32,4,(28u+r4),5433933u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5433937u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5433938u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5433939u);r4=p;}
{u32 t=5481792u,p=r4-4;ST(u32,4,p,5433945u,5433940u);r4=p;pc=t;goto out;}
L52ea59:steps+=1;
r0=r6;
L52ea5b:steps+=5;
{u32 x=LD(u32,4,r4,5433947u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5433948u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5433951u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5433952u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f52ea70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5433968u:goto L52ea70;
default:goto out_flags;}
L52ea70:steps+=5;
r2=LD(u32,4,(4u+r1),5433968u);
r2=LD(u32,4,(0u+r2),5433971u);
ST(u32,4,(4u+r0),r2,5433973u);
ST(u32,4,(0u+r0),r1,5433976u);
{pc=LD(u32,4,r4,5433978u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f52ea80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5433984u:goto L52ea80;
default:goto out_flags;}
L52ea80:steps+=4;
r2=LD(u32,4,(4u+r1),5433984u);
ST(u32,4,(4u+r0),r2,5433987u);
ST(u32,4,(0u+r0),r1,5433990u);
{pc=LD(u32,4,r4,5433992u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f52ea90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5434000u:goto L52ea90;
default:goto out_flags;}
L52ea90:steps+=5;
r2=LD(u32,4,(4u+r1),5434000u);
ST(u32,4,(0u+r0),0u,5434003u);
ST(u32,4,(4u+r0),r1,5434009u);
ST(u32,4,(8u+r0),r2,5434012u);
{pc=LD(u32,4,r4,5434015u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f52eaa0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5434016u:goto L52eaa0;
default:goto out_flags;}
L52eaa0:steps+=6;
r2=LD(u32,4,(4u+r1),5434016u);
r2=LD(u32,4,(0u+r2),5434019u);
ST(u32,4,(0u+r0),0u,5434021u);
ST(u32,4,(4u+r0),r1,5434027u);
ST(u32,4,(8u+r0),r2,5434030u);
{pc=LD(u32,4,r4,5434033u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f52eac0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5434048u:goto L52eac0;
case 5434095u:goto L52eaef;
default:goto out_flags;}
L52eac0:steps+=2;
r0=LD(u32,4,(8u+r0),5434048u);
{pc=LD(u32,4,r4,5434051u);r4+=4;goto out;}
L52eaef:steps+=3;
r0=(8u+r6);
{u32 x=LD(u32,4,r4,5434098u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5434099u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f52eb30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5434160u:goto L52eb30;
case 5434177u:goto L52eb41;
case 5434188u:goto L52eb4c;
case 5434204u:goto L52eb5c;
case 5434209u:goto L52eb61;
case 5434217u:goto L52eb69;
case 5434222u:goto L52eb6e;
default:goto out_flags;}
L52eb30:steps+=8;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5434160u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5434161u);r4=p;}
r7=LD(u32,4,(20u+r4),5434162u);
r1=LD(u32,4,(4u+r7),5434166u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5434169u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5434170u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5434171u);r4=p;}
{u32 t=5449168u,p=r4-4;ST(u32,4,p,5434177u,5434172u);r4=p;pc=t;goto out;}
L52eb41:steps+=3;
r1=LD(u32,4,(12u+r4),5434177u);
r6=r0;
{u32 t=5449232u,p=r4-4;ST(u32,4,p,5434188u,5434183u);r4=p;pc=t;goto out;}
L52eb4c:steps+=6;
ST(u32,4,(4u+r7),r6,5434188u);
r2=LD(u32,4,(4u+r6),5434191u);
ST(u32,4,(0u+r2),r6,5434194u);
r6=LD(u32,4,(16u+r4),5434196u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L52eb61;
L52eb5c:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5434209u,5434204u);r4=p;pc=t;goto out;}
L52eb61:steps+=3;
r7=LD(u32,4,(4u+r7),5434209u);
{u32 x=r7,y=(LD(u32,4,(4u+r6),5434212u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L52eb6e;
L52eb69:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5434222u,5434217u);r4=p;pc=t;goto out;}
L52eb6e:steps+=6;
ST(u32,4,(4u+r3),r7,5434222u);
{u32 x=LD(u32,4,r4,5434225u);r4+=4;r7=x;}
ST(u32,4,(0u+r3),r6,5434226u);
r0=r3;
{u32 x=LD(u32,4,r4,5434230u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5434231u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f52eb80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5434240u:goto L52eb80;
case 5434262u:goto L52eb96;
case 5434267u:goto L52eb9b;
case 5434272u:goto L52eba0;
case 5434277u:goto L52eba5;
case 5434284u:goto L52ebac;
case 5434305u:goto L52ebc1;
case 5434312u:goto L52ebc8;
default:goto out_flags;}
L52eb80:steps+=9;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5434243u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5434244u);r4=p;}
r6=LD(u32,4,(28u+r4),5434245u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5434249u);r4=p;}
r7=LD(u32,4,(28u+r4),5434250u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r7,5434256u);
if(!zf)goto L52eb9b;
L52eb96:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5434267u,5434262u);r4=p;pc=t;goto out;}
L52eb9b:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r7),5434267u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L52eba5;
L52eba0:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5434277u,5434272u);r4=p;pc=t;goto out;}
L52eba5:steps+=3;
{u32 x=r6,y=(LD(u32,4,(4u+r3),5434277u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=LD(u32,4,(0u+r6),5434280u);
if(zf)goto L52ebc8;
L52ebac:steps+=8;
r0=LD(u32,4,(4u+r6),5434284u);
r1=r5;
ST(u32,4,(0u+r0),r1,5434289u);
r2=LD(u32,4,(0u+r6),5434291u);
r0=LD(u32,4,(4u+r6),5434293u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5434296u);r4=p;}
ST(u32,4,(4u+r2),r0,5434297u);
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5434305u,5434300u);r4=p;pc=t;goto out;}
L52ebc1:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(8u+r3),5434308u),y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,5434308u);}
L52ebc8:steps+=8;
r0=LD(u32,4,(24u+r4),5434312u);
ST(u32,4,(0u+r0),r7,5434316u);
{u32 x=LD(u32,4,r4,5434318u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5434319u);r4+=4;r6=x;}
ST(u32,4,(4u+r0),r5,5434320u);
{u32 x=LD(u32,4,r4,5434323u);r4+=4;r5=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5434327u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f52ebe0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5434336u:goto L52ebe0;
case 5434362u:goto L52ebfa;
case 5434372u:goto L52ec04;
case 5434377u:goto L52ec09;
case 5434394u:goto L52ec1a;
case 5434404u:goto L52ec24;
case 5434409u:goto L52ec29;
case 5434451u:goto L52ec53;
case 5434461u:goto L52ec5d;
case 5434466u:goto L52ec62;
default:goto out_flags;}
L52ebe0:steps+=3;
ST(u32,4,(0u+r0),0u,5434336u);
ST(u32,4,(4u+r0),0u,5434342u);
{pc=LD(u32,4,r4,5434349u);r4+=4;goto out;}
L52ebfa:steps+=4;
r0=LD(u32,4,(0u+r6),5434362u);
r1=LD(u32,4,(4u+r6),5434364u);
{u32 x=r1,y=(LD(u32,4,(4u+r0),5434367u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L52ec09;
L52ec04:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5434377u,5434372u);r4=p;pc=t;goto out;}
L52ec09:steps+=3;
r0=LD(u32,4,(4u+r6),5434377u);
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5434383u);r4+=4;goto out;}
L52ec1a:steps+=4;
r0=LD(u32,4,(0u+r6),5434394u);
r1=LD(u32,4,(4u+r6),5434396u);
{u32 x=r1,y=(LD(u32,4,(4u+r0),5434399u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L52ec29;
L52ec24:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5434409u,5434404u);r4=p;pc=t;goto out;}
L52ec29:steps+=5;
r2=LD(u32,4,(4u+r6),5434409u);
r0=LD(u32,4,(0u+r2),5434412u);
ST(u32,4,(4u+r6),r0,5434414u);
r0=r6;
{pc=LD(u32,4,r4,5434419u);r4+=4;goto out;}
L52ec53:steps+=4;
r2=LD(u32,4,(0u+r6),5434451u);
r0=LD(u32,4,(4u+r6),5434453u);
{u32 x=r0,y=(LD(u32,4,(4u+r2),5434456u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L52ec62;
L52ec5d:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5434466u,5434461u);r4=p;pc=t;goto out;}
L52ec62:steps+=5;
r1=LD(u32,4,(4u+r6),5434466u);
r2=LD(u32,4,(0u+r1),5434469u);
ST(u32,4,(4u+r6),r2,5434471u);
r0=r7;
{pc=LD(u32,4,r4,5434476u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f52ec70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5434480u:goto L52ec70;
case 5434485u:goto L52ec75;
case 5434490u:goto L52ec7a;
case 5434506u:goto L52ec8a;
case 5434511u:goto L52ec8f;
default:goto out_flags;}
L52ec70:steps+=2;
{u32 x=LD(u32,4,(0u+r6),5434480u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L52ec7a;
L52ec75:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5434490u,5434485u);r4=p;pc=t;goto out;}
L52ec7a:steps+=6;
r0=LD(u32,4,(4u+r6),5434490u);
r0=LD(u32,4,(4u+r0),5434493u);
r1=LD(u32,4,(0u+r6),5434496u);
ST(u32,4,(4u+r6),r0,5434498u);
{u32 x=r0,y=(LD(u32,4,(4u+r1),5434501u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L52ec8f;
L52ec8a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5434511u,5434506u);r4=p;pc=t;goto out;}
L52ec8f:steps+=2;
r0=r6;
{pc=LD(u32,4,r4,5434513u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f52eca0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5434528u:goto L52eca0;
case 5434542u:goto L52ecae;
case 5434547u:goto L52ecb3;
case 5434563u:goto L52ecc3;
case 5434568u:goto L52ecc8;
case 5434586u:goto L52ecda;
case 5434591u:goto L52ecdf;
default:goto out_flags;}
L52eca0:steps+=6;
r0=LD(u32,4,(0u+r6),5434528u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(4u+r6),5434532u);
ST(u32,4,(0u+r7),r0,5434535u);
ST(u32,4,(4u+r7),r1,5434537u);
if(!zf)goto L52ecb3;
L52ecae:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5434547u,5434542u);r4=p;pc=t;goto out;}
L52ecb3:steps+=6;
r2=LD(u32,4,(4u+r6),5434547u);
r0=LD(u32,4,(4u+r2),5434550u);
r1=LD(u32,4,(0u+r6),5434553u);
ST(u32,4,(4u+r6),r0,5434555u);
{u32 x=r0,y=(LD(u32,4,(4u+r1),5434558u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L52ecc8;
L52ecc3:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5434568u,5434563u);r4=p;pc=t;goto out;}
L52ecc8:steps+=2;
r0=r7;
{pc=LD(u32,4,r4,5434570u);r4+=4;goto out;}
L52ecda:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5434591u,5434586u);r4=p;pc=t;goto out;}
L52ecdf:steps+=6;
r0=LD(u32,4,(4u+r7),5434591u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(4u+r6),5434596u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(zf))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{pc=LD(u32,4,r4,5434604u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f52ecf0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5434608u:goto L52ecf0;
case 5434614u:goto L52ecf6;
case 5434618u:goto L52ecfa;
case 5434623u:goto L52ecff;
default:goto out_flags;}
L52ecf0:steps+=3;
r0=LD(u32,4,(0u+r7),5434608u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L52ecfa;
L52ecf6:steps+=2;
{u32 x=r0,y=(LD(u32,4,(0u+r6),5434614u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L52ecff;
L52ecfa:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5434623u,5434618u);r4=p;pc=t;goto out;}
L52ecff:steps+=6;
r0=LD(u32,4,(4u+r7),5434623u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(4u+r6),5434628u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(!zf))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{pc=LD(u32,4,r4,5434636u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f52ed10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5434640u:goto L52ed10;
case 5434656u:goto L52ed20;
case 5434663u:goto L52ed27;
case 5434669u:goto L52ed2d;
case 5434672u:goto L52ed30;
case 5434746u:goto L52ed7a;
case 5434787u:goto L52eda3;
case 5434792u:goto L52eda8;
default:goto out_flags;}
L52ed10:steps+=5;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(4u+r0),r1,5434642u);
ST(u32,4,(8u+r0),r1,5434645u);
ST(u32,4,(12u+r0),r1,5434648u);
{pc=LD(u32,4,r4,5434651u);r4+=4;goto out;}
L52ed20:steps+=3;
r0=LD(u32,4,(4u+r6),5434656u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L52ed30;
L52ed27:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5434663u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5434669u,5434664u);r4=p;pc=t;goto out;}
L52ed2d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L52ed30:steps+=4;
ST(u32,4,(4u+r6),0u,5434672u);
ST(u32,4,(8u+r6),0u,5434679u);
ST(u32,4,(12u+r6),0u,5434686u);
{pc=LD(u32,4,r4,5434693u);r4+=4;goto out;}
L52ed7a:steps+=4;
r0=LD(u32,4,(8u+r0),5434746u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(3u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{pc=LD(u32,4,r4,5434754u);r4+=4;goto out;}
L52eda3:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5434792u,5434787u);r4=p;pc=t;goto out;}
L52eda8:steps+=3;
r0=LD(u32,4,(4u+r6),5434792u);
r0=(0u+r0+(r7<<3));
{pc=LD(u32,4,r4,5434798u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f52edb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5434800u:goto L52edb0;
case 5434811u:goto L52edbb;
case 5434815u:goto L52edbf;
case 5434823u:goto L52edc7;
case 5434827u:goto L52edcb;
case 5434839u:goto L52edd7;
case 5434871u:goto L52edf7;
case 5434885u:goto L52ee05;
case 5434892u:goto L52ee0c;
case 5434897u:goto L52ee11;
case 5434912u:goto L52ee20;
default:goto out_flags;}
L52edb0:steps+=5;
r1=LD(u32,4,(4u+r6),5434800u);
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5434808u);r4=p;}
if(!zf)goto L52edbf;
L52edbb:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
goto L52edc7;
L52edbf:steps+=3;
r2=LD(u32,4,(8u+r6),5434815u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
L52edc7:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L52ee05;
L52edcb:steps+=5;
r0=LD(u32,4,(12u+r6),5434827u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(3u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L52ee05;
L52edd7:steps+=10;
r7=LD(u32,4,(8u+r6),5434839u);
ST(u8,1,(8u+r4),0u,5434842u);
r0=LD(u32,4,(8u+r4),5434847u);
r1=LD(u32,4,(8u+r4),5434851u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5434855u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5434856u);r4=p;}
r2=r3;
r1=1u;
r0=r7;
{u32 t=5472064u,p=r4-4;ST(u32,4,p,5434871u,5434866u);r4=p;pc=t;goto out;}
L52edf7:steps+=6;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(8u+r6),r7,5434877u);
{u32 x=LD(u32,4,r4,5434880u);r4+=4;r7=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5434884u);r4+=4;goto out;}
L52ee05:steps+=3;
r7=LD(u32,4,(8u+r6),5434885u);
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L52ee11;
L52ee0c:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5434897u,5434892u);r4=p;pc=t;goto out;}
L52ee11:steps+=7;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5434897u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5434898u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5434899u);r4=p;}
r2=(20u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5434904u);r4=p;}
r0=r6;
{u32 t=5441392u,p=r4-4;ST(u32,4,p,5434912u,5434907u);r4=p;pc=t;goto out;}
L52ee20:steps+=3;
{u32 x=LD(u32,4,r4,5434912u);r4+=4;r7=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5434916u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f52ee70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5434992u:goto L52ee70;
default:goto out_flags;}
L52ee70:steps+=5;
r2=LD(u32,4,(4u+r1),5434992u);
r2=LD(u32,4,(0u+r2),5434995u);
ST(u32,4,(4u+r0),r2,5434997u);
ST(u32,4,(0u+r0),r1,5435000u);
{pc=LD(u32,4,r4,5435002u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f52ee80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5435008u:goto L52ee80;
default:goto out_flags;}
L52ee80:steps+=4;
r2=LD(u32,4,(4u+r1),5435008u);
ST(u32,4,(4u+r0),r2,5435011u);
ST(u32,4,(0u+r0),r1,5435014u);
{pc=LD(u32,4,r4,5435016u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f52ee90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5435024u:goto L52ee90;
case 5435056u:goto L52eeb0;
case 5435061u:goto L52eeb5;
case 5435066u:goto L52eeba;
default:goto out_flags;}
L52ee90:steps+=2;
r0=LD(u32,4,(8u+r0),5435024u);
{pc=LD(u32,4,r4,5435027u);r4+=4;goto out;}
L52eeb0:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r7),5435056u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L52eeba;
L52eeb5:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5435066u,5435061u);r4=p;pc=t;goto out;}
L52eeba:steps+=3;
r0=(8u+r6);
{u32 x=LD(u32,4,r4,5435069u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5435070u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f52eef0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5435120u:goto L52eef0;
case 5435137u:goto L52ef01;
case 5435142u:goto L52ef06;
case 5435154u:goto L52ef12;
default:goto out_flags;}
L52eef0:steps+=8;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5435123u);r4=p;}
r3=r0;
r0=LD(u32,4,(4u+r3),5435126u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5435129u);r4=p;}
r6=LD(u32,4,(4u+r0),5435130u);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L52ef06;
L52ef01:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5435142u,5435137u);r4=p;pc=t;goto out;}
L52ef06:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5435142u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5435143u);r4=p;}
r0=(16u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5435148u);r4=p;}
{u32 t=5441776u,p=r4-4;ST(u32,4,p,5435154u,5435149u);r4=p;pc=t;goto out;}
L52ef12:steps+=4;
{u32 x=LD(u32,4,r4,5435154u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5435155u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5435159u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f52ef20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5435168u:goto L52ef20;
case 5435186u:goto L52ef32;
case 5435190u:goto L52ef36;
case 5435206u:goto L52ef46;
case 5435208u:goto L52ef48;
case 5435220u:goto L52ef54;
case 5435222u:goto L52ef56;
case 5435236u:goto L52ef64;
case 5435238u:goto L52ef66;
default:goto out_flags;}
L52ef20:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5435168u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5435169u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5435170u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5435171u);r4=p;}
r6=r1;
r1=LD(u32,4,(0u+r7),5435174u);
r2=LD(u32,4,(0u+r6),5435176u);
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r1,5435180u);
if((sf^of))goto L52ef36;
L52ef32:steps+=1;
ST(u32,4,(12u+r4),r2,5435186u);
L52ef36:steps+=7;
r3=LD(u32,4,(8u+r6),5435190u);
{u32 x=r2,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r3=LD(u32,4,(8u+r7),5435195u);
{u32 x=r1,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=r1;
if(!((sf^of)|zf))goto L52ef48;
L52ef46:steps+=1;
r3=r2;
L52ef48:steps+=5;
r2=LD(u32,4,(4u+r7),5435208u);
r1=LD(u32,4,(4u+r6),5435211u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=r2;
if((sf^of))goto L52ef56;
L52ef54:steps+=1;
r5=r1;
L52ef56:steps+=6;
r6=LD(u32,4,(12u+r6),5435222u);
{u32 x=r1,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=LD(u32,4,(12u+r7),5435227u);
{u32 x=r2,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L52ef66;
L52ef64:steps+=1;
r1=r2;
L52ef66:steps+=12;
r2=LD(u32,4,(12u+r4),5435238u);
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,r4,5435244u);r4+=4;r6=x;}
{u32 x=r1,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(4u+r0),r5,5435247u);
{u32 x=LD(u32,4,r4,5435250u);r4+=4;r5=x;}
ST(u32,4,(8u+r0),r3,5435251u);
ST(u32,4,(0u+r0),r2,5435254u);
ST(u32,4,(12u+r0),r1,5435256u);
{u32 x=LD(u32,4,r4,5435259u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,5435260u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5435261u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f52ef80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5435264u:goto L52ef80;
case 5435280u:goto L52ef90;
case 5435287u:goto L52ef97;
case 5435293u:goto L52ef9d;
case 5435296u:goto L52efa0;
default:goto out_flags;}
L52ef80:steps+=5;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(4u+r0),r1,5435266u);
ST(u32,4,(8u+r0),r1,5435269u);
ST(u32,4,(12u+r0),r1,5435272u);
{pc=LD(u32,4,r4,5435275u);r4+=4;goto out;}
L52ef90:steps+=3;
r0=LD(u32,4,(4u+r6),5435280u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L52efa0;
L52ef97:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5435287u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5435293u,5435288u);r4=p;pc=t;goto out;}
L52ef9d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L52efa0:steps+=4;
ST(u32,4,(4u+r6),0u,5435296u);
ST(u32,4,(8u+r6),0u,5435303u);
ST(u32,4,(12u+r6),0u,5435310u);
{pc=LD(u32,4,r4,5435317u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f52efc0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5435328u:goto L52efc0;
case 5435346u:goto L52efd2;
case 5435353u:goto L52efd9;
case 5435365u:goto L52efe5;
case 5435370u:goto L52efea;
case 5435379u:goto L52eff3;
case 5435386u:goto L52effa;
case 5435390u:goto L52effe;
case 5435398u:goto L52f006;
case 5435402u:goto L52f00a;
case 5435409u:goto L52f011;
case 5435416u:goto L52f018;
case 5435436u:goto L52f02c;
case 5435462u:goto L52f046;
case 5435468u:goto L52f04c;
case 5435472u:goto L52f050;
case 5435480u:goto L52f058;
case 5435484u:goto L52f05c;
case 5435488u:goto L52f060;
case 5435492u:goto L52f064;
case 5435500u:goto L52f06c;
case 5435514u:goto L52f07a;
case 5435527u:goto L52f087;
case 5435539u:goto L52f093;
case 5435543u:goto L52f097;
case 5435549u:goto L52f09d;
case 5435552u:goto L52f0a0;
case 5435559u:goto L52f0a7;
case 5435563u:goto L52f0ab;
case 5435571u:goto L52f0b3;
case 5435584u:goto L52f0c0;
case 5435589u:goto L52f0c5;
case 5435593u:goto L52f0c9;
case 5435609u:goto L52f0d9;
case 5435612u:goto L52f0dc;
case 5435614u:goto L52f0de;
default:goto out_flags;}
L52efc0:steps+=8;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5435328u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5435329u);r4=p;}
r5=LD(u32,4,(12u+r4),5435330u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5435334u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5435335u);r4=p;}
r7=r0;
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L52f0de;
L52efd2:steps+=3;
r3=LD(u32,4,(4u+r5),5435346u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L52efe5;
L52efd9:steps+=5;
r6=LD(u32,4,(8u+r5),5435353u);
r1=r6;
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(4u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
if(!zf)goto L52eff3;
L52efe5:steps+=1;
{u32 t=5436048u,p=r4-4;ST(u32,4,p,5435370u,5435365u);r4=p;pc=t;goto out;}
L52efea:steps+=6;
r0=r7;
{u32 x=LD(u32,4,r4,5435372u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5435373u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5435374u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5435375u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5435376u);r4+=8;goto out;}
L52eff3:steps+=3;
r2=LD(u32,4,(4u+r7),5435379u);
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L52effe;
L52effa:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L52f006;
L52effe:steps+=3;
r0=LD(u32,4,(8u+r7),5435390u);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(4u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
L52f006:steps+=2;
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L52f046;
L52f00a:steps+=2;
r1=r3;
{u32 t=5467280u,p=r4-4;ST(u32,4,p,5435409u,5435404u);r4=p;pc=t;goto out;}
L52f011:steps+=3;
r1=LD(u32,4,(4u+r5),5435409u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L52f02c;
L52f018:steps+=10;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(4u+r7),5435421u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r7),r0,5435424u);
r0=r7;
{u32 x=LD(u32,4,r4,5435429u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5435430u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5435431u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5435432u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5435433u);r4+=8;goto out;}
L52f02c:steps+=12;
r0=LD(u32,4,(8u+r5),5435436u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(4u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(4u+r7),5435447u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r7),r0,5435450u);
r0=r7;
{u32 x=LD(u32,4,r4,5435455u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5435456u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5435457u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5435458u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5435459u);r4+=8;goto out;}
L52f046:steps+=3;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L52f050;
L52f04c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L52f058;
L52f050:steps+=3;
r0=LD(u32,4,(12u+r7),5435472u);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(4u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
L52f058:steps+=2;
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L52f093;
L52f05c:steps+=2;
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L52f064;
L52f060:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L52f06c;
L52f064:steps+=3;
r0=LD(u32,4,(8u+r7),5435492u);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(4u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
L52f06c:steps+=5;
r1=r3;
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=r0;
{u32 t=5467280u,p=r4-4;ST(u32,4,p,5435514u,5435509u);r4=p;pc=t;goto out;}
L52f07a:steps+=5;
r0=LD(u32,4,(8u+r7),5435514u);
r2=LD(u32,4,(8u+r5),5435517u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5435520u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5435521u);r4=p;}
{u32 t=5467344u,p=r4-4;ST(u32,4,p,5435527u,5435522u);r4=p;pc=t;goto out;}
L52f087:steps+=7;
ST(u32,4,(8u+r7),r0,5435527u);
r0=r7;
{u32 x=LD(u32,4,r4,5435532u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5435533u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5435534u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5435535u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5435536u);r4+=8;goto out;}
L52f093:steps+=2;
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L52f0a0;
L52f097:steps+=2;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5435543u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5435549u,5435544u);r4=p;pc=t;goto out;}
L52f09d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L52f0a0:steps+=3;
r1=LD(u32,4,(4u+r5),5435552u);
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L52f0ab;
L52f0a7:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L52f0b3;
L52f0ab:steps+=3;
r0=LD(u32,4,(8u+r5),5435563u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(4u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
L52f0b3:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4u+r7),r6,5435573u);
ST(u32,4,(8u+r7),r6,5435576u);
ST(u32,4,(12u+r7),r6,5435579u);
if(zf)goto L52f0dc;
L52f0c0:steps+=1;
{u32 t=5442304u,p=r4-4;ST(u32,4,p,5435589u,5435584u);r4=p;pc=t;goto out;}
L52f0c5:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L52f0dc;
L52f0c9:steps+=6;
r1=LD(u32,4,(4u+r7),5435593u);
r2=LD(u32,4,(4u+r5),5435596u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5435599u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5435600u);r4=p;}
r2=LD(u32,4,(8u+r5),5435601u);
{u32 t=5467344u,p=r4-4;ST(u32,4,p,5435609u,5435604u);r4=p;pc=t;goto out;}
L52f0d9:steps+=1;
ST(u32,4,(8u+r7),r0,5435609u);
L52f0dc:steps+=1;
r0=r7;
L52f0de:steps+=5;
{u32 x=LD(u32,4,r4,5435614u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5435615u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5435616u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5435617u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5435618u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f52f0f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5435632u:goto L52f0f0;
case 5435647u:goto L52f0ff;
case 5435652u:goto L52f104;
default:goto out_flags;}
L52f0f0:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5435632u);r4=p;}
r3=LD(u32,4,(4u+r7),5435633u);
{u32 x=r3,y=(LD(u32,4,(8u+r7),5435636u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r6),0u,5435639u);
if((cf|zf))goto L52f104;
L52f0ff:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5435652u,5435647u);r4=p;pc=t;goto out;}
L52f104:steps+=5;
ST(u32,4,(4u+r6),r3,5435652u);
ST(u32,4,(0u+r6),r7,5435655u);
r0=r6;
{u32 x=LD(u32,4,r4,5435659u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5435660u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f52f110(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5435664u:goto L52f110;
case 5435681u:goto L52f121;
case 5435717u:goto L52f145;
default:goto out_flags;}
L52f110:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5435664u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=(0u+r4);
{u32 t=5049264u,p=r4-4;ST(u32,4,p,5435681u,5435676u);r4=p;pc=t;goto out;}
L52f121:steps+=13;
r2=LD(u32,4,(0u+r0),5435681u);
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(0u+r1),r2,5435688u);
r2=LD(u32,4,(4u+r0),5435690u);
ST(u32,4,(4u+r1),r2,5435693u);
r2=LD(u32,4,(8u+r0),5435696u);
r0=LD(u32,4,(12u+r0),5435699u);
ST(u32,4,(8u+r1),r2,5435702u);
ST(u32,4,(12u+r1),r0,5435705u);
r1=LD(u32,4,(8u+r5),5435708u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5435711u);r4=p;}
{u32 t=5442032u,p=r4-4;ST(u32,4,p,5435717u,5435712u);r4=p;pc=t;goto out;}
L52f145:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,5435719u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5435720u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f52f150(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5435728u:goto L52f150;
case 5435739u:goto L52f15b;
case 5435743u:goto L52f15f;
case 5435751u:goto L52f167;
case 5435755u:goto L52f16b;
case 5435767u:goto L52f177;
case 5435799u:goto L52f197;
case 5435813u:goto L52f1a5;
case 5435820u:goto L52f1ac;
case 5435825u:goto L52f1b1;
case 5435840u:goto L52f1c0;
default:goto out_flags;}
L52f150:steps+=5;
r1=LD(u32,4,(4u+r6),5435728u);
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5435736u);r4=p;}
if(!zf)goto L52f15f;
L52f15b:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
goto L52f167;
L52f15f:steps+=3;
r2=LD(u32,4,(8u+r6),5435743u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
L52f167:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L52f1a5;
L52f16b:steps+=5;
r0=LD(u32,4,(12u+r6),5435755u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(4u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L52f1a5;
L52f177:steps+=10;
r7=LD(u32,4,(8u+r6),5435767u);
ST(u8,1,(8u+r4),0u,5435770u);
r0=LD(u32,4,(8u+r4),5435775u);
r1=LD(u32,4,(8u+r4),5435779u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5435783u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5435784u);r4=p;}
r2=r3;
r1=1u;
r0=r7;
{u32 t=5472256u,p=r4-4;ST(u32,4,p,5435799u,5435794u);r4=p;pc=t;goto out;}
L52f197:steps+=6;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(8u+r6),r7,5435805u);
{u32 x=LD(u32,4,r4,5435808u);r4+=4;r7=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5435812u);r4+=4;goto out;}
L52f1a5:steps+=3;
r7=LD(u32,4,(8u+r6),5435813u);
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L52f1b1;
L52f1ac:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5435825u,5435820u);r4=p;pc=t;goto out;}
L52f1b1:steps+=7;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5435825u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5435826u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5435827u);r4=p;}
r2=(20u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5435832u);r4=p;}
r0=r6;
{u32 t=5435856u,p=r4-4;ST(u32,4,p,5435840u,5435835u);r4=p;pc=t;goto out;}
L52f1c0:steps+=3;
{u32 x=LD(u32,4,r4,5435840u);r4+=4;r7=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5435844u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f52f1d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5435856u:goto L52f1d0;
case 5435874u:goto L52f1e2;
case 5435886u:goto L52f1ee;
case 5435890u:goto L52f1f2;
case 5435894u:goto L52f1f6;
case 5435899u:goto L52f1fb;
case 5435903u:goto L52f1ff;
case 5435907u:goto L52f203;
case 5435912u:goto L52f208;
case 5435921u:goto L52f211;
case 5435944u:goto L52f228;
case 5435952u:goto L52f230;
case 5435957u:goto L52f235;
case 5435971u:goto L52f243;
case 5435976u:goto L52f248;
case 5435981u:goto L52f24d;
default:goto out_flags;}
L52f1d0:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5435856u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5435857u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5435858u);r4=p;}
r5=LD(u32,4,(24u+r4),5435859u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5435863u);r4=p;}
r6=r0;
r3=LD(u32,4,(4u+r6),5435866u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5435871u);r4=p;}
if(zf)goto L52f1ee;
L52f1e2:steps+=5;
r0=LD(u32,4,(8u+r6),5435874u);
r1=r0;
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(4u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
if(!zf)goto L52f1f2;
L52f1ee:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L52f211;
L52f1f2:steps+=2;
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L52f1fb;
L52f1f6:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5435899u,5435894u);r4=p;pc=t;goto out;}
L52f1fb:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L52f203;
L52f1ff:steps+=2;
{u32 x=r5,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L52f208;
L52f203:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5435912u,5435907u);r4=p;pc=t;goto out;}
L52f208:steps+=3;
r7=LD(u32,4,(36u+r4),5435912u);
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(4u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
L52f211:steps+=8;
r2=LD(u32,4,(36u+r4),5435921u);
r0=LD(u32,4,(28u+r4),5435925u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5435929u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5435930u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5435931u);r4=p;}
r1=1u;
r2=r6;
{u32 t=5442448u,p=r4-4;ST(u32,4,p,5435944u,5435939u);r4=p;pc=t;goto out;}
L52f228:steps+=3;
r3=LD(u32,4,(4u+r6),5435944u);
{u32 x=r3,y=(LD(u32,4,(8u+r6),5435947u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L52f235;
L52f230:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5435957u,5435952u);r4=p;pc=t;goto out;}
L52f235:steps+=5;
{u32 k=(4u)&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(LD(u32,4,(8u+r6),5435962u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(36u+r4),r3,5435965u);
if(!(cf|zf))goto L52f248;
L52f243:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),5435971u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L52f24d;
L52f248:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5435981u,5435976u);r4=p;pc=t;goto out;}
L52f24d:steps+=9;
r0=LD(u32,4,(24u+r4),5435981u);
ST(u32,4,(4u+r0),r7,5435985u);
{u32 x=LD(u32,4,r4,5435988u);r4+=4;r7=x;}
ST(u32,4,(0u+r0),r6,5435989u);
{u32 x=LD(u32,4,r4,5435991u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5435992u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5435993u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,5435994u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5435995u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f52f290(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5436048u:goto L52f290;
case 5436064u:goto L52f2a0;
case 5436069u:goto L52f2a5;
case 5436077u:goto L52f2ad;
case 5436082u:goto L52f2b2;
case 5436086u:goto L52f2b6;
case 5436098u:goto L52f2c2;
case 5436101u:goto L52f2c5;
default:goto out_flags;}
L52f290:steps+=8;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5436048u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5436054u);r4=p;}
r3=LD(u32,4,(8u+r7),5436055u);
{u32 x=LD(u32,4,(4u+r7),5436058u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5436061u);r4=p;}
if((cf|zf))goto L52f2a5;
L52f2a0:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5436069u,5436064u);r4=p;pc=t;goto out;}
L52f2a5:steps+=3;
r6=LD(u32,4,(4u+r7),5436069u);
{u32 x=r6,y=(LD(u32,4,(8u+r7),5436072u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L52f2b2;
L52f2ad:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5436082u,5436077u);r4=p;pc=t;goto out;}
L52f2b2:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L52f2c5;
L52f2b6:steps+=4;
r2=r6;
r6=LD(u32,4,(8u+r7),5436088u);
r1=r3;
{u32 t=5467280u,p=r4-4;ST(u32,4,p,5436098u,5436093u);r4=p;pc=t;goto out;}
L52f2c2:steps+=1;
ST(u32,4,(8u+r7),r0,5436098u);
L52f2c5:steps+=5;
{u32 x=LD(u32,4,r4,5436101u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5436102u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5436105u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5436106u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f52f2d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5436112u:goto L52f2d0;
case 5436161u:goto L52f301;
case 5436169u:goto L52f309;
case 5436174u:goto L52f30e;
case 5436179u:goto L52f313;
case 5436184u:goto L52f318;
case 5436203u:goto L52f32b;
case 5436220u:goto L52f33c;
case 5436225u:goto L52f341;
default:goto out_flags;}
L52f2d0:steps+=9;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5436112u);r4=p;}
r6=LD(u32,4,(0u+r1),5436113u);
{u32 x=r6,y=(LD(u32,4,(0u+r2),5436115u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r1=LD(u32,4,(4u+r1),5436117u);
{u32 x=r1,y=(LD(u32,4,(4u+r2),5436120u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r0),r6,5436123u);
ST(u32,4,(4u+r0),r1,5436125u);
{u32 x=LD(u32,4,r4,5436128u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5436129u);r4+=4;goto out;}
L52f301:steps+=3;
r7=LD(u32,4,(4u+r7),5436161u);
{u32 x=r7,y=(LD(u32,4,(4u+r6),5436164u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L52f318;
L52f309:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5436174u,5436169u);r4=p;pc=t;goto out;}
L52f30e:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),5436174u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L52f318;
L52f313:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5436184u,5436179u);r4=p;pc=t;goto out;}
L52f318:steps+=4;
r0=(8u+r7);
{u32 x=LD(u32,4,r4,5436187u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5436188u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5436189u);r4+=4;goto out;}
L52f32b:steps+=6;
r0=LD(u32,4,(8u+r6),5436203u);
r0=LD(u32,4,(4u+r0),5436206u);
r1=LD(u32,4,(4u+r6),5436209u);
ST(u32,4,(8u+r6),r0,5436212u);
{u32 x=r0,y=(LD(u32,4,(4u+r1),5436215u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L52f341;
L52f33c:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5436225u,5436220u);r4=p;pc=t;goto out;}
L52f341:steps+=2;
r0=r6;
{pc=LD(u32,4,r4,5436227u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f52f350(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5436240u:goto L52f350;
case 5436266u:goto L52f36a;
case 5436276u:goto L52f374;
case 5436281u:goto L52f379;
case 5436298u:goto L52f38a;
case 5436308u:goto L52f394;
case 5436313u:goto L52f399;
case 5436346u:goto L52f3ba;
case 5436351u:goto L52f3bf;
default:goto out_flags;}
L52f350:steps+=6;
r2=LD(u32,4,(0u+r1),5436240u);
r1=LD(u32,4,(4u+r4),5436242u);
ST(u32,4,(0u+r0),r2,5436246u);
r2=LD(u32,4,(0u+r1),5436248u);
ST(u32,4,(4u+r0),r2,5436250u);
{pc=LD(u32,4,r4,5436253u);r4+=8;goto out;}
L52f36a:steps+=4;
r0=LD(u32,4,(0u+r6),5436266u);
r1=LD(u32,4,(4u+r6),5436268u);
{u32 x=r1,y=(LD(u32,4,(4u+r0),5436271u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L52f379;
L52f374:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5436281u,5436276u);r4=p;pc=t;goto out;}
L52f379:steps+=3;
r0=LD(u32,4,(4u+r6),5436281u);
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5436287u);r4+=4;goto out;}
L52f38a:steps+=4;
r0=LD(u32,4,(0u+r6),5436298u);
r1=LD(u32,4,(4u+r6),5436300u);
{u32 x=r1,y=(LD(u32,4,(4u+r0),5436303u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L52f399;
L52f394:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5436313u,5436308u);r4=p;pc=t;goto out;}
L52f399:steps+=5;
r2=LD(u32,4,(4u+r6),5436313u);
r0=LD(u32,4,(0u+r2),5436316u);
ST(u32,4,(4u+r6),r0,5436318u);
r0=r6;
{pc=LD(u32,4,r4,5436323u);r4+=4;goto out;}
L52f3ba:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5436351u,5436346u);r4=p;pc=t;goto out;}
L52f3bf:steps+=6;
r0=LD(u32,4,(4u+r7),5436351u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(4u+r6),5436356u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(!zf))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{pc=LD(u32,4,r4,5436364u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f52f3d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5436368u:goto L52f3d0;
case 5436387u:goto L52f3e3;
case 5436392u:goto L52f3e8;
case 5436402u:goto L52f3f2;
case 5436407u:goto L52f3f7;
case 5436412u:goto L52f3fc;
case 5436464u:goto L52f430;
case 5436472u:goto L52f438;
case 5436481u:goto L52f441;
default:goto out_flags;}
L52f3d0:steps+=10;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5436368u);r4=p;}
r3=LD(u32,4,(4u+r0),5436369u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5436372u);r4=p;}
r5=LD(u32,4,(12u+r4),5436373u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5436377u);r4=p;}
r6=LD(u32,4,(0u+r0),5436378u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5436382u);r4=p;}
r7=r1;
if(!zf)goto L52f3e8;
L52f3e3:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5436392u,5436387u);r4=p;pc=t;goto out;}
L52f3e8:steps+=4;
{u32 k=(4u)&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(LD(u32,4,(8u+r6),5436397u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L52f3f7;
L52f3f2:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),5436402u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L52f3fc;
L52f3f7:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5436412u,5436407u);r4=p;pc=t;goto out;}
L52f3fc:steps+=8;
ST(u32,4,(4u+r5),r7,5436412u);
{u32 x=LD(u32,4,r4,5436415u);r4+=4;r7=x;}
ST(u32,4,(0u+r5),r6,5436416u);
{u32 x=LD(u32,4,r4,5436419u);r4+=4;r6=x;}
r0=r5;
{u32 x=LD(u32,4,r4,5436422u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5436423u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5436424u);r4+=8;goto out;}
L52f430:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5436464u);r4=p;}
r6=r0;
{u32 t=5436624u,p=r4-4;ST(u32,4,p,5436472u,5436467u);r4=p;pc=t;goto out;}
L52f438:steps+=3;
r0=LD(u32,4,(4u+r6),5436472u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5436475u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5436481u,5436476u);r4=p;pc=t;goto out;}
L52f441:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(4u+r6),0u,5436484u);
{u32 x=LD(u32,4,r4,5436491u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5436492u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f52f450(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5436496u:goto L52f450;
default:goto out_flags;}
L52f450:steps+=5;
r2=LD(u32,4,(4u+r1),5436496u);
r2=LD(u32,4,(0u+r2),5436499u);
ST(u32,4,(4u+r0),r2,5436501u);
ST(u32,4,(0u+r0),r1,5436504u);
{pc=LD(u32,4,r4,5436506u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f52f460(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5436512u:goto L52f460;
case 5436560u:goto L52f490;
case 5436565u:goto L52f495;
case 5436570u:goto L52f49a;
default:goto out_flags;}
L52f460:steps+=4;
r2=LD(u32,4,(4u+r1),5436512u);
ST(u32,4,(4u+r0),r2,5436515u);
ST(u32,4,(0u+r0),r1,5436518u);
{pc=LD(u32,4,r4,5436520u);r4+=4;goto out;}
L52f490:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r7),5436560u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L52f49a;
L52f495:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5436570u,5436565u);r4=p;pc=t;goto out;}
L52f49a:steps+=3;
r0=(8u+r6);
{u32 x=LD(u32,4,r4,5436573u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5436574u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f52f4d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5436624u:goto L52f4d0;
case 5436649u:goto L52f4e9;
case 5436656u:goto L52f4f0;
case 5436664u:goto L52f4f8;
case 5436674u:goto L52f502;
case 5436675u:goto L52f503;
case 5436698u:goto L52f51a;
case 5436708u:goto L52f524;
case 5436713u:goto L52f529;
case 5436730u:goto L52f53a;
case 5436740u:goto L52f544;
case 5436745u:goto L52f549;
case 5436778u:goto L52f56a;
case 5436783u:goto L52f56f;
default:goto out_flags;}
L52f4d0:steps+=8;
r1=LD(u32,4,(4u+r6),5436624u);
r0=LD(u32,4,(0u+r1),5436627u);
ST(u32,4,(0u+r1),r1,5436629u);
r1=LD(u32,4,(4u+r6),5436631u);
ST(u32,4,(4u+r1),r1,5436634u);
{u32 x=r0,y=(LD(u32,4,(4u+r6),5436637u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8u+r6),0u,5436640u);
if(zf)goto L52f503;
L52f4e9:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5436649u);r4=p;}
r3=(0u+r3);
L52f4f0:steps+=3;
r7=LD(u32,4,(0u+r0),5436656u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5436658u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5436664u,5436659u);r4=p;pc=t;goto out;}
L52f4f8:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(LD(u32,4,(4u+r6),5436667u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r7;
if(!zf){if(steps>=X->end){pc=5436656u;goto out_flags;}goto L52f4f0;}
L52f502:steps+=1;
{u32 x=LD(u32,4,r4,5436674u);r4+=4;r7=x;}
L52f503:steps+=1;
{pc=LD(u32,4,r4,5436675u);r4+=4;goto out;}
L52f51a:steps+=4;
r0=LD(u32,4,(0u+r6),5436698u);
r1=LD(u32,4,(4u+r6),5436700u);
{u32 x=r1,y=(LD(u32,4,(4u+r0),5436703u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L52f529;
L52f524:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5436713u,5436708u);r4=p;pc=t;goto out;}
L52f529:steps+=3;
r0=LD(u32,4,(4u+r6),5436713u);
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5436719u);r4+=4;goto out;}
L52f53a:steps+=4;
r0=LD(u32,4,(0u+r6),5436730u);
r1=LD(u32,4,(4u+r6),5436732u);
{u32 x=r1,y=(LD(u32,4,(4u+r0),5436735u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L52f549;
L52f544:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5436745u,5436740u);r4=p;pc=t;goto out;}
L52f549:steps+=5;
r2=LD(u32,4,(4u+r6),5436745u);
r0=LD(u32,4,(0u+r2),5436748u);
ST(u32,4,(4u+r6),r0,5436750u);
r0=r6;
{pc=LD(u32,4,r4,5436755u);r4+=4;goto out;}
L52f56a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5436783u,5436778u);r4=p;pc=t;goto out;}
L52f56f:steps+=6;
r0=LD(u32,4,(4u+r7),5436783u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(4u+r6),5436788u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(!zf))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{pc=LD(u32,4,r4,5436796u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f52f580(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5436800u:goto L52f580;
case 5436816u:goto L52f590;
case 5436823u:goto L52f597;
case 5436829u:goto L52f59d;
case 5436832u:goto L52f5a0;
default:goto out_flags;}
L52f580:steps+=5;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(4u+r0),r1,5436802u);
ST(u32,4,(8u+r0),r1,5436805u);
ST(u32,4,(12u+r0),r1,5436808u);
{pc=LD(u32,4,r4,5436811u);r4+=4;goto out;}
L52f590:steps+=3;
r0=LD(u32,4,(4u+r6),5436816u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L52f5a0;
L52f597:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5436823u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5436829u,5436824u);r4=p;pc=t;goto out;}
L52f59d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L52f5a0:steps+=4;
ST(u32,4,(4u+r6),0u,5436832u);
ST(u32,4,(8u+r6),0u,5436839u);
ST(u32,4,(12u+r6),0u,5436846u);
{pc=LD(u32,4,r4,5436853u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f52f5c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5436864u:goto L52f5c0;
case 5436878u:goto L52f5ce;
case 5436900u:goto L52f5e4;
case 5436914u:goto L52f5f2;
default:goto out_flags;}
L52f5c0:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5436864u);r4=p;}
{u32 x=r4,y=(84u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
r0=(12u+r1);
{u32 t=5413728u,p=r4-4;ST(u32,4,p,5436878u,5436873u);r4=p;pc=t;goto out;}
L52f5ce:steps+=7;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(52u+r1),r0,5436880u);
ST(u32,4,(56u+r1),r0,5436883u);
ST(u32,4,(60u+r1),r0,5436886u);
ST(u32,4,(64u+r1),r0,5436889u);
r0=(68u+r1);
{u32 t=5049264u,p=r4-4;ST(u32,4,p,5436900u,5436895u);r4=p;pc=t;goto out;}
L52f5e4:steps+=4;
r0=LD(u32,4,(96u+r4),5436900u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5436904u);r4=p;}
r0=LD(u32,4,(96u+r4),5436905u);
{u32 t=5443904u,p=r4-4;ST(u32,4,p,5436914u,5436909u);r4=p;pc=t;goto out;}
L52f5f2:steps+=2;
{u32 x=LD(u32,4,r4,5436914u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5436915u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f52f600(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5436928u:goto L52f600;
case 5436935u:goto L52f607;
case 5436936u:goto L52f608;
case 5436993u:goto L52f641;
case 5436998u:goto L52f646;
default:goto out_flags;}
L52f600:steps+=3;
r0=LD(u32,4,(4u+r1),5436928u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L52f608;
L52f607:steps+=1;
{pc=LD(u32,4,r4,5436935u);r4+=4;goto out;}
L52f608:steps+=9;
r1=LD(u32,4,(8u+r1),5436936u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=818089009u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5436946u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5436946u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5436958u);r4+=4;goto out;}
L52f641:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5436998u,5436993u);r4=p;pc=t;goto out;}
L52f646:steps+=4;
r0=r7;
{i64 p=(i64)(i32)(r0)*(i64)(i32)(84u);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(LD(u32,4,(4u+r6),5437003u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5437006u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f52f650(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5437008u:goto L52f650;
case 5437057u:goto L52f681;
default:goto out_flags;}
L52f650:steps+=5;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(4u+r0),r1,5437010u);
ST(u32,4,(8u+r0),r1,5437013u);
ST(u32,4,(12u+r0),r1,5437016u);
{pc=LD(u32,4,r4,5437019u);r4+=4;goto out;}
L52f681:steps+=5;
ST(u32,4,(4u+r6),0u,5437057u);
ST(u32,4,(8u+r6),0u,5437064u);
ST(u32,4,(12u+r6),0u,5437071u);
{u32 x=LD(u32,4,r4,5437078u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5437079u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f52f6a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5437088u:goto L52f6a0;
case 5437136u:goto L52f6d0;
default:goto out_flags;}
L52f6a0:steps+=15;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5437088u);r4=p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r4,y=(56u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r4;
ST(u32,4,(20u+r0),r1,5437096u);
r2=15u;
ST(u32,4,(24u+r0),r2,5437104u);
ST(u8,1,(4u+r0),((r1>>0)&255u),5437107u);
ST(u32,4,(52u+r0),r2,5437110u);
r2=LD(u32,4,(64u+r4),5437113u);
ST(u32,4,(48u+r0),r1,5437117u);
ST(u8,1,(32u+r0),((r1>>0)&255u),5437120u);
r1=LD(u32,4,(68u+r4),5437123u);
ST(u32,4,(56u+r4),r4,5437127u);
{u32 t=5444320u,p=r4-4;ST(u32,4,p,5437136u,5437131u);r4=p;pc=t;goto out;}
L52f6d0:steps+=2;
{u32 x=LD(u32,4,r4,5437136u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5437137u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f52f6e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5437152u:goto L52f6e0;
case 5437159u:goto L52f6e7;
case 5437160u:goto L52f6e8;
case 5437235u:goto L52f733;
case 5437240u:goto L52f738;
default:goto out_flags;}
L52f6e0:steps+=3;
r0=LD(u32,4,(4u+r1),5437152u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L52f6e8;
L52f6e7:steps+=1;
{pc=LD(u32,4,r4,5437159u);r4+=4;goto out;}
L52f6e8:steps+=10;
r1=LD(u32,4,(8u+r1),5437160u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5437170u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5437170u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5437184u);r4+=4;goto out;}
L52f733:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5437240u,5437235u);r4=p;pc=t;goto out;}
L52f738:steps+=5;
r1=LD(u32,4,(4u+r6),5437240u);
r0=(0u+(r7<<3));
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r0=(0u+r1+(r0<<3));
{pc=LD(u32,4,r4,5437255u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f52f750(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5437264u:goto L52f750;
case 5437280u:goto L52f760;
case 5437288u:goto L52f768;
case 5437301u:goto L52f775;
case 5437310u:goto L52f77e;
case 5437313u:goto L52f781;
default:goto out_flags;}
L52f750:steps+=5;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(4u+r0),r1,5437266u);
ST(u32,4,(8u+r0),r1,5437269u);
ST(u32,4,(12u+r0),r1,5437272u);
{pc=LD(u32,4,r4,5437275u);r4+=4;goto out;}
L52f760:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5437280u);r4=p;}
r0=LD(u32,4,(4u+r6),5437281u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L52f781;
L52f768:steps+=5;
r1=LD(u32,4,(0u+r4),5437288u);
r2=LD(u32,4,(8u+r6),5437291u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5437294u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5437295u);r4=p;}
{u32 t=5473584u,p=r4-4;ST(u32,4,p,5437301u,5437296u);r4=p;pc=t;goto out;}
L52f775:steps+=3;
r0=LD(u32,4,(4u+r6),5437301u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5437304u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5437310u,5437305u);r4=p;pc=t;goto out;}
L52f77e:steps+=1;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L52f781:steps+=5;
ST(u32,4,(4u+r6),0u,5437313u);
ST(u32,4,(8u+r6),0u,5437320u);
ST(u32,4,(12u+r6),0u,5437327u);
{u32 x=LD(u32,4,r4,5437334u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5437335u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f52f7a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5437344u:goto L52f7a0;
case 5437360u:goto L52f7b0;
case 5437373u:goto L52f7bd;
default:goto out_flags;}
L52f7a0:steps+=6;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5437344u);r4=p;}
{u32 x=r4,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r4;
ST(u32,4,(36u+r4),r4,5437350u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5437354u);r4=p;}
{u32 t=5410816u,p=r4-4;ST(u32,4,p,5437360u,5437355u);r4=p;pc=t;goto out;}
L52f7b0:steps+=3;
r1=LD(u32,4,(48u+r4),5437360u);
r2=LD(u32,4,(44u+r4),5437364u);
{u32 t=5444848u,p=r4-4;ST(u32,4,p,5437373u,5437368u);r4=p;pc=t;goto out;}
L52f7bd:steps+=2;
{u32 x=LD(u32,4,r4,5437373u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5437374u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f52f7d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5437392u:goto L52f7d0;
case 5437399u:goto L52f7d7;
case 5437400u:goto L52f7d8;
case 5437457u:goto L52f811;
case 5437462u:goto L52f816;
default:goto out_flags;}
L52f7d0:steps+=3;
r0=LD(u32,4,(4u+r1),5437392u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L52f7d8;
L52f7d7:steps+=1;
{pc=LD(u32,4,r4,5437399u);r4+=4;goto out;}
L52f7d8:steps+=9;
r1=LD(u32,4,(8u+r1),5437400u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=954437177u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5437410u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5437410u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5437422u);r4+=4;goto out;}
L52f811:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5437462u,5437457u);r4=p;pc=t;goto out;}
L52f816:steps+=4;
r1=LD(u32,4,(4u+r6),5437462u);
r0=(0u+r7+(r7<<3));
r0=(0u+r1+(r0<<2));
{pc=LD(u32,4,r4,5437471u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f52f820(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5437472u:goto L52f820;
case 5437504u:goto L52f840;
case 5437562u:goto L52f87a;
case 5437603u:goto L52f8a3;
case 5437608u:goto L52f8a8;
default:goto out_flags;}
L52f820:steps+=5;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(4u+r0),r1,5437474u);
ST(u32,4,(8u+r0),r1,5437477u);
ST(u32,4,(12u+r0),r1,5437480u);
{pc=LD(u32,4,r4,5437483u);r4+=4;goto out;}
L52f840:steps+=4;
ST(u32,4,(4u+r6),0u,5437504u);
ST(u32,4,(8u+r6),0u,5437511u);
ST(u32,4,(12u+r6),0u,5437518u);
{pc=LD(u32,4,r4,5437525u);r4+=4;goto out;}
L52f87a:steps+=4;
r0=LD(u32,4,(8u+r0),5437562u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{pc=LD(u32,4,r4,5437570u);r4+=4;goto out;}
L52f8a3:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5437608u,5437603u);r4=p;pc=t;goto out;}
L52f8a8:steps+=3;
r0=LD(u32,4,(4u+r6),5437608u);
r0=(0u+r0+(r7<<2));
{pc=LD(u32,4,r4,5437614u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f52f8b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5437616u:goto L52f8b0;
case 5437632u:goto L52f8c0;
case 5437639u:goto L52f8c7;
case 5437645u:goto L52f8cd;
case 5437648u:goto L52f8d0;
case 5437706u:goto L52f90a;
case 5437747u:goto L52f933;
case 5437752u:goto L52f938;
default:goto out_flags;}
L52f8b0:steps+=5;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(4u+r0),r1,5437618u);
ST(u32,4,(8u+r0),r1,5437621u);
ST(u32,4,(12u+r0),r1,5437624u);
{pc=LD(u32,4,r4,5437627u);r4+=4;goto out;}
L52f8c0:steps+=3;
r0=LD(u32,4,(4u+r6),5437632u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L52f8d0;
L52f8c7:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5437639u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5437645u,5437640u);r4=p;pc=t;goto out;}
L52f8cd:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L52f8d0:steps+=4;
ST(u32,4,(4u+r6),0u,5437648u);
ST(u32,4,(8u+r6),0u,5437655u);
ST(u32,4,(12u+r6),0u,5437662u);
{pc=LD(u32,4,r4,5437669u);r4+=4;goto out;}
L52f90a:steps+=4;
r0=LD(u32,4,(8u+r0),5437706u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{pc=LD(u32,4,r4,5437714u);r4+=4;goto out;}
L52f933:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5437752u,5437747u);r4=p;pc=t;goto out;}
L52f938:steps+=3;
r0=LD(u32,4,(4u+r6),5437752u);
r0=(0u+r0+(r7<<2));
{pc=LD(u32,4,r4,5437758u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f52f940(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5437760u:goto L52f940;
case 5437776u:goto L52f950;
case 5437782u:goto L52f956;
default:goto out_flags;}
L52f940:steps+=5;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(4u+r0),r1,5437762u);
ST(u32,4,(8u+r0),r1,5437765u);
ST(u32,4,(12u+r0),r1,5437768u);
{pc=LD(u32,4,r4,5437771u);r4+=4;goto out;}
L52f950:steps+=2;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5437776u);r4=p;}
{u32 t=5446608u,p=r4-4;ST(u32,4,p,5437782u,5437777u);r4=p;pc=t;goto out;}
L52f956:steps+=2;
{u32 x=LD(u32,4,r4,5437782u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5437783u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f52f960(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5437792u:goto L52f960;
case 5437810u:goto L52f972;
case 5437820u:goto L52f97c;
default:goto out_flags;}
L52f960:steps+=6;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(44u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r4;
ST(u32,4,(48u+r4),r4,5437800u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5437804u);r4=p;}
{u32 t=5426256u,p=r4-4;ST(u32,4,p,5437810u,5437805u);r4=p;pc=t;goto out;}
L52f972:steps+=3;
r1=LD(u32,4,(56u+r4),5437810u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5437814u);r4=p;}
{u32 t=5446112u,p=r4-4;ST(u32,4,p,5437820u,5437815u);r4=p;pc=t;goto out;}
L52f97c:steps+=2;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5437823u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f52f990(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5437840u:goto L52f990;
case 5437847u:goto L52f997;
case 5437848u:goto L52f998;
default:goto out_flags;}
L52f990:steps+=3;
r0=LD(u32,4,(4u+r1),5437840u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L52f998;
L52f997:steps+=1;
{pc=LD(u32,4,r4,5437847u);r4+=4;goto out;}
L52f998:steps+=9;
r1=LD(u32,4,(8u+r1),5437848u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=780903145u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5437858u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5437858u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5437870u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f52f9b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5437872u:goto L52f9b0;
case 5437879u:goto L52f9b7;
case 5437905u:goto L52f9d1;
case 5437910u:goto L52f9d6;
default:goto out_flags;}
L52f9b0:steps+=3;
r0=LD(u32,4,(4u+r6),5437872u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L52f9d1;
L52f9b7:steps+=10;
r1=LD(u32,4,(8u+r6),5437879u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=780903145u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5437889u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5437889u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L52f9d6;
L52f9d1:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5437910u,5437905u);r4=p;pc=t;goto out;}
L52f9d6:steps+=4;
r0=r7;
{i64 p=(i64)(i32)(r0)*(i64)(i32)(44u);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(LD(u32,4,(4u+r6),5437915u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5437918u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f52f9e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5437920u:goto L52f9e0;
case 5437933u:goto L52f9ed;
case 5437938u:goto L52f9f2;
case 5437946u:goto L52f9fa;
case 5437951u:goto L52f9ff;
case 5437966u:goto L52fa0e;
case 5438016u:goto L52fa40;
case 5438022u:goto L52fa46;
case 5438031u:goto L52fa4f;
default:goto out_flags;}
L52f9e0:steps+=6;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5437923u);r4=p;}
r3=LD(u32,4,(8u+r6),5437924u);
{u32 x=LD(u32,4,(4u+r6),5437927u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5437930u);r4=p;}
if((cf|zf))goto L52f9f2;
L52f9ed:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5437938u,5437933u);r4=p;pc=t;goto out;}
L52f9f2:steps+=3;
r7=LD(u32,4,(4u+r6),5437938u);
{u32 x=r7,y=(LD(u32,4,(8u+r6),5437941u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L52f9ff;
L52f9fa:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5437951u,5437946u);r4=p;pc=t;goto out;}
L52f9ff:steps+=8;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5437951u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5437952u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5437953u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5437954u);r4=p;}
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5437959u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5437960u);r4=p;}
{u32 t=5446416u,p=r4-4;ST(u32,4,p,5437966u,5437961u);r4=p;pc=t;goto out;}
L52fa0e:steps+=4;
{u32 x=LD(u32,4,r4,5437966u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5437967u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5437971u);r4+=4;goto out;}
L52fa40:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5438016u);r4=p;}
{u32 t=5438192u,p=r4-4;ST(u32,4,p,5438022u,5438017u);r4=p;pc=t;goto out;}
L52fa46:steps+=3;
r0=LD(u32,4,(4u+r6),5438022u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5438025u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5438031u,5438026u);r4=p;pc=t;goto out;}
L52fa4f:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(4u+r6),0u,5438034u);
{pc=LD(u32,4,r4,5438041u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f52fa60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5438048u:goto L52fa60;
case 5438062u:goto L52fa6e;
case 5438077u:goto L52fa7d;
case 5438103u:goto L52fa97;
default:goto out_flags;}
L52fa60:steps+=7;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5438048u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5438059u);r4=p;}
if(zf)goto L52fa97;
L52fa6e:steps+=5;
r3=LD(u32,4,(4u+r7),5438062u);
r0=LD(u32,4,(0u+r3),5438065u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5438067u);r4=p;}
ST(u32,4,(16u+r4),r0,5438068u);
{u32 t=5438192u,p=r4-4;ST(u32,4,p,5438077u,5438072u);r4=p;pc=t;goto out;}
L52fa7d:steps+=13;
r2=LD(u32,4,(12u+r4),5438077u);
r1=LD(u32,4,(4u+r6),5438081u);
r0=LD(u32,4,(0u+r1),5438084u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5438086u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5438087u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5438088u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5438089u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5438090u);r4=p;}
r0=LD(u32,4,(28u+r4),5438091u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5438095u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5438096u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5438097u);r4=p;}
{u32 t=5482064u,p=r4-4;ST(u32,4,p,5438103u,5438098u);r4=p;pc=t;goto out;}
L52fa97:steps+=5;
r0=r6;
{u32 x=LD(u32,4,r4,5438105u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5438108u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5438109u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f52faa0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5438112u:goto L52faa0;
default:goto out_flags;}
L52faa0:steps+=5;
r2=LD(u32,4,(4u+r1),5438112u);
r2=LD(u32,4,(0u+r2),5438115u);
ST(u32,4,(4u+r0),r2,5438117u);
ST(u32,4,(0u+r0),r1,5438120u);
{pc=LD(u32,4,r4,5438122u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f52fab0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5438128u:goto L52fab0;
default:goto out_flags;}
L52fab0:steps+=4;
r2=LD(u32,4,(4u+r1),5438128u);
ST(u32,4,(4u+r0),r2,5438131u);
ST(u32,4,(0u+r0),r1,5438134u);
{pc=LD(u32,4,r4,5438136u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f52faf0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5438192u:goto L52faf0;
case 5438222u:goto L52fb0e;
case 5438224u:goto L52fb10;
case 5438232u:goto L52fb18;
case 5438241u:goto L52fb21;
case 5438244u:goto L52fb24;
case 5438263u:goto L52fb37;
case 5438272u:goto L52fb40;
case 5438275u:goto L52fb43;
case 5438294u:goto L52fb56;
case 5438304u:goto L52fb60;
case 5438305u:goto L52fb61;
default:goto out_flags;}
L52faf0:steps+=13;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5438192u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5438193u);r4=p;}
r5=LD(u32,4,(12u+r4),5438194u);
r0=LD(u32,4,(4u+r5),5438198u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5438201u);r4=p;}
r6=LD(u32,4,(0u+r0),5438202u);
ST(u32,4,(0u+r0),r0,5438204u);
r0=LD(u32,4,(4u+r5),5438206u);
ST(u32,4,(4u+r0),r0,5438209u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(LD(u32,4,(4u+r5),5438214u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8u+r5),r3,5438217u);
if(zf)goto L52fb61;
L52fb0e:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5438222u);r4=p;}

L52fb10:steps+=3;
{u32 x=LD(u32,4,(60u+r6),5438224u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(0u+r6),5438228u);
if(cf)goto L52fb24;
L52fb18:steps+=3;
r0=LD(u32,4,(40u+r6),5438232u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5438235u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5438241u,5438236u);r4=p;pc=t;goto out;}
L52fb21:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L52fb24:steps+=5;
ST(u32,4,(60u+r6),15u,5438244u);
ST(u32,4,(56u+r6),r3,5438251u);
ST(u8,1,(40u+r6),((r3>>0)&255u),5438254u);
{u32 x=LD(u32,4,(32u+r6),5438257u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L52fb43;
L52fb37:steps+=3;
r1=LD(u32,4,(12u+r6),5438263u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5438266u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5438272u,5438267u);r4=p;pc=t;goto out;}
L52fb40:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L52fb43:steps+=5;
ST(u32,4,(32u+r6),15u,5438275u);
ST(u32,4,(28u+r6),r3,5438282u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5438285u);r4=p;}
ST(u8,1,(12u+r6),((r3>>0)&255u),5438286u);
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5438294u,5438289u);r4=p;pc=t;goto out;}
L52fb56:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(LD(u32,4,(4u+r5),5438297u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r7;
if(!zf){if(steps>=X->end){pc=5438224u;goto out_flags;}goto L52fb10;}
L52fb60:steps+=1;
{u32 x=LD(u32,4,r4,5438304u);r4+=4;r7=x;}
L52fb61:steps+=4;
{u32 x=LD(u32,4,r4,5438305u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5438306u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5438307u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5438308u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f52fb70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5438320u:goto L52fb70;
case 5438336u:goto L52fb80;
case 5438344u:goto L52fb88;
case 5438357u:goto L52fb95;
case 5438366u:goto L52fb9e;
case 5438369u:goto L52fba1;
default:goto out_flags;}
L52fb70:steps+=5;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(4u+r0),r1,5438322u);
ST(u32,4,(8u+r0),r1,5438325u);
ST(u32,4,(12u+r0),r1,5438328u);
{pc=LD(u32,4,r4,5438331u);r4+=4;goto out;}
L52fb80:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5438336u);r4=p;}
r0=LD(u32,4,(4u+r6),5438337u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L52fba1;
L52fb88:steps+=5;
r1=LD(u32,4,(0u+r4),5438344u);
r2=LD(u32,4,(8u+r6),5438347u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5438350u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5438351u);r4=p;}
{u32 t=5472432u,p=r4-4;ST(u32,4,p,5438357u,5438352u);r4=p;pc=t;goto out;}
L52fb95:steps+=3;
r0=LD(u32,4,(4u+r6),5438357u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5438360u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5438366u,5438361u);r4=p;pc=t;goto out;}
L52fb9e:steps+=1;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L52fba1:steps+=5;
ST(u32,4,(4u+r6),0u,5438369u);
ST(u32,4,(8u+r6),0u,5438376u);
ST(u32,4,(12u+r6),0u,5438383u);
{u32 x=LD(u32,4,r4,5438390u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5438391u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f52fbc0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5438400u:goto L52fbc0;
case 5438421u:goto L52fbd5;
case 5438428u:goto L52fbdc;
case 5438454u:goto L52fbf6;
case 5438461u:goto L52fbfd;
case 5438471u:goto L52fc07;
case 5438478u:goto L52fc0e;
case 5438482u:goto L52fc12;
case 5438504u:goto L52fc28;
case 5438508u:goto L52fc2c;
case 5438515u:goto L52fc33;
case 5438529u:goto L52fc41;
case 5438543u:goto L52fc4f;
case 5438565u:goto L52fc65;
case 5438609u:goto L52fc91;
case 5438613u:goto L52fc95;
case 5438617u:goto L52fc99;
case 5438639u:goto L52fcaf;
case 5438643u:goto L52fcb3;
case 5438650u:goto L52fcba;
case 5438665u:goto L52fcc9;
case 5438682u:goto L52fcda;
case 5438695u:goto L52fce7;
case 5438699u:goto L52fceb;
case 5438708u:goto L52fcf4;
case 5438717u:goto L52fcfd;
case 5438720u:goto L52fd00;
case 5438729u:goto L52fd09;
case 5438744u:goto L52fd18;
case 5438753u:goto L52fd21;
case 5438757u:goto L52fd25;
case 5438777u:goto L52fd39;
case 5438780u:goto L52fd3c;
default:goto out_flags;}
L52fbc0:steps+=9;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5438400u);r4=p;}
r0=LD(u32,4,(12u+r4),5438401u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5438405u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5438406u);r4=p;}
r5=LD(u32,4,(16u+r4),5438407u);
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5438413u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5438414u);r4=p;}
if(zf)goto L52fd3c;
L52fbd5:steps+=3;
r3=LD(u32,4,(4u+r0),5438421u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L52fbf6;
L52fbdc:steps+=10;
r6=LD(u32,4,(8u+r0),5438428u);
r1=r6;
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5438440u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5438440u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=r2;
{u32 k=(31u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(!zf)goto L52fc07;
L52fbf6:steps+=2;
r6=r5;
{u32 t=5438944u,p=r4-4;ST(u32,4,p,5438461u,5438456u);r4=p;pc=t;goto out;}
L52fbfd:steps+=7;
r0=r5;
{u32 x=LD(u32,4,r4,5438463u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5438464u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5438465u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5438466u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,5438467u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5438468u);r4+=12;goto out;}
L52fc07:steps+=3;
r7=LD(u32,4,(4u+r5),5438471u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L52fc12;
L52fc0e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L52fc28;
L52fc12:steps+=8;
r2=LD(u32,4,(8u+r5),5438482u);
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5438492u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5438492u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L52fc28:steps+=2;
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L52fc91;
L52fc2c:steps+=2;
r0=r6;
{u32 t=5467456u,p=r4-4;ST(u32,4,p,5438515u,5438510u);r4=p;pc=t;goto out;}
L52fc33:steps+=5;
r1=LD(u32,4,(28u+r4),5438515u);
r2=LD(u32,4,(8u+r5),5438519u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5438522u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5438523u);r4=p;}
{u32 t=5472432u,p=r4-4;ST(u32,4,p,5438529u,5438524u);r4=p;pc=t;goto out;}
L52fc41:steps+=5;
r1=LD(u32,4,(36u+r4),5438529u);
r0=LD(u32,4,(4u+r1),5438533u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L52fc65;
L52fc4f:steps+=11;
r0=(0u+r0+(r0<<2));
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(4u+r5),5438549u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r5),r0,5438552u);
r0=r5;
{u32 x=LD(u32,4,r4,5438557u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5438558u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5438559u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5438560u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,5438561u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5438562u);r4+=12;goto out;}
L52fc65:steps+=19;
r1=LD(u32,4,(8u+r1),5438565u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5438575u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5438575u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r0=(0u+r0+(r0<<2));
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(4u+r5),5438593u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r5),r0,5438596u);
r0=r5;
{u32 x=LD(u32,4,r4,5438601u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5438602u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5438603u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5438604u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,5438605u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5438606u);r4+=12;goto out;}
L52fc91:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L52fc99;
L52fc95:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L52fcaf;
L52fc99:steps+=8;
r2=LD(u32,4,(12u+r5),5438617u);
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5438627u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5438627u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L52fcaf:steps+=2;
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L52fce7;
L52fcb3:steps+=2;
r1=r5;
{u32 t=5438864u,p=r4-4;ST(u32,4,p,5438650u,5438645u);r4=p;pc=t;goto out;}
L52fcba:steps+=5;
r6=(0u+r0+(r0<<2));
{u32 k=(4u)&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=r6;
{u32 t=5467456u,p=r4-4;ST(u32,4,p,5438665u,5438660u);r4=p;pc=t;goto out;}
L52fcc9:steps+=6;
r1=LD(u32,4,(28u+r4),5438665u);
r2=LD(u32,4,(8u+r1),5438669u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5438672u);r4=p;}
r2=LD(u32,4,(8u+r5),5438673u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5438676u);r4=p;}
{u32 t=5467536u,p=r4-4;ST(u32,4,p,5438682u,5438677u);r4=p;pc=t;goto out;}
L52fcda:steps+=8;
ST(u32,4,(8u+r5),r0,5438682u);
r0=r5;
{u32 x=LD(u32,4,r4,5438687u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5438688u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5438689u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5438690u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,5438691u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5438692u);r4+=12;goto out;}
L52fce7:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L52fd00;
L52fceb:steps+=3;
r1=LD(u32,4,(8u+r5),5438699u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5438702u);r4=p;}
{u32 t=5447568u,p=r4-4;ST(u32,4,p,5438708u,5438703u);r4=p;pc=t;goto out;}
L52fcf4:steps+=3;
r0=LD(u32,4,(4u+r5),5438708u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5438711u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5438717u,5438712u);r4=p;pc=t;goto out;}
L52fcfd:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L52fd00:steps+=2;
r1=LD(u32,4,(28u+r4),5438720u);
{u32 t=5438864u,p=r4-4;ST(u32,4,p,5438729u,5438724u);r4=p;pc=t;goto out;}
L52fd09:steps+=6;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4u+r5),r1,5438733u);
ST(u32,4,(8u+r5),r1,5438736u);
ST(u32,4,(12u+r5),r1,5438739u);
if(zf)goto L52fd3c;
L52fd18:steps+=3;
r6=r0;
r7=r5;
{u32 t=5447488u,p=r4-4;ST(u32,4,p,5438753u,5438748u);r4=p;pc=t;goto out;}
L52fd21:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L52fd3c;
L52fd25:steps+=7;
r0=LD(u32,4,(28u+r4),5438757u);
r1=LD(u32,4,(8u+r0),5438761u);
r2=LD(u32,4,(4u+r0),5438764u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5438767u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5438768u);r4=p;}
r2=LD(u32,4,(4u+r5),5438769u);
{u32 t=5467536u,p=r4-4;ST(u32,4,p,5438777u,5438772u);r4=p;pc=t;goto out;}
L52fd39:steps+=1;
ST(u32,4,(8u+r5),r0,5438777u);
L52fd3c:steps+=7;
{u32 x=LD(u32,4,r4,5438780u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5438781u);r4+=4;r6=x;}
r0=r5;
{u32 x=LD(u32,4,r4,5438784u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5438785u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,5438786u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5438787u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f52fd50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5438800u:goto L52fd50;
case 5438817u:goto L52fd61;
case 5438840u:goto L52fd78;
case 5438849u:goto L52fd81;
default:goto out_flags;}
L52fd50:steps+=5;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(80u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r4;
ST(u32,4,(84u+r4),r4,5438808u);
{u32 t=5276800u,p=r4-4;ST(u32,4,p,5438817u,5438812u);r4=p;pc=t;goto out;}
L52fd61:steps+=6;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(36u+r0),15u,5438819u);
ST(u32,4,(32u+r0),r1,5438826u);
ST(u8,1,(16u+r0),((r1>>0)&255u),5438829u);
{u32 x=r0,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 t=5413728u,p=r4-4;ST(u32,4,p,5438840u,5438835u);r4=p;pc=t;goto out;}
L52fd78:steps+=2;
r1=LD(u32,4,(92u+r4),5438840u);
{u32 t=5447040u,p=r4-4;ST(u32,4,p,5438849u,5438844u);r4=p;pc=t;goto out;}
L52fd81:steps+=2;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5438852u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f52fd90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5438864u:goto L52fd90;
case 5438871u:goto L52fd97;
case 5438872u:goto L52fd98;
case 5438929u:goto L52fdd1;
case 5438934u:goto L52fdd6;
default:goto out_flags;}
L52fd90:steps+=3;
r0=LD(u32,4,(4u+r1),5438864u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L52fd98;
L52fd97:steps+=1;
{pc=LD(u32,4,r4,5438871u);r4+=4;goto out;}
L52fd98:steps+=9;
r1=LD(u32,4,(8u+r1),5438872u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5438882u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5438882u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5438894u);r4+=4;goto out;}
L52fdd1:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5438934u,5438929u);r4=p;pc=t;goto out;}
L52fdd6:steps+=4;
r0=(0u+r7+(r7<<2));
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(4u+r6),5438940u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5438943u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f52fde0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5438944u:goto L52fde0;
case 5438963u:goto L52fdf3;
case 5438968u:goto L52fdf8;
case 5438976u:goto L52fe00;
case 5438981u:goto L52fe05;
case 5438996u:goto L52fe14;
case 5439018u:goto L52fe2a;
case 5439028u:goto L52fe34;
case 5439033u:goto L52fe39;
case 5439050u:goto L52fe4a;
case 5439060u:goto L52fe54;
case 5439065u:goto L52fe59;
default:goto out_flags;}
L52fde0:steps+=9;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5438944u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5438953u);r4=p;}
r3=LD(u32,4,(8u+r6),5438954u);
{u32 x=LD(u32,4,(4u+r6),5438957u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5438960u);r4=p;}
if((cf|zf))goto L52fdf8;
L52fdf3:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5438968u,5438963u);r4=p;pc=t;goto out;}
L52fdf8:steps+=3;
r7=LD(u32,4,(4u+r6),5438968u);
{u32 x=r7,y=(LD(u32,4,(8u+r6),5438971u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L52fe05;
L52fe00:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5438981u,5438976u);r4=p;pc=t;goto out;}
L52fe05:steps+=8;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5438981u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5438982u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5438983u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5438984u);r4=p;}
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5438989u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5438990u);r4=p;}
{u32 t=5447392u,p=r4-4;ST(u32,4,p,5438996u,5438991u);r4=p;pc=t;goto out;}
L52fe14:steps+=5;
{u32 x=LD(u32,4,r4,5438996u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5438997u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5439000u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5439001u);r4+=4;goto out;}
L52fe2a:steps+=4;
r0=LD(u32,4,(0u+r6),5439018u);
r1=LD(u32,4,(4u+r6),5439020u);
{u32 x=r1,y=(LD(u32,4,(4u+r0),5439023u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L52fe39;
L52fe34:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5439033u,5439028u);r4=p;pc=t;goto out;}
L52fe39:steps+=3;
r0=LD(u32,4,(4u+r6),5439033u);
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5439039u);r4+=4;goto out;}
L52fe4a:steps+=4;
r0=LD(u32,4,(0u+r6),5439050u);
r1=LD(u32,4,(4u+r6),5439052u);
{u32 x=r1,y=(LD(u32,4,(4u+r0),5439055u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L52fe59;
L52fe54:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5439065u,5439060u);r4=p;pc=t;goto out;}
L52fe59:steps+=5;
r2=LD(u32,4,(4u+r6),5439065u);
r0=LD(u32,4,(0u+r2),5439068u);
ST(u32,4,(4u+r6),r0,5439070u);
r0=r6;
{pc=LD(u32,4,r4,5439075u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f52fe70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5439088u:goto L52fe70;
case 5439094u:goto L52fe76;
case 5439098u:goto L52fe7a;
case 5439103u:goto L52fe7f;
default:goto out_flags;}
L52fe70:steps+=3;
r0=LD(u32,4,(0u+r7),5439088u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L52fe7a;
L52fe76:steps+=2;
{u32 x=r0,y=(LD(u32,4,(0u+r6),5439094u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L52fe7f;
L52fe7a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5439103u,5439098u);r4=p;pc=t;goto out;}
L52fe7f:steps+=6;
r0=LD(u32,4,(4u+r7),5439103u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(4u+r6),5439108u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(!zf))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{pc=LD(u32,4,r4,5439116u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f52ff00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5439232u:goto L52ff00;
default:goto out_flags;}
L52ff00:steps+=5;
r2=LD(u32,4,(4u+r1),5439232u);
r2=LD(u32,4,(0u+r2),5439235u);
ST(u32,4,(4u+r0),r2,5439237u);
ST(u32,4,(0u+r0),r1,5439240u);
{pc=LD(u32,4,r4,5439242u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f52ff10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5439248u:goto L52ff10;
default:goto out_flags;}
L52ff10:steps+=4;
r2=LD(u32,4,(4u+r1),5439248u);
ST(u32,4,(4u+r0),r2,5439251u);
ST(u32,4,(0u+r0),r1,5439254u);
{pc=LD(u32,4,r4,5439256u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f52ff20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5439264u:goto L52ff20;
default:goto out_flags;}
L52ff20:steps+=2;
r0=LD(u32,4,(8u+r0),5439264u);
{pc=LD(u32,4,r4,5439267u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f52ff30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5439280u:goto L52ff30;
case 5439307u:goto L52ff4b;
case 5439312u:goto L52ff50;
case 5439328u:goto L52ff60;
case 5439332u:goto L52ff64;
case 5439335u:goto L52ff67;
case 5439341u:goto L52ff6d;
case 5439355u:goto L52ff7b;
case 5439362u:goto L52ff82;
case 5439378u:goto L52ff92;
case 5439402u:goto L52ffaa;
case 5439411u:goto L52ffb3;
case 5439419u:goto L52ffbb;
case 5439426u:goto L52ffc2;
case 5439445u:goto L52ffd5;
case 5439469u:goto L52ffed;
default:goto out_flags;}
L52ff30:steps+=10;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5439283u);r4=p;}
r5=LD(u32,4,(4u+r3),5439284u);
r0=LD(u32,4,(4u+r5),5439287u);
{u32 x=LD(u8,1,(101u+r0),5439290u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5439296u);r4=p;}
r6=LD(u32,4,(28u+r4),5439297u);
ST(u8,1,(12u+r4),((r1>>0)&255u),5439301u);
if(!zf)goto L52ff6d;
L52ff4b:steps+=2;
r2=LD(u32,4,(0u+r6),5439307u);
r1=(0u+r1);
L52ff50:steps+=6;
{u32 x=r2,y=(LD(u32,4,(12u+r0),5439312u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=r0;
r1=(r1&4294967040u)|((((u32)((sf^of)))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(12u+r4),((r1>>0)&255u),5439322u);
if(zf)goto L52ff64;
L52ff60:steps+=2;
r0=LD(u32,4,(0u+r0),5439328u);
goto L52ff67;
L52ff64:steps+=1;
r0=LD(u32,4,(8u+r0),5439332u);
L52ff67:steps+=2;
{u32 x=LD(u8,1,(101u+r0),5439335u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5439312u;goto out_flags;}goto L52ff50;}
L52ff6d:steps+=5;
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=r5;
ST(u32,4,(20u+r4),r0,5439345u);
ST(u32,4,(16u+r4),r3,5439349u);
if(zf)goto L52ffbb;
L52ff7b:steps+=3;
r0=LD(u32,4,(4u+r3),5439355u);
{u32 x=r5,y=(LD(u32,4,(0u+r0),5439358u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L52ffaa;
L52ff82:steps+=7;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5439362u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5439363u);r4=p;}
r1=(24u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5439369u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5439370u);r4=p;}
r1=r5;
{u32 t=5448048u,p=r4-4;ST(u32,4,p,5439378u,5439373u);r4=p;pc=t;goto out;}
L52ff92:steps+=10;
r2=LD(u32,4,(0u+r0),5439378u);
r0=LD(u32,4,(4u+r0),5439380u);
ST(u32,4,(4u+r7),r0,5439383u);
ST(u32,4,(0u+r7),r2,5439386u);
ST(u8,1,(8u+r7),1u,5439388u);
r0=r7;
{u32 x=LD(u32,4,r4,5439394u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5439395u);r4+=4;r5=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5439399u);r4+=8;goto out;}
L52ffaa:steps+=2;
r6=(16u+r4);
{u32 t=5463856u,p=r4-4;ST(u32,4,p,5439411u,5439406u);r4=p;pc=t;goto out;}
L52ffb3:steps+=2;
r0=LD(u32,4,(20u+r4),5439411u);
r6=LD(u32,4,(28u+r4),5439415u);
L52ffbb:steps+=3;
r1=LD(u32,4,(12u+r0),5439419u);
{u32 x=r1,y=(LD(u32,4,(0u+r6),5439422u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L52ffed;
L52ffc2:steps+=8;
r2=LD(u32,4,(12u+r4),5439426u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5439430u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5439431u);r4=p;}
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5439436u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5439437u);r4=p;}
r1=r5;
{u32 t=5448048u,p=r4-4;ST(u32,4,p,5439445u,5439440u);r4=p;pc=t;goto out;}
L52ffd5:steps+=10;
r1=LD(u32,4,(0u+r0),5439445u);
r2=LD(u32,4,(4u+r0),5439447u);
ST(u32,4,(0u+r7),r1,5439450u);
ST(u32,4,(4u+r7),r2,5439452u);
ST(u8,1,(8u+r7),1u,5439455u);
r0=r7;
{u32 x=LD(u32,4,r4,5439461u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5439462u);r4+=4;r5=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5439466u);r4+=8;goto out;}
L52ffed:steps+=9;
r1=LD(u32,4,(16u+r4),5439469u);
{u32 x=LD(u32,4,r4,5439473u);r4+=4;r6=x;}
ST(u32,4,(4u+r7),r0,5439474u);
ST(u32,4,(0u+r7),r1,5439477u);
ST(u8,1,(8u+r7),0u,5439479u);
r0=r7;
{u32 x=LD(u32,4,r4,5439485u);r4+=4;r5=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5439489u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f530010(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5439504u:goto L530010;
case 5439557u:goto L530045;
case 5439583u:goto L53005f;
case 5439592u:goto L530068;
case 5439610u:goto L53007a;
case 5439633u:goto L530091;
case 5439648u:goto L5300a0;
case 5439656u:goto L5300a8;
case 5439661u:goto L5300ad;
case 5439670u:goto L5300b6;
case 5439674u:goto L5300ba;
case 5439685u:goto L5300c5;
case 5439694u:goto L5300ce;
case 5439697u:goto L5300d1;
case 5439705u:goto L5300d9;
case 5439710u:goto L5300de;
case 5439714u:goto L5300e2;
case 5439718u:goto L5300e6;
case 5439721u:goto L5300e9;
case 5439732u:goto L5300f4;
case 5439738u:goto L5300fa;
case 5439742u:goto L5300fe;
case 5439749u:goto L530105;
case 5439751u:goto L530107;
case 5439763u:goto L530113;
case 5439769u:goto L530119;
case 5439776u:goto L530120;
case 5439783u:goto L530127;
case 5439788u:goto L53012c;
case 5439800u:goto L530138;
case 5439804u:goto L53013c;
case 5439813u:goto L530145;
case 5439816u:goto L530148;
case 5439830u:goto L530156;
case 5439838u:goto L53015e;
case 5439843u:goto L530163;
case 5439850u:goto L53016a;
case 5439854u:goto L53016e;
case 5439857u:goto L530171;
case 5439875u:goto L530183;
case 5439890u:goto L530192;
case 5439902u:goto L53019e;
case 5439904u:goto L5301a0;
case 5439913u:goto L5301a9;
case 5439919u:goto L5301af;
case 5439928u:goto L5301b8;
case 5439943u:goto L5301c7;
case 5439946u:goto L5301ca;
case 5439952u:goto L5301d0;
case 5439959u:goto L5301d7;
case 5439967u:goto L5301df;
case 5439975u:goto L5301e7;
case 5439990u:goto L5301f6;
case 5439993u:goto L5301f9;
case 5440016u:goto L530210;
case 5440018u:goto L530212;
case 5440024u:goto L530218;
case 5440039u:goto L530227;
case 5440041u:goto L530229;
case 5440047u:goto L53022f;
case 5440055u:goto L530237;
case 5440062u:goto L53023e;
case 5440066u:goto L530242;
case 5440083u:goto L530253;
case 5440085u:goto L530255;
case 5440092u:goto L53025c;
case 5440108u:goto L53026c;
case 5440110u:goto L53026e;
case 5440132u:goto L530284;
case 5440135u:goto L530287;
case 5440145u:goto L530291;
case 5440155u:goto L53029b;
case 5440161u:goto L5302a1;
default:goto out_flags;}
L530010:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5439504u);r4=p;}
{u32 x=7827144u,p=r4-4;ST(u32,4,p,x,5439506u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5439511u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5439517u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5439521u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5439522u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5439523u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5439524u);r4=p;}
r0=LD(u32,4,(8474856u),5439525u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5439532u);r4=p;}
r0=(88u+r4);
ST(u32,4,(0u+X->fs),r0,5439537u);
r5=LD(u32,4,(104u+r4),5439543u);
r0=LD(u32,4,(116u+r4),5439547u);
{u32 x=LD(u8,1,(101u+r0),5439551u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L530091;
L530045:steps+=8;
{u32 x=27u,p=r4-4;ST(u32,4,p,x,5439557u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=8039036u,p=r4-4;ST(u32,4,p,x,5439561u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,5439570u);
ST(u32,4,(48u+r4),r6,5439578u);
ST(u8,1,(32u+r4),0u,5439582u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5439592u,5439587u);r4=p;pc=t;goto out;}
L53005f:steps+=10;
{u32 x=r4,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(32u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(((r1>>8)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
r0=(u32)(i32)(i16)r0;
{u32 x=r0,y=(1150156781u)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r0>>0)&255u),y=(20u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5439596u);r4=p;}
r1=(52u+r4);
ST(u32,4,(100u+r4),r6,5439601u);
{u32 t=4203872u,p=r4-4;ST(u32,4,p,5439610u,5439605u);r4=p;pc=t;goto out;}
L530068:steps+=5;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5439596u);r4=p;}
r1=(52u+r4);
ST(u32,4,(100u+r4),r6,5439601u);
{u32 t=4203872u,p=r4-4;ST(u32,4,p,5439610u,5439605u);r4=p;pc=t;goto out;}
L53007a:steps+=5;
{u32 x=8299288u,p=r4-4;ST(u32,4,p,x,5439610u);r4=p;}
r1=(52u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5439619u);r4=p;}
ST(u32,4,(56u+r4),7964384u,5439620u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,5439633u,5439628u);r4=p;pc=t;goto out;}
L530091:steps+=4;
r3=r0;
r6=(112u+r4);
ST(u32,4,(104u+r4),r3,5439639u);
{u32 t=5460320u,p=r4-4;ST(u32,4,p,5439648u,5439643u);r4=p;pc=t;goto out;}
L5300a0:steps+=3;
r0=LD(u32,4,(0u+r3),5439648u);
{u32 x=LD(u8,1,(101u+r0),5439650u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5300ad;
L5300a8:steps+=2;
r7=LD(u32,4,(8u+r3),5439656u);
goto L5300c5;
L5300ad:steps+=3;
r2=LD(u32,4,(8u+r3),5439661u);
{u32 x=LD(u8,1,(101u+r2),5439664u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5300ba;
L5300b6:steps+=2;
r7=r0;
goto L5300c5;
L5300ba:steps+=4;
r1=LD(u32,4,(116u+r4),5439674u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(8u+r1),5439680u);
if(!zf)goto L53012c;
L5300c5:steps+=3;
{u32 x=LD(u8,1,(101u+r7),5439685u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r3),5439689u);
if(!zf)goto L5300d1;
L5300ce:steps+=1;
ST(u32,4,(4u+r7),r6,5439694u);
L5300d1:steps+=3;
r0=LD(u32,4,(4u+r5),5439697u);
{u32 x=LD(u32,4,(4u+r0),5439700u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5300de;
L5300d9:steps+=2;
ST(u32,4,(4u+r0),r7,5439705u);
goto L5300e9;
L5300de:steps+=2;
{u32 x=LD(u32,4,(0u+r6),5439710u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5300e6;
L5300e2:steps+=2;
ST(u32,4,(0u+r6),r7,5439714u);
goto L5300e9;
L5300e6:steps+=1;
ST(u32,4,(8u+r6),r7,5439718u);
L5300e9:steps+=4;
r3=LD(u32,4,(4u+r5),5439721u);
r0=LD(u32,4,(0u+r3),5439724u);
{u32 x=r0,y=(LD(u32,4,(104u+r4),5439726u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L530107;
L5300f4:steps+=2;
{u32 x=LD(u8,1,(101u+r7),5439732u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5300fe;
L5300fa:steps+=2;
r0=r6;
goto L530105;
L5300fe:steps+=2;
r0=r7;
{u32 t=5448624u,p=r4-4;ST(u32,4,p,5439749u,5439744u);r4=p;pc=t;goto out;}
L530105:steps+=1;
ST(u32,4,(0u+r3),r0,5439749u);
L530107:steps+=4;
r3=LD(u32,4,(4u+r5),5439751u);
r1=LD(u32,4,(104u+r4),5439754u);
{u32 x=LD(u32,4,(8u+r3),5439758u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L530183;
L530113:steps+=2;
{u32 x=LD(u8,1,(101u+r7),5439763u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L530120;
L530119:steps+=3;
r0=r6;
ST(u32,4,(8u+r3),r0,5439771u);
goto L530183;
L530120:steps+=2;
r0=r7;
{u32 t=5448592u,p=r4-4;ST(u32,4,p,5439783u,5439778u);r4=p;pc=t;goto out;}
L530127:steps+=2;
ST(u32,4,(8u+r3),r0,5439783u);
goto L530183;
L53012c:steps+=5;
ST(u32,4,(4u+r0),r1,5439788u);
r2=LD(u32,4,(0u+r3),5439791u);
ST(u32,4,(0u+r1),r2,5439793u);
{u32 x=r1,y=(LD(u32,4,(8u+r3),5439795u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L53013c;
L530138:steps+=2;
r6=r1;
goto L530156;
L53013c:steps+=3;
{u32 x=LD(u8,1,(101u+r7),5439804u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r1),5439808u);
if(!zf)goto L530148;
L530145:steps+=1;
ST(u32,4,(4u+r7),r6,5439813u);
L530148:steps+=5;
ST(u32,4,(0u+r6),r7,5439816u);
r0=LD(u32,4,(8u+r3),5439818u);
ST(u32,4,(8u+r1),r0,5439821u);
r2=LD(u32,4,(8u+r3),5439824u);
ST(u32,4,(4u+r2),r1,5439827u);
L530156:steps+=3;
r0=LD(u32,4,(4u+r5),5439830u);
{u32 x=LD(u32,4,(4u+r0),5439833u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L530163;
L53015e:steps+=2;
ST(u32,4,(4u+r0),r1,5439838u);
goto L530171;
L530163:steps+=3;
r0=LD(u32,4,(4u+r3),5439843u);
{u32 x=LD(u32,4,(0u+r0),5439846u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L53016e;
L53016a:steps+=2;
ST(u32,4,(0u+r0),r1,5439850u);
goto L530171;
L53016e:steps+=1;
ST(u32,4,(8u+r0),r1,5439854u);
L530171:steps+=6;
r0=LD(u32,4,(4u+r3),5439857u);
ST(u32,4,(4u+r1),r0,5439860u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(100u+r3),5439863u)))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(100u+r1),5439866u)))<<0)&255u);
ST(u8,1,(100u+r1),((r2>>0)&255u),5439869u);
ST(u8,1,(100u+r3),((r0>>0)&255u),5439872u);
L530183:steps+=4;
r0=LD(u32,4,(104u+r4),5439875u);
r3=(r3&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u8,1,(100u+r0),5439881u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L530287;
L530192:steps+=3;
r1=LD(u32,4,(4u+r5),5439890u);
{u32 x=r7,y=(LD(u32,4,(4u+r1),5439893u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L530284;
L53019e:steps+=1;
r7=r7;
L5301a0:steps+=2;
{u32 x=LD(u8,1,(100u+r7),5439904u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L530284;
L5301a9:steps+=3;
r1=LD(u32,4,(0u+r6),5439913u);
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L530212;
L5301af:steps+=3;
r1=LD(u32,4,(8u+r6),5439919u);
{u32 x=LD(u8,1,(100u+r1),5439922u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5301ca;
L5301b8:steps+=5;
ST(u8,1,(100u+r1),((r3>>0)&255u),5439928u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5439931u);r4=p;}
r1=r6;
ST(u8,1,(100u+r6),0u,5439934u);
{u32 t=5448512u,p=r4-4;ST(u32,4,p,5439943u,5439938u);r4=p;pc=t;goto out;}
L5301c7:steps+=1;
r1=LD(u32,4,(8u+r6),5439943u);
L5301ca:steps+=2;
{u32 x=LD(u8,1,(101u+r1),5439946u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L530242;
L5301d0:steps+=3;
r2=LD(u32,4,(0u+r1),5439952u);
{u32 x=LD(u8,1,(100u+r2),5439954u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5301df;
L5301d7:steps+=3;
r0=LD(u32,4,(8u+r1),5439959u);
{u32 x=LD(u8,1,(100u+r0),5439962u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53023e;
L5301df:steps+=3;
r2=LD(u32,4,(8u+r1),5439967u);
{u32 x=LD(u8,1,(100u+r2),5439970u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5301f9;
L5301e7:steps+=5;
r0=LD(u32,4,(0u+r1),5439975u);
ST(u8,1,(100u+r0),((r3>>0)&255u),5439977u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5439980u);r4=p;}
ST(u8,1,(100u+r1),0u,5439981u);
{u32 t=5448688u,p=r4-4;ST(u32,4,p,5439990u,5439985u);r4=p;pc=t;goto out;}
L5301f6:steps+=1;
r1=LD(u32,4,(8u+r6),5439990u);
L5301f9:steps+=8;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(100u+r6),5439993u)))<<0)&255u);
ST(u8,1,(100u+r1),((r2>>0)&255u),5439996u);
ST(u8,1,(100u+r6),((r3>>0)&255u),5439999u);
r0=LD(u32,4,(8u+r1),5440002u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5440005u);r4=p;}
r1=r6;
ST(u8,1,(100u+r0),((r3>>0)&255u),5440008u);
{u32 t=5448512u,p=r4-4;ST(u32,4,p,5440016u,5440011u);r4=p;pc=t;goto out;}
L530210:steps+=1;
goto L530284;
L530212:steps+=2;
{u32 x=LD(u8,1,(100u+r1),5440018u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L530229;
L530218:steps+=5;
ST(u8,1,(100u+r1),((r3>>0)&255u),5440024u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5440027u);r4=p;}
r1=r6;
ST(u8,1,(100u+r6),0u,5440030u);
{u32 t=5448688u,p=r4-4;ST(u32,4,p,5440039u,5440034u);r4=p;pc=t;goto out;}
L530227:steps+=1;
r1=LD(u32,4,(0u+r6),5440039u);
L530229:steps+=2;
{u32 x=LD(u8,1,(101u+r1),5440041u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L530242;
L53022f:steps+=3;
r2=LD(u32,4,(8u+r1),5440047u);
{u32 x=LD(u8,1,(100u+r2),5440050u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L530255;
L530237:steps+=3;
r0=LD(u32,4,(0u+r1),5440055u);
{u32 x=LD(u8,1,(100u+r0),5440057u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L530255;
L53023e:steps+=1;
ST(u8,1,(100u+r1),0u,5440062u);
L530242:steps+=5;
r1=LD(u32,4,(4u+r5),5440066u);
r7=r6;
{u32 x=r7,y=(LD(u32,4,(4u+r1),5440071u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r6),5440074u);
if(!zf){if(steps>=X->end){pc=5439904u;goto out_flags;}goto L5301a0;}
L530253:steps+=1;
goto L530284;
L530255:steps+=3;
r2=LD(u32,4,(0u+r1),5440085u);
{u32 x=LD(u8,1,(100u+r2),5440087u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L53026e;
L53025c:steps+=5;
r0=LD(u32,4,(8u+r1),5440092u);
ST(u8,1,(100u+r0),((r3>>0)&255u),5440095u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5440098u);r4=p;}
ST(u8,1,(100u+r1),0u,5440099u);
{u32 t=5448512u,p=r4-4;ST(u32,4,p,5440108u,5440103u);r4=p;pc=t;goto out;}
L53026c:steps+=1;
r1=LD(u32,4,(0u+r6),5440108u);
L53026e:steps+=8;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(100u+r6),5440110u)))<<0)&255u);
ST(u8,1,(100u+r1),((r2>>0)&255u),5440113u);
ST(u8,1,(100u+r6),((r3>>0)&255u),5440116u);
r0=LD(u32,4,(0u+r1),5440119u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5440121u);r4=p;}
r1=r6;
ST(u8,1,(100u+r0),((r3>>0)&255u),5440124u);
{u32 t=5448688u,p=r4-4;ST(u32,4,p,5440132u,5440127u);r4=p;pc=t;goto out;}
L530284:steps+=1;
ST(u8,1,(100u+r7),((r3>>0)&255u),5440132u);
L530287:steps+=3;
r1=LD(u32,4,(104u+r4),5440135u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5440139u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5440145u,5440140u);r4=p;pc=t;goto out;}
L530291:steps+=4;
r0=LD(u32,4,(8u+r5),5440145u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5302a1;
L53029b:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r5),r0,5440158u);
L5302a1:steps+=14;
r0=LD(u32,4,(108u+r4),5440161u);
r2=LD(u32,4,(112u+r4),5440165u);
r1=LD(u32,4,(116u+r4),5440169u);
ST(u32,4,(0u+r0),r2,5440173u);
ST(u32,4,(4u+r0),r1,5440175u);
r1=LD(u32,4,(88u+r4),5440178u);
ST(u32,4,(0u+X->fs),r1,5440182u);
{u32 x=LD(u32,4,r4,5440189u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5440190u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5440191u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5440192u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5440193u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5440197u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5302d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5440208u:goto L5302d0;
case 5440224u:goto L5302e0;
case 5440226u:goto L5302e2;
case 5440231u:goto L5302e7;
case 5440236u:goto L5302ec;
case 5440240u:goto L5302f0;
case 5440246u:goto L5302f6;
case 5440261u:goto L530305;
case 5440268u:goto L53030c;
case 5440287u:goto L53031f;
case 5440330u:goto L53034a;
case 5440340u:goto L530354;
case 5440345u:goto L530359;
case 5440378u:goto L53037a;
case 5440383u:goto L53037f;
default:goto out_flags;}
L5302d0:steps+=6;
r2=LD(u32,4,(4u+r6),5440208u);
r1=LD(u32,4,(4u+r2),5440211u);
{u32 x=r4,y=(24u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(101u+r1),5440217u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5440221u);r4=p;}
if(!zf)goto L5302f6;
L5302e0:steps+=1;
r7=LD(u32,4,(0u+r3),5440224u);
L5302e2:steps+=2;
{u32 x=LD(u32,4,(12u+r1),5440226u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L5302ec;
L5302e7:steps+=2;
r1=LD(u32,4,(8u+r1),5440231u);
goto L5302f0;
L5302ec:steps+=2;
r2=r1;
r1=LD(u32,4,(0u+r1),5440238u);
L5302f0:steps+=2;
{u32 x=LD(u8,1,(101u+r1),5440240u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5440226u;goto out_flags;}goto L5302e2;}
L5302f6:steps+=5;
r1=LD(u32,4,(4u+r6),5440246u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r2,5440251u);
ST(u32,4,(8u+r4),r6,5440255u);
if(zf)goto L53031f;
L530305:steps+=3;
r7=LD(u32,4,(0u+r3),5440261u);
{u32 x=r7,y=(LD(u32,4,(12u+r2),5440263u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L53031f;
L53030c:steps+=8;
r1=(8u+r4);
r2=LD(u32,4,(0u+r1),5440272u);
r1=LD(u32,4,(4u+r1),5440274u);
ST(u32,4,(0u+r0),r2,5440277u);
ST(u32,4,(4u+r0),r1,5440279u);
{u32 x=LD(u32,4,r4,5440282u);r4+=4;r7=x;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5440286u);r4+=4;goto out;}
L53031f:steps+=10;
ST(u32,4,(20u+r4),r1,5440287u);
r1=(16u+r4);
ST(u32,4,(16u+r4),r6,5440295u);
r2=LD(u32,4,(0u+r1),5440299u);
r1=LD(u32,4,(4u+r1),5440301u);
ST(u32,4,(0u+r0),r2,5440304u);
ST(u32,4,(4u+r0),r1,5440306u);
{u32 x=LD(u32,4,r4,5440309u);r4+=4;r7=x;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5440313u);r4+=4;goto out;}
L53034a:steps+=4;
r0=LD(u32,4,(0u+r6),5440330u);
r1=LD(u32,4,(4u+r6),5440332u);
{u32 x=r1,y=(LD(u32,4,(4u+r0),5440335u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L530359;
L530354:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5440345u,5440340u);r4=p;pc=t;goto out;}
L530359:steps+=3;
r0=LD(u32,4,(4u+r6),5440345u);
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5440351u);r4+=4;goto out;}
L53037a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5440383u,5440378u);r4=p;pc=t;goto out;}
L53037f:steps+=6;
r0=LD(u32,4,(4u+r7),5440383u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(4u+r6),5440388u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(!zf))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{pc=LD(u32,4,r4,5440396u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5303a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5440416u:goto L5303a0;
default:goto out_flags;}
L5303a0:steps+=9;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=15u;
ST(u32,4,(24u+r0),r2,5440423u);
ST(u32,4,(20u+r0),r1,5440426u);
ST(u8,1,(4u+r0),((r1>>0)&255u),5440429u);
ST(u32,4,(52u+r0),r2,5440432u);
ST(u32,4,(48u+r0),r1,5440435u);
ST(u8,1,(32u+r0),((r1>>0)&255u),5440438u);
{pc=LD(u32,4,r4,5440441u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5303c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5440448u:goto L5303c0;
case 5440454u:goto L5303c6;
case 5440463u:goto L5303cf;
case 5440466u:goto L5303d2;
case 5440488u:goto L5303e8;
case 5440497u:goto L5303f1;
case 5440500u:goto L5303f4;
default:goto out_flags;}
L5303c0:steps+=2;
{u32 x=LD(u32,4,(52u+r6),5440448u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5303d2;
L5303c6:steps+=3;
r0=LD(u32,4,(32u+r6),5440454u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5440457u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5440463u,5440458u);r4=p;pc=t;goto out;}
L5303cf:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5303d2:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5440466u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(52u+r6),15u,5440469u);
ST(u32,4,(48u+r6),r3,5440476u);
ST(u8,1,(32u+r6),((r3>>0)&255u),5440479u);
{u32 x=LD(u32,4,(24u+r6),5440482u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5303f4;
L5303e8:steps+=3;
r1=LD(u32,4,(4u+r6),5440488u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5440491u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5440497u,5440492u);r4=p;pc=t;goto out;}
L5303f1:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5303f4:steps+=5;
ST(u32,4,(20u+r6),r3,5440500u);
ST(u32,4,(24u+r6),15u,5440503u);
ST(u8,1,(4u+r6),((r3>>0)&255u),5440510u);
{u32 x=LD(u32,4,r4,5440513u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5440514u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f530410(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5440528u:goto L530410;
case 5440539u:goto L53041b;
case 5440553u:goto L530429;
case 5440562u:goto L530432;
case 5440565u:goto L530435;
case 5440581u:goto L530445;
case 5440587u:goto L53044b;
case 5440590u:goto L53044e;
case 5440656u:goto L530490;
case 5440665u:goto L530499;
case 5440674u:goto L5304a2;
case 5440677u:goto L5304a5;
case 5440697u:goto L5304b9;
default:goto out_flags;}
L530410:steps+=6;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5440528u);r4=p;}
r0=LD(u32,4,(24u+r6),5440529u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5440532u);r4=p;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L530435;
L53041b:steps+=5;
r1=LD(u32,4,(4u+r4),5440539u);
r2=LD(u32,4,(28u+r6),5440543u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5440546u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5440547u);r4=p;}
{u32 t=5473184u,p=r4-4;ST(u32,4,p,5440553u,5440548u);r4=p;pc=t;goto out;}
L530429:steps+=3;
r0=LD(u32,4,(24u+r6),5440553u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5440556u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5440562u,5440557u);r4=p;pc=t;goto out;}
L530432:steps+=1;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L530435:steps+=6;
ST(u32,4,(24u+r6),r7,5440565u);
ST(u32,4,(28u+r6),r7,5440568u);
ST(u32,4,(32u+r6),r7,5440571u);
r0=LD(u32,4,(4u+r6),5440574u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53044e;
L530445:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5440581u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5440587u,5440582u);r4=p;pc=t;goto out;}
L53044b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L53044e:steps+=6;
ST(u32,4,(4u+r6),r7,5440590u);
ST(u32,4,(8u+r6),r7,5440593u);
ST(u32,4,(12u+r6),r7,5440596u);
{u32 x=LD(u32,4,r4,5440599u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5440600u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5440601u);r4+=4;goto out;}
L530490:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5440656u);r4=p;}
r6=r0;
{u32 x=LD(u32,4,(36u+r6),5440659u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5304a5;
L530499:steps+=3;
r0=LD(u32,4,(16u+r6),5440665u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5440668u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5440674u,5440669u);r4=p;pc=t;goto out;}
L5304a2:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5304a5:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(36u+r6),15u,5440679u);
ST(u32,4,(32u+r6),r0,5440686u);
ST(u8,1,(16u+r6),((r0>>0)&255u),5440689u);
{u32 t=5276832u,p=r4-4;ST(u32,4,p,5440697u,5440692u);r4=p;pc=t;goto out;}
L5304b9:steps+=2;
{u32 x=LD(u32,4,r4,5440697u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5440698u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5304c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5440704u:goto L5304c0;
default:goto out_flags;}
L5304c0:steps+=34;
r1=LD(u32,4,(0u+r2),5440704u);
ST(u32,4,(0u+r0),r1,5440706u);
r1=LD(u8,1,(4u+r2),5440708u);
ST(u8,1,(4u+r0),((r1>>0)&255u),5440712u);
r1=LD(u32,4,(8u+r2),5440715u);
ST(u32,4,(8u+r0),r1,5440718u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5440721u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5440722u);r4=p;}
r6=(12u+r2);
r7=(12u+r0);
r1=9u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5440734u;if(X->exec(X->cpu,50,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 5440734u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u8,1,(48u+r2),5440736u);
ST(u8,1,(48u+r0),((r1>>0)&255u),5440740u);
r1=LD(u32,4,(52u+r2),5440743u);
ST(u32,4,(52u+r0),r1,5440746u);
r1=LD(u32,4,(56u+r2),5440749u);
ST(u32,4,(56u+r0),r1,5440752u);
r1=LD(u32,4,(60u+r2),5440755u);
ST(u32,4,(60u+r0),r1,5440758u);
r1=LD(u32,4,(64u+r2),5440761u);
ST(u32,4,(64u+r0),r1,5440764u);
r1=(68u+r2);
r2=LD(u32,4,(0u+r1),5440770u);
ST(u32,4,(68u+r0),r2,5440772u);
r2=LD(u32,4,(4u+r1),5440775u);
ST(u32,4,(72u+r0),r2,5440778u);
r2=LD(u32,4,(8u+r1),5440781u);
ST(u32,4,(76u+r0),r2,5440784u);
r1=LD(u32,4,(12u+r1),5440787u);
{u32 x=LD(u32,4,r4,5440790u);r4+=4;r7=x;}
ST(u32,4,(80u+r0),r1,5440791u);
{u32 x=LD(u32,4,r4,5440794u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5440795u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f530530(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5440816u:goto L530530;
default:goto out_flags;}
L530530:steps+=2;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5440819u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f530540(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5440832u:goto L530540;
default:goto out_flags;}
L530540:steps+=5;
r2=LD(u32,4,(4u+r1),5440832u);
r2=LD(u32,4,(0u+r2),5440835u);
ST(u32,4,(4u+r0),r2,5440837u);
ST(u32,4,(0u+r0),r1,5440840u);
{pc=LD(u32,4,r4,5440842u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f530550(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5440848u:goto L530550;
default:goto out_flags;}
L530550:steps+=4;
r2=LD(u32,4,(4u+r1),5440848u);
ST(u32,4,(4u+r0),r2,5440851u);
ST(u32,4,(0u+r0),r1,5440854u);
{pc=LD(u32,4,r4,5440856u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f530560(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5440864u:goto L530560;
case 5440881u:goto L530571;
case 5440892u:goto L53057c;
default:goto out_flags;}
L530560:steps+=8;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5440864u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5440865u);r4=p;}
r7=LD(u32,4,(20u+r4),5440866u);
r1=LD(u32,4,(4u+r7),5440870u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5440873u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5440874u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5440875u);r4=p;}
{u32 t=5449168u,p=r4-4;ST(u32,4,p,5440881u,5440876u);r4=p;pc=t;goto out;}
L530571:steps+=3;
r1=LD(u32,4,(12u+r4),5440881u);
r6=r0;
{u32 t=5449232u,p=r4-4;ST(u32,4,p,5440892u,5440887u);r4=p;pc=t;goto out;}
L53057c:steps+=6;
ST(u32,4,(4u+r7),r6,5440892u);
r2=LD(u32,4,(4u+r6),5440895u);
{u32 x=LD(u32,4,r4,5440898u);r4+=4;r7=x;}
ST(u32,4,(0u+r2),r6,5440899u);
{u32 x=LD(u32,4,r4,5440901u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5440902u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f530590(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5440912u:goto L530590;
case 5440922u:goto L53059a;
case 5440926u:goto L53059e;
case 5440928u:goto L5305a0;
case 5440935u:goto L5305a7;
case 5440937u:goto L5305a9;
case 5441058u:goto L530622;
default:goto out_flags;}
L530590:steps+=2;
r1=1u;
{u32 t=5468000u,p=r4-4;ST(u32,4,p,5440922u,5440917u);r4=p;pc=t;goto out;}
L53059a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5305a0;
L53059e:steps+=1;
ST(u32,4,(0u+r0),r0,5440926u);
L5305a0:steps+=3;
r1=(4u+r0);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5305a9;
L5305a7:steps+=1;
ST(u32,4,(0u+r1),r0,5440935u);
L5305a9:steps+=1;
{pc=LD(u32,4,r4,5440937u);r4+=4;goto out;}
L530622:steps+=3;
r0=r6;
ST(u32,4,(0u+r6),r7,5441060u);
{pc=LD(u32,4,r4,5441062u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f530630(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5441072u:goto L530630;
case 5441098u:goto L53064a;
case 5441108u:goto L530654;
case 5441113u:goto L530659;
default:goto out_flags;}
L530630:steps+=3;
ST(u32,4,(0u+r0),0u,5441072u);
ST(u32,4,(4u+r0),0u,5441078u);
{pc=LD(u32,4,r4,5441085u);r4+=4;goto out;}
L53064a:steps+=4;
r0=LD(u32,4,(0u+r6),5441098u);
r1=LD(u32,4,(4u+r6),5441100u);
{u32 x=r1,y=(LD(u32,4,(4u+r0),5441103u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L530659;
L530654:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5441113u,5441108u);r4=p;pc=t;goto out;}
L530659:steps+=3;
r0=LD(u32,4,(4u+r6),5441113u);
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5441119u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f530660(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5441120u:goto L530660;
case 5441125u:goto L530665;
case 5441130u:goto L53066a;
case 5441140u:goto L530674;
case 5441145u:goto L530679;
case 5441178u:goto L53069a;
case 5441194u:goto L5306aa;
case 5441199u:goto L5306af;
default:goto out_flags;}
L530660:steps+=2;
{u32 x=LD(u32,4,(0u+r6),5441120u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L53066a;
L530665:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5441130u,5441125u);r4=p;pc=t;goto out;}
L53066a:steps+=4;
r0=LD(u32,4,(0u+r6),5441130u);
r1=LD(u32,4,(4u+r6),5441132u);
{u32 x=r1,y=(LD(u32,4,(4u+r0),5441135u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L530679;
L530674:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5441145u,5441140u);r4=p;pc=t;goto out;}
L530679:steps+=5;
r2=LD(u32,4,(4u+r6),5441145u);
r0=LD(u32,4,(0u+r2),5441148u);
ST(u32,4,(4u+r6),r0,5441150u);
r0=r6;
{pc=LD(u32,4,r4,5441155u);r4+=4;goto out;}
L53069a:steps+=6;
r0=LD(u32,4,(4u+r6),5441178u);
r0=LD(u32,4,(4u+r0),5441181u);
r1=LD(u32,4,(0u+r6),5441184u);
ST(u32,4,(4u+r6),r0,5441186u);
{u32 x=r0,y=(LD(u32,4,(4u+r1),5441189u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5306af;
L5306aa:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5441199u,5441194u);r4=p;pc=t;goto out;}
L5306af:steps+=2;
r0=r6;
{pc=LD(u32,4,r4,5441201u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5306c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5441216u:goto L5306c0;
case 5441242u:goto L5306da;
default:goto out_flags;}
L5306c0:steps+=2;
r0=LD(u32,4,(4u+r0),5441216u);
{pc=LD(u32,4,r4,5441219u);r4+=4;goto out;}
L5306da:steps+=4;
r0=LD(u32,4,(12u+r0),5441242u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(3u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{pc=LD(u32,4,r4,5441250u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5306f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5441264u:goto L5306f0;
case 5441279u:goto L5306ff;
case 5441284u:goto L530704;
default:goto out_flags;}
L5306f0:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5441264u);r4=p;}
r3=LD(u32,4,(8u+r7),5441265u);
{u32 x=LD(u32,4,(4u+r7),5441268u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r6),0u,5441271u);
if((cf|zf))goto L530704;
L5306ff:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5441284u,5441279u);r4=p;pc=t;goto out;}
L530704:steps+=5;
ST(u32,4,(4u+r6),r3,5441284u);
ST(u32,4,(0u+r6),r7,5441287u);
r0=r6;
{u32 x=LD(u32,4,r4,5441291u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5441292u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f530710(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5441296u:goto L530710;
case 5441311u:goto L53071f;
case 5441323u:goto L53072b;
case 5441327u:goto L53072f;
case 5441332u:goto L530734;
case 5441340u:goto L53073c;
case 5441345u:goto L530741;
case 5441354u:goto L53074a;
case 5441359u:goto L53074f;
case 5441364u:goto L530754;
case 5441378u:goto L530762;
default:goto out_flags;}
L530710:steps+=8;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5441299u);r4=p;}
r3=r0;
r0=LD(u32,4,(4u+r3),5441302u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5441307u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5441308u);r4=p;}
if(zf)goto L530762;
L53071f:steps+=5;
r7=LD(u32,4,(8u+r3),5441311u);
r1=r7;
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(3u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
if(zf)goto L530762;
L53072b:steps+=2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L530734;
L53072f:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5441332u,5441327u);r4=p;pc=t;goto out;}
L530734:steps+=3;
r6=LD(u32,4,(4u+r3),5441332u);
{u32 x=r6,y=(LD(u32,4,(8u+r3),5441335u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L530741;
L53073c:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5441345u,5441340u);r4=p;pc=t;goto out;}
L530741:steps+=3;
{u32 x=r6,y=(LD(u32,4,(8u+r3),5441345u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r6,5441348u);
if(!(cf|zf))goto L53074f;
L53074a:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r3),5441354u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L530754;
L53074f:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5441364u,5441359u);r4=p;pc=t;goto out;}
L530754:steps+=7;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5441364u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5441365u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5441366u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5441367u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5441372u);r4=p;}
{u32 t=5449552u,p=r4-4;ST(u32,4,p,5441378u,5441373u);r4=p;pc=t;goto out;}
L530762:steps+=5;
{u32 x=LD(u32,4,r4,5441378u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5441379u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5441380u);r4+=4;r3=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5441384u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f530770(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5441392u:goto L530770;
case 5441410u:goto L530782;
case 5441422u:goto L53078e;
case 5441426u:goto L530792;
case 5441430u:goto L530796;
case 5441435u:goto L53079b;
case 5441439u:goto L53079f;
case 5441443u:goto L5307a3;
case 5441448u:goto L5307a8;
case 5441457u:goto L5307b1;
case 5441477u:goto L5307c5;
case 5441485u:goto L5307cd;
case 5441490u:goto L5307d2;
case 5441502u:goto L5307de;
case 5441507u:goto L5307e3;
case 5441512u:goto L5307e8;
case 5441549u:goto L53080d;
case 5441553u:goto L530811;
case 5441560u:goto L530818;
case 5441578u:goto L53082a;
case 5441585u:goto L530831;
case 5441616u:goto L530850;
default:goto out_flags;}
L530770:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5441392u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5441393u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5441394u);r4=p;}
r5=LD(u32,4,(24u+r4),5441395u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5441399u);r4=p;}
r6=r0;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5441402u);r4=p;}
r7=LD(u32,4,(4u+r6),5441403u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53078e;
L530782:steps+=5;
r0=LD(u32,4,(8u+r6),5441410u);
r1=r0;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(3u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
if(!zf)goto L530792;
L53078e:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
goto L5307b1;
L530792:steps+=2;
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L53079b;
L530796:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5441435u,5441430u);r4=p;pc=t;goto out;}
L53079b:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5307a3;
L53079f:steps+=2;
{u32 x=r5,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5307a8;
L5307a3:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5441448u,5441443u);r4=p;pc=t;goto out;}
L5307a8:steps+=3;
r3=LD(u32,4,(36u+r4),5441448u);
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(3u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
L5307b1:steps+=8;
r2=LD(u32,4,(36u+r4),5441457u);
r0=LD(u32,4,(28u+r4),5441461u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5441465u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5441466u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5441467u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5441468u);r4=p;}
r1=r6;
{u32 t=5449680u,p=r4-4;ST(u32,4,p,5441477u,5441472u);r4=p;pc=t;goto out;}
L5307c5:steps+=3;
r7=LD(u32,4,(4u+r6),5441477u);
{u32 x=r7,y=(LD(u32,4,(8u+r6),5441480u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5307d2;
L5307cd:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5441490u,5441485u);r4=p;pc=t;goto out;}
L5307d2:steps+=4;
ST(u32,4,(36u+r4),r7,5441490u);
r7=(0u+r7+(r3<<3));
{u32 x=r7,y=(LD(u32,4,(8u+r6),5441497u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L5307e3;
L5307de:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),5441502u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5307e8;
L5307e3:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5441512u,5441507u);r4=p;pc=t;goto out;}
L5307e8:steps+=9;
r0=LD(u32,4,(24u+r4),5441512u);
ST(u32,4,(4u+r0),r7,5441516u);
{u32 x=LD(u32,4,r4,5441519u);r4+=4;r7=x;}
ST(u32,4,(0u+r0),r6,5441520u);
{u32 x=LD(u32,4,r4,5441522u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5441523u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5441524u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,5441525u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5441526u);r4+=20;goto out;}
L53080d:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L53082a;
L530811:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5441553u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,5441560u,5441555u);r4=p;pc=t;goto out;}
L530818:steps+=7;
ST(u32,4,(4u+r7),r0,5441560u);
ST(u32,4,(8u+r7),r0,5441563u);
r0=(0u+r0+(r6<<3));
ST(u32,4,(12u+r7),r0,5441569u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{pc=LD(u32,4,r4,5441577u);r4+=4;goto out;}
L53082a:steps+=2;
r1=r6;
{u32 t=5468320u,p=r4-4;ST(u32,4,p,5441585u,5441580u);r4=p;pc=t;goto out;}
L530831:steps+=6;
ST(u32,4,(4u+r7),r0,5441585u);
ST(u32,4,(8u+r7),r0,5441588u);
r0=(0u+r0+(r6<<3));
ST(u32,4,(12u+r7),r0,5441594u);
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{pc=LD(u32,4,r4,5441599u);r4+=4;goto out;}
L530850:steps+=4;
ST(u32,4,(4u+r6),0u,5441616u);
ST(u32,4,(8u+r6),0u,5441623u);
ST(u32,4,(12u+r6),0u,5441630u);
{pc=LD(u32,4,r4,5441637u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5308c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5441728u:goto L5308c0;
case 5441746u:goto L5308d2;
case 5441757u:goto L5308dd;
default:goto out_flags;}
L5308c0:steps+=8;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5441728u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5441729u);r4=p;}
r7=LD(u32,4,(20u+r4),5441730u);
r0=LD(u32,4,(4u+r7),5441734u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5441737u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5441738u);r4=p;}
r6=r1;
{u32 t=5450576u,p=r4-4;ST(u32,4,p,5441746u,5441741u);r4=p;pc=t;goto out;}
L5308d2:steps+=3;
r1=LD(u32,4,(12u+r4),5441746u);
r6=r0;
{u32 t=5450656u,p=r4-4;ST(u32,4,p,5441757u,5441752u);r4=p;pc=t;goto out;}
L5308dd:steps+=6;
ST(u32,4,(4u+r7),r6,5441757u);
r1=LD(u32,4,(4u+r6),5441760u);
{u32 x=LD(u32,4,r4,5441763u);r4+=4;r7=x;}
ST(u32,4,(0u+r1),r6,5441764u);
{u32 x=LD(u32,4,r4,5441766u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5441767u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5308f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5441776u:goto L5308f0;
case 5441798u:goto L530906;
case 5441803u:goto L53090b;
case 5441808u:goto L530910;
case 5441813u:goto L530915;
case 5441820u:goto L53091c;
case 5441841u:goto L530931;
case 5441848u:goto L530938;
default:goto out_flags;}
L5308f0:steps+=9;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5441779u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5441780u);r4=p;}
r6=LD(u32,4,(28u+r4),5441781u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5441785u);r4=p;}
r7=LD(u32,4,(28u+r4),5441786u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r7,5441792u);
if(!zf)goto L53090b;
L530906:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5441803u,5441798u);r4=p;pc=t;goto out;}
L53090b:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r7),5441803u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L530915;
L530910:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5441813u,5441808u);r4=p;pc=t;goto out;}
L530915:steps+=3;
{u32 x=r6,y=(LD(u32,4,(4u+r3),5441813u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=LD(u32,4,(0u+r6),5441816u);
if(zf)goto L530938;
L53091c:steps+=8;
r0=LD(u32,4,(4u+r6),5441820u);
r1=r5;
ST(u32,4,(0u+r0),r1,5441825u);
r2=LD(u32,4,(0u+r6),5441827u);
r0=LD(u32,4,(4u+r6),5441829u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5441832u);r4=p;}
ST(u32,4,(4u+r2),r0,5441833u);
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5441841u,5441836u);r4=p;pc=t;goto out;}
L530931:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(8u+r3),5441844u),y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,5441844u);}
L530938:steps+=8;
r0=LD(u32,4,(24u+r4),5441848u);
ST(u32,4,(0u+r0),r7,5441852u);
{u32 x=LD(u32,4,r4,5441854u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5441855u);r4+=4;r6=x;}
ST(u32,4,(4u+r0),r5,5441856u);
{u32 x=LD(u32,4,r4,5441859u);r4+=4;r5=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5441863u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f530950(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5441872u:goto L530950;
case 5441882u:goto L53095a;
case 5441886u:goto L53095e;
case 5441888u:goto L530960;
case 5441895u:goto L530967;
case 5441897u:goto L530969;
case 5441978u:goto L5309ba;
default:goto out_flags;}
L530950:steps+=2;
r1=1u;
{u32 t=5468416u,p=r4-4;ST(u32,4,p,5441882u,5441877u);r4=p;pc=t;goto out;}
L53095a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L530960;
L53095e:steps+=1;
ST(u32,4,(0u+r0),r0,5441886u);
L530960:steps+=3;
r1=(4u+r0);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L530969;
L530967:steps+=1;
ST(u32,4,(0u+r1),r0,5441895u);
L530969:steps+=1;
{pc=LD(u32,4,r4,5441897u);r4+=4;goto out;}
L5309ba:steps+=4;
r0=LD(u32,4,(12u+r0),5441978u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(4u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{pc=LD(u32,4,r4,5441986u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5309d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5442000u:goto L5309d0;
case 5442015u:goto L5309df;
case 5442020u:goto L5309e4;
default:goto out_flags;}
L5309d0:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5442000u);r4=p;}
r3=LD(u32,4,(8u+r7),5442001u);
{u32 x=LD(u32,4,(4u+r7),5442004u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r6),0u,5442007u);
if((cf|zf))goto L5309e4;
L5309df:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5442020u,5442015u);r4=p;pc=t;goto out;}
L5309e4:steps+=5;
ST(u32,4,(4u+r6),r3,5442020u);
ST(u32,4,(0u+r6),r7,5442023u);
r0=r6;
{u32 x=LD(u32,4,r4,5442027u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5442028u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5309f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5442032u:goto L5309f0;
case 5442049u:goto L530a01;
case 5442053u:goto L530a05;
case 5442061u:goto L530a0d;
case 5442065u:goto L530a11;
case 5442072u:goto L530a18;
case 5442077u:goto L530a1d;
case 5442084u:goto L530a24;
case 5442088u:goto L530a28;
case 5442096u:goto L530a30;
case 5442114u:goto L530a42;
case 5442123u:goto L530a4b;
case 5442127u:goto L530a4f;
case 5442141u:goto L530a5d;
case 5442145u:goto L530a61;
case 5442150u:goto L530a66;
case 5442158u:goto L530a6e;
case 5442163u:goto L530a73;
case 5442187u:goto L530a8b;
case 5442206u:goto L530a9e;
default:goto out_flags;}
L5309f0:steps+=8;
r1=LD(u32,4,(4u+r6),5442032u);
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5442040u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5442041u);r4=p;}
r5=LD(u32,4,(24u+r4),5442042u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5442046u);r4=p;}
if(!zf)goto L530a05;
L530a01:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L530a0d;
L530a05:steps+=3;
r0=LD(u32,4,(8u+r6),5442053u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(4u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
L530a0d:steps+=2;
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L530a4b;
L530a11:steps+=3;
r7=LD(u32,4,(8u+r6),5442065u);
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L530a1d;
L530a18:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5442077u,5442072u);r4=p;pc=t;goto out;}
L530a1d:steps+=3;
r1=LD(u32,4,(4u+r6),5442077u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L530a28;
L530a24:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L530a30;
L530a28:steps+=3;
r0=LD(u32,4,(8u+r6),5442088u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(4u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
L530a30:steps+=8;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5442096u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5442097u);r4=p;}
r1=(40u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5442102u);r4=p;}
r1=r5;
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=r6;
{u32 t=5442448u,p=r4-4;ST(u32,4,p,5442114u,5442109u);r4=p;pc=t;goto out;}
L530a42:steps+=5;
{u32 x=LD(u32,4,r4,5442114u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5442115u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5442116u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5442120u);r4+=24;goto out;}
L530a4b:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L530a9e;
L530a4f:steps+=6;
r7=LD(u32,4,(8u+r6),5442127u);
r0=r7;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(4u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L530a9e;
L530a5d:steps+=2;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L530a66;
L530a61:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5442150u,5442145u);r4=p;pc=t;goto out;}
L530a66:steps+=3;
r3=LD(u32,4,(4u+r6),5442150u);
{u32 x=r3,y=(LD(u32,4,(8u+r6),5442153u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L530a73;
L530a6e:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5442163u,5442158u);r4=p;pc=t;goto out;}
L530a73:steps+=7;
r2=(16u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5442167u);r4=p;}
r1=r5;
r0=(36u+r4);
ST(u32,4,(36u+r4),r6,5442174u);
ST(u32,4,(40u+r4),r3,5442178u);
{u32 t=5436368u,p=r4-4;ST(u32,4,p,5442187u,5442182u);r4=p;pc=t;goto out;}
L530a8b:steps+=9;
r1=LD(u32,4,(4u+r0),5442187u);
r2=LD(u32,4,(0u+r0),5442190u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5442192u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5442193u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5442194u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5442195u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5442196u);r4=p;}
r3=(52u+r4);
{u32 t=5442224u,p=r4-4;ST(u32,4,p,5442206u,5442201u);r4=p;pc=t;goto out;}
L530a9e:steps+=5;
{u32 x=LD(u32,4,r4,5442206u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5442207u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5442208u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5442212u);r4+=24;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f530ab0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5442224u:goto L530ab0;
case 5442239u:goto L530abf;
case 5442245u:goto L530ac5;
case 5442250u:goto L530aca;
case 5442262u:goto L530ad6;
case 5442272u:goto L530ae0;
case 5442279u:goto L530ae7;
default:goto out_flags;}
L530ab0:steps+=7;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5442224u);r4=p;}
r5=LD(u32,4,(8u+r4),5442225u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5442229u);r4=p;}
r6=LD(u32,4,(16u+r4),5442230u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5442236u);r4=p;}
if(zf)goto L530ac5;
L530abf:steps+=2;
{u32 x=r6,y=(LD(u32,4,(28u+r4),5442239u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L530aca;
L530ac5:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5442250u,5442245u);r4=p;pc=t;goto out;}
L530aca:steps+=4;
r7=LD(u32,4,(24u+r4),5442250u);
r1=LD(u32,4,(32u+r4),5442254u);
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L530ae7;
L530ad6:steps+=3;
r6=LD(u32,4,(8u+r5),5442262u);
r2=r7;
{u32 t=5467280u,p=r4-4;ST(u32,4,p,5442272u,5442267u);r4=p;pc=t;goto out;}
L530ae0:steps+=2;
r6=LD(u32,4,(20u+r4),5442272u);
ST(u32,4,(8u+r5),r0,5442276u);
L530ae7:steps+=7;
ST(u32,4,(4u+r3),r7,5442279u);
{u32 x=LD(u32,4,r4,5442282u);r4+=4;r7=x;}
ST(u32,4,(0u+r3),r6,5442283u);
{u32 x=LD(u32,4,r4,5442285u);r4+=4;r6=x;}
r0=r3;
{u32 x=LD(u32,4,r4,5442288u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5442289u);r4+=24;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f530b00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5442304u:goto L530b00;
case 5442315u:goto L530b0b;
case 5442320u:goto L530b10;
case 5442324u:goto L530b14;
case 5442331u:goto L530b1b;
case 5442352u:goto L530b30;
case 5442359u:goto L530b37;
case 5442416u:goto L530b70;
default:goto out_flags;}
L530b00:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5442304u);r4=p;}
r6=r0;
{u32 x=r6,y=(268435455u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L530b10;
L530b0b:steps+=1;
{pc=5450944u;goto out_flags;}
L530b10:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L530b30;
L530b14:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5442324u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,5442331u,5442326u);r4=p;pc=t;goto out;}
L530b1b:steps+=9;
{u32 k=(4u)&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(4u+r7),r0,5442339u);
ST(u32,4,(8u+r7),r0,5442342u);
ST(u32,4,(12u+r7),r6,5442345u);
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,5442350u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5442351u);r4+=4;goto out;}
L530b30:steps+=2;
r1=r6;
{u32 t=5468560u,p=r4-4;ST(u32,4,p,5442359u,5442354u);r4=p;pc=t;goto out;}
L530b37:steps+=8;
{u32 k=(4u)&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(4u+r7),r0,5442364u);
ST(u32,4,(8u+r7),r0,5442367u);
ST(u32,4,(12u+r7),r6,5442370u);
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,5442375u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5442376u);r4+=4;goto out;}
L530b70:steps+=4;
ST(u32,4,(4u+r6),0u,5442416u);
ST(u32,4,(8u+r6),0u,5442423u);
ST(u32,4,(12u+r6),0u,5442430u);
{pc=LD(u32,4,r4,5442437u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f530b90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5442448u:goto L530b90;
case 5442528u:goto L530be0;
case 5442532u:goto L530be4;
case 5442540u:goto L530bec;
case 5442548u:goto L530bf4;
case 5442552u:goto L530bf8;
case 5442556u:goto L530bfc;
case 5442564u:goto L530c04;
case 5442575u:goto L530c0f;
case 5442580u:goto L530c14;
case 5442584u:goto L530c18;
case 5442588u:goto L530c1c;
case 5442596u:goto L530c24;
case 5442606u:goto L530c2e;
case 5442621u:goto L530c3d;
case 5442625u:goto L530c41;
case 5442627u:goto L530c43;
case 5442631u:goto L530c47;
case 5442635u:goto L530c4b;
case 5442643u:goto L530c53;
case 5442649u:goto L530c59;
case 5442653u:goto L530c5d;
case 5442657u:goto L530c61;
case 5442665u:goto L530c69;
case 5442667u:goto L530c6b;
case 5442671u:goto L530c6f;
case 5442678u:goto L530c76;
case 5442683u:goto L530c7b;
case 5442690u:goto L530c82;
case 5442726u:goto L530ca6;
case 5442754u:goto L530cc2;
case 5442790u:goto L530ce6;
case 5442800u:goto L530cf0;
case 5442804u:goto L530cf4;
case 5442812u:goto L530cfc;
case 5442818u:goto L530d02;
case 5442824u:goto L530d08;
case 5442827u:goto L530d0b;
case 5442869u:goto L530d35;
case 5442878u:goto L530d3e;
case 5442881u:goto L530d41;
case 5442890u:goto L530d4a;
case 5442909u:goto L530d5d;
case 5442926u:goto L530d6e;
case 5442954u:goto L530d8a;
case 5442970u:goto L530d9a;
case 5442989u:goto L530dad;
case 5443002u:goto L530dba;
case 5443012u:goto L530dc4;
case 5443020u:goto L530dcc;
default:goto out_flags;}
L530b90:steps+=30;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5442448u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5442451u);r4=p;}
{u32 x=7827104u,p=r4-4;ST(u32,4,p,x,5442453u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5442458u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5442464u);r4=p;}
{u32 x=r4,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5442468u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5442469u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5442470u);r4=p;}
r0=LD(u32,4,(8474856u),5442471u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5442478u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,5442482u);
ST(u32,4,(4294967280u+r5),r4,5442488u);
r0=LD(u32,4,(8u+r5),5442491u);
r6=r1;
r3=r2;
r1=LD(u32,4,(0u+r0),5442498u);
r2=LD(u32,4,(4u+r0),5442500u);
ST(u32,4,(4294967252u+r5),r1,5442503u);
r1=LD(u32,4,(8u+r0),5442506u);
ST(u32,4,(4294967256u+r5),r2,5442509u);
r2=LD(u32,4,(12u+r0),5442512u);
r0=LD(u32,4,(4u+r3),5442515u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967260u+r5),r1,5442520u);
ST(u32,4,(4294967264u+r5),r2,5442523u);
if(!zf)goto L530be4;
L530be0:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L530bec;
L530be4:steps+=3;
r7=LD(u32,4,(12u+r3),5442532u);
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(4u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
L530bec:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L530dcc;
L530bf4:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L530bfc;
L530bf8:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L530c04;
L530bfc:steps+=3;
r1=LD(u32,4,(8u+r3),5442556u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(4u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
L530c04:steps+=4;
r2=268435455u;
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L530c14;
L530c0f:steps+=1;
{u32 t=5450944u,p=r4-4;ST(u32,4,p,5442580u,5442575u);r4=p;pc=t;goto out;}
L530c14:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L530c1c;
L530c18:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L530c24;
L530c1c:steps+=3;
r1=LD(u32,4,(8u+r3),5442588u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(4u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
L530c24:steps+=3;
{u32 x=r1,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L530d4a;
L530c2e:steps+=6;
r1=r7;
{u32 k=(1u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r2=268435455u;
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L530c41;
L530c3d:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L530c43;
L530c41:steps+=1;
{u32 x=r7,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L530c43:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L530c4b;
L530c47:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L530c53;
L530c4b:steps+=3;
r1=LD(u32,4,(8u+r3),5442635u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(4u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
L530c53:steps+=3;
{u32 x=r1,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L530c6b;
L530c59:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L530c61;
L530c5d:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L530c69;
L530c61:steps+=3;
r7=LD(u32,4,(8u+r3),5442657u);
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(4u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
L530c69:steps+=1;
{u32 x=r7,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L530c6b:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L530c7b;
L530c6f:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5442671u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,5442678u,5442673u);r4=p;pc=t;goto out;}
L530c76:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L530c82;
L530c7b:steps+=2;
r1=r7;
{u32 t=5468560u,p=r4-4;ST(u32,4,p,5442690u,5442685u);r4=p;pc=t;goto out;}
L530c82:steps+=11;
ST(u32,4,(4294967292u+r5),0u,5442690u);
r1=LD(u32,4,(4u+r3),5442697u);
ST(u32,4,(8u+r5),r0,5442700u);
r2=LD(u32,4,(8u+r5),5442703u);
ST(u8,1,(4294967272u+r5),0u,5442706u);
r0=LD(u32,4,(4294967272u+r5),5442710u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5442713u);r4=p;}
r0=LD(u32,4,(8u+r5),5442714u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5442717u);r4=p;}
r2=LD(u32,4,(16u+r5),5442718u);
{u32 t=5478432u,p=r4-4;ST(u32,4,p,5442726u,5442721u);r4=p;pc=t;goto out;}
L530ca6:steps+=10;
r2=LD(u32,4,(8u+r5),5442726u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(4294967272u+r5),0u,5442732u);
r1=LD(u32,4,(4294967272u+r5),5442736u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5442739u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5442740u);r4=p;}
r2=(4294967252u+r5);
r1=r6;
ST(u32,4,(4294967268u+r5),r0,5442746u);
{u32 t=5472256u,p=r4-4;ST(u32,4,p,5442754u,5442749u);r4=p;pc=t;goto out;}
L530cc2:steps+=13;
r0=LD(u32,4,(4294967268u+r5),5442754u);
r2=LD(u32,4,(8u+r3),5442757u);
r1=r6;
{u32 k=(4u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(4294967268u+r5),0u,5442770u);
r1=LD(u32,4,(4294967268u+r5),5442774u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5442777u);r4=p;}
r1=LD(u32,4,(8u+r5),5442778u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5442781u);r4=p;}
r1=LD(u32,4,(16u+r5),5442782u);
{u32 t=5478432u,p=r4-4;ST(u32,4,p,5442790u,5442785u);r4=p;pc=t;goto out;}
L530ce6:steps+=4;
r1=LD(u32,4,(4u+r3),5442790u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L530cf4;
L530cf0:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L530cfc;
L530cf4:steps+=3;
r0=LD(u32,4,(8u+r3),5442804u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(4u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
L530cfc:steps+=3;
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L530d0b;
L530d02:steps+=2;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5442818u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5442824u,5442819u);r4=p;pc=t;goto out;}
L530d08:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L530d0b:steps+=17;
r0=LD(u32,4,(8u+r5),5442827u);
{u32 k=(4u)&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(4u)&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(12u+r3),r7,5442840u);
ST(u32,4,(8u+r3),r6,5442843u);
ST(u32,4,(4u+r3),r0,5442846u);
r1=LD(u32,4,(4294967284u+r5),5442849u);
ST(u32,4,(0u+X->fs),r1,5442852u);
{u32 x=LD(u32,4,r4,5442859u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5442860u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5442861u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5442862u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5442865u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5442866u);r4+=16;goto out;}
L530d35:steps+=3;
r2=LD(u32,4,(8u+r5),5442869u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5442872u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5442878u,5442873u);r4=p;pc=t;goto out;}
L530d3e:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L530d41:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5442881u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5442883u);r4=p;}
{u32 t=7602747u,p=r4-4;ST(u32,4,p,5442890u,5442885u);r4=p;pc=t;goto out;}
L530d4a:steps+=8;
r7=LD(u32,4,(8u+r3),5442890u);
r1=LD(u32,4,(16u+r5),5442893u);
r0=r7;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(4u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=r7;
if(!cf)goto L530d9a;
L530d5d:steps+=7;
r0=r6;
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u32,4,(8u+r5),r0,5442914u);
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5442919u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5442920u);r4=p;}
{u32 t=5467648u,p=r4-4;ST(u32,4,p,5442926u,5442921u);r4=p;pc=t;goto out;}
L530d6e:steps+=8;
ST(u32,4,(4294967292u+r5),2u,5442926u);
r7=LD(u32,4,(8u+r3),5442933u);
r1=r7;
{u32 x=r1,y=(LD(u32,4,(16u+r5),5442938u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=(4294967252u+r5);
{u32 k=(4u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 t=5443040u,p=r4-4;ST(u32,4,p,5442954u,5442949u);r4=p;pc=t;goto out;}
L530d8a:steps+=6;
r0=LD(u32,4,(8u+r5),5442954u);
{u32 x=LD(u32,4,(8u+r3),5442957u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,5442957u);}
r2=LD(u32,4,(8u+r3),5442960u);
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=LD(u32,4,(16u+r5),5442965u);
goto L530dc4;
L530d9a:steps+=8;
{u32 k=(4u)&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
r0=r6;
r6=r7;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5442979u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5442980u);r4=p;}
ST(u32,4,(8u+r5),r0,5442981u);
{u32 t=5467648u,p=r4-4;ST(u32,4,p,5442989u,5442984u);r4=p;pc=t;goto out;}
L530dad:steps+=5;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5442989u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5442990u);r4=p;}
r6=LD(u32,4,(16u+r5),5442991u);
ST(u32,4,(8u+r3),r0,5442994u);
{u32 t=5467744u,p=r4-4;ST(u32,4,p,5443002u,5442997u);r4=p;pc=t;goto out;}
L530dba:steps+=4;
r2=LD(u32,4,(8u+r5),5443002u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=r6;
L530dc4:steps+=2;
r1=(4294967252u+r5);
{u32 t=5467696u,p=r4-4;ST(u32,4,p,5443020u,5443015u);r4=p;pc=t;goto out;}
L530dcc:steps+=9;
r1=LD(u32,4,(4294967284u+r5),5443020u);
ST(u32,4,(0u+X->fs),r1,5443023u);
{u32 x=LD(u32,4,r4,5443030u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5443031u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5443032u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5443033u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5443036u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5443037u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f530de0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5443040u:goto L530de0;
case 5443062u:goto L530df6;
default:goto out_flags;}
L530de0:steps+=9;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5443040u);r4=p;}
ST(u8,1,(0u+r4),0u,5443041u);
r0=LD(u32,4,(0u+r4),5443045u);
r1=LD(u32,4,(0u+r4),5443048u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5443051u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5443052u);r4=p;}
r1=r6;
r0=r7;
{u32 t=5472256u,p=r4-4;ST(u32,4,p,5443062u,5443057u);r4=p;pc=t;goto out;}
L530df6:steps+=5;
r0=r6;
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5443072u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f530e40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5443136u:goto L530e40;
default:goto out_flags;}
L530e40:steps+=6;
r1=LD(u32,4,(4u+r4),5443136u);
r2=LD(u32,4,(8u+r4),5443140u);
ST(u32,4,(0u+r0),0u,5443144u);
ST(u32,4,(4u+r0),r1,5443150u);
ST(u32,4,(8u+r0),r2,5443153u);
{pc=LD(u32,4,r4,5443156u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f530e60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5443168u:goto L530e60;
case 5443202u:goto L530e82;
case 5443226u:goto L530e9a;
case 5443242u:goto L530eaa;
case 5443247u:goto L530eaf;
case 5443274u:goto L530eca;
case 5443284u:goto L530ed4;
case 5443289u:goto L530ed9;
case 5443306u:goto L530eea;
case 5443316u:goto L530ef4;
case 5443321u:goto L530ef9;
case 5443354u:goto L530f1a;
case 5443359u:goto L530f1f;
case 5443396u:goto L530f44;
case 5443401u:goto L530f49;
case 5443437u:goto L530f6d;
case 5443452u:goto L530f7c;
case 5443457u:goto L530f81;
case 5443462u:goto L530f86;
case 5443482u:goto L530f9a;
case 5443487u:goto L530f9f;
default:goto out_flags;}
L530e60:steps+=3;
ST(u32,4,(0u+r0),0u,5443168u);
ST(u32,4,(4u+r0),0u,5443174u);
{pc=LD(u32,4,r4,5443181u);r4+=4;goto out;}
L530e82:steps+=3;
r0=r6;
ST(u32,4,(0u+r6),r7,5443204u);
{pc=LD(u32,4,r4,5443206u);r4+=4;goto out;}
L530e9a:steps+=6;
r0=LD(u32,4,(4u+r6),5443226u);
r0=LD(u32,4,(4u+r0),5443229u);
r1=LD(u32,4,(0u+r6),5443232u);
ST(u32,4,(4u+r6),r0,5443234u);
{u32 x=r0,y=(LD(u32,4,(4u+r1),5443237u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L530eaf;
L530eaa:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5443247u,5443242u);r4=p;pc=t;goto out;}
L530eaf:steps+=2;
r0=r6;
{pc=LD(u32,4,r4,5443249u);r4+=4;goto out;}
L530eca:steps+=4;
r0=LD(u32,4,(0u+r6),5443274u);
r1=LD(u32,4,(4u+r6),5443276u);
{u32 x=r1,y=(LD(u32,4,(4u+r0),5443279u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L530ed9;
L530ed4:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5443289u,5443284u);r4=p;pc=t;goto out;}
L530ed9:steps+=3;
r0=LD(u32,4,(4u+r6),5443289u);
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5443295u);r4+=4;goto out;}
L530eea:steps+=4;
r0=LD(u32,4,(0u+r6),5443306u);
r1=LD(u32,4,(4u+r6),5443308u);
{u32 x=r1,y=(LD(u32,4,(4u+r0),5443311u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L530ef9;
L530ef4:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5443321u,5443316u);r4=p;pc=t;goto out;}
L530ef9:steps+=5;
r2=LD(u32,4,(4u+r6),5443321u);
r0=LD(u32,4,(0u+r2),5443324u);
ST(u32,4,(4u+r6),r0,5443326u);
r0=r6;
{pc=LD(u32,4,r4,5443331u);r4+=4;goto out;}
L530f1a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5443359u,5443354u);r4=p;pc=t;goto out;}
L530f1f:steps+=6;
r0=LD(u32,4,(4u+r7),5443359u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(4u+r6),5443364u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(zf))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{pc=LD(u32,4,r4,5443372u);r4+=4;goto out;}
L530f44:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5443401u,5443396u);r4=p;pc=t;goto out;}
L530f49:steps+=4;
ST(u32,4,(0u+r7),r6,5443401u);
ST(u32,4,(4u+r7),r3,5443403u);
r0=r7;
{pc=LD(u32,4,r4,5443408u);r4+=4;goto out;}
L530f6d:steps+=6;
r0=LD(u32,4,(4u+r6),5443437u);
r1=LD(u32,4,(0u+r6),5443440u);
{u32 k=(4u)&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r1),5443447u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L530f81;
L530f7c:steps+=2;
{u32 x=r0,y=(LD(u32,4,(4u+r1),5443452u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L530f86;
L530f81:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5443462u,5443457u);r4=p;pc=t;goto out;}
L530f86:steps+=4;
{u32 x=LD(u32,4,(4u+r6),5443462u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r6),z,5443462u);}
r0=r6;
{u32 x=LD(u32,4,r4,5443467u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,5443468u);r4+=4;goto out;}
L530f9a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5443487u,5443482u);r4=p;pc=t;goto out;}
L530f9f:steps+=4;
r0=LD(u32,4,(4u+r7),5443487u);
{u32 x=r0,y=(LD(u32,4,(4u+r6),5443490u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(4u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{pc=LD(u32,4,r4,5443496u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f530fc0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5443520u:goto L530fc0;
default:goto out_flags;}
L530fc0:steps+=2;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5443523u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f530fd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5443536u:goto L530fd0;
case 5443554u:goto L530fe2;
case 5443565u:goto L530fed;
default:goto out_flags;}
L530fd0:steps+=8;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5443536u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5443537u);r4=p;}
r7=LD(u32,4,(20u+r4),5443538u);
r0=LD(u32,4,(4u+r7),5443542u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5443545u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5443546u);r4=p;}
r6=r1;
{u32 t=5451424u,p=r4-4;ST(u32,4,p,5443554u,5443549u);r4=p;pc=t;goto out;}
L530fe2:steps+=3;
r1=LD(u32,4,(12u+r4),5443554u);
r6=r0;
{u32 t=5451488u,p=r4-4;ST(u32,4,p,5443565u,5443560u);r4=p;pc=t;goto out;}
L530fed:steps+=6;
ST(u32,4,(4u+r7),r6,5443565u);
r1=LD(u32,4,(4u+r6),5443568u);
{u32 x=LD(u32,4,r4,5443571u);r4+=4;r7=x;}
ST(u32,4,(0u+r1),r6,5443572u);
{u32 x=LD(u32,4,r4,5443574u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5443575u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f531000(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5443584u:goto L531000;
case 5443594u:goto L53100a;
case 5443598u:goto L53100e;
case 5443600u:goto L531010;
case 5443607u:goto L531017;
case 5443609u:goto L531019;
case 5443730u:goto L531092;
case 5443754u:goto L5310aa;
case 5443764u:goto L5310b4;
case 5443769u:goto L5310b9;
case 5443786u:goto L5310ca;
case 5443802u:goto L5310da;
case 5443807u:goto L5310df;
case 5443834u:goto L5310fa;
case 5443844u:goto L531104;
case 5443849u:goto L531109;
case 5443882u:goto L53112a;
case 5443887u:goto L53112f;
default:goto out_flags;}
L531000:steps+=2;
r1=1u;
{u32 t=5468656u,p=r4-4;ST(u32,4,p,5443594u,5443589u);r4=p;pc=t;goto out;}
L53100a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L531010;
L53100e:steps+=1;
ST(u32,4,(0u+r0),r0,5443598u);
L531010:steps+=3;
r1=(4u+r0);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L531019;
L531017:steps+=1;
ST(u32,4,(0u+r1),r0,5443607u);
L531019:steps+=1;
{pc=LD(u32,4,r4,5443609u);r4+=4;goto out;}
L531092:steps+=3;
r0=r6;
ST(u32,4,(0u+r6),r7,5443732u);
{pc=LD(u32,4,r4,5443734u);r4+=4;goto out;}
L5310aa:steps+=4;
r0=LD(u32,4,(0u+r6),5443754u);
r1=LD(u32,4,(4u+r6),5443756u);
{u32 x=r1,y=(LD(u32,4,(4u+r0),5443759u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5310b9;
L5310b4:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5443769u,5443764u);r4=p;pc=t;goto out;}
L5310b9:steps+=3;
r0=LD(u32,4,(4u+r6),5443769u);
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5443775u);r4+=4;goto out;}
L5310ca:steps+=6;
r0=LD(u32,4,(4u+r6),5443786u);
r0=LD(u32,4,(4u+r0),5443789u);
r1=LD(u32,4,(0u+r6),5443792u);
ST(u32,4,(4u+r6),r0,5443794u);
{u32 x=r0,y=(LD(u32,4,(4u+r1),5443797u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5310df;
L5310da:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5443807u,5443802u);r4=p;pc=t;goto out;}
L5310df:steps+=2;
r0=r6;
{pc=LD(u32,4,r4,5443809u);r4+=4;goto out;}
L5310fa:steps+=4;
r0=LD(u32,4,(0u+r6),5443834u);
r1=LD(u32,4,(4u+r6),5443836u);
{u32 x=r1,y=(LD(u32,4,(4u+r0),5443839u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L531109;
L531104:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5443849u,5443844u);r4=p;pc=t;goto out;}
L531109:steps+=5;
r2=LD(u32,4,(4u+r6),5443849u);
r0=LD(u32,4,(0u+r2),5443852u);
ST(u32,4,(4u+r6),r0,5443854u);
r0=r6;
{pc=LD(u32,4,r4,5443859u);r4+=4;goto out;}
L53112a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5443887u,5443882u);r4=p;pc=t;goto out;}
L53112f:steps+=6;
r0=LD(u32,4,(4u+r7),5443887u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(4u+r6),5443892u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(zf))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{pc=LD(u32,4,r4,5443900u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f531140(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5443904u:goto L531140;
case 5443924u:goto L531154;
case 5443928u:goto L531158;
case 5443950u:goto L53116e;
case 5443954u:goto L531172;
case 5443961u:goto L531179;
case 5443966u:goto L53117e;
case 5443973u:goto L531185;
case 5443989u:goto L531195;
case 5443999u:goto L53119f;
case 5444037u:goto L5311c5;
case 5444047u:goto L5311cf;
case 5444051u:goto L5311d3;
case 5444079u:goto L5311ef;
case 5444083u:goto L5311f3;
case 5444088u:goto L5311f8;
case 5444096u:goto L531200;
case 5444101u:goto L531205;
case 5444125u:goto L53121d;
case 5444144u:goto L531230;
default:goto out_flags;}
L531140:steps+=10;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5443907u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5443908u);r4=p;}
r5=LD(u32,4,(24u+r4),5443909u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5443913u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5443914u);r4=p;}
r7=r0;
r6=LD(u32,4,(4u+r7),5443917u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L531158;
L531154:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L53116e;
L531158:steps+=8;
r1=LD(u32,4,(8u+r7),5443928u);
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=818089009u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5443938u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5443938u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L53116e:steps+=2;
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5311cf;
L531172:steps+=3;
r3=LD(u32,4,(8u+r7),5443954u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L53117e;
L531179:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5443966u,5443961u);r4=p;pc=t;goto out;}
L53117e:steps+=3;
r0=LD(u32,4,(4u+r7),5443966u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L53119f;
L531185:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5443973u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5443974u);r4=p;}
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5443977u);r4=p;}
r2=(48u+r4);
r1=r7;
{u32 t=5452048u,p=r4-4;ST(u32,4,p,5443989u,5443984u);r4=p;pc=t;goto out;}
L531195:steps+=6;
{u32 x=LD(u32,4,r4,5443989u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5443990u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5443991u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5443992u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5443996u);r4+=92;goto out;}
L53119f:steps+=15;
r1=LD(u32,4,(8u+r7),5443999u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=818089009u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5444009u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5444009u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5444021u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5444022u);r4=p;}
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5444025u);r4=p;}
r2=(48u+r4);
r1=r7;
{u32 t=5452048u,p=r4-4;ST(u32,4,p,5444037u,5444032u);r4=p;pc=t;goto out;}
L5311c5:steps+=6;
{u32 x=LD(u32,4,r4,5444037u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5444038u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5444039u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5444040u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5444044u);r4+=92;goto out;}
L5311cf:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L531230;
L5311d3:steps+=11;
r3=LD(u32,4,(8u+r7),5444051u);
r1=r3;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=818089009u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5444063u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5444063u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L531230;
L5311ef:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5311f8;
L5311f3:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5444088u,5444083u);r4=p;pc=t;goto out;}
L5311f8:steps+=3;
r6=LD(u32,4,(4u+r7),5444088u);
{u32 x=r6,y=(LD(u32,4,(8u+r7),5444091u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L531205;
L531200:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5444101u,5444096u);r4=p;pc=t;goto out;}
L531205:steps+=7;
r0=(16u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5444105u);r4=p;}
r1=r5;
r0=(40u+r4);
ST(u32,4,(40u+r4),r7,5444112u);
ST(u32,4,(44u+r4),r6,5444116u);
{u32 t=5460864u,p=r4-4;ST(u32,4,p,5444125u,5444120u);r4=p;pc=t;goto out;}
L53121d:steps+=9;
r1=LD(u32,4,(4u+r0),5444125u);
r2=LD(u32,4,(0u+r0),5444128u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5444130u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5444131u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5444132u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5444133u);r4=p;}
r0=(52u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5444138u);r4=p;}
{u32 t=5451936u,p=r4-4;ST(u32,4,p,5444144u,5444139u);r4=p;pc=t;goto out;}
L531230:steps+=6;
{u32 x=LD(u32,4,r4,5444144u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5444145u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5444146u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5444147u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5444151u);r4+=92;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f531240(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5444160u:goto L531240;
case 5444171u:goto L53124b;
case 5444176u:goto L531250;
case 5444180u:goto L531254;
case 5444187u:goto L53125b;
case 5444208u:goto L531270;
case 5444215u:goto L531277;
default:goto out_flags;}
L531240:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5444160u);r4=p;}
r6=r0;
{u32 x=r6,y=(51130563u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L531250;
L53124b:steps+=1;
{pc=5452736u;goto out_flags;}
L531250:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L531270;
L531254:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5444180u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,5444187u,5444182u);r4=p;pc=t;goto out;}
L53125b:steps+=9;
{i64 p=(i64)(i32)(r6)*(i64)(i32)(84u);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(4u+r7),r0,5444195u);
ST(u32,4,(8u+r7),r0,5444198u);
ST(u32,4,(12u+r7),r6,5444201u);
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,5444206u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5444207u);r4+=4;goto out;}
L531270:steps+=2;
r1=r6;
{u32 t=5468960u,p=r4-4;ST(u32,4,p,5444215u,5444210u);r4=p;pc=t;goto out;}
L531277:steps+=8;
{i64 p=(i64)(i32)(r6)*(i64)(i32)(84u);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(4u+r7),r0,5444220u);
ST(u32,4,(8u+r7),r0,5444223u);
ST(u32,4,(12u+r7),r6,5444226u);
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,5444231u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5444232u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f531290(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5444240u:goto L531290;
case 5444247u:goto L531297;
case 5444253u:goto L53129d;
case 5444256u:goto L5312a0;
default:goto out_flags;}
L531290:steps+=3;
r0=LD(u32,4,(4u+r6),5444240u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5312a0;
L531297:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5444247u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5444253u,5444248u);r4=p;pc=t;goto out;}
L53129d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5312a0:steps+=4;
ST(u32,4,(4u+r6),0u,5444256u);
ST(u32,4,(8u+r6),0u,5444263u);
ST(u32,4,(12u+r6),0u,5444270u);
{pc=LD(u32,4,r4,5444277u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5312e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5444320u:goto L5312e0;
case 5444378u:goto L53131a;
case 5444382u:goto L53131e;
case 5444406u:goto L531336;
case 5444410u:goto L53133a;
case 5444417u:goto L531341;
case 5444422u:goto L531346;
case 5444429u:goto L53134d;
case 5444445u:goto L53135d;
case 5444450u:goto L531362;
case 5444490u:goto L53138a;
case 5444492u:goto L53138c;
case 5444496u:goto L531390;
case 5444526u:goto L5313ae;
case 5444530u:goto L5313b2;
case 5444535u:goto L5313b7;
case 5444543u:goto L5313bf;
case 5444548u:goto L5313c4;
case 5444570u:goto L5313da;
case 5444591u:goto L5313ef;
case 5444602u:goto L5313fa;
case 5444612u:goto L531404;
case 5444615u:goto L531407;
case 5444642u:goto L531422;
case 5444652u:goto L53142c;
case 5444655u:goto L53142f;
default:goto out_flags;}
L5312e0:steps+=20;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5444320u);r4=p;}
{u32 x=7827064u,p=r4-4;ST(u32,4,p,x,5444322u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5444327u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5444333u);r4=p;}
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5444337u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5444338u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5444339u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5444340u);r4=p;}
r0=LD(u32,4,(8474856u),5444341u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5444348u);r4=p;}
r0=(40u+r4);
ST(u32,4,(0u+X->fs),r0,5444353u);
r3=r1;
r6=r2;
ST(u32,4,(48u+r4),0u,5444363u);
r7=LD(u32,4,(4u+r6),5444371u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L53131e;
L53131a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L531336;
L53131e:steps+=9;
r1=LD(u32,4,(8u+r6),5444382u);
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5444392u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5444392u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L531336:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L53138c;
L53133a:steps+=3;
r5=LD(u32,4,(8u+r6),5444410u);
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L531346;
L531341:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5444422u,5444417u);r4=p;pc=t;goto out;}
L531346:steps+=3;
r0=LD(u32,4,(4u+r6),5444422u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L531362;
L53134d:steps+=7;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5444429u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5444430u);r4=p;}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5444433u);r4=p;}
r1=(68u+r4);
r2=r6;
{u32 t=5453152u,p=r4-4;ST(u32,4,p,5444445u,5444440u);r4=p;pc=t;goto out;}
L53135d:steps+=1;
goto L5313ef;
L531362:steps+=16;
r1=LD(u32,4,(8u+r6),5444450u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5444460u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5444460u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5444474u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5444475u);r4=p;}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5444478u);r4=p;}
r1=(68u+r4);
r2=r6;
{u32 t=5453152u,p=r4-4;ST(u32,4,p,5444490u,5444485u);r4=p;pc=t;goto out;}
L53138a:steps+=1;
goto L5313ef;
L53138c:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5313ef;
L531390:steps+=12;
r5=LD(u32,4,(8u+r6),5444496u);
r1=r5;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5444508u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5444508u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5313ef;
L5313ae:steps+=2;
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5313b7;
L5313b2:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5444535u,5444530u);r4=p;pc=t;goto out;}
L5313b7:steps+=3;
r7=LD(u32,4,(4u+r6),5444535u);
{u32 x=r7,y=(LD(u32,4,(8u+r6),5444538u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5313c4;
L5313bf:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5444548u,5444543u);r4=p;pc=t;goto out;}
L5313c4:steps+=6;
r0=(32u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5444552u);r4=p;}
r0=(28u+r4);
ST(u32,4,(28u+r4),r6,5444557u);
ST(u32,4,(32u+r4),r7,5444561u);
{u32 t=5460928u,p=r4-4;ST(u32,4,p,5444570u,5444565u);r4=p;pc=t;goto out;}
L5313da:steps+=10;
r1=LD(u32,4,(4u+r0),5444570u);
r2=LD(u32,4,(0u+r0),5444573u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5444575u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5444576u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5444577u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5444578u);r4=p;}
r0=(40u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5444583u);r4=p;}
r3=r6;
{u32 t=5453008u,p=r4-4;ST(u32,4,p,5444591u,5444586u);r4=p;pc=t;goto out;}
L5313ef:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(108u+r4),5444596u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L531407;
L5313fa:steps+=3;
r1=LD(u32,4,(88u+r4),5444602u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5444606u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5444612u,5444607u);r4=p;pc=t;goto out;}
L531404:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L531407:steps+=5;
{u32 x=LD(u32,4,(80u+r4),5444615u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(108u+r4),15u,5444619u);
ST(u32,4,(104u+r4),0u,5444627u);
ST(u8,1,(88u+r4),0u,5444635u);
if(cf)goto L53142f;
L531422:steps+=3;
r2=LD(u32,4,(60u+r4),5444642u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5444646u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5444652u,5444647u);r4=p;pc=t;goto out;}
L53142c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L53142f:steps+=9;
r1=LD(u32,4,(40u+r4),5444655u);
ST(u32,4,(0u+X->fs),r1,5444659u);
{u32 x=LD(u32,4,r4,5444666u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5444667u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5444668u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5444669u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5444670u);r4+=4;r3=x;}
{u32 x=r4,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5444674u);r4+=60;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f531450(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5444688u:goto L531450;
case 5444697u:goto L531459;
case 5444702u:goto L53145e;
case 5444706u:goto L531462;
case 5444713u:goto L531469;
case 5444718u:goto L53146e;
case 5444725u:goto L531475;
default:goto out_flags;}
L531450:steps+=3;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5444688u);r4=p;}
{u32 x=r6,y=(76695844u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L53145e;
L531459:steps+=1;
{pc=5454048u;goto out_flags;}
L53145e:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L53146e;
L531462:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5444706u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,5444713u,5444708u);r4=p;pc=t;goto out;}
L531469:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L531475;
L53146e:steps+=2;
r1=r6;
{u32 t=5469216u,p=r4-4;ST(u32,4,p,5444725u,5444720u);r4=p;pc=t;goto out;}
L531475:steps+=9;
r1=(0u+(r6<<3));
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=(0u+r0+(r1<<3));
ST(u32,4,(4u+r7),r0,5444737u);
ST(u32,4,(8u+r7),r0,5444740u);
ST(u32,4,(12u+r7),r2,5444743u);
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,5444748u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5444749u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f531490(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5444752u:goto L531490;
case 5444760u:goto L531498;
case 5444773u:goto L5314a5;
case 5444782u:goto L5314ae;
case 5444785u:goto L5314b1;
default:goto out_flags;}
L531490:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5444752u);r4=p;}
r0=LD(u32,4,(4u+r6),5444753u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5314b1;
L531498:steps+=5;
r1=LD(u32,4,(0u+r4),5444760u);
r2=LD(u32,4,(8u+r6),5444763u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5444766u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5444767u);r4=p;}
{u32 t=5473184u,p=r4-4;ST(u32,4,p,5444773u,5444768u);r4=p;pc=t;goto out;}
L5314a5:steps+=3;
r0=LD(u32,4,(4u+r6),5444773u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5444776u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5444782u,5444777u);r4=p;pc=t;goto out;}
L5314ae:steps+=1;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5314b1:steps+=5;
ST(u32,4,(4u+r6),0u,5444785u);
ST(u32,4,(8u+r6),0u,5444792u);
ST(u32,4,(12u+r6),0u,5444799u);
{u32 x=LD(u32,4,r4,5444806u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5444807u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5314f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5444848u:goto L5314f0;
case 5444906u:goto L53152a;
case 5444910u:goto L53152e;
case 5444932u:goto L531544;
case 5444936u:goto L531548;
case 5444943u:goto L53154f;
case 5444948u:goto L531554;
case 5444955u:goto L53155b;
case 5444970u:goto L53156a;
case 5444975u:goto L53156f;
case 5445012u:goto L531594;
case 5445014u:goto L531596;
case 5445018u:goto L53159a;
case 5445046u:goto L5315b6;
case 5445050u:goto L5315ba;
case 5445055u:goto L5315bf;
case 5445063u:goto L5315c7;
case 5445068u:goto L5315cc;
case 5445083u:goto L5315db;
case 5445088u:goto L5315e0;
case 5445093u:goto L5315e5;
case 5445108u:goto L5315f4;
case 5445117u:goto L5315fd;
default:goto out_flags;}
L5314f0:steps+=20;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5444848u);r4=p;}
{u32 x=7868648u,p=r4-4;ST(u32,4,p,x,5444850u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5444855u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5444861u);r4=p;}
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5444865u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5444866u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5444867u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5444868u);r4=p;}
r0=LD(u32,4,(8474856u),5444869u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5444876u);r4=p;}
r0=(36u+r4);
ST(u32,4,(0u+X->fs),r0,5444881u);
r3=r1;
r6=r2;
ST(u32,4,(44u+r4),0u,5444891u);
r7=LD(u32,4,(4u+r6),5444899u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L53152e;
L53152a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L531544;
L53152e:steps+=8;
r1=LD(u32,4,(8u+r6),5444910u);
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=954437177u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5444920u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5444920u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L531544:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L531596;
L531548:steps+=3;
r5=LD(u32,4,(8u+r6),5444936u);
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L531554;
L53154f:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5444948u,5444943u);r4=p;pc=t;goto out;}
L531554:steps+=3;
r0=LD(u32,4,(4u+r6),5444948u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L53156f;
L53155b:steps+=7;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5444955u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5444956u);r4=p;}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5444959u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5444960u);r4=p;}
r1=(68u+r4);
{u32 t=5454448u,p=r4-4;ST(u32,4,p,5444970u,5444965u);r4=p;pc=t;goto out;}
L53156a:steps+=1;
goto L5315f4;
L53156f:steps+=15;
r1=LD(u32,4,(8u+r6),5444975u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=954437177u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5444985u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5444985u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5444995u);r4=p;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5444998u);r4=p;}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5445001u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5445002u);r4=p;}
r1=(68u+r4);
{u32 t=5454448u,p=r4-4;ST(u32,4,p,5445012u,5445007u);r4=p;pc=t;goto out;}
L531594:steps+=1;
goto L5315f4;
L531596:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5315f4;
L53159a:steps+=11;
r5=LD(u32,4,(8u+r6),5445018u);
r1=r5;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=954437177u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5445030u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5445030u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5315f4;
L5315b6:steps+=2;
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5315bf;
L5315ba:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5445055u,5445050u);r4=p;pc=t;goto out;}
L5315bf:steps+=3;
r7=LD(u32,4,(4u+r6),5445055u);
{u32 x=r7,y=(LD(u32,4,(8u+r6),5445058u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5315cc;
L5315c7:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5445068u,5445063u);r4=p;pc=t;goto out;}
L5315cc:steps+=5;
r0=(0u+r3+(r3<<3));
ST(u32,4,(28u+r4),r7,5445071u);
r7=(0u+r7+(r0<<2));
{u32 x=r7,y=(LD(u32,4,(8u+r6),5445078u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L5315e0;
L5315db:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),5445083u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5315e5;
L5315e0:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5445093u,5445088u);r4=p;pc=t;goto out;}
L5315e5:steps+=8;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5445093u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5445094u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5445095u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5445096u);r4=p;}
r1=(40u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5445101u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5445102u);r4=p;}
{u32 t=5454320u,p=r4-4;ST(u32,4,p,5445108u,5445103u);r4=p;pc=t;goto out;}
L5315f4:steps+=2;
r6=(52u+r4);
{u32 t=5440528u,p=r4-4;ST(u32,4,p,5445117u,5445112u);r4=p;pc=t;goto out;}
L5315fd:steps+=9;
r1=LD(u32,4,(36u+r4),5445117u);
ST(u32,4,(0u+X->fs),r1,5445121u);
{u32 x=LD(u32,4,r4,5445128u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5445129u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5445130u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5445131u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5445132u);r4+=4;r3=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5445136u);r4+=40;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f531620(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5445152u:goto L531620;
case 5445161u:goto L531629;
case 5445166u:goto L53162e;
case 5445170u:goto L531632;
case 5445177u:goto L531639;
case 5445199u:goto L53164f;
case 5445206u:goto L531656;
default:goto out_flags;}
L531620:steps+=3;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5445152u);r4=p;}
{u32 x=r6,y=(119304647u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L53162e;
L531629:steps+=1;
{pc=5455216u;goto out_flags;}
L53162e:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L53164f;
L531632:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5445170u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,5445177u,5445172u);r4=p;pc=t;goto out;}
L531639:steps+=9;
r1=(0u+r6+(r6<<3));
r2=(0u+r0+(r1<<2));
ST(u32,4,(4u+r7),r0,5445183u);
ST(u32,4,(8u+r7),r0,5445186u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(12u+r7),r2,5445192u);
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,5445197u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5445198u);r4+=4;goto out;}
L53164f:steps+=2;
r1=r6;
{u32 t=5469536u,p=r4-4;ST(u32,4,p,5445206u,5445201u);r4=p;pc=t;goto out;}
L531656:steps+=8;
r1=(0u+r6+(r6<<3));
r2=(0u+r0+(r1<<2));
ST(u32,4,(4u+r7),r0,5445212u);
ST(u32,4,(8u+r7),r0,5445215u);
ST(u32,4,(12u+r7),r2,5445218u);
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,5445223u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5445224u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f531670(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5445232u:goto L531670;
case 5445240u:goto L531678;
case 5445253u:goto L531685;
case 5445262u:goto L53168e;
case 5445265u:goto L531691;
default:goto out_flags;}
L531670:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5445232u);r4=p;}
r0=LD(u32,4,(4u+r6),5445233u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L531691;
L531678:steps+=5;
r1=LD(u32,4,(0u+r4),5445240u);
r2=LD(u32,4,(8u+r6),5445243u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5445246u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5445247u);r4=p;}
{u32 t=5473584u,p=r4-4;ST(u32,4,p,5445253u,5445248u);r4=p;pc=t;goto out;}
L531685:steps+=3;
r0=LD(u32,4,(4u+r6),5445253u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5445256u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5445262u,5445257u);r4=p;pc=t;goto out;}
L53168e:steps+=1;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L531691:steps+=5;
ST(u32,4,(4u+r6),0u,5445265u);
ST(u32,4,(8u+r6),0u,5445272u);
ST(u32,4,(12u+r6),0u,5445279u);
{u32 x=LD(u32,4,r4,5445286u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5445287u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5316d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5445328u:goto L5316d0;
case 5445354u:goto L5316ea;
case 5445358u:goto L5316ee;
case 5445366u:goto L5316f6;
case 5445370u:goto L5316fa;
case 5445377u:goto L531701;
case 5445382u:goto L531706;
case 5445389u:goto L53170d;
case 5445407u:goto L53171f;
case 5445415u:goto L531727;
case 5445439u:goto L53173f;
case 5445447u:goto L531747;
case 5445451u:goto L53174b;
case 5445465u:goto L531759;
case 5445469u:goto L53175d;
case 5445474u:goto L531762;
case 5445482u:goto L53176a;
case 5445487u:goto L53176f;
case 5445499u:goto L53177b;
case 5445504u:goto L531780;
case 5445509u:goto L531785;
case 5445523u:goto L531793;
default:goto out_flags;}
L5316d0:steps+=11;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5445331u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5445332u);r4=p;}
r3=r1;
r1=LD(u32,4,(4u+r3),5445335u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5445340u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5445341u);r4=p;}
r7=r0;
ST(u32,4,(16u+r4),0u,5445344u);
if(!zf)goto L5316ee;
L5316ea:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L5316f6;
L5316ee:steps+=3;
r0=LD(u32,4,(8u+r3),5445358u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
L5316f6:steps+=2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L531747;
L5316fa:steps+=3;
r6=LD(u32,4,(8u+r3),5445370u);
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L531706;
L531701:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5445382u,5445377u);r4=p;pc=t;goto out;}
L531706:steps+=3;
r1=LD(u32,4,(4u+r3),5445382u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L531727;
L53170d:steps+=8;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5445391u);r4=p;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5445394u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5445395u);r4=p;}
r0=(28u+r4);
r1=r3;
{u32 t=5455600u,p=r4-4;ST(u32,4,p,5445407u,5445402u);r4=p;pc=t;goto out;}
L53171f:steps+=6;
{u32 x=LD(u32,4,r4,5445407u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5445408u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5445409u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5445410u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5445414u);r4+=4;goto out;}
L531727:steps+=10;
r0=LD(u32,4,(8u+r3),5445415u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5445423u);r4=p;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5445426u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5445427u);r4=p;}
r0=(28u+r4);
r1=r3;
{u32 t=5455600u,p=r4-4;ST(u32,4,p,5445439u,5445434u);r4=p;pc=t;goto out;}
L53173f:steps+=6;
{u32 x=LD(u32,4,r4,5445439u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5445440u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5445441u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5445442u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5445446u);r4+=4;goto out;}
L531747:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L531793;
L53174b:steps+=6;
r5=LD(u32,4,(8u+r3),5445451u);
r0=r5;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L531793;
L531759:steps+=2;
{u32 x=r1,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L531762;
L53175d:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5445474u,5445469u);r4=p;pc=t;goto out;}
L531762:steps+=3;
r6=LD(u32,4,(4u+r3),5445474u);
{u32 x=r6,y=(LD(u32,4,(8u+r3),5445477u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L53176f;
L53176a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5445487u,5445482u);r4=p;pc=t;goto out;}
L53176f:steps+=4;
ST(u32,4,(20u+r4),r6,5445487u);
r6=(0u+r6+(r7<<2));
{u32 x=r6,y=(LD(u32,4,(8u+r3),5445494u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L531780;
L53177b:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r3),5445499u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L531785;
L531780:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5445509u,5445504u);r4=p;pc=t;goto out;}
L531785:steps+=7;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5445509u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5445510u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5445511u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5445512u);r4=p;}
r0=(32u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5445517u);r4=p;}
{u32 t=5455488u,p=r4-4;ST(u32,4,p,5445523u,5445518u);r4=p;pc=t;goto out;}
L531793:steps+=6;
{u32 x=LD(u32,4,r4,5445523u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5445524u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5445525u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5445526u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5445530u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5317a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5445536u:goto L5317a0;
case 5445545u:goto L5317a9;
case 5445550u:goto L5317ae;
case 5445554u:goto L5317b2;
case 5445561u:goto L5317b9;
case 5445580u:goto L5317cc;
case 5445587u:goto L5317d3;
case 5445632u:goto L531800;
default:goto out_flags;}
L5317a0:steps+=3;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5445536u);r4=p;}
{u32 x=r6,y=(1073741823u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5317ae;
L5317a9:steps+=1;
{pc=5456144u;goto out_flags;}
L5317ae:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L5317cc;
L5317b2:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5445554u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,5445561u,5445556u);r4=p;pc=t;goto out;}
L5317b9:steps+=8;
ST(u32,4,(4u+r7),r0,5445561u);
ST(u32,4,(8u+r7),r0,5445564u);
r0=(0u+r0+(r6<<2));
ST(u32,4,(12u+r7),r0,5445570u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,5445578u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5445579u);r4+=4;goto out;}
L5317cc:steps+=2;
r1=r6;
{u32 t=5469792u,p=r4-4;ST(u32,4,p,5445587u,5445582u);r4=p;pc=t;goto out;}
L5317d3:steps+=7;
ST(u32,4,(4u+r7),r0,5445587u);
ST(u32,4,(8u+r7),r0,5445590u);
r0=(0u+r0+(r6<<2));
ST(u32,4,(12u+r7),r0,5445596u);
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,5445601u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5445602u);r4+=4;goto out;}
L531800:steps+=4;
ST(u32,4,(4u+r6),0u,5445632u);
ST(u32,4,(8u+r6),0u,5445639u);
ST(u32,4,(12u+r6),0u,5445646u);
{pc=LD(u32,4,r4,5445653u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f531840(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5445696u:goto L531840;
case 5445722u:goto L53185a;
case 5445726u:goto L53185e;
case 5445734u:goto L531866;
case 5445738u:goto L53186a;
case 5445745u:goto L531871;
case 5445750u:goto L531876;
case 5445757u:goto L53187d;
case 5445775u:goto L53188f;
case 5445783u:goto L531897;
case 5445807u:goto L5318af;
case 5445815u:goto L5318b7;
case 5445819u:goto L5318bb;
case 5445833u:goto L5318c9;
case 5445837u:goto L5318cd;
case 5445842u:goto L5318d2;
case 5445850u:goto L5318da;
case 5445855u:goto L5318df;
case 5445867u:goto L5318eb;
case 5445872u:goto L5318f0;
case 5445877u:goto L5318f5;
case 5445891u:goto L531903;
case 5445917u:goto L53191d;
case 5445921u:goto L531921;
case 5445928u:goto L531928;
case 5445946u:goto L53193a;
case 5445953u:goto L531941;
case 5445984u:goto L531960;
default:goto out_flags;}
L531840:steps+=11;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5445699u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5445700u);r4=p;}
r3=r1;
r1=LD(u32,4,(4u+r3),5445703u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5445708u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5445709u);r4=p;}
r7=r0;
ST(u32,4,(16u+r4),0u,5445712u);
if(!zf)goto L53185e;
L53185a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L531866;
L53185e:steps+=3;
r0=LD(u32,4,(8u+r3),5445726u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
L531866:steps+=2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5318b7;
L53186a:steps+=3;
r6=LD(u32,4,(8u+r3),5445738u);
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L531876;
L531871:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5445750u,5445745u);r4=p;pc=t;goto out;}
L531876:steps+=3;
r1=LD(u32,4,(4u+r3),5445750u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L531897;
L53187d:steps+=8;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5445759u);r4=p;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5445762u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5445763u);r4=p;}
r0=(28u+r4);
r1=r3;
{u32 t=5456528u,p=r4-4;ST(u32,4,p,5445775u,5445770u);r4=p;pc=t;goto out;}
L53188f:steps+=6;
{u32 x=LD(u32,4,r4,5445775u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5445776u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5445777u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5445778u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5445782u);r4+=4;goto out;}
L531897:steps+=10;
r0=LD(u32,4,(8u+r3),5445783u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5445791u);r4=p;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5445794u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5445795u);r4=p;}
r0=(28u+r4);
r1=r3;
{u32 t=5456528u,p=r4-4;ST(u32,4,p,5445807u,5445802u);r4=p;pc=t;goto out;}
L5318af:steps+=6;
{u32 x=LD(u32,4,r4,5445807u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5445808u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5445809u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5445810u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5445814u);r4+=4;goto out;}
L5318b7:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L531903;
L5318bb:steps+=6;
r5=LD(u32,4,(8u+r3),5445819u);
r0=r5;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L531903;
L5318c9:steps+=2;
{u32 x=r1,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5318d2;
L5318cd:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5445842u,5445837u);r4=p;pc=t;goto out;}
L5318d2:steps+=3;
r6=LD(u32,4,(4u+r3),5445842u);
{u32 x=r6,y=(LD(u32,4,(8u+r3),5445845u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5318df;
L5318da:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5445855u,5445850u);r4=p;pc=t;goto out;}
L5318df:steps+=4;
ST(u32,4,(20u+r4),r6,5445855u);
r6=(0u+r6+(r7<<2));
{u32 x=r6,y=(LD(u32,4,(8u+r3),5445862u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L5318f0;
L5318eb:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r3),5445867u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5318f5;
L5318f0:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5445877u,5445872u);r4=p;pc=t;goto out;}
L5318f5:steps+=7;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5445877u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5445878u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5445879u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5445880u);r4=p;}
r0=(32u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5445885u);r4=p;}
{u32 t=5456416u,p=r4-4;ST(u32,4,p,5445891u,5445886u);r4=p;pc=t;goto out;}
L531903:steps+=6;
{u32 x=LD(u32,4,r4,5445891u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5445892u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5445893u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5445894u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5445898u);r4+=4;goto out;}
L53191d:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L53193a;
L531921:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5445921u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,5445928u,5445923u);r4=p;pc=t;goto out;}
L531928:steps+=7;
ST(u32,4,(4u+r7),r0,5445928u);
ST(u32,4,(8u+r7),r0,5445931u);
r0=(0u+r0+(r6<<2));
ST(u32,4,(12u+r7),r0,5445937u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{pc=LD(u32,4,r4,5445945u);r4+=4;goto out;}
L53193a:steps+=2;
r1=r6;
{u32 t=5470048u,p=r4-4;ST(u32,4,p,5445953u,5445948u);r4=p;pc=t;goto out;}
L531941:steps+=6;
ST(u32,4,(4u+r7),r0,5445953u);
ST(u32,4,(8u+r7),r0,5445956u);
r0=(0u+r0+(r6<<2));
ST(u32,4,(12u+r7),r0,5445962u);
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{pc=LD(u32,4,r4,5445967u);r4+=4;goto out;}
L531960:steps+=4;
ST(u32,4,(4u+r6),0u,5445984u);
ST(u32,4,(8u+r6),0u,5445991u);
ST(u32,4,(12u+r6),0u,5445998u);
{pc=LD(u32,4,r4,5446005u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5319a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5446048u:goto L5319a0;
case 5446063u:goto L5319af;
case 5446068u:goto L5319b4;
default:goto out_flags;}
L5319a0:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5446048u);r4=p;}
r3=LD(u32,4,(4u+r7),5446049u);
{u32 x=r3,y=(LD(u32,4,(8u+r7),5446052u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r6),0u,5446055u);
if((cf|zf))goto L5319b4;
L5319af:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5446068u,5446063u);r4=p;pc=t;goto out;}
L5319b4:steps+=5;
ST(u32,4,(4u+r6),r3,5446068u);
ST(u32,4,(0u+r6),r7,5446071u);
r0=r6;
{u32 x=LD(u32,4,r4,5446075u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5446076u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5319c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5446080u:goto L5319c0;
case 5446095u:goto L5319cf;
case 5446100u:goto L5319d4;
default:goto out_flags;}
L5319c0:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5446080u);r4=p;}
r3=LD(u32,4,(8u+r7),5446081u);
{u32 x=LD(u32,4,(4u+r7),5446084u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r6),0u,5446087u);
if((cf|zf))goto L5319d4;
L5319cf:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5446100u,5446095u);r4=p;pc=t;goto out;}
L5319d4:steps+=5;
ST(u32,4,(4u+r6),r3,5446100u);
ST(u32,4,(0u+r6),r7,5446103u);
r0=r6;
{u32 x=LD(u32,4,r4,5446107u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5446108u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5319e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5446112u:goto L5319e0;
case 5446169u:goto L531a19;
case 5446173u:goto L531a1d;
case 5446195u:goto L531a33;
case 5446199u:goto L531a37;
case 5446206u:goto L531a3e;
case 5446211u:goto L531a43;
case 5446218u:goto L531a4a;
case 5446233u:goto L531a59;
case 5446238u:goto L531a5e;
case 5446275u:goto L531a83;
case 5446277u:goto L531a85;
case 5446281u:goto L531a89;
case 5446309u:goto L531aa5;
case 5446313u:goto L531aa9;
case 5446318u:goto L531aae;
case 5446326u:goto L531ab6;
case 5446331u:goto L531abb;
case 5446355u:goto L531ad3;
case 5446375u:goto L531ae7;
case 5446393u:goto L531af9;
default:goto out_flags;}
L5319e0:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5446112u);r4=p;}
{u32 x=7890058u,p=r4-4;ST(u32,4,p,x,5446114u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5446119u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5446125u);r4=p;}
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5446129u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5446130u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5446131u);r4=p;}
r0=LD(u32,4,(8474856u),5446132u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5446139u);r4=p;}
r0=(32u+r4);
ST(u32,4,(0u+X->fs),r0,5446144u);
r5=LD(u32,4,(48u+r4),5446150u);
ST(u32,4,(40u+r4),0u,5446154u);
r7=LD(u32,4,(4u+r6),5446162u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L531a1d;
L531a19:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L531a33;
L531a1d:steps+=8;
r1=LD(u32,4,(8u+r6),5446173u);
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=780903145u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5446183u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5446183u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L531a33:steps+=2;
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L531a85;
L531a37:steps+=3;
r3=LD(u32,4,(8u+r6),5446199u);
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L531a43;
L531a3e:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5446211u,5446206u);r4=p;pc=t;goto out;}
L531a43:steps+=3;
r0=LD(u32,4,(4u+r6),5446211u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L531a5e;
L531a4a:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5446218u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5446219u);r4=p;}
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5446222u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5446223u);r4=p;}
r1=(68u+r4);
{u32 t=5457312u,p=r4-4;ST(u32,4,p,5446233u,5446228u);r4=p;pc=t;goto out;}
L531a59:steps+=1;
goto L531ae7;
L531a5e:steps+=15;
r1=LD(u32,4,(8u+r6),5446238u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=780903145u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5446248u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5446248u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5446258u);r4=p;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5446261u);r4=p;}
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5446264u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5446265u);r4=p;}
r1=(68u+r4);
{u32 t=5457312u,p=r4-4;ST(u32,4,p,5446275u,5446270u);r4=p;pc=t;goto out;}
L531a83:steps+=1;
goto L531ae7;
L531a85:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L531ae7;
L531a89:steps+=11;
r3=LD(u32,4,(8u+r6),5446281u);
r1=r3;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=780903145u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5446293u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5446293u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L531ae7;
L531aa5:steps+=2;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L531aae;
L531aa9:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5446318u,5446313u);r4=p;pc=t;goto out;}
L531aae:steps+=3;
r7=LD(u32,4,(4u+r6),5446318u);
{u32 x=r7,y=(LD(u32,4,(8u+r6),5446321u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L531abb;
L531ab6:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5446331u,5446326u);r4=p;pc=t;goto out;}
L531abb:steps+=7;
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5446335u);r4=p;}
r1=r5;
r0=(20u+r4);
ST(u32,4,(20u+r4),r6,5446342u);
ST(u32,4,(24u+r4),r7,5446346u);
{u32 t=5460624u,p=r4-4;ST(u32,4,p,5446355u,5446350u);r4=p;pc=t;goto out;}
L531ad3:steps+=10;
r1=LD(u32,4,(4u+r0),5446355u);
r2=LD(u32,4,(0u+r0),5446358u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5446360u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5446361u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5446362u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5446363u);r4=p;}
r0=(32u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5446368u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5446369u);r4=p;}
{u32 t=5446416u,p=r4-4;ST(u32,4,p,5446375u,5446370u);r4=p;pc=t;goto out;}
L531ae7:steps+=4;
r1=(52u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5446379u);r4=p;}
ST(u32,4,(44u+r4),4294967295u,5446380u);
{u32 t=5411072u,p=r4-4;ST(u32,4,p,5446393u,5446388u);r4=p;pc=t;goto out;}
L531af9:steps+=8;
r1=LD(u32,4,(32u+r4),5446393u);
ST(u32,4,(0u+X->fs),r1,5446397u);
{u32 x=LD(u32,4,r4,5446404u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5446405u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5446406u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5446407u);r4+=4;r3=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5446411u);r4+=52;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f531b10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5446416u:goto L531b10;
case 5446433u:goto L531b21;
case 5446439u:goto L531b27;
case 5446444u:goto L531b2c;
case 5446456u:goto L531b38;
case 5446464u:goto L531b40;
case 5446475u:goto L531b4b;
case 5446480u:goto L531b50;
case 5446486u:goto L531b56;
case 5446493u:goto L531b5d;
case 5446504u:goto L531b68;
case 5446544u:goto L531b90;
case 5446548u:goto L531b94;
case 5446555u:goto L531b9b;
case 5446576u:goto L531bb0;
case 5446583u:goto L531bb7;
default:goto out_flags;}
L531b10:steps+=9;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5446416u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5446417u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5446418u);r4=p;}
r5=LD(u32,4,(16u+r4),5446419u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5446423u);r4=p;}
r6=LD(u32,4,(28u+r4),5446424u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5446430u);r4=p;}
if(zf)goto L531b27;
L531b21:steps+=2;
{u32 x=r6,y=(LD(u32,4,(40u+r4),5446433u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L531b2c;
L531b27:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5446444u,5446439u);r4=p;pc=t;goto out;}
L531b2c:steps+=4;
r3=LD(u32,4,(44u+r4),5446444u);
r7=LD(u32,4,(36u+r4),5446448u);
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L531b68;
L531b38:steps+=2;
r0=LD(u32,4,(8u+r5),5446456u);
{u32 t=5467840u,p=r4-4;ST(u32,4,p,5446464u,5446459u);r4=p;pc=t;goto out;}
L531b40:steps+=5;
r3=LD(u32,4,(8u+r5),5446464u);
r7=r0;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r7;
if(zf)goto L531b5d;
L531b4b:steps+=1;
goto L531b50;
L531b50:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5446480u);r4=p;}
{u32 t=5411072u,p=r4-4;ST(u32,4,p,5446486u,5446481u);r4=p;pc=t;goto out;}
L531b56:steps+=3;
{u32 x=r6,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5446480u;goto out_flags;}goto L531b50;}
L531b5d:steps+=3;
r6=LD(u32,4,(32u+r4),5446493u);
ST(u32,4,(8u+r5),r7,5446497u);
r7=LD(u32,4,(36u+r4),5446500u);
L531b68:steps+=9;
r0=LD(u32,4,(28u+r4),5446504u);
ST(u32,4,(4u+r0),r7,5446508u);
{u32 x=LD(u32,4,r4,5446511u);r4+=4;r7=x;}
ST(u32,4,(0u+r0),r6,5446512u);
{u32 x=LD(u32,4,r4,5446514u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5446515u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5446516u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,5446517u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5446518u);r4+=28;goto out;}
L531b90:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L531bb0;
L531b94:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5446548u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,5446555u,5446550u);r4=p;pc=t;goto out;}
L531b9b:steps+=9;
{i64 p=(i64)(i32)(r6)*(i64)(i32)(44u);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(4u+r7),r0,5446563u);
ST(u32,4,(8u+r7),r0,5446566u);
ST(u32,4,(12u+r7),r6,5446569u);
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,5446574u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5446575u);r4+=4;goto out;}
L531bb0:steps+=2;
r1=r6;
{u32 t=5470304u,p=r4-4;ST(u32,4,p,5446583u,5446578u);r4=p;pc=t;goto out;}
L531bb7:steps+=8;
{i64 p=(i64)(i32)(r6)*(i64)(i32)(44u);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(4u+r7),r0,5446588u);
ST(u32,4,(8u+r7),r0,5446591u);
ST(u32,4,(12u+r7),r6,5446594u);
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,5446599u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5446600u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f531bd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5446608u:goto L531bd0;
case 5446618u:goto L531bda;
case 5446625u:goto L531be1;
case 5446631u:goto L531be7;
case 5446638u:goto L531bee;
case 5446647u:goto L531bf7;
case 5446650u:goto L531bfa;
default:goto out_flags;}
L531bd0:steps+=6;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5446608u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5446609u);r4=p;}
r6=LD(u32,4,(4u+r3),5446610u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5446615u);r4=p;}
if(zf)goto L531bfa;
L531bda:steps+=3;
r7=LD(u32,4,(8u+r3),5446618u);
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L531bee;
L531be1:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5446625u);r4=p;}
{u32 t=5411072u,p=r4-4;ST(u32,4,p,5446631u,5446626u);r4=p;pc=t;goto out;}
L531be7:steps+=3;
{u32 x=r6,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5446625u;goto out_flags;}goto L531be1;}
L531bee:steps+=3;
r0=LD(u32,4,(4u+r3),5446638u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5446641u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5446647u,5446642u);r4=p;pc=t;goto out;}
L531bf7:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L531bfa:steps+=7;
{u32 x=LD(u32,4,r4,5446650u);r4+=4;r7=x;}
ST(u32,4,(4u+r3),0u,5446651u);
ST(u32,4,(8u+r3),0u,5446658u);
ST(u32,4,(12u+r3),0u,5446665u);
{u32 x=LD(u32,4,r4,5446672u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5446673u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5446674u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f531c50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5446736u:goto L531c50;
default:goto out_flags;}
L531c50:steps+=2;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5446739u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f531c60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5446752u:goto L531c60;
default:goto out_flags;}
L531c60:steps+=5;
r2=LD(u32,4,(4u+r1),5446752u);
r2=LD(u32,4,(0u+r2),5446755u);
ST(u32,4,(4u+r0),r2,5446757u);
ST(u32,4,(0u+r0),r1,5446760u);
{pc=LD(u32,4,r4,5446762u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f531c70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5446768u:goto L531c70;
default:goto out_flags;}
L531c70:steps+=4;
r2=LD(u32,4,(4u+r1),5446768u);
ST(u32,4,(4u+r0),r2,5446771u);
ST(u32,4,(0u+r0),r1,5446774u);
{pc=LD(u32,4,r4,5446776u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f531c80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5446784u:goto L531c80;
case 5446801u:goto L531c91;
case 5446812u:goto L531c9c;
default:goto out_flags;}
L531c80:steps+=8;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5446784u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5446785u);r4=p;}
r7=LD(u32,4,(20u+r4),5446786u);
r1=LD(u32,4,(4u+r7),5446790u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5446793u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5446794u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5446795u);r4=p;}
{u32 t=5458272u,p=r4-4;ST(u32,4,p,5446801u,5446796u);r4=p;pc=t;goto out;}
L531c91:steps+=3;
r1=LD(u32,4,(12u+r4),5446801u);
r6=r0;
{u32 t=5458432u,p=r4-4;ST(u32,4,p,5446812u,5446807u);r4=p;pc=t;goto out;}
L531c9c:steps+=6;
ST(u32,4,(4u+r7),r6,5446812u);
r2=LD(u32,4,(4u+r6),5446815u);
{u32 x=LD(u32,4,r4,5446818u);r4+=4;r7=x;}
ST(u32,4,(0u+r2),r6,5446819u);
{u32 x=LD(u32,4,r4,5446821u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5446822u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f531cb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5446832u:goto L531cb0;
case 5446842u:goto L531cba;
case 5446846u:goto L531cbe;
case 5446848u:goto L531cc0;
case 5446855u:goto L531cc7;
case 5446857u:goto L531cc9;
case 5446952u:goto L531d28;
default:goto out_flags;}
L531cb0:steps+=2;
r1=1u;
{u32 t=5470400u,p=r4-4;ST(u32,4,p,5446842u,5446837u);r4=p;pc=t;goto out;}
L531cba:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L531cc0;
L531cbe:steps+=1;
ST(u32,4,(0u+r0),r0,5446846u);
L531cc0:steps+=3;
r1=(4u+r0);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L531cc9;
L531cc7:steps+=1;
ST(u32,4,(0u+r1),r0,5446855u);
L531cc9:steps+=1;
{pc=LD(u32,4,r4,5446857u);r4+=4;goto out;}
L531d28:steps+=9;
r1=LD(u32,4,(12u+r1),5446952u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5446962u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5446962u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5446974u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f531d40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5446976u:goto L531d40;
case 5446991u:goto L531d4f;
case 5446996u:goto L531d54;
default:goto out_flags;}
L531d40:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5446976u);r4=p;}
r3=LD(u32,4,(4u+r7),5446977u);
{u32 x=r3,y=(LD(u32,4,(8u+r7),5446980u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r6),0u,5446983u);
if((cf|zf))goto L531d54;
L531d4f:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5446996u,5446991u);r4=p;pc=t;goto out;}
L531d54:steps+=5;
ST(u32,4,(4u+r6),r3,5446996u);
ST(u32,4,(0u+r6),r7,5446999u);
r0=r6;
{u32 x=LD(u32,4,r4,5447003u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5447004u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f531d60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5447008u:goto L531d60;
case 5447023u:goto L531d6f;
case 5447028u:goto L531d74;
default:goto out_flags;}
L531d60:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5447008u);r4=p;}
r3=LD(u32,4,(8u+r7),5447009u);
{u32 x=LD(u32,4,(4u+r7),5447012u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r6),0u,5447015u);
if((cf|zf))goto L531d74;
L531d6f:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5447028u,5447023u);r4=p;pc=t;goto out;}
L531d74:steps+=5;
ST(u32,4,(4u+r6),r3,5447028u);
ST(u32,4,(0u+r6),r7,5447031u);
r0=r6;
{u32 x=LD(u32,4,r4,5447035u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5447036u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f531d80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5447040u:goto L531d80;
case 5447098u:goto L531dba;
case 5447102u:goto L531dbe;
case 5447124u:goto L531dd4;
case 5447128u:goto L531dd8;
case 5447135u:goto L531ddf;
case 5447140u:goto L531de4;
case 5447147u:goto L531deb;
case 5447163u:goto L531dfb;
case 5447168u:goto L531e00;
case 5447206u:goto L531e26;
case 5447208u:goto L531e28;
case 5447212u:goto L531e2c;
case 5447240u:goto L531e48;
case 5447244u:goto L531e4c;
case 5447249u:goto L531e51;
case 5447257u:goto L531e59;
case 5447262u:goto L531e5e;
case 5447284u:goto L531e74;
case 5447304u:goto L531e88;
case 5447319u:goto L531e97;
case 5447329u:goto L531ea1;
case 5447332u:goto L531ea4;
case 5447362u:goto L531ec2;
default:goto out_flags;}
L531d80:steps+=20;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5447040u);r4=p;}
{u32 x=7847032u,p=r4-4;ST(u32,4,p,x,5447042u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5447047u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5447053u);r4=p;}
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5447057u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5447058u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5447059u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5447060u);r4=p;}
r0=LD(u32,4,(8474856u),5447061u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5447068u);r4=p;}
r0=(40u+r4);
ST(u32,4,(0u+X->fs),r0,5447073u);
r3=r1;
r6=r2;
ST(u32,4,(48u+r4),0u,5447083u);
r7=LD(u32,4,(4u+r6),5447091u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L531dbe;
L531dba:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L531dd4;
L531dbe:steps+=8;
r1=LD(u32,4,(8u+r6),5447102u);
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5447112u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5447112u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L531dd4:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L531e28;
L531dd8:steps+=3;
r5=LD(u32,4,(8u+r6),5447128u);
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L531de4;
L531ddf:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5447140u,5447135u);r4=p;pc=t;goto out;}
L531de4:steps+=3;
r0=LD(u32,4,(4u+r6),5447140u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L531e00;
L531deb:steps+=7;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5447147u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5447148u);r4=p;}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5447151u);r4=p;}
r1=(68u+r4);
r2=r6;
{u32 t=5458672u,p=r4-4;ST(u32,4,p,5447163u,5447158u);r4=p;pc=t;goto out;}
L531dfb:steps+=1;
goto L531e88;
L531e00:steps+=15;
r1=LD(u32,4,(8u+r6),5447168u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5447178u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5447178u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5447190u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5447191u);r4=p;}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5447194u);r4=p;}
r1=(68u+r4);
r2=r6;
{u32 t=5458672u,p=r4-4;ST(u32,4,p,5447206u,5447201u);r4=p;pc=t;goto out;}
L531e26:steps+=1;
goto L531e88;
L531e28:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L531e88;
L531e2c:steps+=11;
r5=LD(u32,4,(8u+r6),5447212u);
r1=r5;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5447224u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5447224u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L531e88;
L531e48:steps+=2;
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L531e51;
L531e4c:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5447249u,5447244u);r4=p;pc=t;goto out;}
L531e51:steps+=3;
r7=LD(u32,4,(4u+r6),5447249u);
{u32 x=r7,y=(LD(u32,4,(8u+r6),5447252u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L531e5e;
L531e59:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5447262u,5447257u);r4=p;pc=t;goto out;}
L531e5e:steps+=6;
r0=(32u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5447266u);r4=p;}
r0=(28u+r4);
ST(u32,4,(28u+r4),r6,5447271u);
ST(u32,4,(32u+r4),r7,5447275u);
{u32 t=5460768u,p=r4-4;ST(u32,4,p,5447284u,5447279u);r4=p;pc=t;goto out;}
L531e74:steps+=10;
r1=LD(u32,4,(4u+r0),5447284u);
r2=LD(u32,4,(0u+r0),5447287u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5447289u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5447290u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5447291u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5447292u);r4=p;}
r0=(40u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5447297u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5447298u);r4=p;}
{u32 t=5447392u,p=r4-4;ST(u32,4,p,5447304u,5447299u);r4=p;pc=t;goto out;}
L531e88:steps+=3;
ST(u32,4,(48u+r4),4294967295u,5447304u);
{u32 x=LD(u32,4,(92u+r4),5447312u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L531ea4;
L531e97:steps+=3;
r1=LD(u32,4,(72u+r4),5447319u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5447323u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5447329u,5447324u);r4=p;pc=t;goto out;}
L531ea1:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L531ea4:steps+=5;
r6=(56u+r4);
ST(u32,4,(92u+r4),15u,5447336u);
ST(u32,4,(88u+r4),0u,5447344u);
ST(u8,1,(72u+r4),0u,5447352u);
{u32 t=5276832u,p=r4-4;ST(u32,4,p,5447362u,5447357u);r4=p;pc=t;goto out;}
L531ec2:steps+=9;
r1=LD(u32,4,(40u+r4),5447362u);
ST(u32,4,(0u+X->fs),r1,5447366u);
{u32 x=LD(u32,4,r4,5447373u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5447374u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5447375u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5447376u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5447377u);r4+=4;r3=x;}
{u32 x=r4,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5447381u);r4+=84;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f531ee0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5447392u:goto L531ee0;
case 5447408u:goto L531ef0;
case 5447414u:goto L531ef6;
case 5447419u:goto L531efb;
case 5447431u:goto L531f07;
case 5447439u:goto L531f0f;
case 5447457u:goto L531f21;
case 5447467u:goto L531f2b;
default:goto out_flags;}
L531ee0:steps+=8;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5447392u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5447393u);r4=p;}
r5=LD(u32,4,(12u+r4),5447394u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5447398u);r4=p;}
r6=LD(u32,4,(24u+r4),5447399u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5447405u);r4=p;}
if(zf)goto L531ef6;
L531ef0:steps+=2;
{u32 x=r6,y=(LD(u32,4,(36u+r4),5447408u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L531efb;
L531ef6:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5447419u,5447414u);r4=p;pc=t;goto out;}
L531efb:steps+=4;
r7=LD(u32,4,(32u+r4),5447419u);
r3=LD(u32,4,(40u+r4),5447423u);
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L531f2b;
L531f07:steps+=2;
r0=LD(u32,4,(8u+r5),5447431u);
{u32 t=5467456u,p=r4-4;ST(u32,4,p,5447439u,5447434u);r4=p;pc=t;goto out;}
L531f0f:steps+=7;
r1=LD(u32,4,(8u+r5),5447439u);
r6=r0;
r0=LD(u32,4,(20u+r4),5447444u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5447448u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5447449u);r4=p;}
r0=r6;
{u32 t=5472432u,p=r4-4;ST(u32,4,p,5447457u,5447452u);r4=p;pc=t;goto out;}
L531f21:steps+=3;
ST(u32,4,(8u+r5),r6,5447457u);
r6=LD(u32,4,(36u+r4),5447460u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L531f2b:steps+=8;
r0=LD(u32,4,(24u+r4),5447467u);
ST(u32,4,(4u+r0),r7,5447471u);
{u32 x=LD(u32,4,r4,5447474u);r4+=4;r7=x;}
ST(u32,4,(0u+r0),r6,5447475u);
{u32 x=LD(u32,4,r4,5447477u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5447478u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5447479u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5447480u);r4+=28;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f531f40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5447488u:goto L531f40;
case 5447496u:goto L531f48;
case 5447501u:goto L531f4d;
case 5447505u:goto L531f51;
case 5447512u:goto L531f58;
case 5447535u:goto L531f6f;
case 5447542u:goto L531f76;
default:goto out_flags;}
L531f40:steps+=2;
{u32 x=r6,y=(53687091u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L531f4d;
L531f48:steps+=1;
{pc=5459520u;goto out_flags;}
L531f4d:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L531f6f;
L531f51:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5447505u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,5447512u,5447507u);r4=p;pc=t;goto out;}
L531f58:steps+=9;
r1=(0u+r6+(r6<<2));
{u32 k=(4u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(4u+r7),r0,5447523u);
ST(u32,4,(8u+r7),r0,5447526u);
ST(u32,4,(12u+r7),r1,5447529u);
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{pc=LD(u32,4,r4,5447534u);r4+=4;goto out;}
L531f6f:steps+=2;
r1=r6;
{u32 t=5470608u,p=r4-4;ST(u32,4,p,5447542u,5447537u);r4=p;pc=t;goto out;}
L531f76:steps+=8;
r1=(0u+r6+(r6<<2));
{u32 k=(4u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(4u+r7),r0,5447550u);
ST(u32,4,(8u+r7),r0,5447553u);
ST(u32,4,(12u+r7),r1,5447556u);
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{pc=LD(u32,4,r4,5447561u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f531f90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5447568u:goto L531f90;
case 5447583u:goto L531f9f;
case 5447633u:goto L531fd1;
case 5447730u:goto L532032;
case 5447754u:goto L53204a;
case 5447764u:goto L532054;
case 5447769u:goto L532059;
default:goto out_flags;}
L531f90:steps+=5;
r0=LD(u32,4,(4u+r4),5447568u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5447572u);r4=p;}
r0=LD(u32,4,(8u+r4),5447573u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5447577u);r4=p;}
{u32 t=5472432u,p=r4-4;ST(u32,4,p,5447583u,5447578u);r4=p;pc=t;goto out;}
L531f9f:steps+=2;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5447586u);r4+=8;goto out;}
L531fd1:steps+=5;
ST(u32,4,(4u+r6),0u,5447633u);
ST(u32,4,(8u+r6),0u,5447640u);
ST(u32,4,(12u+r6),0u,5447647u);
{u32 x=LD(u32,4,r4,5447654u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5447655u);r4+=4;goto out;}
L532032:steps+=3;
r0=r6;
ST(u32,4,(0u+r6),r7,5447732u);
{pc=LD(u32,4,r4,5447734u);r4+=4;goto out;}
L53204a:steps+=4;
r0=LD(u32,4,(0u+r6),5447754u);
r1=LD(u32,4,(4u+r6),5447756u);
{u32 x=r1,y=(LD(u32,4,(4u+r0),5447759u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L532059;
L532054:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5447769u,5447764u);r4=p;pc=t;goto out;}
L532059:steps+=3;
r0=LD(u32,4,(4u+r6),5447769u);
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5447775u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f532060(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5447776u:goto L532060;
case 5447781u:goto L532065;
case 5447786u:goto L53206a;
case 5447796u:goto L532074;
case 5447801u:goto L532079;
case 5447834u:goto L53209a;
case 5447839u:goto L53209f;
default:goto out_flags;}
L532060:steps+=2;
{u32 x=LD(u32,4,(0u+r6),5447776u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L53206a;
L532065:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5447786u,5447781u);r4=p;pc=t;goto out;}
L53206a:steps+=4;
r0=LD(u32,4,(0u+r6),5447786u);
r1=LD(u32,4,(4u+r6),5447788u);
{u32 x=r1,y=(LD(u32,4,(4u+r0),5447791u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L532079;
L532074:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5447801u,5447796u);r4=p;pc=t;goto out;}
L532079:steps+=5;
r2=LD(u32,4,(4u+r6),5447801u);
r0=LD(u32,4,(0u+r2),5447804u);
ST(u32,4,(4u+r6),r0,5447806u);
r0=r6;
{pc=LD(u32,4,r4,5447811u);r4+=4;goto out;}
L53209a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5447839u,5447834u);r4=p;pc=t;goto out;}
L53209f:steps+=6;
r0=LD(u32,4,(4u+r7),5447839u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(4u+r6),5447844u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(zf))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{pc=LD(u32,4,r4,5447852u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5320b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5447856u:goto L5320b0;
default:goto out_flags;}
L5320b0:steps+=2;
{u32 x=r0,y=(100u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5447859u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5320c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5447872u:goto L5320c0;
default:goto out_flags;}
L5320c0:steps+=2;
{u32 x=r0,y=(101u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5447875u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5320d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5447888u:goto L5320d0;
default:goto out_flags;}
L5320d0:steps+=2;
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5447891u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5320f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5447920u:goto L5320f0;
default:goto out_flags;}
L5320f0:steps+=2;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5447923u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f532100(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5447936u:goto L532100;
case 5448019u:goto L532153;
case 5448024u:goto L532158;
case 5448029u:goto L53215d;
case 5448033u:goto L532161;
case 5448039u:goto L532167;
case 5448040u:goto L532168;
default:goto out_flags;}
L532100:steps+=2;
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5447939u);r4+=4;goto out;}
L532153:steps+=2;
{u32 x=LD(u32,4,(12u+r1),5448019u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L53215d;
L532158:steps+=2;
r1=LD(u32,4,(8u+r1),5448024u);
goto L532161;
L53215d:steps+=2;
r2=r1;
r1=LD(u32,4,(0u+r1),5448031u);
L532161:steps+=2;
{u32 x=LD(u8,1,(101u+r1),5448033u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5448019u;goto out_flags;}goto L532153;}
L532167:steps+=1;
{u32 x=LD(u32,4,r4,5448039u);r4+=4;r7=x;}
L532168:steps+=3;
ST(u32,4,(4u+r0),r2,5448040u);
ST(u32,4,(0u+r0),r6,5448043u);
{pc=LD(u32,4,r4,5448045u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f532170(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5448048u:goto L532170;
case 5448102u:goto L5321a6;
case 5448137u:goto L5321c9;
case 5448155u:goto L5321db;
case 5448178u:goto L5321f2;
case 5448193u:goto L532201;
case 5448210u:goto L532212;
case 5448223u:goto L53221f;
case 5448230u:goto L532226;
case 5448239u:goto L53222f;
case 5448243u:goto L532233;
case 5448254u:goto L53223e;
case 5448257u:goto L532241;
case 5448275u:goto L532253;
case 5448284u:goto L53225c;
case 5448293u:goto L532265;
case 5448315u:goto L53227b;
case 5448320u:goto L532280;
case 5448328u:goto L532288;
case 5448356u:goto L5322a4;
case 5448358u:goto L5322a6;
case 5448366u:goto L5322ae;
case 5448388u:goto L5322c4;
case 5448392u:goto L5322c8;
case 5448400u:goto L5322d0;
case 5448428u:goto L5322ec;
case 5448444u:goto L5322fc;
default:goto out_flags;}
L532170:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5448048u);r4=p;}
{u32 x=7827016u,p=r4-4;ST(u32,4,p,x,5448050u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5448055u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5448061u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5448065u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5448066u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5448067u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5448068u);r4=p;}
r0=LD(u32,4,(8474856u),5448069u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5448076u);r4=p;}
r0=(88u+r4);
ST(u32,4,(0u+X->fs),r0,5448081u);
r6=r1;
r5=LD(u32,4,(104u+r4),5448089u);
{u32 x=LD(u32,4,(8u+r5),5448093u),y=(48806445u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5321f2;
L5321a6:steps+=8;
{u32 x=19u,p=r4-4;ST(u32,4,p,x,5448102u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=8039016u,p=r4-4;ST(u32,4,p,x,5448106u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,5448115u);
ST(u32,4,(48u+r4),r6,5448123u);
ST(u8,1,(32u+r4),0u,5448127u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5448137u,5448132u);r4=p;pc=t;goto out;}
L5321c9:steps+=5;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5448141u);r4=p;}
r1=(52u+r4);
ST(u32,4,(100u+r4),r6,5448146u);
{u32 t=4203872u,p=r4-4;ST(u32,4,p,5448155u,5448150u);r4=p;pc=t;goto out;}
L5321db:steps+=5;
{u32 x=8299348u,p=r4-4;ST(u32,4,p,x,5448155u);r4=p;}
r1=(52u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5448164u);r4=p;}
ST(u32,4,(56u+r4),7964372u,5448165u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,5448178u,5448173u);r4=p;pc=t;goto out;}
L5321f2:steps+=6;
r0=LD(u32,4,(4u+r5),5448178u);
r7=LD(u32,4,(116u+r4),5448181u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5448185u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5448186u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5448187u);r4=p;}
{u32 t=5460112u,p=r4-4;ST(u32,4,p,5448193u,5448188u);r4=p;pc=t;goto out;}
L532201:steps+=6;
r7=r0;
r0=LD(u32,4,(4u+r5),5448195u);
r3=1u;
{u32 x=LD(u32,4,(8u+r5),5448203u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r5),z,5448203u);}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L53221f;
L532212:steps+=5;
ST(u32,4,(4u+r0),r7,5448210u);
r2=LD(u32,4,(4u+r5),5448213u);
ST(u32,4,(0u+r2),r7,5448216u);
r0=LD(u32,4,(4u+r5),5448218u);
goto L53223e;
L53221f:steps+=2;
{u32 x=LD(u8,1,(112u+r4),5448223u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L532233;
L532226:steps+=4;
ST(u32,4,(0u+r6),r7,5448230u);
r0=LD(u32,4,(4u+r5),5448232u);
{u32 x=r6,y=(LD(u32,4,(0u+r0),5448235u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L532241;
L53222f:steps+=2;
ST(u32,4,(0u+r0),r7,5448239u);
goto L532241;
L532233:steps+=4;
ST(u32,4,(8u+r6),r7,5448243u);
r0=LD(u32,4,(4u+r5),5448246u);
{u32 x=r6,y=(LD(u32,4,(8u+r0),5448249u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L532241;
L53223e:steps+=1;
ST(u32,4,(8u+r0),r7,5448254u);
L532241:steps+=5;
r1=LD(u32,4,(4u+r7),5448257u);
{u32 x=LD(u8,1,(100u+r1),5448260u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(4u+r7);
r6=r7;
if(!zf)goto L5322fc;
L532253:steps+=4;
r1=LD(u32,4,(0u+r0),5448275u);
r2=LD(u32,4,(4u+r1),5448277u);
{u32 x=r1,y=(LD(u32,4,(0u+r2),5448280u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5322a6;
L53225c:steps+=3;
r2=LD(u32,4,(8u+r2),5448284u);
{u32 x=LD(u8,1,(100u+r2),5448287u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L53227b;
L532265:steps+=8;
ST(u8,1,(100u+r1),((r3>>0)&255u),5448293u);
ST(u8,1,(100u+r2),((r3>>0)&255u),5448296u);
r2=LD(u32,4,(0u+r0),5448299u);
r1=LD(u32,4,(4u+r2),5448301u);
ST(u8,1,(100u+r1),0u,5448304u);
r2=LD(u32,4,(0u+r0),5448308u);
r6=LD(u32,4,(4u+r2),5448310u);
goto L5322ec;
L53227b:steps+=2;
{u32 x=r6,y=(LD(u32,4,(8u+r1),5448315u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L532288;
L532280:steps+=3;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5448320u);r4=p;}
r6=r1;
{u32 t=5448512u,p=r4-4;ST(u32,4,p,5448328u,5448323u);r4=p;pc=t;goto out;}
L532288:steps+=9;
r0=LD(u32,4,(4u+r6),5448328u);
ST(u8,1,(100u+r0),((r3>>0)&255u),5448331u);
r1=LD(u32,4,(4u+r6),5448334u);
r2=LD(u32,4,(4u+r1),5448337u);
ST(u8,1,(100u+r2),0u,5448340u);
r0=LD(u32,4,(4u+r6),5448344u);
r1=LD(u32,4,(4u+r0),5448347u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5448350u);r4=p;}
{u32 t=5448688u,p=r4-4;ST(u32,4,p,5448356u,5448351u);r4=p;pc=t;goto out;}
L5322a4:steps+=1;
goto L5322ec;
L5322a6:steps+=3;
r2=LD(u32,4,(0u+r2),5448358u);
{u32 x=LD(u8,1,(100u+r2),5448360u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5322c4;
L5322ae:steps+=8;
ST(u8,1,(100u+r1),((r3>>0)&255u),5448366u);
ST(u8,1,(100u+r2),((r3>>0)&255u),5448369u);
r2=LD(u32,4,(0u+r0),5448372u);
r1=LD(u32,4,(4u+r2),5448374u);
ST(u8,1,(100u+r1),0u,5448377u);
r2=LD(u32,4,(0u+r0),5448381u);
r6=LD(u32,4,(4u+r2),5448383u);
goto L5322ec;
L5322c4:steps+=2;
{u32 x=r6,y=(LD(u32,4,(0u+r1),5448388u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5322d0;
L5322c8:steps+=3;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5448392u);r4=p;}
r6=r1;
{u32 t=5448688u,p=r4-4;ST(u32,4,p,5448400u,5448395u);r4=p;pc=t;goto out;}
L5322d0:steps+=9;
r0=LD(u32,4,(4u+r6),5448400u);
ST(u8,1,(100u+r0),((r3>>0)&255u),5448403u);
r1=LD(u32,4,(4u+r6),5448406u);
r2=LD(u32,4,(4u+r1),5448409u);
ST(u8,1,(100u+r2),0u,5448412u);
r0=LD(u32,4,(4u+r6),5448416u);
r1=LD(u32,4,(4u+r0),5448419u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5448422u);r4=p;}
{u32 t=5448512u,p=r4-4;ST(u32,4,p,5448428u,5448423u);r4=p;pc=t;goto out;}
L5322ec:steps+=4;
r1=LD(u32,4,(4u+r6),5448428u);
{u32 x=LD(u8,1,(100u+r1),5448431u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(4u+r6);
if(zf){if(steps>=X->end){pc=5448275u;goto out_flags;}goto L532253;}
L5322fc:steps+=15;
r2=LD(u32,4,(4u+r5),5448444u);
r0=LD(u32,4,(4u+r2),5448447u);
ST(u8,1,(100u+r0),((r3>>0)&255u),5448450u);
r0=LD(u32,4,(108u+r4),5448453u);
ST(u32,4,(4u+r0),r7,5448457u);
ST(u32,4,(0u+r0),r5,5448460u);
r1=LD(u32,4,(88u+r4),5448462u);
ST(u32,4,(0u+X->fs),r1,5448466u);
{u32 x=LD(u32,4,r4,5448473u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5448474u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5448475u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5448476u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5448477u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5448481u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f532330(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5448496u:goto L532330;
default:goto out_flags;}
L532330:steps+=2;
r0=LD(u32,4,(4u+r0),5448496u);
{pc=LD(u32,4,r4,5448499u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f532340(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5448512u:goto L532340;
case 5448528u:goto L532350;
case 5448531u:goto L532353;
case 5448549u:goto L532365;
case 5448560u:goto L532370;
case 5448567u:goto L532377;
case 5448577u:goto L532381;
default:goto out_flags;}
L532340:steps+=6;
r0=LD(u32,4,(8u+r1),5448512u);
r2=LD(u32,4,(0u+r0),5448515u);
ST(u32,4,(8u+r1),r2,5448517u);
r2=LD(u32,4,(0u+r0),5448520u);
{u32 x=LD(u8,1,(101u+r2),5448522u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L532353;
L532350:steps+=1;
ST(u32,4,(4u+r2),r1,5448528u);
L532353:steps+=6;
r2=LD(u32,4,(4u+r1),5448531u);
ST(u32,4,(4u+r0),r2,5448534u);
r2=LD(u32,4,(4u+r4),5448537u);
r2=LD(u32,4,(4u+r2),5448541u);
{u32 x=r1,y=(LD(u32,4,(4u+r2),5448544u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L532370;
L532365:steps+=4;
ST(u32,4,(4u+r2),r0,5448549u);
ST(u32,4,(0u+r0),r1,5448552u);
ST(u32,4,(4u+r1),r0,5448554u);
{pc=LD(u32,4,r4,5448557u);r4+=8;goto out;}
L532370:steps+=3;
r2=LD(u32,4,(4u+r1),5448560u);
{u32 x=r1,y=(LD(u32,4,(0u+r2),5448563u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L532381;
L532377:steps+=4;
ST(u32,4,(0u+r2),r0,5448567u);
ST(u32,4,(0u+r0),r1,5448569u);
ST(u32,4,(4u+r1),r0,5448571u);
{pc=LD(u32,4,r4,5448574u);r4+=8;goto out;}
L532381:steps+=4;
ST(u32,4,(8u+r2),r0,5448577u);
ST(u32,4,(0u+r0),r1,5448580u);
ST(u32,4,(4u+r1),r0,5448582u);
{pc=LD(u32,4,r4,5448585u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f532390(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5448592u:goto L532390;
case 5448601u:goto L532399;
case 5448608u:goto L5323a0;
case 5448619u:goto L5323ab;
default:goto out_flags;}
L532390:steps+=3;
r1=LD(u32,4,(8u+r0),5448592u);
{u32 x=LD(u8,1,(101u+r1),5448595u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5323ab;
L532399:steps+=1;
r4=(0u+r4);
L5323a0:steps+=4;
r0=r1;
r1=LD(u32,4,(8u+r0),5448610u);
{u32 x=LD(u8,1,(101u+r1),5448613u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5448608u;goto out_flags;}goto L5323a0;}
L5323ab:steps+=1;
{pc=LD(u32,4,r4,5448619u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5323b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5448624u:goto L5323b0;
case 5448632u:goto L5323b8;
case 5448642u:goto L5323c2;
default:goto out_flags;}
L5323b0:steps+=3;
r1=LD(u32,4,(0u+r0),5448624u);
{u32 x=LD(u8,1,(101u+r1),5448626u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5323c2;
L5323b8:steps+=4;
r0=r1;
r1=LD(u32,4,(0u+r0),5448634u);
{u32 x=LD(u8,1,(101u+r1),5448636u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5448632u;goto out_flags;}goto L5323b8;}
L5323c2:steps+=1;
{pc=LD(u32,4,r4,5448642u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5323d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5448656u:goto L5323d0;
default:goto out_flags;}
L5323d0:steps+=3;
r0=LD(u32,4,(4u+r0),5448656u);
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5448662u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5323e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5448672u:goto L5323e0;
default:goto out_flags;}
L5323e0:steps+=3;
r0=LD(u32,4,(4u+r0),5448672u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5448678u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5323f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5448688u:goto L5323f0;
case 5448704u:goto L532400;
case 5448707u:goto L532403;
case 5448725u:goto L532415;
case 5448737u:goto L532421;
case 5448745u:goto L532429;
case 5448757u:goto L532435;
case 5448914u:goto L5324d2;
case 5448938u:goto L5324ea;
case 5448948u:goto L5324f4;
case 5448953u:goto L5324f9;
case 5449002u:goto L53252a;
case 5449007u:goto L53252f;
default:goto out_flags;}
L5323f0:steps+=6;
r0=LD(u32,4,(0u+r1),5448688u);
r2=LD(u32,4,(8u+r0),5448690u);
ST(u32,4,(0u+r1),r2,5448693u);
r2=LD(u32,4,(8u+r0),5448695u);
{u32 x=LD(u8,1,(101u+r2),5448698u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L532403;
L532400:steps+=1;
ST(u32,4,(4u+r2),r1,5448704u);
L532403:steps+=6;
r2=LD(u32,4,(4u+r1),5448707u);
ST(u32,4,(4u+r0),r2,5448710u);
r2=LD(u32,4,(4u+r4),5448713u);
r2=LD(u32,4,(4u+r2),5448717u);
{u32 x=r1,y=(LD(u32,4,(4u+r2),5448720u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L532421;
L532415:steps+=4;
ST(u32,4,(4u+r2),r0,5448725u);
ST(u32,4,(8u+r0),r1,5448728u);
ST(u32,4,(4u+r1),r0,5448731u);
{pc=LD(u32,4,r4,5448734u);r4+=8;goto out;}
L532421:steps+=3;
r2=LD(u32,4,(4u+r1),5448737u);
{u32 x=r1,y=(LD(u32,4,(8u+r2),5448740u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L532435;
L532429:steps+=4;
ST(u32,4,(8u+r2),r0,5448745u);
ST(u32,4,(8u+r0),r1,5448748u);
ST(u32,4,(4u+r1),r0,5448751u);
{pc=LD(u32,4,r4,5448754u);r4+=8;goto out;}
L532435:steps+=4;
ST(u32,4,(0u+r2),r0,5448757u);
ST(u32,4,(8u+r0),r1,5448759u);
ST(u32,4,(4u+r1),r0,5448762u);
{pc=LD(u32,4,r4,5448765u);r4+=8;goto out;}
L5324d2:steps+=3;
r0=r6;
ST(u32,4,(0u+r6),r7,5448916u);
{pc=LD(u32,4,r4,5448918u);r4+=4;goto out;}
L5324ea:steps+=4;
r0=LD(u32,4,(0u+r6),5448938u);
r1=LD(u32,4,(4u+r6),5448940u);
{u32 x=r1,y=(LD(u32,4,(4u+r0),5448943u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5324f9;
L5324f4:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5448953u,5448948u);r4=p;pc=t;goto out;}
L5324f9:steps+=3;
r0=LD(u32,4,(4u+r6),5448953u);
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5448959u);r4+=4;goto out;}
L53252a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5449007u,5449002u);r4=p;pc=t;goto out;}
L53252f:steps+=6;
r0=LD(u32,4,(4u+r7),5449007u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(4u+r6),5449012u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(zf))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{pc=LD(u32,4,r4,5449020u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f532540(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5449024u:goto L532540;
default:goto out_flags;}
L532540:steps+=2;
r0=LD(u32,4,(4u+r0),5449024u);
{pc=LD(u32,4,r4,5449027u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f532550(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5449040u:goto L532550;
default:goto out_flags;}
L532550:steps+=8;
r2=LD(u32,4,(0u+r1),5449040u);
ST(u32,4,(0u+r0),r2,5449042u);
r1=LD(u32,4,(4u+r1),5449044u);
r2=LD(u32,4,(4u+r4),5449047u);
ST(u32,4,(4u+r0),r1,5449051u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r2),5449054u)))<<0)&255u);
ST(u8,1,(8u+r0),((r1>>0)&255u),5449056u);
{pc=LD(u32,4,r4,5449059u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f532570(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5449072u:goto L532570;
default:goto out_flags;}
L532570:steps+=2;
ST(u32,4,(0u+r0),0u,5449072u);
{pc=LD(u32,4,r4,5449078u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f532580(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5449088u:goto L532580;
default:goto out_flags;}
L532580:steps+=2;
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5449091u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f532590(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5449104u:goto L532590;
case 5449129u:goto L5325a9;
case 5449136u:goto L5325b0;
case 5449144u:goto L5325b8;
case 5449154u:goto L5325c2;
case 5449155u:goto L5325c3;
default:goto out_flags;}
L532590:steps+=8;
r1=LD(u32,4,(4u+r6),5449104u);
r0=LD(u32,4,(0u+r1),5449107u);
ST(u32,4,(0u+r1),r1,5449109u);
r1=LD(u32,4,(4u+r6),5449111u);
ST(u32,4,(4u+r1),r1,5449114u);
{u32 x=r0,y=(LD(u32,4,(4u+r6),5449117u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8u+r6),0u,5449120u);
if(zf)goto L5325c3;
L5325a9:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5449129u);r4=p;}
r3=(0u+r3);
L5325b0:steps+=3;
r7=LD(u32,4,(0u+r0),5449136u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5449138u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5449144u,5449139u);r4=p;pc=t;goto out;}
L5325b8:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(LD(u32,4,(4u+r6),5449147u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r7;
if(!zf){if(steps>=X->end){pc=5449136u;goto out_flags;}goto L5325b0;}
L5325c2:steps+=1;
{u32 x=LD(u32,4,r4,5449154u);r4+=4;r7=x;}
L5325c3:steps+=1;
{pc=LD(u32,4,r4,5449155u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5325d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5449168u:goto L5325d0;
case 5449178u:goto L5325da;
case 5449182u:goto L5325de;
case 5449188u:goto L5325e4;
case 5449195u:goto L5325eb;
case 5449201u:goto L5325f1;
case 5449208u:goto L5325f8;
case 5449216u:goto L532600;
default:goto out_flags;}
L5325d0:steps+=2;
r1=1u;
{u32 t=5468000u,p=r4-4;ST(u32,4,p,5449178u,5449173u);r4=p;pc=t;goto out;}
L5325da:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5325e4;
L5325de:steps+=2;
r1=LD(u32,4,(4u+r4),5449182u);
ST(u32,4,(0u+r0),r1,5449186u);
L5325e4:steps+=3;
r1=(4u+r0);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5325f1;
L5325eb:steps+=2;
r2=LD(u32,4,(8u+r4),5449195u);
ST(u32,4,(0u+r1),r2,5449199u);
L5325f1:steps+=3;
r1=(8u+r0);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L532600;
L5325f8:steps+=3;
r2=LD(u32,4,(12u+r4),5449208u);
r2=LD(u32,4,(0u+r2),5449212u);
ST(u32,4,(0u+r1),r2,5449214u);
L532600:steps+=1;
{pc=LD(u32,4,r4,5449216u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f532610(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5449232u:goto L532610;
case 5449282u:goto L532642;
case 5449319u:goto L532667;
case 5449341u:goto L53267d;
case 5449364u:goto L532694;
default:goto out_flags;}
L532610:steps+=15;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5449232u);r4=p;}
{u32 x=7826968u,p=r4-4;ST(u32,4,p,x,5449234u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5449239u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5449245u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),5449249u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5449256u);r4=p;}
r0=(72u+r4);
ST(u32,4,(0u+X->fs),r0,5449261u);
r0=LD(u32,4,(8u+r1),5449267u);
r2=1073741823u;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L532694;
L532642:steps+=7;
{u32 x=16u,p=r4-4;ST(u32,4,p,x,5449282u);r4=p;}
{u32 x=8044872u,p=r4-4;ST(u32,4,p,x,5449284u);r4=p;}
r1=(12u+r4);
ST(u32,4,(36u+r4),15u,5449293u);
ST(u32,4,(32u+r4),0u,5449301u);
ST(u8,1,(16u+r4),0u,5449309u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5449319u,5449314u);r4=p;pc=t;goto out;}
L532667:steps+=5;
r0=(4u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5449323u);r4=p;}
r1=(36u+r4);
ST(u32,4,(84u+r4),0u,5449328u);
{u32 t=4203872u,p=r4-4;ST(u32,4,p,5449341u,5449336u);r4=p;pc=t;goto out;}
L53267d:steps+=5;
{u32 x=8299348u,p=r4-4;ST(u32,4,p,x,5449341u);r4=p;}
r1=(36u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5449350u);r4=p;}
ST(u32,4,(40u+r4),7964372u,5449351u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,5449364u,5449359u);r4=p;pc=t;goto out;}
L532694:steps+=7;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r1),r0,5449367u);
r1=LD(u32,4,(72u+r4),5449370u);
ST(u32,4,(0u+X->fs),r1,5449374u);
{u32 x=LD(u32,4,r4,5449381u);r4+=4;r1=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5449385u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5326d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5449424u:goto L5326d0;
case 5449448u:goto L5326e8;
case 5449490u:goto L532712;
default:goto out_flags;}
L5326d0:steps+=2;
r1=1u;
{pc=5468000u;goto out_flags;}
L5326e8:steps+=1;
{pc=LD(u32,4,r4,5449448u);r4+=4;goto out;}
L532712:steps+=3;
r0=r6;
ST(u32,4,(0u+r6),r7,5449492u);
{pc=LD(u32,4,r4,5449494u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f532720(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5449504u:goto L532720;
case 5449519u:goto L53272f;
case 5449524u:goto L532734;
default:goto out_flags;}
L532720:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5449504u);r4=p;}
r3=LD(u32,4,(4u+r7),5449505u);
{u32 x=r3,y=(LD(u32,4,(8u+r7),5449508u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r6),0u,5449511u);
if((cf|zf))goto L532734;
L53272f:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5449524u,5449519u);r4=p;pc=t;goto out;}
L532734:steps+=5;
ST(u32,4,(4u+r6),r3,5449524u);
ST(u32,4,(0u+r6),r7,5449527u);
r0=r6;
{u32 x=LD(u32,4,r4,5449531u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5449532u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f532740(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5449536u:goto L532740;
default:goto out_flags;}
L532740:steps+=2;
r0=536870911u;
{pc=LD(u32,4,r4,5449541u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f532750(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5449552u:goto L532750;
case 5449567u:goto L53275f;
case 5449573u:goto L532765;
case 5449578u:goto L53276a;
case 5449590u:goto L532776;
case 5449607u:goto L532787;
case 5449616u:goto L532790;
case 5449635u:goto L5327a3;
case 5449639u:goto L5327a7;
case 5449646u:goto L5327ae;
default:goto out_flags;}
L532750:steps+=7;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5449552u);r4=p;}
r5=LD(u32,4,(8u+r4),5449553u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5449557u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5449558u);r4=p;}
r7=LD(u32,4,(20u+r4),5449559u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L532765;
L53275f:steps+=2;
{u32 x=r7,y=(LD(u32,4,(28u+r4),5449567u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53276a;
L532765:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5449578u,5449573u);r4=p;pc=t;goto out;}
L53276a:steps+=4;
r6=LD(u32,4,(24u+r4),5449578u);
r0=LD(u32,4,(32u+r4),5449582u);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5327ae;
L532776:steps+=7;
r1=LD(u32,4,(8u+r3),5449590u);
r2=r1;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=(0u+r6+(r2<<3));
if(zf)goto L5327a7;
L532787:steps+=3;
r2=r6;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
goto L532790;
L532790:steps+=7;
r5=LD(u32,4,(0u+r0),5449616u);
ST(u32,4,(0u+r2+(r0<<0)),r5,5449618u);
r5=LD(u32,4,(4u+r0),5449621u);
ST(u32,4,(4u+r2+(r0<<0)),r5,5449624u);
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5449616u;goto out_flags;}goto L532790;}
L5327a3:steps+=1;
r5=LD(u32,4,(16u+r4),5449635u);
L5327a7:steps+=2;
ST(u32,4,(8u+r3),r7,5449639u);
r7=LD(u32,4,(20u+r4),5449642u);
L5327ae:steps+=7;
ST(u32,4,(0u+r5),r7,5449646u);
{u32 x=LD(u32,4,r4,5449649u);r4+=4;r7=x;}
ST(u32,4,(4u+r5),r6,5449650u);
{u32 x=LD(u32,4,r4,5449653u);r4+=4;r6=x;}
r0=r5;
{u32 x=LD(u32,4,r4,5449656u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5449657u);r4+=24;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5327d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5449680u:goto L5327d0;
case 5449746u:goto L532812;
case 5449750u:goto L532816;
case 5449758u:goto L53281e;
case 5449769u:goto L532829;
case 5449773u:goto L53282d;
case 5449777u:goto L532831;
case 5449785u:goto L532839;
case 5449796u:goto L532844;
case 5449801u:goto L532849;
case 5449805u:goto L53284d;
case 5449809u:goto L532851;
case 5449817u:goto L532859;
case 5449827u:goto L532863;
case 5449842u:goto L532872;
case 5449846u:goto L532876;
case 5449848u:goto L532878;
case 5449852u:goto L53287c;
case 5449856u:goto L532880;
case 5449864u:goto L532888;
case 5449870u:goto L53288e;
case 5449874u:goto L532892;
case 5449878u:goto L532896;
case 5449886u:goto L53289e;
case 5449889u:goto L5328a1;
case 5449893u:goto L5328a5;
case 5449900u:goto L5328ac;
case 5449905u:goto L5328b1;
case 5449912u:goto L5328b8;
case 5449948u:goto L5328dc;
case 5449978u:goto L5328fa;
case 5450010u:goto L53291a;
case 5450020u:goto L532924;
case 5450024u:goto L532928;
case 5450032u:goto L532930;
case 5450041u:goto L532939;
case 5450047u:goto L53293f;
case 5450050u:goto L532942;
case 5450088u:goto L532968;
case 5450097u:goto L532971;
case 5450100u:goto L532974;
case 5450109u:goto L53297d;
case 5450126u:goto L53298e;
case 5450147u:goto L5329a3;
case 5450189u:goto L5329cd;
case 5450205u:goto L5329dd;
case 5450231u:goto L5329f7;
case 5450244u:goto L532a04;
case 5450250u:goto L532a0a;
case 5450260u:goto L532a14;
default:goto out_flags;}
L5327d0:steps+=25;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5449680u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5449683u);r4=p;}
{u32 x=7826928u,p=r4-4;ST(u32,4,p,x,5449685u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5449690u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5449696u);r4=p;}
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5449700u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5449701u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5449702u);r4=p;}
r0=LD(u32,4,(8474856u),5449703u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5449710u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,5449714u);
ST(u32,4,(4294967280u+r5),r4,5449720u);
r0=LD(u32,4,(12u+r5),5449723u);
r7=r1;
r1=LD(u32,4,(0u+r0),5449728u);
r2=LD(u32,4,(4u+r0),5449730u);
r0=LD(u32,4,(4u+r7),5449733u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967268u+r5),r1,5449738u);
ST(u32,4,(4294967272u+r5),r2,5449741u);
if(!zf)goto L532816;
L532812:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
goto L53281e;
L532816:steps+=3;
r3=LD(u32,4,(12u+r7),5449750u);
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(3u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
L53281e:steps+=3;
r2=LD(u32,4,(8u+r5),5449758u);
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L532a14;
L532829:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L532831;
L53282d:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L532839;
L532831:steps+=3;
r1=LD(u32,4,(8u+r7),5449777u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(3u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
L532839:steps+=4;
r6=536870911u;
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L532849;
L532844:steps+=1;
{u32 t=5450288u,p=r4-4;ST(u32,4,p,5449801u,5449796u);r4=p;pc=t;goto out;}
L532849:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L532851;
L53284d:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L532859;
L532851:steps+=3;
r1=LD(u32,4,(8u+r7),5449809u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(3u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
L532859:steps+=3;
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L53297d;
L532863:steps+=6;
r1=r3;
{u32 k=(1u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r6=536870911u;
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L532876;
L532872:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
goto L532878;
L532876:steps+=1;
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L532878:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L532880;
L53287c:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L532888;
L532880:steps+=3;
r1=LD(u32,4,(8u+r7),5449856u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(3u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
L532888:steps+=3;
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5328a1;
L53288e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L532896;
L532892:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L53289e;
L532896:steps+=3;
r1=LD(u32,4,(8u+r7),5449878u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(3u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
L53289e:steps+=1;
r3=(0u+r1+(r2<<0));
L5328a1:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L5328b1;
L5328a5:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5449893u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,5449900u,5449895u);r4=p;pc=t;goto out;}
L5328ac:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L5328b8;
L5328b1:steps+=2;
r1=r3;
{u32 t=5468320u,p=r4-4;ST(u32,4,p,5449912u,5449907u);r4=p;pc=t;goto out;}
L5328b8:steps+=11;
ST(u32,4,(4294967292u+r5),0u,5449912u);
r2=LD(u32,4,(8u+r5),5449919u);
r1=LD(u32,4,(4u+r7),5449922u);
ST(u32,4,(12u+r5),r0,5449925u);
ST(u8,1,(4294967276u+r5),0u,5449928u);
r0=LD(u32,4,(4294967276u+r5),5449932u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5449935u);r4=p;}
r0=LD(u32,4,(12u+r5),5449936u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5449939u);r4=p;}
r2=LD(u32,4,(20u+r5),5449940u);
{u32 t=5483552u,p=r4-4;ST(u32,4,p,5449948u,5449943u);r4=p;pc=t;goto out;}
L5328dc:steps+=11;
r1=LD(u32,4,(8u+r5),5449948u);
r6=r0;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(4294967276u+r5),0u,5449956u);
r0=LD(u32,4,(4294967276u+r5),5449960u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5449963u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5449964u);r4=p;}
r1=LD(u32,4,(8u+r5),5449965u);
r2=(4294967268u+r5);
r0=r6;
{u32 t=5472064u,p=r4-4;ST(u32,4,p,5449978u,5449973u);r4=p;pc=t;goto out;}
L5328fa:steps+=11;
r2=LD(u32,4,(8u+r5),5449978u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(4294967276u+r5),0u,5449984u);
r1=LD(u32,4,(4294967276u+r5),5449988u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5449991u);r4=p;}
r1=LD(u32,4,(8u+r5),5449992u);
r0=(0u+r6+(r2<<3));
r2=LD(u32,4,(8u+r7),5449998u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5450001u);r4=p;}
r1=LD(u32,4,(20u+r5),5450002u);
{u32 t=5483552u,p=r4-4;ST(u32,4,p,5450010u,5450005u);r4=p;pc=t;goto out;}
L53291a:steps+=4;
r1=LD(u32,4,(4u+r7),5450010u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L532928;
L532924:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L532930;
L532928:steps+=3;
r0=LD(u32,4,(8u+r7),5450024u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(3u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
L532930:steps+=4;
r6=LD(u32,4,(8u+r5),5450032u);
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L532942;
L532939:steps+=2;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5450041u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5450047u,5450042u);r4=p;pc=t;goto out;}
L53293f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L532942:steps+=15;
r0=LD(u32,4,(12u+r5),5450050u);
r2=(0u+r0+(r3<<3));
r1=(0u+r0+(r6<<3));
ST(u32,4,(12u+r7),r2,5450059u);
ST(u32,4,(8u+r7),r1,5450062u);
ST(u32,4,(4u+r7),r0,5450065u);
r1=LD(u32,4,(4294967284u+r5),5450068u);
ST(u32,4,(0u+X->fs),r1,5450071u);
{u32 x=LD(u32,4,r4,5450078u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5450079u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5450080u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5450081u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5450084u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5450085u);r4+=20;goto out;}
L532968:steps+=3;
r2=LD(u32,4,(12u+r5),5450088u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5450091u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5450097u,5450092u);r4=p;pc=t;goto out;}
L532971:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L532974:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5450100u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5450102u);r4=p;}
{u32 t=7602747u,p=r4-4;ST(u32,4,p,5450109u,5450104u);r4=p;pc=t;goto out;}
L53297d:steps+=7;
r3=LD(u32,4,(8u+r7),5450109u);
r6=LD(u32,4,(20u+r5),5450112u);
r0=r3;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(3u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5329dd;
L53298e:steps+=7;
r0=(0u+(r2<<3));
ST(u32,4,(12u+r5),r0,5450133u);
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5450138u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5450139u);r4=p;}
r2=r3;
{u32 t=5468176u,p=r4-4;ST(u32,4,p,5450147u,5450142u);r4=p;pc=t;goto out;}
L5329a3:steps+=14;
ST(u32,4,(4294967292u+r5),2u,5450147u);
r0=LD(u32,4,(8u+r7),5450154u);
r1=LD(u32,4,(8u+r5),5450157u);
r2=r0;
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u8,1,(8u+r5),0u,5450169u);
r2=LD(u32,4,(8u+r5),5450173u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5450176u);r4=p;}
r2=LD(u32,4,(8u+r5),5450177u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5450180u);r4=p;}
r2=(4294967268u+r5);
{u32 t=5472064u,p=r4-4;ST(u32,4,p,5450189u,5450184u);r4=p;pc=t;goto out;}
L5329cd:steps+=6;
r0=LD(u32,4,(12u+r5),5450189u);
{u32 x=LD(u32,4,(8u+r7),5450192u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r7),z,5450192u);}
r2=LD(u32,4,(8u+r7),5450195u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
goto L532a0a;
L5329dd:steps+=9;
r1=(0u+(r2<<3));
r0=r3;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5450216u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5450217u);r4=p;}
r2=r3;
ST(u32,4,(12u+r5),r1,5450220u);
ST(u32,4,(8u+r5),r0,5450223u);
{u32 t=5468176u,p=r4-4;ST(u32,4,p,5450231u,5450226u);r4=p;pc=t;goto out;}
L5329f7:steps+=4;
r1=LD(u32,4,(8u+r5),5450231u);
r2=r3;
ST(u32,4,(8u+r7),r0,5450236u);
{u32 t=5468256u,p=r4-4;ST(u32,4,p,5450244u,5450239u);r4=p;pc=t;goto out;}
L532a04:steps+=2;
r0=LD(u32,4,(12u+r5),5450244u);
r2=(0u+r0+(r6<<0));
L532a0a:steps+=3;
r1=(4294967268u+r5);
r0=r6;
{u32 t=5468224u,p=r4-4;ST(u32,4,p,5450260u,5450255u);r4=p;pc=t;goto out;}
L532a14:steps+=9;
r1=LD(u32,4,(4294967284u+r5),5450260u);
ST(u32,4,(0u+X->fs),r1,5450263u);
{u32 x=LD(u32,4,r4,5450270u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5450271u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5450272u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5450273u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5450276u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5450277u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
