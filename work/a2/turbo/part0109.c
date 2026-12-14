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
u32 a2_f5e6320(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6185760u:goto L5e6320;
case 6185775u:goto L5e632f;
case 6185784u:goto L5e6338;
case 6185796u:goto L5e6344;
case 6185803u:goto L5e634b;
case 6185809u:goto L5e6351;
default:goto out_flags;}
L5e6320:steps+=5;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6185760u);r4=p;}
r7=(284u+r6);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6185767u);r4=p;}
r1=r7;
{u32 t=6185824u,p=r4-4;ST(u32,4,p,6185775u,6185770u);r4=p;pc=t;goto out;}
L5e632f:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(0u+r7),6185778u),y=(32u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6185781u);r4+=4;r7=x;}
if(!zf)goto L5e6344;
L5e6338:steps+=3;
r2=7398228u;
r1=r6;
{pc=6166608u;goto out_flags;}
L5e6344:steps+=3;
r0=LD(u32,4,(104u+r6),6185796u);
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e6351;
L5e634b:steps+=2;
{u32 x=r0,y=(8u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(104u+r6),r0,6185806u);
L5e6351:steps+=2;
r0=r6;
{pc=6178240u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5e6360(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6185824u:goto L5e6360;
case 6185830u:goto L5e6366;
case 6185834u:goto L5e636a;
case 6185838u:goto L5e636e;
case 6185842u:goto L5e6372;
case 6185849u:goto L5e6379;
case 6185853u:goto L5e637d;
case 6185857u:goto L5e6381;
case 6185861u:goto L5e6385;
case 6185868u:goto L5e638c;
case 6185872u:goto L5e6390;
case 6185876u:goto L5e6394;
case 6185880u:goto L5e6398;
case 6185887u:goto L5e639f;
case 6185891u:goto L5e63a3;
case 6185895u:goto L5e63a7;
case 6185899u:goto L5e63ab;
case 6185913u:goto L5e63b9;
default:goto out_flags;}
L5e6360:steps+=3;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r1),6185824u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(41u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5e63ab;
L5e6366:steps+=2;
{u32 x=((r0>>0)&255u),y=(122u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L5e63ab;
L5e636a:steps+=2;
{u32 x=((r0>>0)&255u),y=(90u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5e6372;
L5e636e:steps+=2;
{u32 x=((r0>>0)&255u),y=(97u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5e63ab;
L5e6372:steps+=3;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(1u+r1),6185842u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(41u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5e63ab;
L5e6379:steps+=2;
{u32 x=((r0>>0)&255u),y=(122u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L5e63ab;
L5e637d:steps+=2;
{u32 x=((r0>>0)&255u),y=(90u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5e6385;
L5e6381:steps+=2;
{u32 x=((r0>>0)&255u),y=(97u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5e63ab;
L5e6385:steps+=3;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(2u+r1),6185861u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(41u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5e63ab;
L5e638c:steps+=2;
{u32 x=((r0>>0)&255u),y=(122u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L5e63ab;
L5e6390:steps+=2;
{u32 x=((r0>>0)&255u),y=(90u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5e6398;
L5e6394:steps+=2;
{u32 x=((r0>>0)&255u),y=(97u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5e63ab;
L5e6398:steps+=3;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(3u+r1),6185880u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(41u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5e63ab;
L5e639f:steps+=2;
{u32 x=((r0>>0)&255u),y=(122u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L5e63ab;
L5e63a3:steps+=2;
{u32 x=((r0>>0)&255u),y=(90u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5e63b9;
L5e63a7:steps+=2;
{u32 x=((r0>>0)&255u),y=(97u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5e63b9;
L5e63ab:steps+=3;
r1=LD(u32,4,(4u+r4),6185899u);
r2=7398252u;
{pc=6166608u;goto out_flags;}
L5e63b9:steps+=1;
{pc=LD(u32,4,r4,6185913u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5e63c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6185920u:goto L5e63c0;
case 6185940u:goto L5e63d4;
case 6185970u:goto L5e63f2;
case 6185977u:goto L5e63f9;
case 6185996u:goto L5e640c;
case 6186004u:goto L5e6414;
case 6186015u:goto L5e641f;
case 6186040u:goto L5e6438;
case 6186048u:goto L5e6440;
case 6186056u:goto L5e6448;
case 6186064u:goto L5e6450;
case 6186067u:goto L5e6453;
case 6186076u:goto L5e645c;
case 6186080u:goto L5e6460;
case 6186082u:goto L5e6462;
case 6186089u:goto L5e6469;
case 6186097u:goto L5e6471;
case 6186124u:goto L5e648c;
case 6186141u:goto L5e649d;
case 6186162u:goto L5e64b2;
case 6186172u:goto L5e64bc;
case 6186176u:goto L5e64c0;
case 6186186u:goto L5e64ca;
case 6186225u:goto L5e64f1;
case 6186231u:goto L5e64f7;
case 6186239u:goto L5e64ff;
case 6186243u:goto L5e6503;
case 6186249u:goto L5e6509;
case 6186259u:goto L5e6513;
case 6186263u:goto L5e6517;
case 6186269u:goto L5e651d;
case 6186277u:goto L5e6525;
case 6186310u:goto L5e6546;
case 6186330u:goto L5e655a;
case 6186351u:goto L5e656f;
case 6186361u:goto L5e6579;
case 6186368u:goto L5e6580;
case 6186378u:goto L5e658a;
case 6186417u:goto L5e65b1;
case 6186423u:goto L5e65b7;
case 6186431u:goto L5e65bf;
case 6186435u:goto L5e65c3;
case 6186441u:goto L5e65c9;
case 6186451u:goto L5e65d3;
case 6186455u:goto L5e65d7;
case 6186461u:goto L5e65dd;
case 6186469u:goto L5e65e5;
case 6186502u:goto L5e6606;
case 6186518u:goto L5e6616;
case 6186539u:goto L5e662b;
case 6186545u:goto L5e6631;
case 6186549u:goto L5e6635;
case 6186559u:goto L5e663f;
case 6186597u:goto L5e6665;
case 6186603u:goto L5e666b;
case 6186611u:goto L5e6673;
case 6186615u:goto L5e6677;
case 6186621u:goto L5e667d;
case 6186631u:goto L5e6687;
case 6186635u:goto L5e668b;
case 6186641u:goto L5e6691;
default:goto out_flags;}
L5e63c0:steps+=4;
r1=LD(u8,1,(267u+r0),6185920u);
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(20u+r4),6185930u),y=(255u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5e63f9;
L5e63d4:steps+=9;
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(200u+r0),6185940u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r0=LD(u32,4,(236u+r0),6185947u);
{u32 x=r1,y=(7u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(3u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6185959u);r4=p;}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6185963u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6185964u);r4=p;}
{u32 t=6945648u,p=r4-4;ST(u32,4,p,6185970u,6185965u);r4=p;pc=t;goto out;}
L5e63f2:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6185976u);r4+=4;goto out;}
L5e63f9:steps+=8;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6185977u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6185978u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6185979u);r4=p;}
r6=r1;
r3=1u;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6185989u);r4=p;}
if(zf)goto L5e65e5;
L5e640c:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(zf)goto L5e6525;
L5e6414:steps+=3;
{u32 x=r6,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r6=LD(u32,4,(236u+r0),6186007u);
if(zf)goto L5e6471;
L5e641f:steps+=8;
r0=LD(u32,4,(200u+r0),6186015u);
{u32 x=r6,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(3u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=r2;
r7=r1;
r3=(r3&4294967040u)|((((u32)(128u))<<0)&255u);
if((cf|zf))goto L5e6691;
L5e6438:steps+=2;
ST(u32,4,(16u+r4),r0,6186040u);
r4=(0u+r4);
L5e6440:steps+=3;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(36u+r4),6186048u)))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e6453;
L5e6448:steps+=4;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6186056u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6186057u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6186058u);r4=p;}
{u32 t=6945648u,p=r4-4;ST(u32,4,p,6186064u,6186059u);r4=p;pc=t;goto out;}
L5e6450:steps+=1;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5e6453:steps+=4;
{u32 x=r6,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r5,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=((r3>>0)&255u),y=(1u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5e6460;
L5e645c:steps+=2;
r3=(r3&4294967040u)|((((u32)(128u))<<0)&255u);
goto L5e6462;
L5e6460:steps+=1;
{u32 k=(1u)&31;if(k){u32 x=((r3>>0)&255u);u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>7)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r3=(r3&4294967040u)|((((u32)(z))<<0)&255u);}}
L5e6462:steps+=2;
{u32 x=LD(u32,4,(16u+r4),6186082u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,6186082u);}
if(!zf){if(steps>=X->end){pc=6186048u;goto out_flags;}goto L5e6440;}
L5e6469:steps+=6;
{u32 x=LD(u32,4,r4,6186089u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6186090u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6186091u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6186092u);r4+=4;r3=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6186096u);r4+=4;goto out;}
L5e6471:steps+=6;
r1=LD(u32,4,(200u+r0),6186097u);
{u32 x=r6,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,(112u+r0),6186105u),y=(65536u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=r2;
ST(u32,4,(16u+r4),128u,6186114u);
if(zf)goto L5e649d;
L5e648c:steps+=5;
r0=4u;
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
ST(u32,4,(20u+r4),r0,6186131u);
ST(u32,4,(24u+r4),r0,6186135u);
goto L5e64b2;
L5e649d:steps+=3;
r5=4u;
ST(u32,4,(20u+r4),0u,6186146u);
ST(u32,4,(24u+r4),4294967292u,6186154u);
L5e64b2:steps+=3;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=r5;
if((cf|zf))goto L5e6691;
L5e64bc:steps+=1;
ST(u32,4,(28u+r4),r1,6186172u);
L5e64c0:steps+=3;
r0=LD(u32,4,(36u+r4),6186176u);
{u32 x=LD(u32,4,(16u+r4),6186180u),y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e64f1;
L5e64ca:steps+=14;
r0=LD(u8,1,(0u+r6),6186186u);
r1=(r1&4294967040u)|((((u32)(((r2>>0)&255u)))<<0)&255u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r1=4u;
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r3=3855u;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r0,y=(15u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r2;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=((r0>>0)&255u);u32 z=(x<<k)&255u;cf=((x<<(k-1))>>7)&1;if(k==1)of=((z^x)>>7)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}}
{u32 x=((r3>>0)&255u),y=(LD(u8,1,(0u+r7),6186214u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r3=(r3&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r3>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r3=(r3&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(0u+r7),((r3>>0)&255u),6186218u);
r3=1u;
L5e64f1:steps+=2;
{u32 x=r2,y=(LD(u32,4,(20u+r4),6186225u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5e64ff;
L5e64f7:steps+=4;
{u32 x=r6,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=r5;
{u32 x=r7,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L5e6503;
L5e64ff:steps+=1;
{u32 x=r2,y=(LD(u32,4,(24u+r4),6186239u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L5e6503:steps+=2;
{u32 x=LD(u32,4,(16u+r4),6186243u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5e6513;
L5e6509:steps+=2;
ST(u32,4,(16u+r4),128u,6186249u);
goto L5e6517;
L5e6513:steps+=1;
{u32 k=(1u)&31;if(k){u32 x=LD(u32,4,(16u+r4),6186259u);i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,6186259u);}}
L5e6517:steps+=2;
{u32 x=LD(u32,4,(28u+r4),6186263u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,6186263u);}
if(!zf){if(steps>=X->end){pc=6186176u;goto out_flags;}goto L5e64c0;}
L5e651d:steps+=6;
{u32 x=LD(u32,4,r4,6186269u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6186270u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6186271u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6186272u);r4+=4;r3=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6186276u);r4+=4;goto out;}
L5e6525:steps+=7;
r6=LD(u32,4,(236u+r0),6186277u);
r1=LD(u32,4,(200u+r0),6186283u);
{u32 x=r6,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,(112u+r0),6186291u),y=(65536u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=r2;
ST(u32,4,(16u+r4),128u,6186300u);
if(zf)goto L5e655a;
L5e6546:steps+=4;
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
ST(u32,4,(28u+r4),6u,6186312u);
ST(u32,4,(24u+r4),2u,6186320u);
goto L5e656f;
L5e655a:steps+=3;
r5=6u;
ST(u32,4,(28u+r4),0u,6186335u);
ST(u32,4,(24u+r4),4294967294u,6186343u);
L5e656f:steps+=3;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=r5;
if((cf|zf))goto L5e6691;
L5e6579:steps+=2;
ST(u32,4,(20u+r4),r1,6186361u);
r1=(0u+r1);
L5e6580:steps+=3;
r1=LD(u32,4,(36u+r4),6186368u);
{u32 x=LD(u32,4,(16u+r4),6186372u),y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e65b1;
L5e658a:steps+=14;
r0=LD(u8,1,(0u+r6),6186378u);
r1=(r1&4294967040u)|((((u32)(((r2>>0)&255u)))<<0)&255u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r1=6u;
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r3=16191u;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r0,y=(3u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r2;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=((r0>>0)&255u);u32 z=(x<<k)&255u;cf=((x<<(k-1))>>7)&1;if(k==1)of=((z^x)>>7)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}}
{u32 x=((r3>>0)&255u),y=(LD(u8,1,(0u+r7),6186406u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r3=(r3&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r3>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r3=(r3&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(0u+r7),((r3>>0)&255u),6186410u);
r3=1u;
L5e65b1:steps+=2;
{u32 x=r2,y=(LD(u32,4,(28u+r4),6186417u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5e65bf;
L5e65b7:steps+=4;
{u32 x=r6,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=r5;
{u32 x=r7,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L5e65c3;
L5e65bf:steps+=1;
{u32 x=r2,y=(LD(u32,4,(24u+r4),6186431u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L5e65c3:steps+=2;
{u32 x=LD(u32,4,(16u+r4),6186435u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5e65d3;
L5e65c9:steps+=2;
ST(u32,4,(16u+r4),128u,6186441u);
goto L5e65d7;
L5e65d3:steps+=1;
{u32 k=(1u)&31;if(k){u32 x=LD(u32,4,(16u+r4),6186451u);i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,6186451u);}}
L5e65d7:steps+=2;
{u32 x=LD(u32,4,(20u+r4),6186455u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,6186455u);}
if(!zf){if(steps>=X->end){pc=6186368u;goto out_flags;}goto L5e6580;}
L5e65dd:steps+=6;
{u32 x=LD(u32,4,r4,6186461u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6186462u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6186463u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6186464u);r4+=4;r3=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6186468u);r4+=4;goto out;}
L5e65e5:steps+=7;
r6=LD(u32,4,(236u+r0),6186469u);
r1=LD(u32,4,(200u+r0),6186475u);
{u32 x=r6,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,(112u+r0),6186483u),y=(65536u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=r2;
ST(u32,4,(16u+r4),128u,6186492u);
if(zf)goto L5e6616;
L5e6606:steps+=4;
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
ST(u32,4,(28u+r4),7u,6186504u);
ST(u32,4,(24u+r4),r3,6186512u);
goto L5e662b;
L5e6616:steps+=3;
r5=7u;
ST(u32,4,(28u+r4),0u,6186523u);
ST(u32,4,(24u+r4),4294967295u,6186531u);
L5e662b:steps+=3;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=r5;
if((cf|zf))goto L5e6691;
L5e6631:steps+=1;
ST(u32,4,(20u+r4),r1,6186545u);
L5e6635:steps+=3;
r0=LD(u32,4,(36u+r4),6186549u);
{u32 x=LD(u32,4,(16u+r4),6186553u),y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e6665;
L5e663f:steps+=14;
r0=LD(u8,1,(0u+r6),6186559u);
r1=(r1&4294967040u)|((((u32)(((r2>>0)&255u)))<<0)&255u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r1=7u;
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=32639u;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
r1=r2;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=((r0>>0)&255u);u32 z=(x<<k)&255u;cf=((x<<(k-1))>>7)&1;if(k==1)of=((z^x)>>7)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}}
{u32 x=((r3>>0)&255u),y=(LD(u8,1,(0u+r7),6186586u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r3=(r3&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r3>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r3=(r3&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(0u+r7),((r3>>0)&255u),6186590u);
r3=1u;
L5e6665:steps+=2;
{u32 x=r2,y=(LD(u32,4,(28u+r4),6186597u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5e6673;
L5e666b:steps+=4;
{u32 x=r6,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=r5;
{u32 x=r7,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L5e6677;
L5e6673:steps+=1;
{u32 x=r2,y=(LD(u32,4,(24u+r4),6186611u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L5e6677:steps+=2;
{u32 x=LD(u32,4,(16u+r4),6186615u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5e6687;
L5e667d:steps+=2;
ST(u32,4,(16u+r4),128u,6186621u);
goto L5e668b;
L5e6687:steps+=1;
{u32 k=(1u)&31;if(k){u32 x=LD(u32,4,(16u+r4),6186631u);i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,6186631u);}}
L5e668b:steps+=2;
{u32 x=LD(u32,4,(20u+r4),6186635u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,6186635u);}
if(!zf){if(steps>=X->end){pc=6186549u;goto out_flags;}goto L5e6635;}
L5e6691:steps+=6;
{u32 x=LD(u32,4,r4,6186641u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6186642u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6186643u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6186644u);r4+=4;r3=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6186648u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5e66a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6186656u:goto L5e66a0;
case 6186687u:goto L5e66bf;
case 6186695u:goto L5e66c7;
case 6186739u:goto L5e66f3;
case 6186748u:goto L5e66fc;
case 6186760u:goto L5e6708;
case 6186792u:goto L5e6728;
case 6186804u:goto L5e6734;
case 6186815u:goto L5e673f;
case 6186816u:goto L5e6740;
case 6186828u:goto L5e674c;
case 6186838u:goto L5e6756;
case 6186859u:goto L5e676b;
case 6186863u:goto L5e676f;
case 6186888u:goto L5e6788;
case 6186900u:goto L5e6794;
case 6186904u:goto L5e6798;
case 6186931u:goto L5e67b3;
case 6186983u:goto L5e67e7;
case 6187032u:goto L5e6818;
case 6187048u:goto L5e6828;
case 6187068u:goto L5e683c;
case 6187074u:goto L5e6842;
case 6187078u:goto L5e6846;
case 6187106u:goto L5e6862;
case 6187115u:goto L5e686b;
case 6187119u:goto L5e686f;
case 6187126u:goto L5e6876;
case 6187130u:goto L5e687a;
case 6187134u:goto L5e687e;
case 6187147u:goto L5e688b;
case 6187151u:goto L5e688f;
case 6187170u:goto L5e68a2;
case 6187175u:goto L5e68a7;
case 6187203u:goto L5e68c3;
case 6187237u:goto L5e68e5;
case 6187288u:goto L5e6918;
case 6187304u:goto L5e6928;
case 6187328u:goto L5e6940;
case 6187344u:goto L5e6950;
case 6187348u:goto L5e6954;
case 6187376u:goto L5e6970;
case 6187385u:goto L5e6979;
case 6187389u:goto L5e697d;
case 6187396u:goto L5e6984;
case 6187400u:goto L5e6988;
case 6187404u:goto L5e698c;
case 6187415u:goto L5e6997;
case 6187419u:goto L5e699b;
case 6187442u:goto L5e69b2;
case 6187447u:goto L5e69b7;
case 6187475u:goto L5e69d3;
case 6187507u:goto L5e69f3;
case 6187554u:goto L5e6a22;
case 6187574u:goto L5e6a36;
case 6187594u:goto L5e6a4a;
case 6187600u:goto L5e6a50;
case 6187630u:goto L5e6a6e;
case 6187639u:goto L5e6a77;
case 6187643u:goto L5e6a7b;
case 6187650u:goto L5e6a82;
case 6187658u:goto L5e6a8a;
case 6187662u:goto L5e6a8e;
case 6187673u:goto L5e6a99;
case 6187677u:goto L5e6a9d;
case 6187700u:goto L5e6ab4;
default:goto out_flags;}
L5e66a0:steps+=9;
{u32 x=r4,y=(48u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),6186659u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(44u+r4),r0,6186666u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6186672u);r4=p;}
r5=LD(u32,4,(60u+r4),6186673u);
ST(u32,4,(32u+r4),r2,6186677u);
if(zf)goto L5e6788;
L5e66bf:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e6788;
L5e66c7:steps+=14;
r0=LD(u32,4,(56u+r4),6186695u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6186699u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6186700u);r4=p;}
r6=LD(u32,4,(7732700u+(r0<<2)),6186701u);
r0=LD(u32,4,(0u+r2),6186708u);
r3=r0;
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
ST(u32,4,(44u+r4),r6,6186715u);
r6=LD(u8,1,(11u+r2),6186719u);
r2=r6;
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6186728u);r4=p;}
ST(u32,4,(36u+r4),r3,6186729u);
if(zf)goto L5e69b7;
L5e66f3:steps+=2;
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
if(zf)goto L5e68a7;
L5e66fc:steps+=3;
{u32 x=r2,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r3=(4294967295u+r0);
if(zf)goto L5e6798;
L5e6708:steps+=10;
r7=LD(u32,4,(36u+r4),6186760u);
{u32 k=(3u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r7,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),0u,6186782u);
if((cf|zf))goto L5e676b;
L5e6728:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6186792u);r4=p;}
r1=(56u+r4);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6186797u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6186798u);r4=p;}
{u32 t=6945648u,p=r4-4;ST(u32,4,p,6186804u,6186799u);r4=p;pc=t;goto out;}
L5e6734:steps+=4;
r5=LD(u32,4,(60u+r4),6186804u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5e6756;
L5e673f:steps+=1;

L5e6740:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6186816u);r4=p;}
r2=(56u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6186821u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6186822u);r4=p;}
{u32 t=6945648u,p=r4-4;ST(u32,4,p,6186828u,6186823u);r4=p;pc=t;goto out;}
L5e674c:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r5,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
if(!zf){if(steps>=X->end){pc=6186816u;goto out_flags;}goto L5e6740;}
L5e6756:steps+=7;
r0=LD(u32,4,(24u+r4),6186838u);
r1=LD(u32,4,(44u+r4),6186842u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(LD(u32,4,(0u+r1),6186851u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),r0,6186853u);
if(cf){if(steps>=X->end){pc=6186792u;goto out_flags;}goto L5e6728;}
L5e676b:steps+=1;
r3=LD(u32,4,(36u+r4),6186859u);
L5e676f:steps+=10;
r0=LD(u32,4,(44u+r4),6186863u);
r2=LD(u8,1,(11u+r0),6186867u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=LD(u32,4,r4,6186874u);r4+=4;r7=x;}
{u32 x=r2,y=(7u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(3u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=LD(u32,4,r4,6186881u);r4+=4;r6=x;}
ST(u32,4,(0u+r0),r3,6186882u);
ST(u32,4,(4u+r0),r2,6186884u);
{u32 x=LD(u32,4,r4,6186887u);r4+=4;r3=x;}
L5e6788:steps+=4;
r1=LD(u32,4,(48u+r4),6186888u);
{u32 x=LD(u32,4,r4,6186892u);r4+=4;r5=x;}
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,6186900u,6186895u);r4=p;pc=t;goto out;}
L5e6794:steps+=2;
{u32 x=r4,y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6186903u);r4+=4;goto out;}
L5e6798:steps+=9;
r6=LD(u32,4,(36u+r4),6186904u);
r7=(4294967295u+r6);
{u32 k=(1u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 k=(1u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r5,y=(65536u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(32u+r4),r3,6186925u);
if(zf)goto L5e67e7;
L5e67b3:steps+=13;
r2=(0u+(r0<<2));
r1=r2;
{u32 x=r2,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=(0u+(r6<<2));
{u32 x=r6,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r2,y=(4u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(4u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(20u+r4),4u,6186963u);
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
ST(u32,4,(28u+r4),4294967292u,6186973u);
goto L5e6818;
L5e67e7:steps+=17;
r2=(4294967295u+r0);
{u32 x=r2,y=(1u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r5=4u;
r1=r2;
{u32 x=r6,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=r5;
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r6;
r6=r5;
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(20u+r4),0u,6187020u);
ST(u32,4,(28u+r4),r5,6187028u);
L5e6818:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(40u+r4),0u,6187034u);
if((cf|zf)){if(steps>=X->end){pc=6186859u;goto out_flags;}goto L5e676b;}
L5e6828:steps+=8;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r3),6187048u)))<<0)&255u);
r1=(r1&4294967040u)|((((u32)(((r2>>0)&255u)))<<0)&255u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=((r0>>0)&255u);u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>7)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}}
r1=LD(u32,4,(48u+r4),6187054u);
{u32 x=((r0>>0)&255u),y=(15u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(19u+r4),((r0>>0)&255u),6187062u);
if(((sf^of)|zf))goto L5e687a;
L5e683c:steps+=2;
ST(u32,4,(24u+r4),r1,6187068u);
goto L5e6846;
L5e6842:steps+=1;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(19u+r4),6187074u)))<<0)&255u);
L5e6846:steps+=11;
r1=4u;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r3=3855u;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
r1=r6;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=((r0>>0)&255u);u32 z=(x<<k)&255u;cf=((x<<(k-1))>>7)&1;if(k==1)of=((z^x)>>7)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}}
{u32 x=((r3>>0)&255u),y=(LD(u8,1,(0u+r7),6187096u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r3=(r3&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r3>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r3=(r3&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(0u+r7),((r3>>0)&255u),6187102u);
if(!zf)goto L5e686b;
L5e6862:steps+=3;
r6=LD(u32,4,(20u+r4),6187106u);
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L5e686f;
L5e686b:steps+=1;
{u32 x=r6,y=(LD(u32,4,(28u+r4),6187115u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L5e686f:steps+=2;
{u32 x=LD(u32,4,(24u+r4),6187119u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,6187119u);}
if(!zf){if(steps>=X->end){pc=6187074u;goto out_flags;}goto L5e6842;}
L5e6876:steps+=1;
r3=LD(u32,4,(32u+r4),6187126u);
L5e687a:steps+=2;
{u32 x=r2,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5e688b;
L5e687e:steps+=4;
r2=LD(u32,4,(20u+r4),6187134u);
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(32u+r4),r3,6187141u);
goto L5e688f;
L5e688b:steps+=1;
{u32 x=r2,y=(LD(u32,4,(28u+r4),6187147u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L5e688f:steps+=6;
r0=LD(u32,4,(40u+r4),6187151u);
r1=LD(u32,4,(44u+r4),6187155u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(0u+r1),6187162u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(40u+r4),r0,6187164u);
if(cf){if(steps>=X->end){pc=6187048u;goto out_flags;}goto L5e6828;}
L5e68a2:steps+=1;
{if(steps>=X->end){pc=6186859u;goto out_flags;}goto L5e676b;}
L5e68a7:steps+=9;
r2=(4294967295u+r0);
r7=(4294967295u+r3);
{u32 k=(2u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(2u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r7,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r5,y=(65536u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r2,6187197u);
if(zf)goto L5e68e5;
L5e68c3:steps+=8;
r2=(4294967295u+r0+(r0<<0));
r6=(4294967295u+r3+(r3<<0));
{u32 x=r2,y=(6u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(6u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(28u+r4),6u,6187217u);
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
ST(u32,4,(32u+r4),4294967294u,6187227u);
goto L5e6918;
L5e68e5:steps+=13;
r1=(4294967295u+r0);
{u32 x=r1,y=(3u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=3u;
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=(4294967295u+r3);
{u32 x=r1,y=(3u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=3u;
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(28u+r4),0u,6187267u);
r5=6u;
ST(u32,4,(32u+r4),2u,6187280u);
L5e6918:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),0u,6187290u);
if((cf|zf)){if(steps>=X->end){pc=6186863u;goto out_flags;}goto L5e676f;}
L5e6928:steps+=9;
r0=LD(u32,4,(20u+r4),6187304u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6187308u)))<<0)&255u);
r1=(r1&4294967040u)|((((u32)(((r2>>0)&255u)))<<0)&255u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=((r0>>0)&255u);u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>7)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}}
r1=LD(u32,4,(48u+r4),6187314u);
{u32 x=((r0>>0)&255u),y=(3u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(19u+r4),((r0>>0)&255u),6187322u);
if(((sf^of)|zf))goto L5e6988;
L5e6940:steps+=2;
ST(u32,4,(40u+r4),r1,6187328u);
goto L5e6954;
L5e6950:steps+=1;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(19u+r4),6187344u)))<<0)&255u);
L5e6954:steps+=11;
r1=6u;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r3=16191u;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
r1=r6;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=((r0>>0)&255u);u32 z=(x<<k)&255u;cf=((x<<(k-1))>>7)&1;if(k==1)of=((z^x)>>7)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}}
{u32 x=((r3>>0)&255u),y=(LD(u8,1,(0u+r7),6187366u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r3=(r3&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r3>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r3=(r3&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(0u+r7),((r3>>0)&255u),6187372u);
if(!zf)goto L5e6979;
L5e6970:steps+=3;
r6=LD(u32,4,(28u+r4),6187376u);
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L5e697d;
L5e6979:steps+=1;
{u32 x=r6,y=(LD(u32,4,(32u+r4),6187385u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L5e697d:steps+=2;
{u32 x=LD(u32,4,(40u+r4),6187389u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r4),z,6187389u);}
if(!zf){if(steps>=X->end){pc=6187344u;goto out_flags;}goto L5e6950;}
L5e6984:steps+=1;
r3=LD(u32,4,(36u+r4),6187396u);
L5e6988:steps+=2;
{u32 x=r2,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5e6997;
L5e698c:steps+=3;
r2=LD(u32,4,(28u+r4),6187404u);
{u32 x=LD(u32,4,(20u+r4),6187408u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,6187408u);}
goto L5e699b;
L5e6997:steps+=1;
{u32 x=r2,y=(LD(u32,4,(32u+r4),6187415u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L5e699b:steps+=6;
r0=LD(u32,4,(24u+r4),6187419u);
r1=LD(u32,4,(44u+r4),6187423u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(0u+r1),6187430u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),r0,6187432u);
if(cf){if(steps>=X->end){pc=6187304u;goto out_flags;}goto L5e6928;}
L5e69b2:steps+=1;
{if(steps>=X->end){pc=6186863u;goto out_flags;}goto L5e676f;}
L5e69b7:steps+=9;
r2=(4294967295u+r0);
r7=(4294967295u+r3);
{u32 k=(3u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(3u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r7,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r5,y=(65536u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),r2,6187469u);
if(zf)goto L5e69f3;
L5e69d3:steps+=8;
r2=(4294967295u+r0);
r6=(4294967295u+r3);
{u32 x=r2,y=(7u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(7u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(32u+r4),7u,6187487u);
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
ST(u32,4,(24u+r4),4294967295u,6187497u);
goto L5e6a22;
L5e69f3:steps+=11;
r1=(4294967295u+r0);
{u32 x=r1,y=(7u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=7u;
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=(4294967295u+r3);
{u32 x=r1,y=(7u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=7u;
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(32u+r4),0u,6187533u);
r5=7u;
ST(u32,4,(24u+r4),1u,6187546u);
L5e6a22:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r2,6187556u);
ST(u32,4,(52u+r4),0u,6187560u);
if((cf|zf)){if(steps>=X->end){pc=6186863u;goto out_flags;}goto L5e676f;}
L5e6a36:steps+=8;
r0=LD(u32,4,(28u+r4),6187574u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6187578u)))<<0)&255u);
r1=(r1&4294967040u)|((((u32)(((r2>>0)&255u)))<<0)&255u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=((r0>>0)&255u);u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>7)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}}
r1=LD(u32,4,(48u+r4),6187584u);
{u32 x=((r0>>0)&255u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5e6a8a;
L5e6a4a:steps+=2;
ST(u32,4,(40u+r4),r1,6187594u);
r7=r7;
L5e6a50:steps+=12;
r1=7u;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=32639u;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r3=(r3&4294967040u)|((((u32)(((r0>>0)&255u)))<<0)&255u);
r1=r6;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=((r3>>0)&255u);u32 z=(x<<k)&255u;cf=((x<<(k-1))>>7)&1;if(k==1)of=((z^x)>>7)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r3=(r3&4294967040u)|((((u32)(z))<<0)&255u);}}
{u32 x=((r2>>0)&255u),y=(LD(u8,1,(0u+r7),6187620u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r2=(r2&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r2=(r2&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(0u+r7),((r2>>0)&255u),6187626u);
if(!zf)goto L5e6a77;
L5e6a6e:steps+=3;
r6=LD(u32,4,(32u+r4),6187630u);
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L5e6a7b;
L5e6a77:steps+=1;
{u32 x=r6,y=(LD(u32,4,(24u+r4),6187639u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L5e6a7b:steps+=2;
{u32 x=LD(u32,4,(40u+r4),6187643u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r4),z,6187643u);}
if(!zf){if(steps>=X->end){pc=6187600u;goto out_flags;}goto L5e6a50;}
L5e6a82:steps+=2;
r2=LD(u32,4,(20u+r4),6187650u);
r3=LD(u32,4,(36u+r4),6187654u);
L5e6a8a:steps+=2;
{u32 x=r2,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5e6a99;
L5e6a8e:steps+=3;
r2=LD(u32,4,(32u+r4),6187662u);
{u32 x=LD(u32,4,(28u+r4),6187666u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,6187666u);}
goto L5e6a9d;
L5e6a99:steps+=1;
{u32 x=r2,y=(LD(u32,4,(24u+r4),6187673u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L5e6a9d:steps+=7;
r0=LD(u32,4,(52u+r4),6187677u);
r1=LD(u32,4,(44u+r4),6187681u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(0u+r1),6187688u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r2,6187690u);
ST(u32,4,(52u+r4),r0,6187694u);
if(cf){if(steps>=X->end){pc=6187574u;goto out_flags;}goto L5e6a36;}
L5e6ab4:steps+=1;
{if(steps>=X->end){pc=6186863u;goto out_flags;}goto L5e676f;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5e6ac0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6187712u:goto L5e6ac0;
case 6187734u:goto L5e6ad6;
case 6187741u:goto L5e6add;
case 6187765u:goto L5e6af5;
case 6187776u:goto L5e6b00;
case 6187791u:goto L5e6b0f;
case 6187799u:goto L5e6b17;
case 6187812u:goto L5e6b24;
case 6187827u:goto L5e6b33;
case 6187835u:goto L5e6b3b;
case 6187856u:goto L5e6b50;
case 6187858u:goto L5e6b52;
case 6187875u:goto L5e6b63;
case 6187883u:goto L5e6b6b;
case 6187888u:goto L5e6b70;
case 6187917u:goto L5e6b8d;
case 6187925u:goto L5e6b95;
case 6187950u:goto L5e6bae;
case 6187952u:goto L5e6bb0;
case 6187973u:goto L5e6bc5;
case 6187981u:goto L5e6bcd;
case 6187987u:goto L5e6bd3;
case 6187995u:goto L5e6bdb;
case 6188033u:goto L5e6c01;
case 6188043u:goto L5e6c0b;
case 6188047u:goto L5e6c0f;
case 6188053u:goto L5e6c15;
case 6188055u:goto L5e6c17;
case 6188059u:goto L5e6c1b;
case 6188061u:goto L5e6c1d;
case 6188069u:goto L5e6c25;
case 6188073u:goto L5e6c29;
case 6188077u:goto L5e6c2d;
case 6188081u:goto L5e6c31;
case 6188083u:goto L5e6c33;
case 6188103u:goto L5e6c47;
case 6188111u:goto L5e6c4f;
case 6188125u:goto L5e6c5d;
case 6188128u:goto L5e6c60;
default:goto out_flags;}
L5e6ac0:steps+=9;
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6187718u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6187719u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6187720u);r4=p;}
r6=LD(u32,4,(40u+r4),6187721u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6187725u);r4=p;}
r7=r1;
if(!(cf|zf))goto L5e6c4f;
L5e6ad6:steps+=1;
{pc=LD(u32,4,(6188136u+(r0<<2)),6187734u);if(steps>=X->end)goto out_flags;goto dispatch;}
L5e6add:steps+=7;
r0=LD(u8,1,(11u+r2),6187741u);
r7=LD(u32,4,(4u+r2),6187745u);
{u32 x=r0,y=(7u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(3u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(0u+r0+(r6<<0));
if(!cf)goto L5e6c60;
L5e6af5:steps+=4;
r2=r1;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L5e6b00;
L5e6b00:steps+=6;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r2),6187776u)))<<0)&255u);
{u32 x=LD(u8,1,(0u+r1),6187778u),y=(((r0>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r1),z,6187778u);}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf){if(steps>=X->end){pc=6187776u;goto out_flags;}goto L5e6b00;}
L5e6b0f:steps+=6;
{u32 x=LD(u32,4,r4,6187791u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6187792u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6187793u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6187794u);r4+=4;r3=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6187798u);r4+=4;goto out;}
L5e6b17:steps+=4;
r2=LD(u32,4,(4u+r2),6187799u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5e6c60;
L5e6b24:steps+=6;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0+(r7<<0)),6187812u)))<<0)&255u);
{u32 x=LD(u8,1,(0u+r6),6187815u),y=(((r1>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r6),z,6187815u);}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=6187812u;goto out_flags;}goto L5e6b24;}
L5e6b33:steps+=6;
{u32 x=LD(u32,4,r4,6187827u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6187828u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6187829u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6187830u);r4+=4;r3=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6187834u);r4+=4;goto out;}
L5e6b3b:steps+=8;
r0=LD(u8,1,(11u+r2),6187835u);
r2=LD(u32,4,(4u+r2),6187839u);
{u32 x=r0,y=(7u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(3u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=r6;
if((cf|zf))goto L5e6b63;
L5e6b50:steps+=1;
r5=r0;
L5e6b52:steps+=7;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r7),6187858u)))<<0)&255u);
{u32 k=(1u)&31;if(k){u32 x=((r0>>0)&255u);u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>7)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}}
{u32 x=LD(u8,1,(0u+r1),6187862u),y=(((r0>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r1),z,6187862u);}
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r5,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
if(!zf){if(steps>=X->end){pc=6187858u;goto out_flags;}goto L5e6b52;}
L5e6b63:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5e6c60;
L5e6b6b:steps+=2;
r3=r2;
r1=(0u+r1);
L5e6b70:steps+=12;
r2=LD(u8,1,(0u+r7),6187888u);
r0=LD(u8,1,(0u+r6),6187891u);
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=LD(u8,1,(0u+r1),6187901u),y=(((r0>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r1),z,6187901u);}
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
if(!zf){if(steps>=X->end){pc=6187888u;goto out_flags;}goto L5e6b70;}
L5e6b8d:steps+=6;
{u32 x=LD(u32,4,r4,6187917u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6187918u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6187919u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6187920u);r4+=4;r3=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6187924u);r4+=4;goto out;}
L5e6b95:steps+=9;
r0=LD(u8,1,(11u+r2),6187925u);
r2=LD(u32,4,(4u+r2),6187929u);
{u32 x=r0,y=(7u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(3u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r6,6187942u);
r3=r7;
if((cf|zf))goto L5e6bc5;
L5e6bae:steps+=1;
r5=r0;
L5e6bb0:steps+=7;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r3),6187952u)))<<0)&255u);
r7=LD(u32,4,(16u+r4),6187954u);
{u32 x=LD(u8,1,(0u+r7),6187958u),y=(((r0>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r7),z,6187958u);}
{u32 x=LD(u32,4,(16u+r4),6187960u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,6187960u);}
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r5,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
if(!zf){if(steps>=X->end){pc=6187952u;goto out_flags;}goto L5e6bb0;}
L5e6bc5:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5e6c60;
L5e6bcd:steps+=2;
ST(u32,4,(24u+r4),r2,6187981u);
goto L5e6bdb;
L5e6bd3:steps+=2;
r6=LD(u32,4,(28u+r4),6187987u);
r1=LD(u32,4,(32u+r4),6187991u);
L5e6bdb:steps+=14;
r2=LD(u8,1,(0u+r1),6187995u);
r7=LD(u8,1,(0u+r3),6187998u);
r5=LD(u8,1,(0u+r6),6188001u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(32u+r4),r1,6188007u);
r0=r7;
r1=r5;
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),r6,6188027u);
if(!(sf^of))goto L5e6c0b;
L5e6c01:steps+=4;
r6=r0;
{u32 y=r6,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(20u+r4),r6,6188037u);
goto L5e6c0f;
L5e6c0b:steps+=1;
ST(u32,4,(20u+r4),r0,6188043u);
L5e6c0f:steps+=3;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r1;
if(!(sf^of))goto L5e6c17;
L5e6c15:steps+=1;
{u32 y=r6,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L5e6c17:steps+=2;
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!sf)goto L5e6c1d;
L5e6c1b:steps+=1;
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L5e6c1d:steps+=3;
r1=LD(u32,4,(20u+r4),6188061u);
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L5e6c2d;
L5e6c25:steps+=2;
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L5e6c2d;
L5e6c29:steps+=2;
r2=r5;
goto L5e6c33;
L5e6c2d:steps+=2;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L5e6c33;
L5e6c31:steps+=1;
r2=r7;
L5e6c33:steps+=6;
r0=LD(u32,4,(16u+r4),6188083u);
{u32 x=LD(u8,1,(0u+r0),6188087u),y=(((r2>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r0),z,6188087u);}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(24u+r4),6188092u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,6188092u);}
ST(u32,4,(16u+r4),r0,6188097u);
if(!zf){if(steps>=X->end){pc=6187987u;goto out_flags;}goto L5e6bd3;}
L5e6c47:steps+=6;
{u32 x=LD(u32,4,r4,6188103u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6188104u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6188105u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6188106u);r4+=4;r3=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6188110u);r4+=4;goto out;}
L5e6c4f:steps+=3;
r2=LD(u32,4,(40u+r4),6188111u);
r0=7398272u;
{u32 t=6166416u,p=r4-4;ST(u32,4,p,6188125u,6188120u);r4=p;pc=t;goto out;}
L5e6c5d:steps+=1;
ST(u8,1,(0u+r6),0u,6188125u);
L5e6c60:steps+=6;
{u32 x=LD(u32,4,r4,6188128u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6188129u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6188130u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6188131u);r4+=4;r3=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6188135u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5e6c80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6188160u:goto L5e6c80;
case 6188198u:goto L5e6ca6;
case 6188211u:goto L5e6cb3;
case 6188240u:goto L5e6cd0;
case 6188258u:goto L5e6ce2;
case 6188329u:goto L5e6d29;
case 6188374u:goto L5e6d56;
case 6188383u:goto L5e6d5f;
case 6188393u:goto L5e6d69;
case 6188416u:goto L5e6d80;
case 6188426u:goto L5e6d8a;
case 6188439u:goto L5e6d97;
case 6188445u:goto L5e6d9d;
case 6188454u:goto L5e6da6;
case 6188473u:goto L5e6db9;
case 6188482u:goto L5e6dc2;
case 6188494u:goto L5e6dce;
case 6188509u:goto L5e6ddd;
case 6188518u:goto L5e6de6;
case 6188524u:goto L5e6dec;
case 6188538u:goto L5e6dfa;
case 6188542u:goto L5e6dfe;
case 6188552u:goto L5e6e08;
case 6188565u:goto L5e6e15;
case 6188575u:goto L5e6e1f;
case 6188588u:goto L5e6e2c;
case 6188598u:goto L5e6e36;
case 6188611u:goto L5e6e43;
case 6188621u:goto L5e6e4d;
case 6188630u:goto L5e6e56;
case 6188635u:goto L5e6e5b;
case 6188637u:goto L5e6e5d;
case 6188641u:goto L5e6e61;
case 6188653u:goto L5e6e6d;
case 6188681u:goto L5e6e89;
case 6188684u:goto L5e6e8c;
case 6188694u:goto L5e6e96;
case 6188703u:goto L5e6e9f;
case 6188711u:goto L5e6ea7;
case 6188716u:goto L5e6eac;
case 6188720u:goto L5e6eb0;
case 6188732u:goto L5e6ebc;
case 6188742u:goto L5e6ec6;
case 6188752u:goto L5e6ed0;
case 6188761u:goto L5e6ed9;
case 6188767u:goto L5e6edf;
case 6188776u:goto L5e6ee8;
case 6188794u:goto L5e6efa;
case 6188803u:goto L5e6f03;
case 6188809u:goto L5e6f09;
case 6188817u:goto L5e6f11;
case 6188821u:goto L5e6f15;
case 6188829u:goto L5e6f1d;
case 6188839u:goto L5e6f27;
case 6188844u:goto L5e6f2c;
case 6188851u:goto L5e6f33;
default:goto out_flags;}
L5e6c80:steps+=11;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6188163u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6188164u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6188165u);r4=p;}
r6=r0;
r5=1u;
{u32 x=LD(u32,4,(228u+r6),6188173u),y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(228u+r6),z,6188173u);}
r0=LD(u32,4,(228u+r6),6188179u);
{u32 x=r0,y=(LD(u32,4,(208u+r6),6188185u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6188191u);r4=p;}
if(cf)goto L5e6f15;
L5e6ca6:steps+=2;
{u32 x=LD(u8,1,(291u+r6),6188198u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e6d5f;
L5e6cb3:steps+=5;
r0=LD(u32,4,(216u+r6),6188211u);
r1=LD(u32,4,(232u+r6),6188217u);
{u32 x=r0,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(228u+r6),0u,6188225u);
{u32 t=6189744u,p=r4-4;ST(u32,4,p,6188240u,6188235u);r4=p;pc=t;goto out;}
L5e6cd0:steps+=4;
{u32 x=LD(u8,1,(292u+r6),6188240u),y=(1u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(292u+r6),z,6188240u);}
r3=(r3&4294967040u)|((((u32)(LD(u8,1,(292u+r6),6188247u)))<<0)&255u);
{u32 x=((r3>>0)&255u),y=(7u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5e6d5f;
L5e6ce2:steps+=18;
r0=LD(u32,4,(200u+r6),6188258u);
r1=((r3>>0)&255u);
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(7732672u+r1+(r1<<0)),6188269u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=LD(u32,4,(7732700u+r1+(r1<<0)),6188276u);
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=(4294967295u+r0+(r7<<0));
SAVE_REGS;SAVE_FLAGS;*X->eip=6188291u;if(X->exec(X->cpu,1,1997159792640ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6188291u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u8,1,(297u+r6),6188293u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r2,y=(7u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(3u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u8,1,(112u+r6),6188311u),y=(2u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(224u+r6),r0,6188315u);
ST(u32,4,(220u+r6),r2,6188321u);
if(!zf)goto L5e6d56;
L5e6d29:steps+=9;
r0=LD(u32,4,(204u+r6),6188329u);
{u32 x=r0,y=(LD(u32,4,(7732728u+r1),6188335u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=LD(u32,4,(7732756u+r1),6188341u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=(4294967295u+r0+(r7<<0));
SAVE_REGS;SAVE_FLAGS;*X->eip=6188353u;if(X->exec(X->cpu,1,1997159792640ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6188353u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,(224u+r6),6188355u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(208u+r6),r0,6188362u);
if(zf){if(steps>=X->end){pc=6188240u;goto out_flags;}goto L5e6cd0;}
L5e6d56:steps+=2;
{u32 x=((r3>>0)&255u),y=(7u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5e6f15;
L5e6d5f:steps+=2;
{u32 x=LD(u8,1,(108u+r6),6188383u),y=(32u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5e6efa;
L5e6d69:steps+=4;
r1=(23u+r4);
ST(u32,4,(128u+r6),r1,6188397u);
ST(u32,4,(132u+r6),r5,6188403u);
r4=(0u+r4);
L5e6d80:steps+=2;
{u32 x=LD(u32,4,(120u+r6),6188416u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5e6e9f;
L5e6d8a:steps+=2;
{u32 x=LD(u32,4,(268u+r6),6188426u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5e6e6d;
L5e6d97:steps+=1;
r3=(284u+r6);
L5e6d9d:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6188445u);r4=p;}
r0=r6;
{u32 t=6178240u,p=r4-4;ST(u32,4,p,6188454u,6188449u);r4=p;pc=t;goto out;}
L5e6da6:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=4u;
r2=(24u+r4);
r0=r6;
{u32 t=6165184u,p=r4-4;ST(u32,4,p,6188473u,6188468u);r4=p;pc=t;goto out;}
L5e6db9:steps+=2;
r1=(24u+r4);
{u32 t=6178144u,p=r4-4;ST(u32,4,p,6188482u,6188477u);r4=p;pc=t;goto out;}
L5e6dc2:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6188482u);r4=p;}
ST(u32,4,(268u+r6),r0,6188483u);
{u32 t=6141328u,p=r4-4;ST(u32,4,p,6188494u,6188489u);r4=p;pc=t;goto out;}
L5e6dce:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=4u;
r0=r6;
{u32 t=6178208u,p=r4-4;ST(u32,4,p,6188509u,6188504u);r4=p;pc=t;goto out;}
L5e6ddd:steps+=3;
r0=r7;
r1=7732544u;
r2=r3;
L5e6de6:steps+=3;
r7=LD(u32,4,(0u+r2),6188518u);
{u32 x=r7,y=(LD(u32,4,(0u+r1),6188520u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5e6dfe;
L5e6dec:steps+=5;
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf){if(steps>=X->end){pc=6188518u;goto out_flags;}goto L5e6de6;}
L5e6dfa:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e6e5b;
L5e6dfe:steps+=4;
r5=LD(u8,1,(0u+r1),6188542u);
r7=LD(u8,1,(0u+r2),6188545u);
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf)goto L5e6e4d;
L5e6e08:steps+=5;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e6e5b;
L5e6e15:steps+=4;
r5=LD(u8,1,(0u+r1),6188565u);
r7=LD(u8,1,(0u+r2),6188568u);
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf)goto L5e6e4d;
L5e6e1f:steps+=5;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e6e5b;
L5e6e2c:steps+=4;
r5=LD(u8,1,(0u+r1),6188588u);
r7=LD(u8,1,(0u+r2),6188591u);
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf)goto L5e6e4d;
L5e6e36:steps+=5;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e6e5b;
L5e6e43:steps+=4;
r0=LD(u8,1,(0u+r1),6188611u);
r7=LD(u8,1,(0u+r2),6188614u);
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(zf)goto L5e6e5b;
L5e6e4d:steps+=3;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=1u;
if(!((sf^of)|zf))goto L5e6e5d;
L5e6e56:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L5e6e5d;
L5e6e5b:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L5e6e5d:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5e6ec6;
L5e6e61:steps+=2;
{u32 x=LD(u32,4,(268u+r6),6188641u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6188445u;goto out_flags;}goto L5e6d9d;}
L5e6e6d:steps+=7;
r0=LD(u32,4,(176u+r6),6188653u);
r1=LD(u32,4,(268u+r6),6188659u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=LD(u32,4,(172u+r6),6188667u);
ST(u32,4,(120u+r6),r0,6188673u);
ST(u32,4,(116u+r6),r3,6188676u);
if((cf|zf))goto L5e6e8c;
L5e6e89:steps+=1;
ST(u32,4,(120u+r6),r1,6188681u);
L5e6e8c:steps+=3;
r7=LD(u32,4,(120u+r6),6188684u);
r0=r6;
{u32 t=6178208u,p=r4-4;ST(u32,4,p,6188694u,6188689u);r4=p;pc=t;goto out;}
L5e6e96:steps+=2;
r1=LD(u32,4,(120u+r6),6188694u);
{u32 x=LD(u32,4,(268u+r6),6188697u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(268u+r6),z,6188697u);}
L5e6e9f:steps+=2;
r0=(116u+r6);
{u32 t=6177200u,p=r4-4;ST(u32,4,p,6188711u,6188706u);r4=p;pc=t;goto out;}
L5e6ea7:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e6ed0;
L5e6eac:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5e6f1d;
L5e6eb0:steps+=2;
{u32 x=LD(u32,4,(132u+r6),6188720u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6188416u;goto out_flags;}goto L5e6d80;}
L5e6ebc:steps+=2;
r7=7390508u;
{pc=6166384u;goto out_flags;}
L5e6ec6:steps+=2;
r7=7390484u;
{pc=6166384u;goto out_flags;}
L5e6ed0:steps+=2;
{u32 x=LD(u32,4,(132u+r6),6188752u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6188732u;goto out_flags;}goto L5e6ebc;}
L5e6ed9:steps+=2;
{u32 x=LD(u32,4,(120u+r6),6188761u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6188732u;goto out_flags;}goto L5e6ebc;}
L5e6edf:steps+=2;
{u32 x=LD(u32,4,(268u+r6),6188767u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6188732u;goto out_flags;}goto L5e6ebc;}
L5e6ee8:steps+=3;
{u32 x=LD(u32,4,(104u+r6),6188776u),y=(8u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(104u+r6),z,6188776u);}
{u32 x=LD(u32,4,(108u+r6),6188780u),y=(32u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(108u+r6),z,6188780u);}
ST(u32,4,(132u+r6),0u,6188784u);
L5e6efa:steps+=2;
{u32 x=LD(u32,4,(268u+r6),6188794u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5e6f33;
L5e6f03:steps+=2;
{u32 x=LD(u32,4,(120u+r6),6188803u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5e6f33;
L5e6f09:steps+=2;
r0=(116u+r6);
{u32 t=6176880u,p=r4-4;ST(u32,4,p,6188817u,6188812u);r4=p;pc=t;goto out;}
L5e6f11:steps+=1;
{u32 x=LD(u32,4,(104u+r6),6188817u),y=(8u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(104u+r6),z,6188817u);}
L5e6f15:steps+=6;
{u32 x=LD(u32,4,r4,6188821u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6188822u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6188823u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6188824u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6188828u);r4+=4;goto out;}
L5e6f1d:steps+=3;
r0=LD(u32,4,(140u+r6),6188829u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5e6f2c;
L5e6f27:steps+=1;
r0=7398308u;
L5e6f2c:steps+=2;
r7=r0;
{pc=6166384u;goto out_flags;}
L5e6f33:steps+=2;
r7=7398328u;
{pc=6166384u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5e6f40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6188864u:goto L5e6f40;
case 6188881u:goto L5e6f51;
case 6188890u:goto L5e6f5a;
case 6188896u:goto L5e6f60;
case 6188930u:goto L5e6f82;
case 6188942u:goto L5e6f8e;
case 6189006u:goto L5e6fce;
case 6189036u:goto L5e6fec;
case 6189060u:goto L5e7004;
case 6189069u:goto L5e700d;
case 6189074u:goto L5e7012;
case 6189084u:goto L5e701c;
case 6189095u:goto L5e7027;
case 6189116u:goto L5e703c;
case 6189120u:goto L5e7040;
case 6189125u:goto L5e7045;
case 6189130u:goto L5e704a;
case 6189140u:goto L5e7054;
case 6189144u:goto L5e7058;
case 6189149u:goto L5e705d;
case 6189159u:goto L5e7067;
case 6189180u:goto L5e707c;
case 6189190u:goto L5e7086;
case 6189201u:goto L5e7091;
case 6189208u:goto L5e7098;
case 6189212u:goto L5e709c;
case 6189231u:goto L5e70af;
case 6189236u:goto L5e70b4;
case 6189253u:goto L5e70c5;
case 6189255u:goto L5e70c7;
case 6189263u:goto L5e70cf;
case 6189273u:goto L5e70d9;
case 6189277u:goto L5e70dd;
case 6189281u:goto L5e70e1;
case 6189290u:goto L5e70ea;
case 6189309u:goto L5e70fd;
case 6189328u:goto L5e7110;
case 6189336u:goto L5e7118;
case 6189351u:goto L5e7127;
case 6189353u:goto L5e7129;
case 6189385u:goto L5e7149;
case 6189407u:goto L5e715f;
case 6189429u:goto L5e7175;
default:goto out_flags;}
L5e6f40:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6188864u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6188865u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6188866u);r4=p;}
r0=r6;
ST(u32,4,(120u+r6),0u,6188869u);
{u32 t=6123712u,p=r4-4;ST(u32,4,p,6188881u,6188876u);r4=p;pc=t;goto out;}
L5e6f51:steps+=2;
{u32 x=LD(u8,1,(291u+r6),6188881u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e6fce;
L5e6f5a:steps+=2;
{u32 x=LD(u8,1,(112u+r6),6188890u),y=(2u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5e6f82;
L5e6f60:steps+=8;
r0=LD(u32,4,(204u+r6),6188896u);
{u32 x=r0,y=(LD(u32,4,(7732728u),6188902u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(7732756u),6188908u);
r0=(4294967295u+r0+(r1<<0));
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6188920u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6188920u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(208u+r6),r0,6188922u);
goto L5e6f8e;
L5e6f82:steps+=2;
r1=LD(u32,4,(204u+r6),6188930u);
ST(u32,4,(208u+r6),r1,6188936u);
L5e6f8e:steps+=16;
r0=LD(u8,1,(292u+r6),6188942u);
r7=LD(u32,4,(200u+r6),6188949u);
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(7732700u+r0+(r0<<0)),6188957u);
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=r7;
{u32 x=r2,y=(LD(u32,4,(7732672u+r0),6188968u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=(4294967295u+r2+(r1<<0));
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6188980u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6188980u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u8,1,(297u+r6),6188982u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r1,y=(7u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(224u+r6),r0,6188995u);
{u32 k=(3u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
goto L5e6fec;
L5e6fce:steps+=5;
r0=LD(u32,4,(204u+r6),6189006u);
r7=LD(u32,4,(200u+r6),6189012u);
r1=LD(u32,4,(216u+r6),6189018u);
ST(u32,4,(208u+r6),r0,6189024u);
ST(u32,4,(224u+r6),r7,6189030u);
L5e6fec:steps+=6;
r3=LD(u32,4,(112u+r6),6189036u);
r0=LD(u8,1,(297u+r6),6189039u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=((r3>>0)&255u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(220u+r6),r1,6189052u);
if(zf)goto L5e7012;
L5e7004:steps+=2;
{u32 x=LD(u8,1,(295u+r6),6189060u),y=(8u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5e7012;
L5e700d:steps+=1;
r0=8u;
L5e7012:steps+=3;
r5=r3;
{u32 x=r5,y=(4096u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
if(zf)goto L5e707c;
L5e701c:steps+=3;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(294u+r6),6189084u)))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(3u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5e703c;
L5e7027:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u16,2,(282u+r6),6189097u),y=(((r0>>0)&65535u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
r0=(24u+(r0<<3));
goto L5e707c;
L5e703c:steps+=2;
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5e7058;
L5e7040:steps+=2;
{u32 x=r0,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L5e704a;
L5e7045:steps+=1;
r0=8u;
L5e704a:steps+=2;
{u32 x=LD(u16,2,(282u+r6),6189130u),y=(0u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e707c;
L5e7054:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L5e707c;
L5e7058:steps+=2;
{u32 x=((r1>>0)&255u),y=(2u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5e707c;
L5e705d:steps+=2;
{u32 x=LD(u16,2,(282u+r6),6189149u),y=(0u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e707c;
L5e7067:steps+=6;
r1=(0u+(r0<<2));
r0=1431655766u;
SAVE_REGS;SAVE_FLAGS;*X->eip=6189171u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6189171u;}LOAD_REGS;LOAD_FLAGS;
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L5e707c:steps+=3;
r2=r3;
{u32 x=r2,y=(32768u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
if(zf)goto L5e70c7;
L5e7086:steps+=3;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(294u+r6),6189190u)))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(3u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5e7098;
L5e7091:steps+=2;
r0=32u;
goto L5e70c7;
L5e7098:steps+=2;
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5e70af;
L5e709c:steps+=7;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(!((sf^of)|zf)))<<0)&255u);
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(4294967280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L5e70c5;
L5e70af:steps+=2;
{u32 x=((r1>>0)&255u),y=(2u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5e70c7;
L5e70b4:steps+=6;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(!((sf^of)|zf)))<<0)&255u);
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(4294967264u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L5e70c5:steps+=1;
r0=r1;
L5e70c7:steps+=2;
{u32 x=r3,y=(16384u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e7110;
L5e70cf:steps+=2;
{u32 x=LD(u16,2,(282u+r6),6189263u),y=(0u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e70dd;
L5e70d9:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5e70fd;
L5e70dd:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5e70fd;
L5e70e1:steps+=2;
{u32 x=LD(u8,1,(294u+r6),6189281u),y=(4u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e70fd;
L5e70ea:steps+=7;
{u32 x=r0,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(!((sf^of)|zf)))<<0)&255u);
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(4294967272u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=r2;
goto L5e7110;
L5e70fd:steps+=7;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(!((sf^of)|zf)))<<0)&255u);
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(4294967264u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=r1;
L5e7110:steps+=2;
{u32 x=r3,y=(1048576u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e7129;
L5e7118:steps+=5;
r1=LD(u8,1,(101u+r6),6189336u);
r2=LD(u8,1,(100u+r6),6189340u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5e7129;
L5e7127:steps+=1;
r0=r1;
L5e7129:steps+=10;
{u32 x=r7,y=(7u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r0,y=(7u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(7u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(3u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(3u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r0=(1u+r7+(r0<<0));
r1=r6;
{u32 t=6176480u,p=r4-4;ST(u32,4,p,6189385u,6189380u);r4=p;pc=t;goto out;}
L5e7149:steps+=5;
ST(u32,4,(236u+r6),r0,6189385u);
r0=LD(u32,4,(216u+r6),6189391u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r6;
{u32 t=6176480u,p=r4-4;ST(u32,4,p,6189407u,6189402u);r4=p;pc=t;goto out;}
L5e715f:steps+=5;
r1=r0;
r0=LD(u32,4,(216u+r6),6189409u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(232u+r6),r1,6189418u);
{u32 t=6189744u,p=r4-4;ST(u32,4,p,6189429u,6189424u);r4=p;pc=t;goto out;}
L5e7175:steps+=5;
{u32 x=LD(u32,4,(108u+r6),6189429u),y=(64u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(108u+r6),z,6189429u);}
{u32 x=LD(u32,4,r4,6189433u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6189434u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6189435u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6189436u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5e7180(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6189440u:goto L5e7180;
case 6189450u:goto L5e718a;
case 6189459u:goto L5e7193;
case 6189464u:goto L5e7198;
case 6189469u:goto L5e719d;
case 6189476u:goto L5e71a4;
case 6189483u:goto L5e71ab;
case 6189497u:goto L5e71b9;
case 6189509u:goto L5e71c5;
case 6189514u:goto L5e71ca;
case 6189523u:goto L5e71d3;
case 6189528u:goto L5e71d8;
case 6189530u:goto L5e71da;
case 6189535u:goto L5e71df;
case 6189543u:goto L5e71e7;
case 6189552u:goto L5e71f0;
case 6189556u:goto L5e71f4;
case 6189559u:goto L5e71f7;
case 6189567u:goto L5e71ff;
case 6189572u:goto L5e7204;
case 6189577u:goto L5e7209;
case 6189586u:goto L5e7212;
case 6189597u:goto L5e721d;
default:goto out_flags;}
L5e7180:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6189440u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6189441u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6189442u);r4=p;}
r6=r0;
{u32 t=6228560u,p=r4-4;ST(u32,4,p,6189450u,6189445u);r4=p;pc=t;goto out;}
L5e718a:steps+=2;
{u32 x=LD(u8,1,(176u+r6),6189450u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5e71a4;
L5e7193:steps+=1;
{u32 t=6246480u,p=r4-4;ST(u32,4,p,6189464u,6189459u);r4=p;pc=t;goto out;}
L5e7198:steps+=1;
{u32 t=6238144u,p=r4-4;ST(u32,4,p,6189469u,6189464u);r4=p;pc=t;goto out;}
L5e719d:steps+=2;
r0=r6;
{u32 t=6232080u,p=r4-4;ST(u32,4,p,6189476u,6189471u);r4=p;pc=t;goto out;}
L5e71a4:steps+=2;
r7=r6;
{u32 t=6235968u,p=r4-4;ST(u32,4,p,6189483u,6189478u);r4=p;pc=t;goto out;}
L5e71ab:steps+=3;
{u32 x=LD(u8,1,(177u+r6),6189483u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r3=1u;
if(zf)goto L5e71ca;
L5e71b9:steps+=6;
r0=LD(u32,4,(0u+r6),6189497u);
ST(u32,4,(20u+r0),r3,6189499u);
r1=LD(u32,4,(0u+r6),6189502u);
r2=LD(u32,4,(0u+r1),6189504u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6189506u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6189509u,6189507u);r4=p;pc=t;goto out;}
L5e71c5:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L5e71df;
L5e71ca:steps+=2;
{u32 x=LD(u8,1,(212u+r6),6189514u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e71da;
L5e71d3:steps+=1;
{u32 t=6241392u,p=r4-4;ST(u32,4,p,6189528u,6189523u);r4=p;pc=t;goto out;}
L5e71d8:steps+=1;
goto L5e71df;
L5e71da:steps+=1;
{u32 t=6245152u,p=r4-4;ST(u32,4,p,6189535u,6189530u);r4=p;pc=t;goto out;}
L5e71df:steps+=2;
{u32 x=LD(u32,4,(168u+r6),6189535u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L5e71f4;
L5e71e7:steps+=2;
{u32 x=LD(u8,1,(178u+r6),6189543u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5e71f4;
L5e71f0:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
goto L5e71f7;
L5e71f4:steps+=1;
r0=((r3>>0)&255u);
L5e71f7:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6189559u);r4=p;}
r3=r6;
{u32 t=6230544u,p=r4-4;ST(u32,4,p,6189567u,6189562u);r4=p;pc=t;goto out;}
L5e71ff:steps+=1;
{u32 t=6225664u,p=r4-4;ST(u32,4,p,6189572u,6189567u);r4=p;pc=t;goto out;}
L5e7204:steps+=1;
{u32 t=6191936u,p=r4-4;ST(u32,4,p,6189577u,6189572u);r4=p;pc=t;goto out;}
L5e7209:steps+=4;
r0=LD(u32,4,(4u+r6),6189577u);
r1=LD(u32,4,(24u+r0),6189580u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6189583u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6189586u,6189584u);r4=p;pc=t;goto out;}
L5e7212:steps+=4;
r2=LD(u32,4,(332u+r6),6189586u);
r0=LD(u32,4,(0u+r2),6189592u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6189594u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6189597u,6189595u);r4=p;pc=t;goto out;}
L5e721d:steps+=5;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6189600u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6189601u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6189602u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6189603u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5e7230(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6189616u:goto L5e7230;
default:goto out_flags;}
L5e7230:steps+=4;
r0=(4294967295u+r0+(r1<<0));
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=6189621u;if(X->exec(X->cpu,21,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6189621u;}LOAD_REGS;LOAD_FLAGS;
{pc=LD(u32,4,r4,6189623u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5e7240(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6189632u:goto L5e7240;
default:goto out_flags;}
L5e7240:steps+=7;
r1=(4294967295u+r0+(r6<<0));
r0=r1;
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=6189639u;if(X->exec(X->cpu,21,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6189639u;}LOAD_REGS;LOAD_FLAGS;
r0=r1;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6189645u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5e7250(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6189648u:goto L5e7250;
case 6189674u:goto L5e726a;
case 6189680u:goto L5e7270;
case 6189698u:goto L5e7282;
case 6189708u:goto L5e728c;
default:goto out_flags;}
L5e7250:steps+=11;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6189648u);r4=p;}
r3=LD(u32,4,(12u+r4),6189649u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6189655u);r4=p;}
r5=LD(u32,4,(20u+r4),6189656u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6189660u);r4=p;}
r6=(0u+r1+(r0<<2));
r0=LD(u32,4,(16u+r4),6189664u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6189668u);r4=p;}
r7=(0u+r0+(r2<<2));
if(((sf^of)|zf))goto L5e728c;
L5e726a:steps+=1;
r3=(0u+r3);
L5e7270:steps+=8;
r0=LD(u32,4,(0u+r6),6189680u);
r1=LD(u32,4,(0u+r7),6189682u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6189684u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6189685u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6189686u);r4=p;}
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 t=6945648u,p=r4-4;ST(u32,4,p,6189698u,6189693u);r4=p;pc=t;goto out;}
L5e7282:steps+=4;
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=6189680u;goto out_flags;}goto L5e7270;}
L5e728c:steps+=5;
{u32 x=LD(u32,4,r4,6189708u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6189709u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6189710u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6189711u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6189712u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5e72a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6189728u:goto L5e72a0;
case 6189740u:goto L5e72ac;
default:goto out_flags;}
L5e72a0:steps+=4;
{u32 x=128u,p=r4-4;ST(u32,4,p,x,6189728u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6189733u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6189734u);r4=p;}
{u32 t=6945648u,p=r4-4;ST(u32,4,p,6189740u,6189735u);r4=p;pc=t;goto out;}
L5e72ac:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6189743u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5e72b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6189744u:goto L5e72b0;
case 6189753u:goto L5e72b9;
default:goto out_flags;}
L5e72b0:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6189744u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6189745u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6189747u);r4=p;}
{u32 t=6940160u,p=r4-4;ST(u32,4,p,6189753u,6189748u);r4=p;pc=t;goto out;}
L5e72b9:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6189756u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5e72c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6189760u:goto L5e72c0;
case 6189780u:goto L5e72d4;
case 6189786u:goto L5e72da;
case 6189793u:goto L5e72e1;
case 6189812u:goto L5e72f4;
default:goto out_flags;}
L5e72c0:steps+=7;
r0=LD(u32,4,(24u+r6),6189760u);
r1=LD(u32,4,(0u+r0),6189763u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(4u+r4),6189765u)))<<0)&255u);
ST(u8,1,(0u+r1),((r2>>0)&255u),6189769u);
{u32 x=LD(u32,4,(0u+r0),6189771u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r0),z,6189771u);}
{u32 x=LD(u32,4,(4u+r0),6189774u),y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r0),z,6189774u);}
if(!zf)goto L5e72f4;
L5e72d4:steps+=3;
r0=LD(u32,4,(12u+r0),6189780u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6189783u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6189786u,6189784u);r4=p;pc=t;goto out;}
L5e72da:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5e72f4;
L5e72e1:steps+=6;
r1=LD(u32,4,(0u+r6),6189793u);
ST(u32,4,(20u+r1),24u,6189795u);
r2=LD(u32,4,(0u+r6),6189802u);
r0=LD(u32,4,(0u+r2),6189804u);
ST(u32,4,(4u+r4),r6,6189806u);
{pc=r0;if(steps>=X->end)goto out_flags;goto dispatch;}
L5e72f4:steps+=1;
{pc=LD(u32,4,r4,6189812u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5e7300(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6189824u:goto L5e7300;
case 6189837u:goto L5e730d;
case 6189847u:goto L5e7317;
default:goto out_flags;}
L5e7300:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6189824u);r4=p;}
r6=r0;
{u32 x=255u,p=r4-4;ST(u32,4,p,x,6189827u);r4=p;}
{u32 t=6189760u,p=r4-4;ST(u32,4,p,6189837u,6189832u);r4=p;pc=t;goto out;}
L5e730d:steps+=3;
r0=LD(u32,4,(12u+r4),6189837u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6189841u);r4=p;}
{u32 t=6189760u,p=r4-4;ST(u32,4,p,6189847u,6189842u);r4=p;pc=t;goto out;}
L5e7317:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6189850u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6189851u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5e7320(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6189856u:goto L5e7320;
case 6189871u:goto L5e732f;
case 6189883u:goto L5e733b;
default:goto out_flags;}
L5e7320:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6189856u);r4=p;}
r3=r0;
r0=((r3>>8)&255u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6189862u);r4=p;}
r6=r1;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6189865u);r4=p;}
{u32 t=6189760u,p=r4-4;ST(u32,4,p,6189871u,6189866u);r4=p;pc=t;goto out;}
L5e732f:steps+=3;
{u32 x=r3,y=(255u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6189877u);r4=p;}
{u32 t=6189760u,p=r4-4;ST(u32,4,p,6189883u,6189878u);r4=p;pc=t;goto out;}
L5e733b:steps+=4;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6189886u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6189887u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6189888u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5e7350(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6189904u:goto L5e7350;
case 6189925u:goto L5e7365;
case 6189946u:goto L5e737a;
case 6189949u:goto L5e737d;
case 6189957u:goto L5e7385;
case 6189968u:goto L5e7390;
case 6189973u:goto L5e7395;
case 6189979u:goto L5e739b;
case 6189984u:goto L5e73a0;
case 6189989u:goto L5e73a5;
case 6189994u:goto L5e73aa;
case 6190000u:goto L5e73b0;
case 6190005u:goto L5e73b5;
case 6190013u:goto L5e73bd;
case 6190021u:goto L5e73c5;
case 6190033u:goto L5e73d1;
case 6190052u:goto L5e73e4;
case 6190065u:goto L5e73f1;
case 6190080u:goto L5e7400;
case 6190084u:goto L5e7404;
case 6190094u:goto L5e740e;
case 6190105u:goto L5e7419;
case 6190108u:goto L5e741c;
case 6190120u:goto L5e7428;
case 6190134u:goto L5e7436;
case 6190145u:goto L5e7441;
default:goto out_flags;}
L5e7350:steps+=11;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6189904u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6189905u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6189906u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6189907u);r4=p;}
r3=r0;
r6=r1;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6189912u);r4=p;}
r7=LD(u32,4,(72u+r6+(r3<<2)),6189913u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r7,6189919u);
if(!zf)goto L5e737d;
L5e7365:steps+=8;
r0=LD(u32,4,(0u+r6),6189925u);
ST(u32,4,(20u+r0),52u,6189927u);
r1=LD(u32,4,(0u+r6),6189934u);
ST(u32,4,(24u+r1),r3,6189936u);
r2=LD(u32,4,(0u+r6),6189939u);
r0=LD(u32,4,(0u+r2),6189941u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6189943u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6189946u,6189944u);r4=p;pc=t;goto out;}
L5e737a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5e737d:steps+=3;
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r0=(4u+r7);
r2=(16u+r5);
L5e7385:steps+=3;
r1=255u;
{u32 x=LD(u16,2,(4294967292u+r0),6189962u),y=(((r1>>0)&65535u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5e7395;
L5e7390:steps+=1;
r5=1u;
L5e7395:steps+=2;
{u32 x=LD(u16,2,(4294967294u+r0),6189973u),y=(((r1>>0)&65535u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5e73a0;
L5e739b:steps+=1;
r5=1u;
L5e73a0:steps+=2;
{u32 x=LD(u16,2,(0u+r0),6189984u),y=(((r1>>0)&65535u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5e73aa;
L5e73a5:steps+=1;
r5=1u;
L5e73aa:steps+=2;
{u32 x=LD(u16,2,(2u+r0),6189994u),y=(((r1>>0)&65535u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5e73b5;
L5e73b0:steps+=1;
r5=1u;
L5e73b5:steps+=3;
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
if(!zf){if(steps>=X->end){pc=6189957u;goto out_flags;}goto L5e7385;}
L5e73bd:steps+=2;
{u32 x=LD(u8,1,(128u+r7),6190013u),y=(((r2>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5e7441;
L5e73c5:steps+=3;
{u32 x=219u,p=r4-4;ST(u32,4,p,x,6190021u);r4=p;}
r0=r6;
{u32 t=6189824u,p=r4-4;ST(u32,4,p,6190033u,6190028u);r4=p;pc=t;goto out;}
L5e73d1:steps+=7;
r0=r5;
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(64u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(67u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r6;
{u32 t=6189856u,p=r4-4;ST(u32,4,p,6190052u,6190047u);r4=p;pc=t;goto out;}
L5e73e4:steps+=5;
r1=r5;
{u32 k=(4u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6190059u);r4=p;}
{u32 t=6189760u,p=r4-4;ST(u32,4,p,6190065u,6190060u);r4=p;pc=t;goto out;}
L5e73f1:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r3=7294688u;
goto L5e7404;
L5e7400:steps+=1;
r7=LD(u32,4,(16u+r4),6190080u);
L5e7404:steps+=4;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(0u+r3),6190086u);
r7=LD(u16,2,(0u+r7+(r2<<1)),6190088u);
if(zf)goto L5e741c;
L5e740e:steps+=4;
r0=r7;
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6190099u);r4=p;}
{u32 t=6189760u,p=r4-4;ST(u32,4,p,6190105u,6190100u);r4=p;pc=t;goto out;}
L5e7419:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5e741c:steps+=3;
{u32 x=r7,y=(255u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6190114u);r4=p;}
{u32 t=6189760u,p=r4-4;ST(u32,4,p,6190120u,6190115u);r4=p;pc=t;goto out;}
L5e7428:steps+=4;
{u32 x=r3,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,y=(7294944u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6190080u;goto out_flags;}goto L5e7400;}
L5e7436:steps+=2;
r1=LD(u32,4,(16u+r4),6190134u);
ST(u8,1,(128u+r1),1u,6190138u);
L5e7441:steps+=7;
{u32 x=LD(u32,4,r4,6190145u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6190146u);r4+=4;r6=x;}
r0=r5;
{u32 x=LD(u32,4,r4,6190149u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6190150u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6190151u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6190152u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5e7450(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6190160u:goto L5e7450;
case 6190175u:goto L5e745f;
case 6190188u:goto L5e746c;
case 6190192u:goto L5e7470;
case 6190196u:goto L5e7474;
case 6190217u:goto L5e7489;
case 6190220u:goto L5e748c;
case 6190233u:goto L5e7499;
case 6190247u:goto L5e74a7;
case 6190258u:goto L5e74b2;
case 6190290u:goto L5e74d2;
case 6190300u:goto L5e74dc;
case 6190310u:goto L5e74e6;
case 6190320u:goto L5e74f0;
case 6190330u:goto L5e74fa;
case 6190341u:goto L5e7505;
case 6190347u:goto L5e750b;
case 6190352u:goto L5e7510;
case 6190363u:goto L5e751b;
case 6190373u:goto L5e7525;
case 6190382u:goto L5e752e;
default:goto out_flags;}
L5e7450:steps+=6;
{u32 x=LD(u8,1,(8u+r4),6190160u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(4u+r4),6190165u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6190169u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6190170u);r4=p;}
r6=r1;
if(zf)goto L5e746c;
L5e745f:steps+=4;
r5=LD(u32,4,(104u+r6+(r0<<2)),6190175u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(12u+r4),r0,6190182u);
goto L5e7470;
L5e746c:steps+=1;
r5=LD(u32,4,(88u+r6+(r0<<2)),6190188u);
L5e7470:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5e748c;
L5e7474:steps+=8;
r1=LD(u32,4,(0u+r6),6190196u);
ST(u32,4,(20u+r1),50u,6190198u);
r2=LD(u32,4,(0u+r6),6190205u);
ST(u32,4,(24u+r2),r0,6190207u);
r0=LD(u32,4,(0u+r6),6190210u);
r1=LD(u32,4,(0u+r0),6190212u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6190214u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6190217u,6190215u);r4=p;pc=t;goto out;}
L5e7489:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5e748c:steps+=2;
{u32 x=LD(u8,1,(273u+r5),6190220u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5e752e;
L5e7499:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6190233u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6190234u);r4=p;}
{u32 x=196u,p=r4-4;ST(u32,4,p,x,6190235u);r4=p;}
r0=r6;
{u32 t=6189824u,p=r4-4;ST(u32,4,p,6190247u,6190242u);r4=p;pc=t;goto out;}
L5e74a7:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=(3u+r5);
r1=(4u+r7);
L5e74b2:steps+=11;
r3=LD(u8,1,(4294967295u+r0),6190258u);
r2=LD(u8,1,(4294967294u+r0),6190262u);
{u32 x=r2,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r3=LD(u8,1,(1u+r0),6190268u);
{u32 x=r2,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r3=LD(u8,1,(0u+r0),6190274u);
{u32 x=r3,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r7=(0u+r3+(r2<<0));
if(!zf){if(steps>=X->end){pc=6190258u;goto out_flags;}goto L5e74b2;}
L5e74d2:steps+=3;
r0=(19u+r7);
r1=r6;
{u32 t=6189856u,p=r4-4;ST(u32,4,p,6190300u,6190295u);r4=p;pc=t;goto out;}
L5e74dc:steps+=3;
r0=LD(u32,4,(20u+r4),6190300u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6190304u);r4=p;}
{u32 t=6189760u,p=r4-4;ST(u32,4,p,6190310u,6190305u);r4=p;pc=t;goto out;}
L5e74e6:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r3=1u;
r7=r7;
L5e74f0:steps+=3;
r1=LD(u8,1,(0u+r3+(r5<<0)),6190320u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6190324u);r4=p;}
{u32 t=6189760u,p=r4-4;ST(u32,4,p,6190330u,6190325u);r4=p;pc=t;goto out;}
L5e74fa:steps+=4;
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf)){if(steps>=X->end){pc=6190320u;goto out_flags;}goto L5e74f0;}
L5e7505:steps+=3;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5e7525;
L5e750b:steps+=1;
goto L5e7510;
L5e7510:steps+=3;
r2=LD(u8,1,(17u+r3+(r5<<0)),6190352u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6190357u);r4=p;}
{u32 t=6189760u,p=r4-4;ST(u32,4,p,6190363u,6190358u);r4=p;pc=t;goto out;}
L5e751b:steps+=4;
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6190352u;goto out_flags;}goto L5e7510;}
L5e7525:steps+=3;
{u32 x=LD(u32,4,r4,6190373u);r4+=4;r7=x;}
ST(u8,1,(273u+r5),1u,6190374u);
{u32 x=LD(u32,4,r4,6190381u);r4+=4;r3=x;}
L5e752e:steps+=3;
{u32 x=LD(u32,4,r4,6190382u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6190383u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6190384u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5e7540(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6190400u:goto L5e7540;
case 6190412u:goto L5e754c;
case 6190427u:goto L5e755b;
default:goto out_flags;}
L5e7540:steps+=3;
{u32 x=221u,p=r4-4;ST(u32,4,p,x,6190400u);r4=p;}
r0=r6;
{u32 t=6189824u,p=r4-4;ST(u32,4,p,6190412u,6190407u);r4=p;pc=t;goto out;}
L5e754c:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=4u;
r1=r6;
{u32 t=6189856u,p=r4-4;ST(u32,4,p,6190427u,6190422u);r4=p;pc=t;goto out;}
L5e755b:steps+=3;
r0=LD(u32,4,(188u+r6),6190427u);
r1=r6;
{pc=6189856u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5e7570(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6190448u:goto L5e7570;
case 6190461u:goto L5e757d;
case 6190478u:goto L5e758e;
case 6190488u:goto L5e7598;
case 6190493u:goto L5e759d;
case 6190514u:goto L5e75b2;
case 6190517u:goto L5e75b5;
case 6190526u:goto L5e75be;
case 6190536u:goto L5e75c8;
case 6190546u:goto L5e75d2;
case 6190555u:goto L5e75db;
case 6190568u:goto L5e75e8;
case 6190576u:goto L5e75f0;
case 6190591u:goto L5e75ff;
case 6190600u:goto L5e7608;
case 6190614u:goto L5e7616;
case 6190624u:goto L5e7620;
case 6190638u:goto L5e762e;
case 6190655u:goto L5e763f;
case 6190667u:goto L5e764b;
case 6190680u:goto L5e7658;
case 6190688u:goto L5e7660;
case 6190698u:goto L5e766a;
case 6190716u:goto L5e767c;
case 6190725u:goto L5e7685;
case 6190735u:goto L5e768f;
case 6190744u:goto L5e7698;
case 6190746u:goto L5e769a;
case 6190757u:goto L5e76a5;
case 6190774u:goto L5e76b6;
case 6190776u:goto L5e76b8;
case 6190788u:goto L5e76c4;
case 6190800u:goto L5e76d0;
case 6190821u:goto L5e76e5;
default:goto out_flags;}
L5e7570:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6190448u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6190449u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6190450u);r4=p;}
r6=r1;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6190453u);r4=p;}
r0=r6;
{u32 t=6189824u,p=r4-4;ST(u32,4,p,6190461u,6190456u);r4=p;pc=t;goto out;}
L5e757d:steps+=5;
r0=LD(u32,4,(60u+r6),6190461u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=(8u+r0+(r0<<1));
r1=r6;
{u32 t=6189856u,p=r4-4;ST(u32,4,p,6190478u,6190473u);r4=p;pc=t;goto out;}
L5e758e:steps+=3;
r0=65535u;
{u32 x=LD(u32,4,(32u+r6),6190483u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L5e759d;
L5e7598:steps+=2;
{u32 x=LD(u32,4,(28u+r6),6190488u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5e75b5;
L5e759d:steps+=8;
r1=LD(u32,4,(0u+r6),6190493u);
ST(u32,4,(20u+r1),41u,6190495u);
r2=LD(u32,4,(0u+r6),6190502u);
ST(u32,4,(24u+r2),r0,6190504u);
r0=LD(u32,4,(0u+r6),6190507u);
r1=LD(u32,4,(0u+r0),6190509u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6190511u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6190514u,6190512u);r4=p;pc=t;goto out;}
L5e75b2:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5e75b5:steps+=3;
r2=LD(u32,4,(56u+r6),6190517u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6190520u);r4=p;}
{u32 t=6189760u,p=r4-4;ST(u32,4,p,6190526u,6190521u);r4=p;pc=t;goto out;}
L5e75be:steps+=3;
r0=LD(u32,4,(32u+r6),6190526u);
r1=r6;
{u32 t=6189856u,p=r4-4;ST(u32,4,p,6190536u,6190531u);r4=p;pc=t;goto out;}
L5e75c8:steps+=3;
r0=LD(u32,4,(28u+r6),6190536u);
r1=r6;
{u32 t=6189856u,p=r4-4;ST(u32,4,p,6190546u,6190541u);r4=p;pc=t;goto out;}
L5e75d2:steps+=3;
r0=LD(u32,4,(60u+r6),6190546u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6190549u);r4=p;}
{u32 t=6189760u,p=r4-4;ST(u32,4,p,6190555u,6190550u);r4=p;pc=t;goto out;}
L5e75db:steps+=5;
r7=LD(u32,4,(68u+r6),6190555u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(60u+r6),6190563u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5e7616;
L5e75e8:steps+=3;
r1=LD(u32,4,(0u+r7),6190568u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6190570u);r4=p;}
{u32 t=6189760u,p=r4-4;ST(u32,4,p,6190576u,6190571u);r4=p;pc=t;goto out;}
L5e75f0:steps+=5;
r2=LD(u32,4,(8u+r7),6190576u);
{u32 k=(4u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(LD(u32,4,(12u+r7),6190582u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6190585u);r4=p;}
{u32 t=6189760u,p=r4-4;ST(u32,4,p,6190591u,6190586u);r4=p;pc=t;goto out;}
L5e75ff:steps+=3;
r0=LD(u32,4,(16u+r7),6190591u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6190594u);r4=p;}
{u32 t=6189760u,p=r4-4;ST(u32,4,p,6190600u,6190595u);r4=p;pc=t;goto out;}
L5e7608:steps+=5;
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(84u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,y=(LD(u32,4,(60u+r6),6190609u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6190568u;goto out_flags;}goto L5e75e8;}
L5e7616:steps+=4;
{u32 x=LD(u32,4,r4,6190614u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6190615u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6190616u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6190617u);r4+=4;goto out;}
L5e7620:steps+=5;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6190624u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6190625u);r4=p;}
{u32 x=218u,p=r4-4;ST(u32,4,p,x,6190626u);r4=p;}
r6=r0;
{u32 t=6189824u,p=r4-4;ST(u32,4,p,6190638u,6190633u);r4=p;pc=t;goto out;}
L5e762e:steps+=4;
r0=LD(u32,4,(228u+r6),6190638u);
r0=(6u+r0+(r0<<0));
r1=r6;
{u32 t=6189856u,p=r4-4;ST(u32,4,p,6190655u,6190650u);r4=p;pc=t;goto out;}
L5e763f:steps+=3;
r0=LD(u32,4,(228u+r6),6190655u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6190661u);r4=p;}
{u32 t=6189760u,p=r4-4;ST(u32,4,p,6190667u,6190662u);r4=p;pc=t;goto out;}
L5e764b:steps+=4;
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(228u+r6),6190672u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5e76b8;
L5e7658:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6190680u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6190681u);r4=p;}
r3=(232u+r6);
L5e7660:steps+=4;
r7=LD(u32,4,(0u+r3),6190688u);
r1=LD(u32,4,(0u+r7),6190690u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6190692u);r4=p;}
{u32 t=6189760u,p=r4-4;ST(u32,4,p,6190698u,6190693u);r4=p;pc=t;goto out;}
L5e766a:steps+=5;
r0=LD(u32,4,(20u+r7),6190698u);
r7=LD(u32,4,(24u+r7),6190701u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(212u+r6),6190707u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e769a;
L5e767c:steps+=2;
{u32 x=LD(u32,4,(300u+r6),6190716u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5e7698;
L5e7685:steps+=3;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(308u+r6),6190727u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e769a;
L5e768f:steps+=2;
{u32 x=LD(u8,1,(177u+r6),6190735u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5e769a;
L5e7698:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L5e769a:steps+=4;
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6190751u);r4=p;}
{u32 t=6189760u,p=r4-4;ST(u32,4,p,6190757u,6190752u);r4=p;pc=t;goto out;}
L5e76a5:steps+=5;
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r5,y=(LD(u32,4,(228u+r6),6190766u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6190688u;goto out_flags;}goto L5e7660;}
L5e76b6:steps+=2;
{u32 x=LD(u32,4,r4,6190774u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6190775u);r4+=4;r3=x;}
L5e76b8:steps+=3;
r2=LD(u32,4,(300u+r6),6190776u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6190782u);r4=p;}
{u32 t=6189760u,p=r4-4;ST(u32,4,p,6190788u,6190783u);r4=p;pc=t;goto out;}
L5e76c4:steps+=3;
r0=LD(u32,4,(304u+r6),6190788u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6190794u);r4=p;}
{u32 t=6189760u,p=r4-4;ST(u32,4,p,6190800u,6190795u);r4=p;pc=t;goto out;}
L5e76d0:steps+=5;
r1=LD(u32,4,(308u+r6),6190800u);
{u32 k=(4u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(LD(u32,4,(312u+r6),6190809u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6190815u);r4=p;}
{u32 t=6189760u,p=r4-4;ST(u32,4,p,6190821u,6190816u);r4=p;pc=t;goto out;}
L5e76e5:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6190824u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6190825u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6190826u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5e76f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6190832u:goto L5e76f0;
case 6190845u:goto L5e76fd;
case 6190857u:goto L5e7709;
case 6190864u:goto L5e7710;
case 6190871u:goto L5e7717;
case 6190878u:goto L5e771e;
case 6190885u:goto L5e7725;
case 6190892u:goto L5e772c;
case 6190905u:goto L5e7739;
case 6190918u:goto L5e7746;
case 6190931u:goto L5e7753;
case 6190945u:goto L5e7761;
case 6190959u:goto L5e776f;
case 6190966u:goto L5e7776;
case 6190973u:goto L5e777d;
case 6190992u:goto L5e7790;
case 6191005u:goto L5e779d;
case 6191017u:goto L5e77a9;
case 6191024u:goto L5e77b0;
case 6191031u:goto L5e77b7;
case 6191038u:goto L5e77be;
case 6191045u:goto L5e77c5;
case 6191052u:goto L5e77cc;
case 6191067u:goto L5e77db;
case 6191076u:goto L5e77e4;
case 6191085u:goto L5e77ed;
case 6191093u:goto L5e77f5;
case 6191098u:goto L5e77fa;
case 6191105u:goto L5e7801;
case 6191110u:goto L5e7806;
case 6191117u:goto L5e780d;
case 6191122u:goto L5e7812;
case 6191129u:goto L5e7819;
default:goto out_flags;}
L5e76f0:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6190832u);r4=p;}
{u32 x=224u,p=r4-4;ST(u32,4,p,x,6190833u);r4=p;}
r6=r0;
{u32 t=6189824u,p=r4-4;ST(u32,4,p,6190845u,6190840u);r4=p;pc=t;goto out;}
L5e76fd:steps+=3;
r0=16u;
r1=r6;
{u32 t=6189856u,p=r4-4;ST(u32,4,p,6190857u,6190852u);r4=p;pc=t;goto out;}
L5e7709:steps+=2;
{u32 x=74u,p=r4-4;ST(u32,4,p,x,6190857u);r4=p;}
{u32 t=6189760u,p=r4-4;ST(u32,4,p,6190864u,6190859u);r4=p;pc=t;goto out;}
L5e7710:steps+=2;
{u32 x=70u,p=r4-4;ST(u32,4,p,x,6190864u);r4=p;}
{u32 t=6189760u,p=r4-4;ST(u32,4,p,6190871u,6190866u);r4=p;pc=t;goto out;}
L5e7717:steps+=2;
{u32 x=73u,p=r4-4;ST(u32,4,p,x,6190871u);r4=p;}
{u32 t=6189760u,p=r4-4;ST(u32,4,p,6190878u,6190873u);r4=p;pc=t;goto out;}
L5e771e:steps+=2;
{u32 x=70u,p=r4-4;ST(u32,4,p,x,6190878u);r4=p;}
{u32 t=6189760u,p=r4-4;ST(u32,4,p,6190885u,6190880u);r4=p;pc=t;goto out;}
L5e7725:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6190885u);r4=p;}
{u32 t=6189760u,p=r4-4;ST(u32,4,p,6190892u,6190887u);r4=p;pc=t;goto out;}
L5e772c:steps+=3;
r0=LD(u8,1,(197u+r6),6190892u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6190899u);r4=p;}
{u32 t=6189760u,p=r4-4;ST(u32,4,p,6190905u,6190900u);r4=p;pc=t;goto out;}
L5e7739:steps+=3;
r1=LD(u8,1,(198u+r6),6190905u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6190912u);r4=p;}
{u32 t=6189760u,p=r4-4;ST(u32,4,p,6190918u,6190913u);r4=p;pc=t;goto out;}
L5e7746:steps+=3;
r2=LD(u8,1,(199u+r6),6190918u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6190925u);r4=p;}
{u32 t=6189760u,p=r4-4;ST(u32,4,p,6190931u,6190926u);r4=p;pc=t;goto out;}
L5e7753:steps+=3;
r0=LD(u16,2,(200u+r6),6190931u);
r1=r6;
{u32 t=6189856u,p=r4-4;ST(u32,4,p,6190945u,6190940u);r4=p;pc=t;goto out;}
L5e7761:steps+=3;
r0=LD(u16,2,(202u+r6),6190945u);
r1=r6;
{u32 t=6189856u,p=r4-4;ST(u32,4,p,6190959u,6190954u);r4=p;pc=t;goto out;}
L5e776f:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6190959u);r4=p;}
{u32 t=6189760u,p=r4-4;ST(u32,4,p,6190966u,6190961u);r4=p;pc=t;goto out;}
L5e7776:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6190966u);r4=p;}
{u32 t=6189760u,p=r4-4;ST(u32,4,p,6190973u,6190968u);r4=p;pc=t;goto out;}
L5e777d:steps+=3;
{u32 x=r4,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6190976u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6190977u);r4+=4;goto out;}
L5e7790:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6190992u);r4=p;}
{u32 x=238u,p=r4-4;ST(u32,4,p,x,6190993u);r4=p;}
r6=r0;
{u32 t=6189824u,p=r4-4;ST(u32,4,p,6191005u,6191000u);r4=p;pc=t;goto out;}
L5e779d:steps+=3;
r0=14u;
r1=r6;
{u32 t=6189856u,p=r4-4;ST(u32,4,p,6191017u,6191012u);r4=p;pc=t;goto out;}
L5e77a9:steps+=2;
{u32 x=65u,p=r4-4;ST(u32,4,p,x,6191017u);r4=p;}
{u32 t=6189760u,p=r4-4;ST(u32,4,p,6191024u,6191019u);r4=p;pc=t;goto out;}
L5e77b0:steps+=2;
{u32 x=100u,p=r4-4;ST(u32,4,p,x,6191024u);r4=p;}
{u32 t=6189760u,p=r4-4;ST(u32,4,p,6191031u,6191026u);r4=p;pc=t;goto out;}
L5e77b7:steps+=2;
{u32 x=111u,p=r4-4;ST(u32,4,p,x,6191031u);r4=p;}
{u32 t=6189760u,p=r4-4;ST(u32,4,p,6191038u,6191033u);r4=p;pc=t;goto out;}
L5e77be:steps+=2;
{u32 x=98u,p=r4-4;ST(u32,4,p,x,6191038u);r4=p;}
{u32 t=6189760u,p=r4-4;ST(u32,4,p,6191045u,6191040u);r4=p;pc=t;goto out;}
L5e77c5:steps+=2;
{u32 x=101u,p=r4-4;ST(u32,4,p,x,6191045u);r4=p;}
{u32 t=6189760u,p=r4-4;ST(u32,4,p,6191052u,6191047u);r4=p;pc=t;goto out;}
L5e77cc:steps+=4;
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=100u;
r1=r6;
{u32 t=6189856u,p=r4-4;ST(u32,4,p,6191067u,6191062u);r4=p;pc=t;goto out;}
L5e77db:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r6;
{u32 t=6189856u,p=r4-4;ST(u32,4,p,6191076u,6191071u);r4=p;pc=t;goto out;}
L5e77e4:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r6;
{u32 t=6189856u,p=r4-4;ST(u32,4,p,6191085u,6191080u);r4=p;pc=t;goto out;}
L5e77ed:steps+=3;
r0=LD(u32,4,(64u+r6),6191085u);
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L5e7812;
L5e77f5:steps+=2;
{u32 x=r0,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L5e7806;
L5e77fa:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6191098u);r4=p;}
{u32 t=6189760u,p=r4-4;ST(u32,4,p,6191105u,6191100u);r4=p;pc=t;goto out;}
L5e7801:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6191108u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6191109u);r4+=4;goto out;}
L5e7806:steps+=2;
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6191110u);r4=p;}
{u32 t=6189760u,p=r4-4;ST(u32,4,p,6191117u,6191112u);r4=p;pc=t;goto out;}
L5e780d:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6191120u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6191121u);r4+=4;goto out;}
L5e7812:steps+=2;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6191122u);r4=p;}
{u32 t=6189760u,p=r4-4;ST(u32,4,p,6191129u,6191124u);r4=p;pc=t;goto out;}
L5e7819:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6191132u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6191133u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5e7820(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6191136u:goto L5e7820;
case 6191154u:goto L5e7832;
case 6191170u:goto L5e7842;
case 6191173u:goto L5e7845;
case 6191185u:goto L5e7851;
default:goto out_flags;}
L5e7820:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6191136u);r4=p;}
r6=LD(u32,4,(8u+r4),6191137u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6191141u);r4=p;}
r7=LD(u32,4,(20u+r4),6191142u);
{u32 x=r7,y=(65533u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5e7845;
L5e7832:steps+=6;
r0=LD(u32,4,(0u+r6),6191154u);
ST(u32,4,(20u+r0),11u,6191156u);
r1=LD(u32,4,(0u+r6),6191163u);
r2=LD(u32,4,(0u+r1),6191165u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6191167u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6191170u,6191168u);r4=p;pc=t;goto out;}
L5e7842:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5e7845:steps+=4;
r0=LD(u32,4,(16u+r4),6191173u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6191177u);r4=p;}
r0=r6;
{u32 t=6189824u,p=r4-4;ST(u32,4,p,6191185u,6191180u);r4=p;pc=t;goto out;}
L5e7851:steps+=6;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=(2u+r7);
{u32 x=LD(u32,4,r4,6191191u);r4+=4;r7=x;}
r1=r6;
{u32 x=LD(u32,4,r4,6191194u);r4+=4;r6=x;}
{pc=6189856u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5e7860(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6191200u:goto L5e7860;
case 6191215u:goto L5e786f;
default:goto out_flags;}
L5e7860:steps+=5;
r0=LD(u32,4,(8u+r4),6191200u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6191204u);r4=p;}
r6=LD(u32,4,(8u+r4),6191205u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6191209u);r4=p;}
{u32 t=6189760u,p=r4-4;ST(u32,4,p,6191215u,6191210u);r4=p;pc=t;goto out;}
L5e786f:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6191218u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6191219u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5e7880(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6191232u:goto L5e7880;
case 6191256u:goto L5e7898;
case 6191275u:goto L5e78ab;
case 6191282u:goto L5e78b2;
case 6191292u:goto L5e78bc;
case 6191300u:goto L5e78c4;
default:goto out_flags;}
L5e7880:steps+=7;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6191232u);r4=p;}
r6=LD(u32,4,(8u+r4),6191233u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6191237u);r4=p;}
r7=LD(u32,4,(332u+r6),6191238u);
{u32 x=216u,p=r4-4;ST(u32,4,p,x,6191244u);r4=p;}
r0=r6;
{u32 t=6189824u,p=r4-4;ST(u32,4,p,6191256u,6191251u);r4=p;pc=t;goto out;}
L5e7898:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(28u+r7),0u,6191259u);
{u32 x=LD(u8,1,(196u+r6),6191266u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e78b2;
L5e78ab:steps+=2;
r0=r6;
{u32 t=6190832u,p=r4-4;ST(u32,4,p,6191282u,6191277u);r4=p;pc=t;goto out;}
L5e78b2:steps+=3;
{u32 x=LD(u8,1,(204u+r6),6191282u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6191289u);r4+=4;r7=x;}
if(zf)goto L5e78c4;
L5e78bc:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6191294u);r4+=4;r6=x;}
{pc=6190992u;goto out_flags;}
L5e78c4:steps+=2;
{u32 x=LD(u32,4,r4,6191300u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6191301u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5e78d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6191312u:goto L5e78d0;
case 6191336u:goto L5e78e8;
case 6191344u:goto L5e78f0;
case 6191354u:goto L5e78fa;
case 6191367u:goto L5e7907;
case 6191372u:goto L5e790c;
case 6191381u:goto L5e7915;
case 6191390u:goto L5e791e;
case 6191396u:goto L5e7924;
case 6191408u:goto L5e7930;
case 6191411u:goto L5e7933;
case 6191417u:goto L5e7939;
case 6191422u:goto L5e793e;
case 6191424u:goto L5e7940;
case 6191432u:goto L5e7948;
case 6191439u:goto L5e794f;
case 6191443u:goto L5e7953;
case 6191464u:goto L5e7968;
case 6191469u:goto L5e796d;
case 6191471u:goto L5e796f;
case 6191483u:goto L5e797b;
case 6191498u:goto L5e798a;
case 6191508u:goto L5e7994;
case 6191522u:goto L5e79a2;
case 6191527u:goto L5e79a7;
case 6191540u:goto L5e79b4;
default:goto out_flags;}
L5e78d0:steps+=11;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6191312u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6191313u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6191314u);r4=p;}
r6=LD(u32,4,(16u+r4),6191315u);
r0=LD(u32,4,(68u+r6),6191319u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6191324u);r4=p;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(60u+r6),6191327u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r3,6191330u);
if(((sf^of)|zf))goto L5e790c;
L5e78e8:steps+=3;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6191336u);r4=p;}
r5=(16u+r0);
r4=(0u+r4);
L5e78f0:steps+=3;
r0=LD(u32,4,(0u+r5),6191344u);
r1=r6;
{u32 t=6189904u,p=r4-4;ST(u32,4,p,6191354u,6191349u);r4=p;pc=t;goto out;}
L5e78fa:steps+=5;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r5,y=(84u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r7,y=(LD(u32,4,(60u+r6),6191362u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6191344u;goto out_flags;}goto L5e78f0;}
L5e7907:steps+=2;
ST(u32,4,(16u+r4),r3,6191367u);
{u32 x=LD(u32,4,r4,6191371u);r4+=4;r5=x;}
L5e790c:steps+=2;
{u32 x=LD(u8,1,(177u+r6),6191372u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5e796d;
L5e7915:steps+=2;
{u32 x=LD(u8,1,(212u+r6),6191381u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5e796d;
L5e791e:steps+=2;
{u32 x=LD(u32,4,(56u+r6),6191390u),y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5e796d;
L5e7924:steps+=5;
r1=LD(u32,4,(60u+r6),6191396u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(68u+r6),6191401u);
r3=(r3&4294967040u)|((((u32)(1u))<<0)&255u);
if(((sf^of)|zf))goto L5e7948;
L5e7930:steps+=1;
{u32 x=r0,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L5e7933:steps+=2;
{u32 x=LD(u32,4,(4294967292u+r0),6191411u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L5e793e;
L5e7939:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6191417u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5e7940;
L5e793e:steps+=1;
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r3=(r3&4294967040u)|((((u32)(z))<<0)&255u);}
L5e7940:steps+=3;
{u32 x=r0,y=(84u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(!zf){if(steps>=X->end){pc=6191411u;goto out_flags;}goto L5e7933;}
L5e7948:steps+=2;
{u32 x=LD(u32,4,(12u+r4),6191432u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e796f;
L5e794f:steps+=2;
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e796f;
L5e7953:steps+=8;
r0=LD(u32,4,(0u+r6),6191443u);
ST(u32,4,(20u+r0),75u,6191445u);
r1=LD(u32,4,(0u+r6),6191452u);
r2=LD(u32,4,(4u+r1),6191454u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6191457u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6191459u);r4=p;}
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r3=(r3&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 t=r2,p=r4-4;ST(u32,4,p,6191464u,6191462u);r4=p;pc=t;goto out;}
L5e7968:steps+=2;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L5e796f;
L5e796d:steps+=1;
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r3=(r3&4294967040u)|((((u32)(z))<<0)&255u);}
L5e796f:steps+=4;
{u32 x=LD(u8,1,(177u+r6),6191471u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r1=r6;
{u32 x=LD(u32,4,r4,6191480u);r4+=4;r7=x;}
if(zf)goto L5e798a;
L5e797b:steps+=5;
{u32 x=LD(u32,4,r4,6191483u);r4+=4;r6=x;}
r0=201u;
{u32 x=LD(u32,4,r4,6191489u);r4+=4;r3=x;}
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=6190448u;goto out_flags;}
L5e798a:steps+=3;
{u32 x=LD(u8,1,(212u+r6),6191498u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6191505u);r4+=4;r6=x;}
if(zf)goto L5e79a2;
L5e7994:steps+=4;
r0=194u;
{u32 x=LD(u32,4,r4,6191513u);r4+=4;r3=x;}
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=6190448u;goto out_flags;}
L5e79a2:steps+=3;
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6191524u);r4+=4;r3=x;}
if(zf)goto L5e79b4;
L5e79a7:steps+=3;
r0=192u;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=6190448u;goto out_flags;}
L5e79b4:steps+=3;
r0=193u;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=6190448u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5e79d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6191568u:goto L5e79d0;
case 6191597u:goto L5e79ed;
case 6191608u:goto L5e79f8;
case 6191616u:goto L5e7a00;
case 6191627u:goto L5e7a0b;
case 6191636u:goto L5e7a14;
case 6191645u:goto L5e7a1d;
case 6191658u:goto L5e7a2a;
case 6191663u:goto L5e7a2f;
case 6191676u:goto L5e7a3c;
case 6191681u:goto L5e7a41;
case 6191694u:goto L5e7a4e;
case 6191707u:goto L5e7a5b;
case 6191710u:goto L5e7a5e;
case 6191724u:goto L5e7a6c;
case 6191729u:goto L5e7a71;
case 6191730u:goto L5e7a72;
case 6191741u:goto L5e7a7d;
case 6191746u:goto L5e7a82;
case 6191755u:goto L5e7a8b;
default:goto out_flags;}
L5e79d0:steps+=7;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6191568u);r4=p;}
r6=LD(u32,4,(8u+r4),6191569u);
{u32 x=LD(u8,1,(177u+r6),6191573u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6191580u);r4=p;}
r7=LD(u32,4,(332u+r6),6191581u);
ST(u32,4,(12u+r4),r7,6191587u);
if(!zf)goto L5e7a72;
L5e79ed:steps+=4;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6191597u);r4=p;}
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=LD(u32,4,(228u+r6),6191600u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5e7a71;
L5e79f8:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6191608u);r4=p;}
r3=(232u+r6);

L5e7a00:steps+=3;
{u32 x=LD(u8,1,(212u+r6),6191616u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(0u+r3),6191623u);
if(zf)goto L5e7a41;
L5e7a0b:steps+=2;
{u32 x=LD(u32,4,(300u+r6),6191627u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5e7a2f;
L5e7a14:steps+=2;
{u32 x=LD(u32,4,(308u+r6),6191636u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5e7a5e;
L5e7a1d:steps+=5;
r0=LD(u32,4,(20u+r7),6191645u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6191648u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6191650u);r4=p;}
r1=r6;
{u32 t=6190160u,p=r4-4;ST(u32,4,p,6191658u,6191653u);r4=p;pc=t;goto out;}
L5e7a2a:steps+=2;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L5e7a5e;
L5e7a2f:steps+=5;
r1=LD(u32,4,(24u+r7),6191663u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6191666u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6191668u);r4=p;}
r1=r6;
{u32 t=6190160u,p=r4-4;ST(u32,4,p,6191676u,6191671u);r4=p;pc=t;goto out;}
L5e7a3c:steps+=2;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L5e7a5e;
L5e7a41:steps+=5;
r2=LD(u32,4,(20u+r7),6191681u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6191684u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6191686u);r4=p;}
r1=r6;
{u32 t=6190160u,p=r4-4;ST(u32,4,p,6191694u,6191689u);r4=p;pc=t;goto out;}
L5e7a4e:steps+=5;
r0=LD(u32,4,(24u+r7),6191694u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6191697u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6191699u);r4=p;}
r1=r6;
{u32 t=6190160u,p=r4-4;ST(u32,4,p,6191707u,6191702u);r4=p;pc=t;goto out;}
L5e7a5b:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5e7a5e:steps+=4;
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r3,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r5,y=(LD(u32,4,(228u+r6),6191716u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6191616u;goto out_flags;}goto L5e7a00;}
L5e7a6c:steps+=2;
r7=LD(u32,4,(20u+r4),6191724u);
{u32 x=LD(u32,4,r4,6191728u);r4+=4;r3=x;}
L5e7a71:steps+=1;
{u32 x=LD(u32,4,r4,6191729u);r4+=4;r5=x;}
L5e7a72:steps+=3;
r1=LD(u32,4,(188u+r6),6191730u);
{u32 x=r1,y=(LD(u32,4,(28u+r7),6191736u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e7a8b;
L5e7a7d:steps+=1;
{u32 t=6190400u,p=r4-4;ST(u32,4,p,6191746u,6191741u);r4=p;pc=t;goto out;}
L5e7a82:steps+=2;
r2=LD(u32,4,(188u+r6),6191746u);
ST(u32,4,(28u+r7),r2,6191752u);
L5e7a8b:steps+=4;
{u32 x=LD(u32,4,r4,6191755u);r4+=4;r7=x;}
r0=r6;
{u32 x=LD(u32,4,r4,6191758u);r4+=4;r6=x;}
{pc=6190624u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5e7aa0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6191776u:goto L5e7aa0;
case 6191790u:goto L5e7aae;
default:goto out_flags;}
L5e7aa0:steps+=3;
r0=LD(u32,4,(4u+r4),6191776u);
{u32 x=217u,p=r4-4;ST(u32,4,p,x,6191780u);r4=p;}
{u32 t=6189824u,p=r4-4;ST(u32,4,p,6191790u,6191785u);r4=p;pc=t;goto out;}
L5e7aae:steps+=2;
{u32 x=LD(u32,4,r4,6191790u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6191791u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5e7ab0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6191792u:goto L5e7ab0;
case 6191811u:goto L5e7ac3;
case 6191824u:goto L5e7ad0;
case 6191829u:goto L5e7ad5;
case 6191838u:goto L5e7ade;
case 6191849u:goto L5e7ae9;
case 6191858u:goto L5e7af2;
case 6191863u:goto L5e7af7;
case 6191869u:goto L5e7afd;
case 6191879u:goto L5e7b07;
case 6191882u:goto L5e7b0a;
case 6191887u:goto L5e7b0f;
case 6191897u:goto L5e7b19;
case 6191900u:goto L5e7b1c;
case 6191911u:goto L5e7b27;
case 6191923u:goto L5e7b33;
default:goto out_flags;}
L5e7ab0:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6191792u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6191793u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6191794u);r4=p;}
r7=LD(u32,4,(16u+r4),6191795u);
{u32 x=216u,p=r4-4;ST(u32,4,p,x,6191799u);r4=p;}
r0=r7;
{u32 t=6189824u,p=r4-4;ST(u32,4,p,6191811u,6191806u);r4=p;pc=t;goto out;}
L5e7ac3:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r3=(72u+r7);
goto L5e7ad0;
L5e7ad0:steps+=2;
{u32 x=LD(u32,4,(0u+r3),6191824u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e7ade;
L5e7ad5:steps+=3;
r0=r6;
r1=r7;
{u32 t=6189904u,p=r4-4;ST(u32,4,p,6191838u,6191833u);r4=p;pc=t;goto out;}
L5e7ade:steps+=4;
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r3,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6191824u;goto out_flags;}goto L5e7ad0;}
L5e7ae9:steps+=2;
{u32 x=LD(u8,1,(177u+r7),6191849u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5e7b27;
L5e7af2:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r3=(104u+r7);
L5e7af7:steps+=2;
{u32 x=LD(u32,4,(4294967280u+r3),6191863u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e7b0a;
L5e7afd:steps+=4;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6191869u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6191871u);r4=p;}
r1=r7;
{u32 t=6190160u,p=r4-4;ST(u32,4,p,6191879u,6191874u);r4=p;pc=t;goto out;}
L5e7b07:steps+=1;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5e7b0a:steps+=2;
{u32 x=LD(u32,4,(0u+r3),6191882u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e7b1c;
L5e7b0f:steps+=4;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6191887u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6191889u);r4=p;}
r1=r7;
{u32 t=6190160u,p=r4-4;ST(u32,4,p,6191897u,6191892u);r4=p;pc=t;goto out;}
L5e7b19:steps+=1;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5e7b1c:steps+=4;
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r3,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6191863u;goto out_flags;}goto L5e7af7;}
L5e7b27:steps+=3;
{u32 x=217u,p=r4-4;ST(u32,4,p,x,6191911u);r4=p;}
r0=r7;
{u32 t=6189824u,p=r4-4;ST(u32,4,p,6191923u,6191918u);r4=p;pc=t;goto out;}
L5e7b33:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6191926u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6191927u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6191928u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6191929u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5e7b40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6191936u:goto L5e7b40;
case 6191948u:goto L5e7b4c;
default:goto out_flags;}
L5e7b40:steps+=6;
r0=LD(u32,4,(4u+r6),6191936u);
r1=LD(u32,4,(0u+r0),6191939u);
{u32 x=32u,p=r4-4;ST(u32,4,p,x,6191941u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6191943u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6191945u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6191948u,6191946u);r4=p;pc=t;goto out;}
L5e7b4c:steps+=11;
ST(u32,4,(332u+r6),r0,6191948u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(0u+r0),6191232u,6191957u);
ST(u32,4,(4u+r0),6191312u,6191963u);
ST(u32,4,(8u+r0),6191568u,6191970u);
ST(u32,4,(12u+r0),6191776u,6191977u);
ST(u32,4,(16u+r0),6191792u,6191984u);
ST(u32,4,(20u+r0),6191136u,6191991u);
ST(u32,4,(24u+r0),6191200u,6191998u);
ST(u32,4,(28u+r0),0u,6192005u);
{pc=LD(u32,4,r4,6192012u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5e7b90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6192016u:goto L5e7b90;
default:goto out_flags;}
L5e7b90:steps+=9;
r1=LD(u32,4,(0u+r0),6192016u);
ST(u32,4,(20u+r1),54u,6192018u);
r2=LD(u32,4,(0u+r0),6192025u);
r1=LD(u32,4,(4u+r4),6192027u);
ST(u32,4,(24u+r2),r1,6192031u);
r2=LD(u32,4,(0u+r0),6192034u);
ST(u32,4,(4u+r4),r0,6192036u);
r0=LD(u32,4,(0u+r2),6192040u);
{pc=r0;if(steps>=X->end)goto out_flags;goto dispatch;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5e7bb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6192048u:goto L5e7bb0;
case 6192076u:goto L5e7bcc;
case 6192085u:goto L5e7bd5;
case 6192088u:goto L5e7bd8;
case 6192095u:goto L5e7bdf;
case 6192104u:goto L5e7be8;
case 6192112u:goto L5e7bf0;
case 6192117u:goto L5e7bf5;
case 6192138u:goto L5e7c0a;
case 6192141u:goto L5e7c0d;
case 6192155u:goto L5e7c1b;
case 6192160u:goto L5e7c20;
case 6192169u:goto L5e7c29;
case 6192177u:goto L5e7c31;
case 6192184u:goto L5e7c38;
case 6192193u:goto L5e7c41;
case 6192200u:goto L5e7c48;
case 6192211u:goto L5e7c53;
case 6192213u:goto L5e7c55;
case 6192221u:goto L5e7c5d;
case 6192225u:goto L5e7c61;
case 6192232u:goto L5e7c68;
case 6192243u:goto L5e7c73;
case 6192246u:goto L5e7c76;
case 6192254u:goto L5e7c7e;
case 6192258u:goto L5e7c82;
case 6192290u:goto L5e7ca2;
case 6192300u:goto L5e7cac;
case 6192302u:goto L5e7cae;
default:goto out_flags;}
L5e7bb0:steps+=11;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6192048u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6192049u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6192050u);r4=p;}
r5=LD(u32,4,(24u+r4),6192051u);
{u32 x=r5,y=(999999984u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6192061u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6192062u);r4=p;}
r7=LD(u32,4,(24u+r4),6192063u);
r0=LD(u32,4,(4u+r7),6192067u);
ST(u32,4,(16u+r4),r0,6192070u);
if((cf|zf))goto L5e7bd8;
L5e7bcc:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6192076u);r4=p;}
r0=r7;
{u32 t=6192016u,p=r4-4;ST(u32,4,p,6192085u,6192080u);r4=p;pc=t;goto out;}
L5e7bd5:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5e7bd8:steps+=3;
r0=r5;
{u32 x=r0,y=(7u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if((cf|zf))goto L5e7be8;
L5e7bdf:steps+=3;
r1=8u;
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r5,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
L5e7be8:steps+=3;
r6=LD(u32,4,(28u+r4),6192104u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L5e7bf5;
L5e7bf0:steps+=2;
{u32 x=r6,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L5e7c0d;
L5e7bf5:steps+=8;
r2=LD(u32,4,(0u+r7),6192117u);
ST(u32,4,(20u+r2),14u,6192119u);
r0=LD(u32,4,(0u+r7),6192126u);
ST(u32,4,(24u+r0),r6,6192128u);
r1=LD(u32,4,(0u+r7),6192131u);
r2=LD(u32,4,(0u+r1),6192133u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6192135u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6192138u,6192136u);r4=p;pc=t;goto out;}
L5e7c0a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5e7c0d:steps+=5;
r0=LD(u32,4,(16u+r4),6192141u);
r0=LD(u32,4,(52u+r0+(r6<<2)),6192145u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e7c31;
L5e7c1b:steps+=1;
goto L5e7c20;
L5e7c20:steps+=2;
{u32 x=LD(u32,4,(8u+r0),6192160u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5e7cae;
L5e7c29:steps+=4;
r3=r0;
r0=LD(u32,4,(0u+r0),6192171u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6192160u;goto out_flags;}goto L5e7c20;}
L5e7c31:steps+=3;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=(16u+r5);
if(!zf)goto L5e7c41;
L5e7c38:steps+=2;
r6=LD(u32,4,(7294672u+(r6<<2)),6192184u);
goto L5e7c48;
L5e7c41:steps+=1;
r6=LD(u32,4,(7294680u+(r6<<2)),6192193u);
L5e7c48:steps+=4;
r0=1000000000u;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5e7c55;
L5e7c53:steps+=1;
r6=r0;
L5e7c55:steps+=2;
r0=(0u+r6+(r7<<0));
{u32 t=6247024u,p=r4-4;ST(u32,4,p,6192221u,6192216u);r4=p;pc=t;goto out;}
L5e7c5d:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5e7c82;
L5e7c61:steps+=3;
{u32 k=(1u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(50u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5e7c76;
L5e7c68:steps+=3;
r0=LD(u32,4,(24u+r4),6192232u);
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6192236u);r4=p;}
{u32 t=6192016u,p=r4-4;ST(u32,4,p,6192243u,6192238u);r4=p;pc=t;goto out;}
L5e7c73:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5e7c76:steps+=2;
r0=(0u+r6+(r7<<0));
{u32 t=6247024u,p=r4-4;ST(u32,4,p,6192254u,6192249u);r4=p;pc=t;goto out;}
L5e7c7e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6192225u;goto out_flags;}goto L5e7c61;}
L5e7c82:steps+=9;
r1=LD(u32,4,(16u+r4),6192258u);
r2=(0u+r6+(r7<<0));
{u32 x=LD(u32,4,(76u+r1),6192265u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(76u+r1),z,6192265u);}
{u32 x=r6,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r0),0u,6192272u);
ST(u32,4,(4u+r0),0u,6192278u);
ST(u32,4,(8u+r0),r6,6192285u);
if(!zf)goto L5e7cac;
L5e7ca2:steps+=3;
r2=LD(u32,4,(28u+r4),6192290u);
ST(u32,4,(52u+r1+(r2<<2)),r0,6192294u);
goto L5e7cae;
L5e7cac:steps+=1;
ST(u32,4,(0u+r3),r0,6192300u);
L5e7cae:steps+=12;
r1=LD(u32,4,(4u+r0),6192302u);
{u32 x=LD(u32,4,r4,6192305u);r4+=4;r7=x;}
r2=(16u+r1+(r0<<0));
{u32 x=r1,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(8u+r0),6192312u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6192312u);}
{u32 x=LD(u32,4,r4,6192315u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6192316u);r4+=4;r5=x;}
ST(u32,4,(4u+r0),r1,6192317u);
r0=r2;
{u32 x=LD(u32,4,r4,6192322u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6192323u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6192324u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5e7cd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6192336u:goto L5e7cd0;
case 6192359u:goto L5e7ce7;
case 6192368u:goto L5e7cf0;
case 6192371u:goto L5e7cf3;
case 6192378u:goto L5e7cfa;
case 6192387u:goto L5e7d03;
case 6192395u:goto L5e7d0b;
case 6192400u:goto L5e7d10;
case 6192421u:goto L5e7d25;
case 6192424u:goto L5e7d28;
case 6192432u:goto L5e7d30;
case 6192438u:goto L5e7d36;
case 6192449u:goto L5e7d41;
case 6192452u:goto L5e7d44;
default:goto out_flags;}
L5e7cd0:steps+=9;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6192336u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6192337u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6192338u);r4=p;}
r6=LD(u32,4,(16u+r4),6192339u);
r3=LD(u32,4,(4u+r6),6192343u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6192346u);r4=p;}
r7=LD(u32,4,(28u+r4),6192347u);
{u32 x=r7,y=(999999984u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5e7cf3;
L5e7ce7:steps+=3;
{u32 x=3u,p=r4-4;ST(u32,4,p,x,6192359u);r4=p;}
r0=r6;
{u32 t=6192016u,p=r4-4;ST(u32,4,p,6192368u,6192363u);r4=p;pc=t;goto out;}
L5e7cf0:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5e7cf3:steps+=3;
r0=r7;
{u32 x=r0,y=(7u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if((cf|zf))goto L5e7d03;
L5e7cfa:steps+=3;
r1=8u;
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L5e7d03:steps+=3;
r5=LD(u32,4,(24u+r4),6192387u);
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L5e7d10;
L5e7d0b:steps+=2;
{u32 x=r5,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L5e7d28;
L5e7d10:steps+=8;
r2=LD(u32,4,(0u+r6),6192400u);
ST(u32,4,(20u+r2),14u,6192402u);
r0=LD(u32,4,(0u+r6),6192409u);
ST(u32,4,(24u+r0),r5,6192411u);
r1=LD(u32,4,(0u+r6),6192414u);
r2=LD(u32,4,(0u+r1),6192416u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6192418u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6192421u,6192419u);r4=p;pc=t;goto out;}
L5e7d25:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5e7d28:steps+=2;
r0=(16u+r7);
{u32 t=6247024u,p=r4-4;ST(u32,4,p,6192432u,6192427u);r4=p;pc=t;goto out;}
L5e7d30:steps+=3;
r6=r0;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5e7d44;
L5e7d36:steps+=3;
r0=LD(u32,4,(20u+r4),6192438u);
{u32 x=4u,p=r4-4;ST(u32,4,p,x,6192442u);r4=p;}
{u32 t=6192016u,p=r4-4;ST(u32,4,p,6192449u,6192444u);r4=p;pc=t;goto out;}
L5e7d41:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5e7d44:steps+=13;
r0=(16u+r7);
{u32 x=LD(u32,4,(76u+r3),6192455u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(76u+r3),z,6192455u);}
r1=LD(u32,4,(60u+r3+(r5<<2)),6192458u);
ST(u32,4,(4u+r6),r7,6192462u);
{u32 x=LD(u32,4,r4,6192465u);r4+=4;r7=x;}
ST(u32,4,(0u+r6),r1,6192466u);
ST(u32,4,(8u+r6),0u,6192468u);
ST(u32,4,(60u+r3+(r5<<2)),r6,6192475u);
r0=(16u+r6);
{u32 x=LD(u32,4,r4,6192482u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6192483u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6192484u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6192485u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5e7d70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6192496u:goto L5e7d70;
case 6192526u:goto L5e7d8e;
case 6192542u:goto L5e7d9e;
case 6192545u:goto L5e7da1;
case 6192553u:goto L5e7da9;
case 6192555u:goto L5e7dab;
case 6192574u:goto L5e7dbe;
case 6192587u:goto L5e7dcb;
case 6192592u:goto L5e7dd0;
case 6192602u:goto L5e7dda;
case 6192604u:goto L5e7ddc;
case 6192625u:goto L5e7df1;
case 6192634u:goto L5e7dfa;
case 6192640u:goto L5e7e00;
case 6192654u:goto L5e7e0e;
case 6192660u:goto L5e7e14;
default:goto out_flags;}
L5e7d70:steps+=13;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6192496u);r4=p;}
r3=LD(u32,4,(16u+r4),6192497u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=999999984u;
SAVE_REGS;SAVE_FLAGS;*X->eip=6192508u;if(X->exec(X->cpu,1,897648164864ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6192508u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6192510u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6192511u);r4=p;}
r6=LD(u32,4,(16u+r4),6192512u);
r5=LD(u32,4,(4u+r6),6192516u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6192519u);r4=p;}
r7=r0;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L5e7da1;
L5e7d8e:steps+=6;
r0=LD(u32,4,(0u+r6),6192526u);
ST(u32,4,(20u+r0),70u,6192528u);
r1=LD(u32,4,(0u+r6),6192535u);
r2=LD(u32,4,(0u+r1),6192537u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6192539u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6192542u,6192540u);r4=p;pc=t;goto out;}
L5e7d9e:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5e7da1:steps+=3;
r0=LD(u32,4,(32u+r4),6192545u);
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L5e7dab;
L5e7da9:steps+=1;
r7=r0;
L5e7dab:steps+=8;
r1=LD(u32,4,(24u+r4),6192555u);
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6192563u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6192564u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6192565u);r4=p;}
ST(u32,4,(80u+r5),r7,6192566u);
{u32 t=6192048u,p=r4-4;ST(u32,4,p,6192574u,6192569u);r4=p;pc=t;goto out;}
L5e7dbe:steps+=5;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(32u+r4),6192579u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=r0;
if((cf|zf))goto L5e7e14;
L5e7dcb:steps+=1;
goto L5e7dd0;
L5e7dd0:steps+=4;
r0=LD(u32,4,(32u+r4),6192592u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5e7ddc;
L5e7dda:steps+=1;
r7=r0;
L5e7ddc:steps+=8;
r0=LD(u32,4,(24u+r4),6192604u);
r1=LD(u32,4,(20u+r4),6192608u);
r2=r7;
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6192617u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6192618u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6192619u);r4=p;}
{u32 t=6192336u,p=r4-4;ST(u32,4,p,6192625u,6192620u);r4=p;pc=t;goto out;}
L5e7df1:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=r7;
if((cf|zf))goto L5e7e0e;
L5e7dfa:steps+=1;
r3=(0u+r3);
L5e7e00:steps+=5;
ST(u32,4,(0u+r5+(r6<<2)),r0,6192640u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(!zf){if(steps>=X->end){pc=6192640u;goto out_flags;}goto L5e7e00;}
L5e7e0e:steps+=2;
{u32 x=r6,y=(LD(u32,4,(32u+r4),6192654u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=6192592u;goto out_flags;}goto L5e7dd0;}
L5e7e14:steps+=6;
{u32 x=LD(u32,4,r4,6192660u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6192661u);r4+=4;r6=x;}
r0=r5;
{u32 x=LD(u32,4,r4,6192664u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6192665u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6192666u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5e7e20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6192672u:goto L5e7e20;
case 6192705u:goto L5e7e41;
case 6192721u:goto L5e7e51;
case 6192724u:goto L5e7e54;
case 6192732u:goto L5e7e5c;
case 6192734u:goto L5e7e5e;
case 6192753u:goto L5e7e71;
case 6192766u:goto L5e7e7e;
case 6192768u:goto L5e7e80;
case 6192778u:goto L5e7e8a;
case 6192780u:goto L5e7e8c;
case 6192806u:goto L5e7ea6;
case 6192815u:goto L5e7eaf;
case 6192816u:goto L5e7eb0;
case 6192830u:goto L5e7ebe;
case 6192836u:goto L5e7ec4;
default:goto out_flags;}
L5e7e20:steps+=14;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6192672u);r4=p;}
r3=LD(u32,4,(16u+r4),6192673u);
{u32 k=(7u)&31;if(k){u32 x=r3;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=999999984u;
SAVE_REGS;SAVE_FLAGS;*X->eip=6192687u;if(X->exec(X->cpu,1,897648164864ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6192687u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6192689u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6192690u);r4=p;}
r6=LD(u32,4,(16u+r4),6192691u);
r5=LD(u32,4,(4u+r6),6192695u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6192698u);r4=p;}
r7=r0;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L5e7e54;
L5e7e41:steps+=6;
r0=LD(u32,4,(0u+r6),6192705u);
ST(u32,4,(20u+r0),70u,6192707u);
r1=LD(u32,4,(0u+r6),6192714u);
r2=LD(u32,4,(0u+r1),6192716u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6192718u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6192721u,6192719u);r4=p;pc=t;goto out;}
L5e7e51:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5e7e54:steps+=3;
r0=LD(u32,4,(32u+r4),6192724u);
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L5e7e5e;
L5e7e5c:steps+=1;
r7=r0;
L5e7e5e:steps+=8;
r1=LD(u32,4,(24u+r4),6192734u);
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6192742u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6192743u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6192744u);r4=p;}
ST(u32,4,(80u+r5),r7,6192745u);
{u32 t=6192048u,p=r4-4;ST(u32,4,p,6192753u,6192748u);r4=p;pc=t;goto out;}
L5e7e71:steps+=5;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(32u+r4),6192758u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=r0;
if((cf|zf))goto L5e7ec4;
L5e7e7e:steps+=1;
r7=r7;
L5e7e80:steps+=4;
r0=LD(u32,4,(32u+r4),6192768u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5e7e8c;
L5e7e8a:steps+=1;
r7=r0;
L5e7e8c:steps+=9;
r0=LD(u32,4,(24u+r4),6192780u);
r1=LD(u32,4,(20u+r4),6192784u);
r2=r7;
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(28u+r4),6192790u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 k=(7u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6192798u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6192799u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6192800u);r4=p;}
{u32 t=6192336u,p=r4-4;ST(u32,4,p,6192806u,6192801u);r4=p;pc=t;goto out;}
L5e7ea6:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=r7;
if((cf|zf))goto L5e7ebe;
L5e7eaf:steps+=1;

L5e7eb0:steps+=5;
ST(u32,4,(0u+r5+(r6<<2)),r0,6192816u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(!zf){if(steps>=X->end){pc=6192816u;goto out_flags;}goto L5e7eb0;}
L5e7ebe:steps+=2;
{u32 x=r6,y=(LD(u32,4,(32u+r4),6192830u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=6192768u;goto out_flags;}goto L5e7e80;}
L5e7ec4:steps+=6;
{u32 x=LD(u32,4,r4,6192836u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6192837u);r4+=4;r6=x;}
r0=r5;
{u32 x=LD(u32,4,r4,6192840u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6192841u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6192842u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5e7ed0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6192848u:goto L5e7ed0;
case 6192867u:goto L5e7ee3;
case 6192888u:goto L5e7ef8;
case 6192891u:goto L5e7efb;
case 6192900u:goto L5e7f04;
default:goto out_flags;}
L5e7ed0:steps+=8;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6192848u);r4=p;}
r3=LD(u32,4,(12u+r4),6192849u);
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6192856u);r4=p;}
r6=LD(u32,4,(12u+r4),6192857u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6192861u);r4=p;}
r7=LD(u32,4,(4u+r6),6192862u);
if(zf)goto L5e7efb;
L5e7ee3:steps+=8;
r0=LD(u32,4,(0u+r6),6192867u);
ST(u32,4,(20u+r0),14u,6192869u);
r1=LD(u32,4,(0u+r6),6192876u);
ST(u32,4,(24u+r1),r3,6192878u);
r2=LD(u32,4,(0u+r6),6192881u);
r0=LD(u32,4,(0u+r2),6192883u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6192885u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6192888u,6192886u);r4=p;pc=t;goto out;}
L5e7ef8:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5e7efb:steps+=4;
{u32 x=120u,p=r4-4;ST(u32,4,p,x,6192891u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6192893u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6192894u);r4=p;}
{u32 t=6192048u,p=r4-4;ST(u32,4,p,6192900u,6192895u);r4=p;pc=t;goto out;}
L5e7f04:steps+=18;
r1=LD(u32,4,(44u+r4),6192900u);
r2=LD(u32,4,(40u+r4),6192904u);
ST(u32,4,(4u+r0),r1,6192908u);
r1=LD(u32,4,(48u+r4),6192911u);
ST(u32,4,(8u+r0),r2,6192915u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(36u+r4),6192918u)))<<0)&255u);
ST(u32,4,(0u+r0),0u,6192922u);
ST(u32,4,(12u+r0),r1,6192928u);
ST(u8,1,(32u+r0),((r2>>0)&255u),6192931u);
ST(u8,1,(34u+r0),0u,6192934u);
r1=LD(u32,4,(68u+r7),6192938u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(36u+r0),r1,6192944u);
ST(u32,4,(68u+r7),r0,6192947u);
{u32 x=LD(u32,4,r4,6192950u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6192951u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6192952u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6192953u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5e7f40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6192960u:goto L5e7f40;
case 6192979u:goto L5e7f53;
case 6193000u:goto L5e7f68;
case 6193003u:goto L5e7f6b;
case 6193012u:goto L5e7f74;
default:goto out_flags;}
L5e7f40:steps+=8;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6192960u);r4=p;}
r3=LD(u32,4,(12u+r4),6192961u);
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6192968u);r4=p;}
r6=LD(u32,4,(12u+r4),6192969u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6192973u);r4=p;}
r7=LD(u32,4,(4u+r6),6192974u);
if(zf)goto L5e7f6b;
L5e7f53:steps+=8;
r0=LD(u32,4,(0u+r6),6192979u);
ST(u32,4,(20u+r0),14u,6192981u);
r1=LD(u32,4,(0u+r6),6192988u);
ST(u32,4,(24u+r1),r3,6192990u);
r2=LD(u32,4,(0u+r6),6192993u);
r0=LD(u32,4,(0u+r2),6192995u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6192997u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6193000u,6192998u);r4=p;pc=t;goto out;}
L5e7f68:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5e7f6b:steps+=4;
{u32 x=120u,p=r4-4;ST(u32,4,p,x,6193003u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6193005u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6193006u);r4=p;}
{u32 t=6192048u,p=r4-4;ST(u32,4,p,6193012u,6193007u);r4=p;pc=t;goto out;}
L5e7f74:steps+=18;
r1=LD(u32,4,(44u+r4),6193012u);
r2=LD(u32,4,(40u+r4),6193016u);
ST(u32,4,(4u+r0),r1,6193020u);
r1=LD(u32,4,(48u+r4),6193023u);
ST(u32,4,(8u+r0),r2,6193027u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(36u+r4),6193030u)))<<0)&255u);
ST(u32,4,(0u+r0),0u,6193034u);
ST(u32,4,(12u+r0),r1,6193040u);
ST(u8,1,(32u+r0),((r2>>0)&255u),6193043u);
ST(u8,1,(34u+r0),0u,6193046u);
r1=LD(u32,4,(72u+r7),6193050u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(36u+r0),r1,6193056u);
ST(u32,4,(72u+r7),r0,6193059u);
{u32 x=LD(u32,4,r4,6193062u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6193063u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6193064u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6193065u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5e7fb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6193072u:goto L5e7fb0;
case 6193098u:goto L5e7fca;
case 6193104u:goto L5e7fd0;
case 6193109u:goto L5e7fd5;
case 6193128u:goto L5e7fe8;
case 6193135u:goto L5e7fef;
case 6193142u:goto L5e7ff6;
case 6193147u:goto L5e7ffb;
case 6193172u:goto L5e8014;
case 6193179u:goto L5e801b;
case 6193187u:goto L5e8023;
case 6193194u:goto L5e802a;
case 6193198u:goto L5e802e;
case 6193205u:goto L5e8035;
case 6193214u:goto L5e803e;
case 6193219u:goto L5e8043;
case 6193226u:goto L5e804a;
case 6193232u:goto L5e8050;
case 6193237u:goto L5e8055;
case 6193257u:goto L5e8069;
case 6193262u:goto L5e806e;
case 6193275u:goto L5e807b;
case 6193279u:goto L5e807f;
case 6193295u:goto L5e808f;
case 6193323u:goto L5e80ab;
case 6193330u:goto L5e80b2;
case 6193337u:goto L5e80b9;
case 6193344u:goto L5e80c0;
case 6193349u:goto L5e80c5;
case 6193369u:goto L5e80d9;
case 6193374u:goto L5e80de;
case 6193387u:goto L5e80eb;
case 6193391u:goto L5e80ef;
case 6193407u:goto L5e80ff;
case 6193433u:goto L5e8119;
case 6193440u:goto L5e8120;
default:goto out_flags;}
L5e7fb0:steps+=12;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6193072u);r4=p;}
r3=LD(u32,4,(8u+r4),6193073u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6193077u);r4=p;}
r5=LD(u32,4,(4u+r3),6193078u);
r0=LD(u32,4,(68u+r5),6193081u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6193084u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6193085u);r4=p;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r5,6193092u);
if(zf)goto L5e7fef;
L5e7fca:steps+=1;
r3=(0u+r3);
L5e7fd0:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6193104u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5e7fe8;
L5e7fd5:steps+=7;
r1=LD(u32,4,(8u+r0),6193109u);
r6=LD(u32,4,(12u+r0),6193112u);
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r7,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r6=LD(u32,4,(4u+r0),6193120u);
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r2,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L5e7fe8:steps+=3;
r0=LD(u32,4,(36u+r0),6193128u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6193104u;goto out_flags;}goto L5e7fd0;}
L5e7fef:steps+=3;
r0=LD(u32,4,(72u+r5),6193135u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e801b;
L5e7ff6:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6193142u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5e8014;
L5e7ffb:steps+=9;
r1=LD(u32,4,(8u+r0),6193147u);
r6=LD(u32,4,(12u+r0),6193150u);
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 k=(7u)&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r7,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r6=LD(u32,4,(4u+r0),6193161u);
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 k=(7u)&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r2,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L5e8014:steps+=3;
r0=LD(u32,4,(36u+r0),6193172u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6193142u;goto out_flags;}goto L5e7ff6;}
L5e801b:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5e8120;
L5e8023:steps+=2;
r0=r2;
{u32 t=6463024u,p=r4-4;ST(u32,4,p,6193194u,6193189u);r4=p;pc=t;goto out;}
L5e802a:steps+=2;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L5e8035;
L5e802e:steps+=2;
r7=1000000000u;
goto L5e8043;
L5e8035:steps+=5;
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=6193206u;if(X->exec(X->cpu,21,1997159792640ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6193206u;}LOAD_REGS;LOAD_FLAGS;
r7=r0;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L5e8043;
L5e803e:steps+=1;
r7=1u;
L5e8043:steps+=3;
r6=LD(u32,4,(68u+r5),6193219u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e80b2;
L5e804a:steps+=1;
r3=(0u+r3);
L5e8050:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6193232u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5e80ab;
L5e8055:steps+=8;
r5=LD(u32,4,(4u+r6),6193237u);
r1=LD(u32,4,(12u+r6),6193240u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=(4294967295u+r5);
SAVE_REGS;SAVE_FLAGS;*X->eip=6193248u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6193248u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L5e806e;
L5e8069:steps+=2;
ST(u32,4,(16u+r6),r5,6193257u);
goto L5e807f;
L5e806e:steps+=4;
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r0=r3;
ST(u32,4,(16u+r6),r1,6193267u);
{u32 t=6247056u,p=r4-4;ST(u32,4,p,6193275u,6193270u);r4=p;pc=t;goto out;}
L5e807b:steps+=1;
ST(u8,1,(34u+r6),1u,6193275u);
L5e807f:steps+=7;
r0=LD(u32,4,(16u+r6),6193279u);
r1=LD(u32,4,(8u+r6),6193282u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6193285u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6193286u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6193287u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6193289u);r4=p;}
{u32 t=6192496u,p=r4-4;ST(u32,4,p,6193295u,6193290u);r4=p;pc=t;goto out;}
L5e808f:steps+=10;
r2=LD(u32,4,(36u+r4),6193295u);
ST(u32,4,(0u+r6),r0,6193299u);
r0=LD(u32,4,(80u+r2),6193301u);
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(20u+r6),r0,6193307u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(24u+r6),r0,6193312u);
ST(u32,4,(28u+r6),r0,6193315u);
ST(u8,1,(33u+r6),((r0>>0)&255u),6193318u);
r5=r2;
L5e80ab:steps+=3;
r6=LD(u32,4,(36u+r6),6193323u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6193232u;goto out_flags;}goto L5e8050;}
L5e80b2:steps+=3;
r6=LD(u32,4,(72u+r5),6193330u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e8120;
L5e80b9:steps+=1;
r4=(0u+r4);
L5e80c0:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6193344u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5e8119;
L5e80c5:steps+=8;
r5=LD(u32,4,(4u+r6),6193349u);
r1=LD(u32,4,(12u+r6),6193352u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=(4294967295u+r5);
SAVE_REGS;SAVE_FLAGS;*X->eip=6193360u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6193360u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L5e80de;
L5e80d9:steps+=2;
ST(u32,4,(16u+r6),r5,6193369u);
goto L5e80ef;
L5e80de:steps+=4;
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r0=r3;
ST(u32,4,(16u+r6),r1,6193379u);
{u32 t=6247056u,p=r4-4;ST(u32,4,p,6193387u,6193382u);r4=p;pc=t;goto out;}
L5e80eb:steps+=1;
ST(u8,1,(34u+r6),1u,6193387u);
L5e80ef:steps+=7;
r1=LD(u32,4,(16u+r6),6193391u);
r2=LD(u32,4,(8u+r6),6193394u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6193397u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6193398u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6193399u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6193401u);r4=p;}
{u32 t=6192672u,p=r4-4;ST(u32,4,p,6193407u,6193402u);r4=p;pc=t;goto out;}
L5e80ff:steps+=9;
ST(u32,4,(0u+r6),r0,6193407u);
r0=LD(u32,4,(36u+r4),6193409u);
r1=LD(u32,4,(80u+r0),6193413u);
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(20u+r6),r1,6193421u);
ST(u32,4,(24u+r6),r0,6193424u);
ST(u32,4,(28u+r6),r0,6193427u);
ST(u8,1,(33u+r6),((r0>>0)&255u),6193430u);
L5e8119:steps+=3;
r6=LD(u32,4,(36u+r6),6193433u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6193344u;goto out_flags;}goto L5e80c0;}
L5e8120:steps+=5;
{u32 x=LD(u32,4,r4,6193440u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6193441u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6193442u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6193443u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6193444u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5e8130(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6193456u:goto L5e8130;
case 6193482u:goto L5e814a;
case 6193488u:goto L5e8150;
case 6193492u:goto L5e8154;
case 6193501u:goto L5e815d;
case 6193503u:goto L5e815f;
case 6193517u:goto L5e816d;
case 6193519u:goto L5e816f;
case 6193528u:goto L5e8178;
case 6193530u:goto L5e817a;
case 6193534u:goto L5e817e;
case 6193548u:goto L5e818c;
case 6193568u:goto L5e81a0;
case 6193570u:goto L5e81a2;
case 6193589u:goto L5e81b5;
case 6193604u:goto L5e81c4;
default:goto out_flags;}
L5e8130:steps+=12;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6193456u);r4=p;}
r0=LD(u32,4,(16u+r6),6193457u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6193460u);r4=p;}
r3=LD(u32,4,(24u+r6),6193461u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6193464u);r4=p;}
r5=LD(u32,4,(8u+r6),6193465u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6193468u);r4=p;}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r5);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r5,6193476u);
if(((sf^of)|zf))goto L5e81c4;
L5e814a:steps+=1;
goto L5e8154;
L5e8150:steps+=1;
r5=LD(u32,4,(12u+r4),6193488u);
L5e8154:steps+=4;
r1=LD(u32,4,(20u+r6),6193492u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L5e815f;
L5e815d:steps+=1;
r0=r1;
L5e815f:steps+=6;
r1=LD(u32,4,(24u+r6),6193503u);
r2=LD(u32,4,(28u+r6),6193506u);
{u32 x=r1,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L5e816f;
L5e816d:steps+=1;
r0=r2;
L5e816f:steps+=4;
r2=LD(u32,4,(4u+r6),6193519u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L5e817a;
L5e8178:steps+=1;
r0=r2;
L5e817a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5e81c4;
L5e817e:steps+=6;
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r5);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=LD(u8,1,(24u+r4),6193537u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r5=r0;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6193544u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6193545u);r4=p;}
if(zf)goto L5e81a2;
L5e818c:steps+=9;
r0=LD(u32,4,(0u+r6),6193548u);
r1=LD(u32,4,(0u+r0+(r7<<2)),6193550u);
r0=LD(u32,4,(28u+r4),6193553u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6193557u);r4=p;}
r1=LD(u32,4,(44u+r6),6193558u);
r2=(40u+r6);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6193564u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6193565u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6193568u,6193566u);r4=p;pc=t;goto out;}
L5e81a0:steps+=1;
goto L5e81b5;
L5e81a2:steps+=9;
r2=LD(u32,4,(0u+r6),6193570u);
r1=LD(u32,4,(0u+r2+(r7<<2)),6193572u);
r2=LD(u32,4,(28u+r4),6193575u);
r0=(40u+r6);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6193582u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6193583u);r4=p;}
r0=LD(u32,4,(0u+r0),6193584u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6193586u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6193589u,6193587u);r4=p;pc=t;goto out;}
L5e81b5:steps+=6;
{u32 x=r7,y=(LD(u32,4,(20u+r6),6193589u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=LD(u32,4,(16u+r6),6193592u);
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6193488u;goto out_flags;}goto L5e8150;}
L5e81c4:steps+=5;
{u32 x=LD(u32,4,r4,6193604u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6193605u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6193606u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6193607u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6193608u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5e81d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6193616u:goto L5e81d0;
case 6193645u:goto L5e81ed;
case 6193648u:goto L5e81f0;
case 6193652u:goto L5e81f4;
case 6193661u:goto L5e81fd;
case 6193663u:goto L5e81ff;
case 6193677u:goto L5e820d;
case 6193679u:goto L5e820f;
case 6193688u:goto L5e8218;
case 6193690u:goto L5e821a;
case 6193694u:goto L5e821e;
case 6193708u:goto L5e822c;
case 6193728u:goto L5e8240;
case 6193730u:goto L5e8242;
case 6193749u:goto L5e8255;
case 6193764u:goto L5e8264;
default:goto out_flags;}
L5e81d0:steps+=13;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6193616u);r4=p;}
r0=LD(u32,4,(16u+r6),6193617u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6193620u);r4=p;}
r3=LD(u32,4,(24u+r6),6193621u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6193624u);r4=p;}
r5=LD(u32,4,(8u+r6),6193625u);
{u32 k=(7u)&31;if(k){u32 x=r5;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6193631u);r4=p;}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r5);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r5,6193639u);
if(((sf^of)|zf))goto L5e8264;
L5e81ed:steps+=1;
goto L5e81f4;
L5e81f0:steps+=1;
r5=LD(u32,4,(12u+r4),6193648u);
L5e81f4:steps+=4;
r1=LD(u32,4,(20u+r6),6193652u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L5e81ff;
L5e81fd:steps+=1;
r0=r1;
L5e81ff:steps+=6;
r1=LD(u32,4,(24u+r6),6193663u);
r2=LD(u32,4,(28u+r6),6193666u);
{u32 x=r1,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L5e820f;
L5e820d:steps+=1;
r0=r2;
L5e820f:steps+=4;
r2=LD(u32,4,(4u+r6),6193679u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L5e821a;
L5e8218:steps+=1;
r0=r2;
L5e821a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5e8264;
L5e821e:steps+=6;
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r5);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=LD(u8,1,(24u+r4),6193697u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r5=r0;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6193704u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6193705u);r4=p;}
if(zf)goto L5e8242;
L5e822c:steps+=9;
r0=LD(u32,4,(0u+r6),6193708u);
r1=LD(u32,4,(0u+r0+(r7<<2)),6193710u);
r0=LD(u32,4,(28u+r4),6193713u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6193717u);r4=p;}
r1=LD(u32,4,(44u+r6),6193718u);
r2=(40u+r6);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6193724u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6193725u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6193728u,6193726u);r4=p;pc=t;goto out;}
L5e8240:steps+=1;
goto L5e8255;
L5e8242:steps+=9;
r2=LD(u32,4,(0u+r6),6193730u);
r1=LD(u32,4,(0u+r2+(r7<<2)),6193732u);
r2=LD(u32,4,(28u+r4),6193735u);
r0=(40u+r6);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6193742u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6193743u);r4=p;}
r0=LD(u32,4,(0u+r0),6193744u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6193746u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6193749u,6193747u);r4=p;pc=t;goto out;}
L5e8255:steps+=6;
{u32 x=r7,y=(LD(u32,4,(20u+r6),6193749u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=LD(u32,4,(16u+r6),6193752u);
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6193648u;goto out_flags;}goto L5e81f0;}
L5e8264:steps+=5;
{u32 x=LD(u32,4,r4,6193764u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6193765u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6193766u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6193767u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6193768u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5e8270(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6193776u:goto L5e8270;
case 6193804u:goto L5e828c;
case 6193809u:goto L5e8291;
case 6193814u:goto L5e8296;
case 6193830u:goto L5e82a6;
case 6193833u:goto L5e82a9;
case 6193840u:goto L5e82b0;
case 6193849u:goto L5e82b9;
case 6193855u:goto L5e82bf;
case 6193871u:goto L5e82cf;
case 6193874u:goto L5e82d2;
case 6193880u:goto L5e82d8;
case 6193888u:goto L5e82e0;
case 6193895u:goto L5e82e7;
case 6193900u:goto L5e82ec;
case 6193905u:goto L5e82f1;
case 6193912u:goto L5e82f8;
case 6193914u:goto L5e82fa;
case 6193917u:goto L5e82fd;
case 6193925u:goto L5e8305;
case 6193928u:goto L5e8308;
case 6193935u:goto L5e830f;
case 6193941u:goto L5e8315;
case 6193948u:goto L5e831c;
case 6193964u:goto L5e832c;
case 6193967u:goto L5e832f;
case 6193971u:goto L5e8333;
case 6193979u:goto L5e833b;
case 6193982u:goto L5e833e;
case 6193988u:goto L5e8344;
case 6194002u:goto L5e8352;
case 6194014u:goto L5e835e;
case 6194021u:goto L5e8365;
case 6194028u:goto L5e836c;
case 6194032u:goto L5e8370;
case 6194049u:goto L5e8381;
case 6194053u:goto L5e8385;
case 6194069u:goto L5e8395;
default:goto out_flags;}
L5e8270:steps+=11;
r0=LD(u32,4,(16u+r4),6193776u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6193780u);r4=p;}
r3=LD(u32,4,(8u+r4),6193781u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6193785u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6193786u);r4=p;}
r6=LD(u32,4,(20u+r4),6193787u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6193791u);r4=p;}
r7=LD(u32,4,(28u+r4),6193792u);
r5=(0u+r7+(r0<<0));
{u32 x=r5,y=(LD(u32,4,(4u+r6),6193799u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L5e8296;
L5e828c:steps+=2;
{u32 x=r0,y=(LD(u32,4,(12u+r6),6193804u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L5e8296;
L5e8291:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6193809u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5e82a9;
L5e8296:steps+=6;
r0=LD(u32,4,(0u+r3),6193814u);
ST(u32,4,(20u+r0),22u,6193816u);
r1=LD(u32,4,(0u+r3),6193823u);
r2=LD(u32,4,(0u+r1),6193825u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6193827u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6193830u,6193828u);r4=p;pc=t;goto out;}
L5e82a6:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5e82a9:steps+=3;
r0=LD(u32,4,(24u+r6),6193833u);
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5e82b9;
L5e82b0:steps+=4;
r1=LD(u32,4,(16u+r6),6193840u);
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r5,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5e8308;
L5e82b9:steps+=2;
{u32 x=LD(u8,1,(34u+r6),6193849u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5e82d2;
L5e82bf:steps+=6;
r2=LD(u32,4,(0u+r3),6193855u);
ST(u32,4,(20u+r2),69u,6193857u);
r0=LD(u32,4,(0u+r3),6193864u);
r1=LD(u32,4,(0u+r0),6193866u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6193868u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6193871u,6193869u);r4=p;pc=t;goto out;}
L5e82cf:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5e82d2:steps+=2;
{u32 x=LD(u8,1,(33u+r6),6193874u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e82e7;
L5e82d8:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6193880u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6193882u);r4=p;}
{u32 t=6193456u,p=r4-4;ST(u32,4,p,6193888u,6193883u);r4=p;pc=t;goto out;}
L5e82e0:steps+=2;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(33u+r6),0u,6193891u);
L5e82e7:steps+=2;
{u32 x=r7,y=(LD(u32,4,(24u+r6),6193895u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5e82f1;
L5e82ec:steps+=2;
ST(u32,4,(24u+r6),r7,6193900u);
goto L5e82fd;
L5e82f1:steps+=3;
r0=r5;
{u32 x=r0,y=(LD(u32,4,(16u+r6),6193907u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!sf)goto L5e82fa;
L5e82f8:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L5e82fa:steps+=1;
ST(u32,4,(24u+r6),r0,6193914u);
L5e82fd:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6193917u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6193919u);r4=p;}
{u32 t=6193456u,p=r4-4;ST(u32,4,p,6193925u,6193920u);r4=p;pc=t;goto out;}
L5e8305:steps+=1;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5e8308:steps+=3;
r7=LD(u32,4,(28u+r6),6193928u);
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5e8365;
L5e830f:steps+=2;
{u32 x=r7,y=(LD(u32,4,(28u+r4),6193935u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5e8333;
L5e8315:steps+=2;
{u32 x=LD(u8,1,(36u+r4),6193941u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e832f;
L5e831c:steps+=6;
r2=LD(u32,4,(0u+r3),6193948u);
ST(u32,4,(20u+r2),22u,6193950u);
r0=LD(u32,4,(0u+r3),6193957u);
r1=LD(u32,4,(0u+r0),6193959u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6193961u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6193964u,6193962u);r4=p;pc=t;goto out;}
L5e832c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5e832f:steps+=1;
r7=LD(u32,4,(28u+r4),6193967u);
L5e8333:steps+=3;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(36u+r4),6193971u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e833e;
L5e833b:steps+=1;
ST(u32,4,(28u+r6),r5,6193979u);
L5e833e:steps+=2;
{u32 x=LD(u8,1,(32u+r6),6193982u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e8381;
L5e8344:steps+=6;
r0=LD(u32,4,(24u+r6),6193988u);
r3=LD(u32,4,(8u+r6),6193991u);
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5e8365;
L5e8352:steps+=4;
r2=LD(u32,4,(0u+r6),6194002u);
r1=LD(u32,4,(0u+r2+(r7<<2)),6194004u);
r0=r3;
{u32 t=6189744u,p=r4-4;ST(u32,4,p,6194014u,6194009u);r4=p;pc=t;goto out;}
L5e835e:steps+=3;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=6194002u;goto out_flags;}goto L5e8352;}
L5e8365:steps+=2;
{u32 x=LD(u8,1,(36u+r4),6194021u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e8370;
L5e836c:steps+=1;
ST(u8,1,(33u+r6),1u,6194028u);
L5e8370:steps+=9;
r0=LD(u32,4,(28u+r4),6194032u);
{u32 x=r0,y=(LD(u32,4,(24u+r6),6194036u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(0u+r6),6194039u);
{u32 x=LD(u32,4,r4,6194041u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6194042u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6194043u);r4+=4;r5=x;}
r0=(0u+r1+(r0<<2));
{u32 x=LD(u32,4,r4,6194047u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6194048u);r4+=4;goto out;}
L5e8381:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6194028u;goto out_flags;}goto L5e836c;}
L5e8385:steps+=6;
r0=LD(u32,4,(0u+r3),6194053u);
ST(u32,4,(20u+r0),22u,6194055u);
r1=LD(u32,4,(0u+r3),6194062u);
r2=LD(u32,4,(0u+r1),6194064u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6194066u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6194069u,6194067u);r4=p;pc=t;goto out;}
L5e8395:steps+=10;
r0=LD(u32,4,(32u+r4),6194069u);
{u32 x=r0,y=(LD(u32,4,(24u+r6),6194073u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(0u+r6),6194076u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6194081u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6194082u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6194083u);r4+=4;r5=x;}
r0=(0u+r1+(r0<<2));
{u32 x=LD(u32,4,r4,6194087u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6194088u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5e83b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6194096u:goto L5e83b0;
case 6194124u:goto L5e83cc;
case 6194129u:goto L5e83d1;
case 6194134u:goto L5e83d6;
case 6194152u:goto L5e83e8;
case 6194155u:goto L5e83eb;
case 6194162u:goto L5e83f2;
case 6194171u:goto L5e83fb;
case 6194177u:goto L5e8401;
case 6194195u:goto L5e8413;
case 6194198u:goto L5e8416;
case 6194204u:goto L5e841c;
case 6194212u:goto L5e8424;
case 6194219u:goto L5e842b;
case 6194224u:goto L5e8430;
case 6194229u:goto L5e8435;
case 6194236u:goto L5e843c;
case 6194238u:goto L5e843e;
case 6194241u:goto L5e8441;
case 6194249u:goto L5e8449;
case 6194252u:goto L5e844c;
case 6194259u:goto L5e8453;
case 6194265u:goto L5e8459;
case 6194272u:goto L5e8460;
case 6194290u:goto L5e8472;
case 6194293u:goto L5e8475;
case 6194297u:goto L5e8479;
case 6194305u:goto L5e8481;
case 6194308u:goto L5e8484;
case 6194314u:goto L5e848a;
case 6194331u:goto L5e849b;
case 6194336u:goto L5e84a0;
case 6194348u:goto L5e84ac;
case 6194355u:goto L5e84b3;
case 6194362u:goto L5e84ba;
case 6194366u:goto L5e84be;
case 6194383u:goto L5e84cf;
case 6194387u:goto L5e84d3;
case 6194405u:goto L5e84e5;
default:goto out_flags;}
L5e83b0:steps+=11;
r0=LD(u32,4,(16u+r4),6194096u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6194100u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6194101u);r4=p;}
r5=LD(u32,4,(12u+r4),6194102u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6194106u);r4=p;}
r6=LD(u32,4,(20u+r4),6194107u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6194111u);r4=p;}
r7=LD(u32,4,(28u+r4),6194112u);
r3=(0u+r7+(r0<<0));
{u32 x=r3,y=(LD(u32,4,(4u+r6),6194119u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L5e83d6;
L5e83cc:steps+=2;
{u32 x=r0,y=(LD(u32,4,(12u+r6),6194124u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L5e83d6;
L5e83d1:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6194129u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5e83eb;
L5e83d6:steps+=6;
r0=LD(u32,4,(0u+r5),6194134u);
ST(u32,4,(20u+r0),22u,6194137u);
r1=LD(u32,4,(0u+r5),6194144u);
r2=LD(u32,4,(0u+r1),6194147u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6194149u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6194152u,6194150u);r4=p;pc=t;goto out;}
L5e83e8:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5e83eb:steps+=3;
r0=LD(u32,4,(24u+r6),6194155u);
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5e83fb;
L5e83f2:steps+=4;
r1=LD(u32,4,(16u+r6),6194162u);
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5e844c;
L5e83fb:steps+=2;
{u32 x=LD(u8,1,(34u+r6),6194171u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5e8416;
L5e8401:steps+=6;
r2=LD(u32,4,(0u+r5),6194177u);
ST(u32,4,(20u+r2),69u,6194180u);
r0=LD(u32,4,(0u+r5),6194187u);
r1=LD(u32,4,(0u+r0),6194190u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6194192u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6194195u,6194193u);r4=p;pc=t;goto out;}
L5e8413:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5e8416:steps+=2;
{u32 x=LD(u8,1,(33u+r6),6194198u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e842b;
L5e841c:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6194204u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6194206u);r4=p;}
{u32 t=6193616u,p=r4-4;ST(u32,4,p,6194212u,6194207u);r4=p;pc=t;goto out;}
L5e8424:steps+=2;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(33u+r6),0u,6194215u);
L5e842b:steps+=2;
{u32 x=r7,y=(LD(u32,4,(24u+r6),6194219u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5e8435;
L5e8430:steps+=2;
ST(u32,4,(24u+r6),r7,6194224u);
goto L5e8441;
L5e8435:steps+=3;
r0=r3;
{u32 x=r0,y=(LD(u32,4,(16u+r6),6194231u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!sf)goto L5e843e;
L5e843c:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L5e843e:steps+=1;
ST(u32,4,(24u+r6),r0,6194238u);
L5e8441:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6194241u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6194243u);r4=p;}
{u32 t=6193616u,p=r4-4;ST(u32,4,p,6194249u,6194244u);r4=p;pc=t;goto out;}
L5e8449:steps+=1;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5e844c:steps+=3;
r7=LD(u32,4,(28u+r6),6194252u);
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5e84b3;
L5e8453:steps+=2;
{u32 x=r7,y=(LD(u32,4,(28u+r4),6194259u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5e8479;
L5e8459:steps+=2;
{u32 x=LD(u8,1,(36u+r4),6194265u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e8475;
L5e8460:steps+=6;
r2=LD(u32,4,(0u+r5),6194272u);
ST(u32,4,(20u+r2),22u,6194275u);
r0=LD(u32,4,(0u+r5),6194282u);
r1=LD(u32,4,(0u+r0),6194285u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6194287u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6194290u,6194288u);r4=p;pc=t;goto out;}
L5e8472:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5e8475:steps+=1;
r7=LD(u32,4,(28u+r4),6194293u);
L5e8479:steps+=3;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(36u+r4),6194297u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e8484;
L5e8481:steps+=1;
ST(u32,4,(28u+r6),r3,6194305u);
L5e8484:steps+=2;
{u32 x=LD(u8,1,(32u+r6),6194308u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e84cf;
L5e848a:steps+=7;
r0=LD(u32,4,(24u+r6),6194314u);
r5=LD(u32,4,(8u+r6),6194317u);
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(7u)&31;if(k){u32 x=r5;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}}
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5e84b3;
L5e849b:steps+=1;
goto L5e84a0;
L5e84a0:steps+=4;
r2=LD(u32,4,(0u+r6),6194336u);
r1=LD(u32,4,(0u+r2+(r7<<2)),6194338u);
r0=r5;
{u32 t=6189744u,p=r4-4;ST(u32,4,p,6194348u,6194343u);r4=p;pc=t;goto out;}
L5e84ac:steps+=3;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=6194336u;goto out_flags;}goto L5e84a0;}
L5e84b3:steps+=2;
{u32 x=LD(u8,1,(36u+r4),6194355u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e84be;
L5e84ba:steps+=1;
ST(u8,1,(33u+r6),1u,6194362u);
L5e84be:steps+=9;
r0=LD(u32,4,(28u+r4),6194366u);
{u32 x=r0,y=(LD(u32,4,(24u+r6),6194370u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(0u+r6),6194373u);
{u32 x=LD(u32,4,r4,6194375u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6194376u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6194377u);r4+=4;r5=x;}
r0=(0u+r1+(r0<<2));
{u32 x=LD(u32,4,r4,6194381u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6194382u);r4+=4;goto out;}
L5e84cf:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6194362u;goto out_flags;}goto L5e84ba;}
L5e84d3:steps+=6;
r0=LD(u32,4,(0u+r5),6194387u);
ST(u32,4,(20u+r0),22u,6194390u);
r1=LD(u32,4,(0u+r5),6194397u);
r2=LD(u32,4,(0u+r1),6194400u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6194402u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6194405u,6194403u);r4=p;pc=t;goto out;}
L5e84e5:steps+=10;
r0=LD(u32,4,(32u+r4),6194405u);
{u32 x=r0,y=(LD(u32,4,(24u+r6),6194409u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(0u+r6),6194412u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6194417u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6194418u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6194419u);r4+=4;r5=x;}
r0=(0u+r1+(r0<<2));
{u32 x=LD(u32,4,r4,6194423u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6194424u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5e8500(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6194432u:goto L5e8500;
case 6194453u:goto L5e8515;
case 6194458u:goto L5e851a;
case 6194482u:goto L5e8532;
case 6194485u:goto L5e8535;
case 6194490u:goto L5e853a;
case 6194497u:goto L5e8541;
case 6194502u:goto L5e8546;
case 6194515u:goto L5e8553;
case 6194518u:goto L5e8556;
case 6194525u:goto L5e855d;
case 6194535u:goto L5e8567;
case 6194540u:goto L5e856c;
case 6194553u:goto L5e8579;
case 6194556u:goto L5e857c;
case 6194563u:goto L5e8583;
case 6194570u:goto L5e858a;
case 6194582u:goto L5e8596;
case 6194599u:goto L5e85a7;
case 6194608u:goto L5e85b0;
case 6194612u:goto L5e85b4;
case 6194624u:goto L5e85c0;
case 6194641u:goto L5e85d1;
case 6194650u:goto L5e85da;
default:goto out_flags;}
L5e8500:steps+=10;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6194432u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6194433u);r4=p;}
r5=LD(u32,4,(12u+r4),6194434u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6194438u);r4=p;}
r6=LD(u32,4,(4u+r5),6194439u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6194442u);r4=p;}
r7=LD(u32,4,(24u+r4),6194443u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L5e851a;
L5e8515:steps+=2;
{u32 x=r7,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L5e8535;
L5e851a:steps+=8;
r0=LD(u32,4,(0u+r5),6194458u);
ST(u32,4,(20u+r0),14u,6194461u);
r1=LD(u32,4,(0u+r5),6194468u);
ST(u32,4,(24u+r1),r7,6194471u);
r2=LD(u32,4,(0u+r5),6194474u);
r0=LD(u32,4,(0u+r2),6194477u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6194479u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6194482u,6194480u);r4=p;pc=t;goto out;}
L5e8532:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5e8535:steps+=2;
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5e858a;
L5e853a:steps+=3;
r7=LD(u32,4,(68u+r6),6194490u);
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e855d;
L5e8541:steps+=2;
{u32 x=LD(u8,1,(34u+r7),6194497u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e8556;
L5e8546:steps+=6;
r2=LD(u32,4,(48u+r7),6194502u);
r1=(40u+r7);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6194508u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6194509u);r4=p;}
ST(u8,1,(34u+r7),((r3>>0)&255u),6194510u);
{u32 t=r2,p=r4-4;ST(u32,4,p,6194515u,6194513u);r4=p;pc=t;goto out;}
L5e8553:steps+=1;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5e8556:steps+=3;
r7=LD(u32,4,(36u+r7),6194518u);
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6194497u;goto out_flags;}goto L5e8541;}
L5e855d:steps+=4;
r7=LD(u32,4,(72u+r6),6194525u);
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(68u+r6),r3,6194530u);
if(zf)goto L5e8583;
L5e8567:steps+=2;
{u32 x=LD(u8,1,(34u+r7),6194535u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e857c;
L5e856c:steps+=6;
r1=LD(u32,4,(48u+r7),6194540u);
r0=(40u+r7);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6194546u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6194547u);r4=p;}
ST(u8,1,(34u+r7),((r3>>0)&255u),6194548u);
{u32 t=r1,p=r4-4;ST(u32,4,p,6194553u,6194551u);r4=p;pc=t;goto out;}
L5e8579:steps+=1;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5e857c:steps+=3;
r7=LD(u32,4,(36u+r7),6194556u);
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6194535u;goto out_flags;}goto L5e8567;}
L5e8583:steps+=2;
r7=LD(u32,4,(24u+r4),6194563u);
ST(u32,4,(72u+r6),r3,6194567u);
L5e858a:steps+=4;
r0=LD(u32,4,(60u+r6+(r7<<2)),6194570u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(60u+r6+(r7<<2)),r3,6194576u);
if(zf)goto L5e85b4;
L5e8596:steps+=5;
r2=LD(u32,4,(8u+r0),6194582u);
r1=LD(u32,4,(4u+r0),6194585u);
r7=LD(u32,4,(0u+r0),6194588u);
r5=(16u+r2+(r1<<0));
{u32 t=6247040u,p=r4-4;ST(u32,4,p,6194599u,6194594u);r4=p;pc=t;goto out;}
L5e85a7:steps+=4;
{u32 x=LD(u32,4,(76u+r6),6194599u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(76u+r6),z,6194599u);}
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r7;
if(!zf){if(steps>=X->end){pc=6194582u;goto out_flags;}goto L5e8596;}
L5e85b0:steps+=1;
r7=LD(u32,4,(24u+r4),6194608u);
L5e85b4:steps+=4;
r0=LD(u32,4,(52u+r6+(r7<<2)),6194612u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r6+(r7<<2)),r3,6194618u);
if(zf)goto L5e85da;
L5e85c0:steps+=5;
r2=LD(u32,4,(8u+r0),6194624u);
r1=LD(u32,4,(4u+r0),6194627u);
r7=LD(u32,4,(0u+r0),6194630u);
r5=(16u+r2+(r1<<0));
{u32 t=6247040u,p=r4-4;ST(u32,4,p,6194641u,6194636u);r4=p;pc=t;goto out;}
L5e85d1:steps+=4;
{u32 x=LD(u32,4,(76u+r6),6194641u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(76u+r6),z,6194641u);}
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r7;
if(!zf){if(steps>=X->end){pc=6194624u;goto out_flags;}goto L5e85c0;}
L5e85da:steps+=5;
{u32 x=LD(u32,4,r4,6194650u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6194651u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6194652u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6194653u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6194654u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5e85e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6194656u:goto L5e85e0;
case 6194672u:goto L5e85f0;
case 6194679u:goto L5e85f7;
case 6194687u:goto L5e85ff;
case 6194695u:goto L5e8607;
default:goto out_flags;}
L5e85e0:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6194656u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6194657u);r4=p;}
r7=LD(u32,4,(12u+r4),6194658u);
r6=1u;
goto L5e85f0;
L5e85f0:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6194672u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6194673u);r4=p;}
{u32 t=6194432u,p=r4-4;ST(u32,4,p,6194679u,6194674u);r4=p;pc=t;goto out;}
L5e85f7:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(!sf){if(steps>=X->end){pc=6194672u;goto out_flags;}goto L5e85f0;}
L5e85ff:steps+=2;
r0=LD(u32,4,(4u+r7),6194687u);
{u32 t=6247040u,p=r4-4;ST(u32,4,p,6194695u,6194690u);r4=p;pc=t;goto out;}
L5e8607:steps+=4;
ST(u32,4,(4u+r7),0u,6194695u);
{u32 x=LD(u32,4,r4,6194702u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6194703u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6194704u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5e8620(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6194720u:goto L5e8620;
case 6194735u:goto L5e862f;
case 6194747u:goto L5e863b;
case 6194753u:goto L5e8641;
case 6194774u:goto L5e8656;
case 6194777u:goto L5e8659;
case 6194905u:goto L5e86d9;
case 6194912u:goto L5e86e0;
case 6194938u:goto L5e86fa;
case 6194945u:goto L5e8701;
case 6194953u:goto L5e8709;
case 6194957u:goto L5e870d;
case 6194982u:goto L5e8726;
case 6194995u:goto L5e8733;
default:goto out_flags;}
L5e8620:steps+=6;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6194723u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6194724u);r4=p;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(4u+r3),r7,6194727u);
{u32 t=5379792u,p=r4-4;ST(u32,4,p,6194735u,6194730u);r4=p;pc=t;goto out;}
L5e862f:steps+=3;
ST(u32,4,(12u+r4),r0,6194735u);
r0=(84u+r7);
{u32 t=6247024u,p=r4-4;ST(u32,4,p,6194747u,6194742u);r4=p;pc=t;goto out;}
L5e863b:steps+=3;
r6=r0;
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5e8659;
L5e8641:steps+=8;
r0=LD(u32,4,(0u+r3),6194753u);
ST(u32,4,(20u+r0),54u,6194755u);
r1=LD(u32,4,(0u+r3),6194762u);
ST(u32,4,(24u+r1),r7,6194764u);
r2=LD(u32,4,(0u+r3),6194767u);
r0=LD(u32,4,(0u+r2),6194769u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6194771u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6194774u,6194772u);r4=p;pc=t;goto out;}
L5e8656:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5e8659:steps+=24;
ST(u32,4,(0u+r6),6192048u,6194777u);
ST(u32,4,(4u+r6),6192336u,6194783u);
ST(u32,4,(8u+r6),6192496u,6194790u);
ST(u32,4,(12u+r6),6192672u,6194797u);
ST(u32,4,(16u+r6),6192848u,6194804u);
ST(u32,4,(20u+r6),6192960u,6194811u);
ST(u32,4,(24u+r6),6193072u,6194818u);
ST(u32,4,(28u+r6),6193776u,6194825u);
ST(u32,4,(32u+r6),6194096u,6194832u);
ST(u32,4,(36u+r6),6194432u,6194839u);
ST(u32,4,(40u+r6),6194656u,6194846u);
ST(u32,4,(48u+r6),1000000000u,6194853u);
r1=LD(u32,4,(12u+r4),6194860u);
ST(u32,4,(44u+r6),r1,6194864u);
ST(u32,4,(56u+r6),r7,6194867u);
ST(u32,4,(64u+r6),r7,6194870u);
ST(u32,4,(52u+r6),r7,6194873u);
ST(u32,4,(60u+r6),r7,6194876u);
ST(u32,4,(68u+r6),r7,6194879u);
ST(u32,4,(72u+r6),r7,6194882u);
ST(u32,4,(76u+r6),84u,6194885u);
{u32 x=7398352u,p=r4-4;ST(u32,4,p,x,6194892u);r4=p;}
ST(u32,4,(4u+r3),r6,6194897u);
{u32 t=6919535u,p=r4-4;ST(u32,4,p,6194905u,6194900u);r4=p;pc=t;goto out;}
L5e86d9:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e8733;
L5e86e0:steps+=8;
r2=(11u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6194916u);r4=p;}
r1=(16u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6194921u);r4=p;}
{u32 x=7398360u,p=r4-4;ST(u32,4,p,x,6194922u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6194927u);r4=p;}
ST(u8,1,(27u+r4),120u,6194928u);
{u32 t=6917232u,p=r4-4;ST(u32,4,p,6194938u,6194933u);r4=p;pc=t;goto out;}
L5e86fa:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5e8733;
L5e8701:steps+=3;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(11u+r4),6194945u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(109u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e870d;
L5e8709:steps+=2;
{u32 x=((r0>>0)&255u),y=(77u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5e8726;
L5e870d:steps+=8;
r0=LD(u32,4,(12u+r4),6194957u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(1000u);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(1000u);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=LD(u32,4,r4,6194973u);r4+=4;r7=x;}
ST(u32,4,(44u+r6),r0,6194974u);
{u32 x=LD(u32,4,r4,6194977u);r4+=4;r6=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6194981u);r4+=4;goto out;}
L5e8726:steps+=3;
r0=LD(u32,4,(12u+r4),6194982u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(1000u);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
ST(u32,4,(44u+r6),r0,6194992u);
L5e8733:steps+=4;
{u32 x=LD(u32,4,r4,6194995u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6194996u);r4+=4;r6=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6195000u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5e8740(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6195008u:goto L5e8740;
default:goto out_flags;}
L5e8740:steps+=11;
r2=r0;
{u32 k=(24u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
ST(u8,1,(0u+r1),((r2>>0)&255u),6195013u);
r2=r0;
{u32 k=(16u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
ST(u8,1,(1u+r1),((r2>>0)&255u),6195020u);
r2=r0;
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
ST(u8,1,(2u+r1),((r2>>0)&255u),6195028u);
ST(u8,1,(3u+r1),((r0>>0)&255u),6195031u);
{pc=LD(u32,4,r4,6195034u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5e8760(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6195040u:goto L5e8760;
default:goto out_flags;}
L5e8760:steps+=11;
r2=r0;
{u32 k=(24u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
ST(u8,1,(0u+r1),((r2>>0)&255u),6195045u);
r2=r0;
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
ST(u8,1,(1u+r1),((r2>>0)&255u),6195052u);
r2=r0;
{u32 k=(8u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
ST(u8,1,(2u+r1),((r2>>0)&255u),6195060u);
ST(u8,1,(3u+r1),((r0>>0)&255u),6195063u);
{pc=LD(u32,4,r4,6195066u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5e8780(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6195072u:goto L5e8780;
default:goto out_flags;}
L5e8780:steps+=5;
r2=r0;
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
ST(u8,1,(0u+r1),((r2>>0)&255u),6195077u);
ST(u8,1,(1u+r1),((r0>>0)&255u),6195079u);
{pc=LD(u32,4,r4,6195082u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5e8790(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6195088u:goto L5e8790;
case 6195102u:goto L5e879e;
case 6195113u:goto L5e87a9;
case 6195118u:goto L5e87ae;
default:goto out_flags;}
L5e8790:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6195088u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6195089u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6195090u);r4=p;}
r7=r2;
r3=r0;
r6=r1;
{u32 t=6195136u,p=r4-4;ST(u32,4,p,6195102u,6195097u);r4=p;pc=t;goto out;}
L5e879e:steps+=3;
r7=LD(u32,4,(16u+r4),6195102u);
r0=r6;
{u32 t=6195200u,p=r4-4;ST(u32,4,p,6195113u,6195108u);r4=p;pc=t;goto out;}
L5e87a9:steps+=1;
{u32 t=6195248u,p=r4-4;ST(u32,4,p,6195118u,6195113u);r4=p;pc=t;goto out;}
L5e87ae:steps+=4;
{u32 x=LD(u32,4,r4,6195118u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6195119u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6195120u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6195121u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5e87c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6195136u:goto L5e87c0;
case 6195149u:goto L5e87cd;
case 6195165u:goto L5e87dd;
case 6195179u:goto L5e87eb;
case 6195185u:goto L5e87f1;
case 6195194u:goto L5e87fa;
default:goto out_flags;}
L5e87c0:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6195136u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6195137u);r4=p;}
r6=r1;
r1=(4u+r4);
{u32 t=6195008u,p=r4-4;ST(u32,4,p,6195149u,6195144u);r4=p;pc=t;goto out;}
L5e87cd:steps+=4;
r1=4u;
r2=(4u+r4);
r0=r6;
{u32 t=6205232u,p=r4-4;ST(u32,4,p,6195165u,6195160u);r4=p;pc=t;goto out;}
L5e87dd:steps+=4;
r1=4u;
r2=r7;
r0=r6;
{u32 t=6205232u,p=r4-4;ST(u32,4,p,6195179u,6195174u);r4=p;pc=t;goto out;}
L5e87eb:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6195179u);r4=p;}
{u32 t=6141328u,p=r4-4;ST(u32,4,p,6195185u,6195180u);r4=p;pc=t;goto out;}
L5e87f1:steps+=3;
{u32 x=4u,p=r4-4;ST(u32,4,p,x,6195185u);r4=p;}
r1=r7;
{u32 t=6141360u,p=r4-4;ST(u32,4,p,6195194u,6195189u);r4=p;pc=t;goto out;}
L5e87fa:steps+=4;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6195197u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6195198u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6195199u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5e8800(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6195200u:goto L5e8800;
case 6195207u:goto L5e8807;
case 6195211u:goto L5e880b;
case 6195219u:goto L5e8813;
case 6195234u:goto L5e8822;
default:goto out_flags;}
L5e8800:steps+=4;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6195202u);r4=p;}
r6=r0;
if(zf)goto L5e8822;
L5e8807:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5e8822;
L5e880b:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6195211u);r4=p;}
r1=r7;
{u32 t=6141360u,p=r4-4;ST(u32,4,p,6195219u,6195214u);r4=p;pc=t;goto out;}
L5e8813:steps+=6;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r6;
r1=r3;
r2=r7;
{u32 x=LD(u32,4,r4,6195228u);r4+=4;r6=x;}
{pc=6205232u;goto out_flags;}
L5e8822:steps+=2;
{u32 x=LD(u32,4,r4,6195234u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6195235u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5e8830(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6195248u:goto L5e8830;
case 6195263u:goto L5e883f;
case 6195278u:goto L5e884e;
default:goto out_flags;}
L5e8830:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6195248u);r4=p;}
r0=LD(u32,4,(272u+r6),6195249u);
r1=(0u+r4);
{u32 t=6195008u,p=r4-4;ST(u32,4,p,6195263u,6195258u);r4=p;pc=t;goto out;}
L5e883f:steps+=4;
r1=4u;
r2=(0u+r4);
r0=r6;
{u32 t=6205232u,p=r4-4;ST(u32,4,p,6195278u,6195273u);r4=p;pc=t;goto out;}
L5e884e:steps+=2;
{u32 x=LD(u32,4,r4,6195278u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6195279u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5e8850(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6195280u:goto L5e8850;
default:goto out_flags;}
L5e8850:steps+=5;
r2=LD(u8,1,(300u+r0),6195280u);
r1=8u;
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=(7732528u+r2);
{pc=6205232u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5e8870(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6195312u:goto L5e8870;
case 6195345u:goto L5e8891;
case 6195352u:goto L5e8898;
case 6195360u:goto L5e88a0;
case 6195374u:goto L5e88ae;
case 6195383u:goto L5e88b7;
case 6195393u:goto L5e88c1;
case 6195398u:goto L5e88c6;
case 6195403u:goto L5e88cb;
case 6195413u:goto L5e88d5;
case 6195422u:goto L5e88de;
case 6195430u:goto L5e88e6;
case 6195444u:goto L5e88f4;
case 6195454u:goto L5e88fe;
case 6195459u:goto L5e8903;
case 6195464u:goto L5e8908;
case 6195474u:goto L5e8912;
case 6195483u:goto L5e891b;
case 6195488u:goto L5e8920;
case 6195493u:goto L5e8925;
case 6195503u:goto L5e892f;
case 6195510u:goto L5e8936;
case 6195519u:goto L5e893f;
case 6195529u:goto L5e8949;
case 6195533u:goto L5e894d;
case 6195539u:goto L5e8953;
case 6195551u:goto L5e895f;
case 6195555u:goto L5e8963;
case 6195563u:goto L5e896b;
case 6195568u:goto L5e8970;
case 6195580u:goto L5e897c;
case 6195592u:goto L5e8988;
case 6195693u:goto L5e89ed;
case 6195704u:goto L5e89f8;
case 6195762u:goto L5e8a32;
case 6195801u:goto L5e8a59;
case 6195810u:goto L5e8a62;
case 6195819u:goto L5e8a6b;
case 6195828u:goto L5e8a74;
case 6195835u:goto L5e8a7b;
case 6195842u:goto L5e8a82;
case 6195860u:goto L5e8a94;
case 6195864u:goto L5e8a98;
case 6195874u:goto L5e8aa2;
case 6195878u:goto L5e8aa6;
case 6195888u:goto L5e8ab0;
case 6195892u:goto L5e8ab4;
case 6195902u:goto L5e8abe;
case 6195906u:goto L5e8ac2;
case 6195916u:goto L5e8acc;
case 6195958u:goto L5e8af6;
case 6196005u:goto L5e8b25;
case 6196009u:goto L5e8b29;
default:goto out_flags;}
L5e8870:steps+=11;
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),6195315u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(16u+r4),r0,6195322u);
r0=LD(u32,4,(28u+r4),6195326u);
{u32 x=r0,y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6195333u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6195334u);r4=p;}
r7=r1;
r6=r2;
if(!(cf|zf))goto L5e8b29;
L5e8891:steps+=1;
{pc=LD(u32,4,(6196020u+(r0<<2)),6195345u);if(steps>=X->end)goto out_flags;goto dispatch;}
L5e8898:steps+=3;
r0=(4294967295u+r3);
{u32 x=r0,y=(15u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L5e88b7;
L5e88a0:steps+=2;
r0=LD(u8,1,(6196056u+r0),6195360u);
{pc=LD(u32,4,(6196048u+(r0<<2)),6195367u);if(steps>=X->end)goto out_flags;goto dispatch;}
L5e88ae:steps+=2;
ST(u8,1,(298u+r6),1u,6195374u);
goto L5e8936;
L5e88b7:steps+=2;
r7=7398368u;
{pc=6166384u;goto out_flags;}
L5e88c1:steps+=2;
{u32 x=r3,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e88d5;
L5e88c6:steps+=2;
{u32 x=r3,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e88d5;
L5e88cb:steps+=2;
r7=7398408u;
{pc=6166384u;goto out_flags;}
L5e88d5:steps+=2;
ST(u8,1,(298u+r6),3u,6195413u);
goto L5e8936;
L5e88de:steps+=3;
r0=(4294967295u+r3);
{u32 x=r0,y=(7u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L5e88f4;
L5e88e6:steps+=2;
r1=LD(u8,1,(6196080u+r0),6195430u);
{pc=LD(u32,4,(6196072u+(r1<<2)),6195437u);if(steps>=X->end)goto out_flags;goto dispatch;}
L5e88f4:steps+=2;
r7=7398440u;
{pc=6166384u;goto out_flags;}
L5e88fe:steps+=2;
{u32 x=r3,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e8912;
L5e8903:steps+=2;
{u32 x=r3,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e8912;
L5e8908:steps+=2;
r7=7398480u;
{pc=6166384u;goto out_flags;}
L5e8912:steps+=2;
ST(u8,1,(298u+r6),2u,6195474u);
goto L5e8936;
L5e891b:steps+=2;
{u32 x=r3,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e892f;
L5e8920:steps+=2;
{u32 x=r3,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e892f;
L5e8925:steps+=2;
r7=7398524u;
{pc=6166384u;goto out_flags;}
L5e892f:steps+=1;
ST(u8,1,(298u+r6),4u,6195503u);
L5e8936:steps+=4;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6195510u);r4=p;}
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=LD(u32,4,(44u+r4),6195513u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e894d;
L5e893f:steps+=2;
r0=7398596u;
{u32 t=6166416u,p=r4-4;ST(u32,4,p,6195529u,6195524u);r4=p;pc=t;goto out;}
L5e8949:steps+=1;
ST(u32,4,(44u+r4),r5,6195529u);
L5e894d:steps+=2;
{u32 x=LD(u32,4,(48u+r4),6195533u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e8963;
L5e8953:steps+=3;
r0=7398632u;
r2=r6;
{u32 t=6166416u,p=r4-4;ST(u32,4,p,6195551u,6195546u);r4=p;pc=t;goto out;}
L5e895f:steps+=1;
ST(u32,4,(48u+r4),r5,6195551u);
L5e8963:steps+=3;
r0=LD(u32,4,(52u+r4),6195555u);
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e8988;
L5e896b:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e8988;
L5e8970:steps+=3;
r0=7398664u;
r2=r6;
{u32 t=6166416u,p=r4-4;ST(u32,4,p,6195580u,6195575u);r4=p;pc=t;goto out;}
L5e897c:steps+=2;
ST(u32,4,(52u+r4),1u,6195580u);
r0=LD(u32,4,(52u+r4),6195588u);
L5e8988:steps+=22;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(298u+r6),6195592u)))<<0)&255u);
ST(u8,1,(291u+r6),((r0>>0)&255u),6195598u);
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6195606u;if(X->exec(X->cpu,2,846108557312ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6195606u;}LOAD_REGS;LOAD_FLAGS;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(40u+r4),6195608u)))<<0)&255u);
r5=LD(u32,4,(36u+r4),6195612u);
ST(u8,1,(297u+r6),((r0>>0)&255u),6195616u);
r0=((r0>>0)&255u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(7u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(3u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u32,4,(216u+r6),r0,6195634u);
ST(u8,1,(299u+r6),((r1>>0)&255u),6195640u);
r0=r7;
r1=(12u+r4);
ST(u8,1,(295u+r6),((r3>>0)&255u),6195652u);
ST(u8,1,(294u+r6),((r2>>0)&255u),6195658u);
ST(u32,4,(200u+r6),r7,6195664u);
ST(u32,4,(204u+r6),r5,6195670u);
ST(u32,4,(212u+r6),r7,6195676u);
ST(u8,1,(296u+r6),((r3>>0)&255u),6195682u);
{u32 t=6195008u,p=r4-4;ST(u32,4,p,6195693u,6195688u);r4=p;pc=t;goto out;}
L5e89ed:steps+=3;
r0=r5;
r1=(16u+r4);
{u32 t=6195008u,p=r4-4;ST(u32,4,p,6195704u,6195699u);r4=p;pc=t;goto out;}
L5e89f8:steps+=15;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(40u+r4),6195704u)))<<0)&255u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(44u+r4),6195708u)))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(48u+r4),6195712u)))<<0)&255u);
ST(u8,1,(21u+r4),((r1>>0)&255u),6195716u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(52u+r4),6195720u)))<<0)&255u);
ST(u8,1,(22u+r4),((r2>>0)&255u),6195724u);
r2=(12u+r4);
ST(u8,1,(23u+r4),((r0>>0)&255u),6195732u);
ST(u8,1,(24u+r4),((r1>>0)&255u),6195736u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6195740u);r4=p;}
r0=13u;
r2=7732536u;
r1=r6;
ST(u8,1,(24u+r4),((r3>>0)&255u),6195753u);
{u32 t=6195088u,p=r4-4;ST(u32,4,p,6195762u,6195757u);r4=p;pc=t;goto out;}
L5e8a32:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(293u+r6),6195765u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(148u+r6),6141216u,6195772u);
ST(u32,4,(152u+r6),6141312u,6195782u);
ST(u32,4,(156u+r6),r6,6195792u);
{u32 x=LD(u32,4,r4,6195798u);r4+=4;r5=x;}
if(!zf)goto L5e8a7b;
L5e8a59:steps+=2;
{u32 x=LD(u8,1,(294u+r6),6195801u),y=(3u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e8a74;
L5e8a62:steps+=2;
{u32 x=LD(u8,1,(295u+r6),6195810u),y=(8u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5e8a74;
L5e8a6b:steps+=2;
ST(u8,1,(293u+r6),248u,6195819u);
goto L5e8a7b;
L5e8a74:steps+=1;
ST(u8,1,(293u+r6),8u,6195828u);
L5e8a7b:steps+=3;
r0=LD(u32,4,(108u+r6),6195835u);
{u32 x=((r0>>0)&255u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5e8a94;
L5e8a82:steps+=4;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u8,1,(293u+r6),6195844u),y=(8u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(!zf))<<0)&255u);
ST(u32,4,(196u+r6),r1,6195854u);
L5e8a94:steps+=2;
{u32 x=((r0>>0)&255u),y=(2u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5e8aa2;
L5e8a98:steps+=1;
ST(u32,4,(180u+r6),4294967295u,6195864u);
L5e8aa2:steps+=2;
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5e8ab0;
L5e8aa6:steps+=1;
ST(u32,4,(192u+r6),8u,6195878u);
L5e8ab0:steps+=2;
{u32 x=((r0>>0)&255u),y=(8u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5e8abe;
L5e8ab4:steps+=1;
ST(u32,4,(188u+r6),15u,6195892u);
L5e8abe:steps+=2;
{u32 x=((r0>>0)&255u),y=(16u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5e8acc;
L5e8ac2:steps+=1;
ST(u32,4,(184u+r6),8u,6195906u);
L5e8acc:steps+=11;
r2=LD(u32,4,(196u+r6),6195916u);
r0=LD(u32,4,(192u+r6),6195922u);
r1=LD(u32,4,(184u+r6),6195928u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6195934u);r4=p;}
r2=LD(u32,4,(180u+r6),6195935u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6195941u);r4=p;}
r0=LD(u32,4,(188u+r6),6195942u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6195948u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6195949u);r4=p;}
r1=(116u+r6);
{u32 t=6205424u,p=r4-4;ST(u32,4,p,6195958u,6195953u);r4=p;pc=t;goto out;}
L5e8af6:steps+=11;
r1=LD(u32,4,(176u+r6),6195958u);
r0=LD(u32,4,(172u+r6),6195964u);
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(132u+r6),r1,6195973u);
r1=LD(u32,4,(24u+r4),6195979u);
{u32 x=LD(u32,4,r4,6195983u);r4+=4;r7=x;}
ST(u32,4,(128u+r6),r0,6195984u);
ST(u32,4,(104u+r6),1u,6195990u);
{u32 x=LD(u32,4,r4,6195997u);r4+=4;r6=x;}
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,6196005u,6196000u);r4=p;pc=t;goto out;}
L5e8b25:steps+=2;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6196008u);r4+=4;goto out;}
L5e8b29:steps+=2;
r7=7398560u;
{pc=6166384u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5e8b80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6196096u:goto L5e8b80;
case 6196115u:goto L5e8b93;
case 6196119u:goto L5e8b97;
case 6196127u:goto L5e8b9f;
case 6196136u:goto L5e8ba8;
case 6196146u:goto L5e8bb2;
case 6196158u:goto L5e8bbe;
case 6196165u:goto L5e8bc5;
case 6196185u:goto L5e8bd9;
case 6196189u:goto L5e8bdd;
case 6196208u:goto L5e8bf0;
case 6196245u:goto L5e8c15;
case 6196255u:goto L5e8c1f;
case 6196256u:goto L5e8c20;
case 6196261u:goto L5e8c25;
default:goto out_flags;}
L5e8b80:steps+=8;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6196099u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6196100u);r4=p;}
r6=r1;
{u32 x=LD(u8,1,(536u+r6),6196103u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6196110u);r4=p;}
r3=r0;
if(!zf)goto L5e8b97;
L5e8b93:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e8b9f;
L5e8b97:steps+=2;
{u32 x=r3,y=(256u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5e8bc5;
L5e8b9f:steps+=2;
{u32 x=LD(u8,1,(294u+r6),6196127u),y=(3u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5e8bb2;
L5e8ba8:steps+=2;
r7=7398700u;
{pc=6166384u;goto out_flags;}
L5e8bb2:steps+=3;
r0=7398700u;
r2=r6;
{u32 t=6166416u,p=r4-4;ST(u32,4,p,6196158u,6196153u);r4=p;pc=t;goto out;}
L5e8bbe:steps+=5;
{u32 x=LD(u32,4,r4,6196158u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6196159u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6196160u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6196164u);r4+=4;goto out;}
L5e8bc5:steps+=4;
r0=(0u+r3+(r3<<1));
r7=7732560u;
ST(u16,2,(280u+r6),((r3>>0)&65535u),6196173u);
{u32 t=6195136u,p=r4-4;ST(u32,4,p,6196185u,6196180u);r4=p;pc=t;goto out;}
L5e8bd9:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5e8c20;
L5e8bdd:steps+=5;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6196189u);r4=p;}
r5=LD(u32,4,(28u+r4),6196190u);
{u32 x=r5,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
ST(u32,4,(20u+r4),r3,6196197u);
r4=(0u+r4);
L5e8bf0:steps+=10;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(4294967294u+r5),6196208u)))<<0)&255u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(4294967295u+r5),6196211u)))<<0)&255u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r5),6196214u)))<<0)&255u);
ST(u8,1,(16u+r4),((r0>>0)&255u),6196217u);
r3=3u;
r7=(16u+r4);
r0=r6;
ST(u8,1,(17u+r4),((r1>>0)&255u),6196232u);
ST(u8,1,(18u+r4),((r2>>0)&255u),6196236u);
{u32 t=6195200u,p=r4-4;ST(u32,4,p,6196245u,6196240u);r4=p;pc=t;goto out;}
L5e8c15:steps+=3;
{u32 x=r5,y=(3u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=LD(u32,4,(20u+r4),6196248u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,6196248u);}
if(!zf){if(steps>=X->end){pc=6196208u;goto out_flags;}goto L5e8bf0;}
L5e8c1f:steps+=1;
{u32 x=LD(u32,4,r4,6196255u);r4+=4;r5=x;}
L5e8c20:steps+=1;
{u32 t=6195248u,p=r4-4;ST(u32,4,p,6196261u,6196256u);r4=p;pc=t;goto out;}
L5e8c25:steps+=6;
{u32 x=LD(u32,4,(104u+r6),6196261u),y=(2u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(104u+r6),z,6196261u);}
{u32 x=LD(u32,4,r4,6196265u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6196266u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6196267u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6196271u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5e8c30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6196272u:goto L5e8c30;
case 6196289u:goto L5e8c41;
default:goto out_flags;}
L5e8c30:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6196272u);r4=p;}
r0=LD(u32,4,(8u+r4),6196273u);
r2=7732544u;
r1=r6;
{u32 t=6195088u,p=r4-4;ST(u32,4,p,6196289u,6196284u);r4=p;pc=t;goto out;}
L5e8c41:steps+=3;
{u32 x=LD(u32,4,(104u+r6),6196289u),y=(4u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(104u+r6),z,6196289u);}
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6196296u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5e8c50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6196304u:goto L5e8c50;
case 6196320u:goto L5e8c60;
default:goto out_flags;}
L5e8c50:steps+=5;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6196304u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=7732552u;
r1=r6;
{u32 t=6195088u,p=r4-4;ST(u32,4,p,6196320u,6196315u);r4=p;pc=t;goto out;}
L5e8c60:steps+=3;
{u32 x=LD(u32,4,(104u+r6),6196320u),y=(16u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(104u+r6),z,6196320u);}
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6196327u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5e8c70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6196336u:goto L5e8c70;
case 6196394u:goto L5e8caa;
case 6196416u:goto L5e8cc0;
default:goto out_flags;}
L5e8c70:steps+=14;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6196339u;if(X->exec(X->cpu,3,67216238182416ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6196339u;}LOAD_REGS;LOAD_FLAGS;
r1=(16u+r4);
SAVE_REGS;SAVE_FLAGS;*X->eip=6196347u;if(X->exec(X->cpu,17,70239902587640ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6196347u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6196353u;if(X->exec(X->cpu,30,67113158967312ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6196353u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u16,2,(16u+r4),6196357u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6196362u;if(X->exec(X->cpu,8,70239902587720ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6196362u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,y=(3072u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(0u+r4),r0,6196373u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6196376u;if(X->exec(X->cpu,31,67113158967296ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6196376u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6196379u;if(X->exec(X->cpu,32,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6196379u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(0u+r4),6196382u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6196385u;if(X->exec(X->cpu,31,67113158967312ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6196385u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=6195008u,p=r4-4;ST(u32,4,p,6196394u,6196389u);r4=p;pc=t;goto out;}
L5e8caa:steps+=6;
r0=r1;
r1=LD(u32,4,(12u+r4),6196396u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6196400u);r4=p;}
r0=4u;
r2=7732584u;
{u32 t=6195088u,p=r4-4;ST(u32,4,p,6196416u,6196411u);r4=p;pc=t;goto out;}
L5e8cc0:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6196419u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5e8cd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6196432u:goto L5e8cd0;
case 6196438u:goto L5e8cd6;
case 6196450u:goto L5e8ce2;
case 6196476u:goto L5e8cfc;
default:goto out_flags;}
L5e8cd0:steps+=3;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6196432u);r4=p;}
{u32 x=r3,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L5e8ce2;
L5e8cd6:steps+=3;
r0=7398736u;
r2=r6;
{u32 t=6166416u,p=r4-4;ST(u32,4,p,6196450u,6196445u);r4=p;pc=t;goto out;}
L5e8ce2:steps+=7;
r0=(3u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6196454u);r4=p;}
r0=1u;
r2=7732632u;
r1=r6;
ST(u8,1,(7u+r4),((r3>>0)&255u),6196467u);
{u32 t=6195088u,p=r4-4;ST(u32,4,p,6196476u,6196471u);r4=p;pc=t;goto out;}
L5e8cfc:steps+=2;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6196479u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5e8d00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6196480u:goto L5e8d00;
case 6196491u:goto L5e8d0b;
case 6196498u:goto L5e8d12;
case 6196504u:goto L5e8d18;
case 6196510u:goto L5e8d1e;
case 6196514u:goto L5e8d22;
case 6196521u:goto L5e8d29;
case 6196525u:goto L5e8d2d;
case 6196532u:goto L5e8d34;
case 6196536u:goto L5e8d38;
case 6196559u:goto L5e8d4f;
case 6196566u:goto L5e8d56;
case 6196574u:goto L5e8d5e;
case 6196583u:goto L5e8d67;
case 6196588u:goto L5e8d6c;
case 6196595u:goto L5e8d73;
case 6196603u:goto L5e8d7b;
case 6196610u:goto L5e8d82;
case 6196627u:goto L5e8d93;
case 6196633u:goto L5e8d99;
case 6196645u:goto L5e8da5;
default:goto out_flags;}
L5e8d00:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6196480u);r4=p;}
r1=LD(u32,4,(8u+r4),6196481u);
{u32 x=((r1>>0)&255u),y=(2u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6196488u);r4=p;}
if(zf)goto L5e8d4f;
L5e8d0b:steps+=3;
{u32 x=r1,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=(r3&4294967040u)|((((u32)(8u))<<0)&255u);
if(zf)goto L5e8d18;
L5e8d12:steps+=1;
r3=(r3&4294967040u)|((((u32)(LD(u8,1,(296u+r7),6196498u)))<<0)&255u);
L5e8d18:steps+=3;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r6),6196504u)))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e8d99;
L5e8d1e:steps+=2;
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L5e8d99;
L5e8d22:steps+=3;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(1u+r6),6196514u)))<<0)&255u);
{u32 x=((r2>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e8d99;
L5e8d29:steps+=2;
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L5e8d99;
L5e8d2d:steps+=3;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(2u+r6),6196525u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e8d99;
L5e8d34:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L5e8d99;
L5e8d38:steps+=6;
ST(u8,1,(4u+r4),((r1>>0)&255u),6196536u);
r1=LD(u32,4,(12u+r4),6196540u);
ST(u8,1,(6u+r4),((r0>>0)&255u),6196544u);
ST(u8,1,(5u+r4),((r2>>0)&255u),6196548u);
r0=3u;
goto L5e8d67;
L5e8d4f:steps+=3;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(3u+r6),6196559u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e8d99;
L5e8d56:steps+=2;
{u32 x=((r0>>0)&255u),y=(LD(u8,1,(296u+r7),6196566u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L5e8d99;
L5e8d5e:steps+=2;
ST(u8,1,(4u+r4),((r0>>0)&255u),6196574u);
r0=1u;
L5e8d67:steps+=2;
{u32 x=((r1>>0)&255u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e8d82;
L5e8d6c:steps+=3;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(4u+r6),6196588u)))<<0)&255u);
{u32 x=((r2>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e8d99;
L5e8d73:steps+=2;
{u32 x=((r2>>0)&255u),y=(LD(u8,1,(296u+r7),6196595u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L5e8d99;
L5e8d7b:steps+=2;
ST(u8,1,(4u+r4+(r0<<0)),((r2>>0)&255u),6196603u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L5e8d82:steps+=5;
r1=(4u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6196614u);r4=p;}
r2=7732624u;
r1=r7;
{u32 t=6195088u,p=r4-4;ST(u32,4,p,6196627u,6196622u);r4=p;pc=t;goto out;}
L5e8d93:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6196630u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6196631u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6196632u);r4+=4;goto out;}
L5e8d99:steps+=3;
r0=7398776u;
r2=r7;
{u32 t=6166416u,p=r4-4;ST(u32,4,p,6196645u,6196640u);r4=p;pc=t;goto out;}
L5e8da5:steps+=3;
{u32 x=LD(u32,4,r4,6196645u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6196646u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6196647u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5e8db0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6196656u:goto L5e8db0;
case 6196689u:goto L5e8dd1;
case 6196708u:goto L5e8de4;
case 6196725u:goto L5e8df5;
case 6196738u:goto L5e8e02;
case 6196759u:goto L5e8e17;
case 6196820u:goto L5e8e54;
case 6196869u:goto L5e8e85;
case 6196886u:goto L5e8e96;
case 6196899u:goto L5e8ea3;
case 6196916u:goto L5e8eb4;
case 6196929u:goto L5e8ec1;
case 6196946u:goto L5e8ed2;
case 6196995u:goto L5e8f03;
case 6197042u:goto L5e8f32;
case 6197059u:goto L5e8f43;
case 6197072u:goto L5e8f50;
case 6197089u:goto L5e8f61;
case 6197102u:goto L5e8f6e;
case 6197119u:goto L5e8f7f;
case 6197168u:goto L5e8fb0;
case 6197215u:goto L5e8fdf;
case 6197232u:goto L5e8ff0;
case 6197245u:goto L5e8ffd;
case 6197264u:goto L5e9010;
case 6197279u:goto L5e901f;
case 6197296u:goto L5e9030;
case 6197345u:goto L5e9061;
case 6197392u:goto L5e9090;
case 6197414u:goto L5e90a6;
case 6197428u:goto L5e90b4;
case 6197432u:goto L5e90b8;
case 6197449u:goto L5e90c9;
case 6197464u:goto L5e90d8;
case 6197477u:goto L5e90e5;
case 6197494u:goto L5e90f6;
case 6197513u:goto L5e9109;
case 6197530u:goto L5e911a;
case 6197549u:goto L5e912d;
case 6197553u:goto L5e9131;
case 6197557u:goto L5e9135;
case 6197561u:goto L5e9139;
case 6197567u:goto L5e913f;
case 6197569u:goto L5e9141;
case 6197574u:goto L5e9146;
case 6197583u:goto L5e914f;
case 6197594u:goto L5e915a;
default:goto out_flags;}
L5e8db0:steps+=10;
{u32 x=r4,y=(48u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),6196659u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(44u+r4),r0,6196666u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6196670u;if(X->exec(X->cpu,4,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6196670u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6196672u;if(X->exec(X->cpu,3,67216238182452ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6196672u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6196676u;if(X->exec(X->cpu,27,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6196676u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6196678u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6196678u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(5u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!pf)goto L5e9135;
L5e8dd1:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=6196689u;if(X->exec(X->cpu,3,70239902587984ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6196689u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6196695u;if(X->exec(X->cpu,27,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6196695u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6196697u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6196697u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(5u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!pf)goto L5e912d;
L5e8de4:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=6196708u;if(X->exec(X->cpu,3,67216238182460ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6196708u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6196712u;if(X->exec(X->cpu,27,1009317314560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6196712u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6196714u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6196714u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(5u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!pf)goto L5e9131;
L5e8df5:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=6196725u;if(X->exec(X->cpu,27,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6196725u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6196727u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6196727u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e9131;
L5e8e02:steps+=8;
SAVE_REGS;SAVE_FLAGS;*X->eip=6196738u;if(X->exec(X->cpu,3,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6196738u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6196740u;if(X->exec(X->cpu,8,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6196740u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6196742u;if(X->exec(X->cpu,6,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6196742u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6196744u;if(X->exec(X->cpu,27,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6196744u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6196746u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6196746u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6196748u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6196748u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(5u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!pf)goto L5e9139;
L5e8e17:steps+=15;
SAVE_REGS;SAVE_FLAGS;*X->eip=6196759u;if(X->exec(X->cpu,3,70239902587640ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6196759u;}LOAD_REGS;LOAD_FLAGS;
r1=(12u+r4);
SAVE_REGS;SAVE_FLAGS;*X->eip=6196769u;if(X->exec(X->cpu,30,67113158967298ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6196769u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u16,2,(2u+r4),6196773u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6196778u;if(X->exec(X->cpu,90,1284195221504ull,184683593728ull,0ull)){X->fault=3;*X->steps=steps;return 6196778u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6196780u;if(X->exec(X->cpu,3,70239902587720ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6196780u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,y=(3072u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4u+r4),r0,6196791u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6196795u;if(X->exec(X->cpu,91,1559073128448ull,184683593728ull,0ull)){X->fault=3;*X->steps=steps;return 6196795u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6196797u;if(X->exec(X->cpu,31,67113158967300ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6196797u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6196801u;if(X->exec(X->cpu,58,184683593728ull,1559073128448ull,0ull)){X->fault=3;*X->steps=steps;return 6196801u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6196803u;if(X->exec(X->cpu,32,67216238182404ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6196803u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(4u+r4),6196807u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6196811u;if(X->exec(X->cpu,31,67113158967298ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6196811u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=6195008u,p=r4-4;ST(u32,4,p,6196820u,6196815u);r4=p;pc=t;goto out;}
L5e8e54:steps+=13;
r1=(16u+r4);
SAVE_REGS;SAVE_FLAGS;*X->eip=6196824u;if(X->exec(X->cpu,30,67113158967298ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6196824u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6196828u;if(X->exec(X->cpu,68,734439407616ull,184683593728ull,0ull)){X->fault=3;*X->steps=steps;return 6196828u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u16,2,(2u+r4),6196830u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6196835u;if(X->exec(X->cpu,28,184683593728ull,734439407616ull,0ull)){X->fault=3;*X->steps=steps;return 6196835u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,y=(3072u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4u+r4),r0,6196842u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6196846u;if(X->exec(X->cpu,8,1284195221504ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6196846u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6196848u;if(X->exec(X->cpu,31,67113158967300ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6196848u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6196852u;if(X->exec(X->cpu,32,67216238182404ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6196852u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(4u+r4),6196856u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6196860u;if(X->exec(X->cpu,31,67113158967298ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6196860u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=6195008u,p=r4-4;ST(u32,4,p,6196869u,6196864u);r4=p;pc=t;goto out;}
L5e8e85:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=6196869u;if(X->exec(X->cpu,3,67216238182468ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6196869u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6196873u;if(X->exec(X->cpu,27,1559073128448ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6196873u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6196875u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6196875u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(5u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!pf)goto L5e9109;
L5e8e96:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=6196886u;if(X->exec(X->cpu,27,1009317314560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6196886u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6196888u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6196888u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e9109;
L5e8ea3:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=6196899u;if(X->exec(X->cpu,3,67216238182476ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6196899u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6196903u;if(X->exec(X->cpu,27,1833951035392ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6196903u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6196905u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6196905u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(5u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!pf)goto L5e911a;
L5e8eb4:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=6196916u;if(X->exec(X->cpu,27,1284195221504ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6196916u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6196918u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6196918u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e911a;
L5e8ec1:steps+=6;
SAVE_REGS;SAVE_FLAGS;*X->eip=6196929u;if(X->exec(X->cpu,3,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6196929u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6196931u;if(X->exec(X->cpu,8,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6196931u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6196933u;if(X->exec(X->cpu,14,1009317314560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6196933u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6196935u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6196935u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e911a;
L5e8ed2:steps+=13;
SAVE_REGS;SAVE_FLAGS;*X->eip=6196946u;if(X->exec(X->cpu,30,67113158967298ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6196946u;}LOAD_REGS;LOAD_FLAGS;
r1=(20u+r4);
r0=LD(u16,2,(2u+r4),6196954u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6196959u;if(X->exec(X->cpu,12,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 6196959u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6196961u;if(X->exec(X->cpu,17,1009317314560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6196961u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,y=(3072u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4u+r4),r0,6196968u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6196972u;if(X->exec(X->cpu,8,1559073128448ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6196972u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6196974u;if(X->exec(X->cpu,31,67113158967300ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6196974u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6196978u;if(X->exec(X->cpu,32,67216238182404ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6196978u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(4u+r4),6196982u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6196986u;if(X->exec(X->cpu,31,67113158967298ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6196986u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=6195008u,p=r4-4;ST(u32,4,p,6196995u,6196990u);r4=p;pc=t;goto out;}
L5e8f03:steps+=12;
r1=(24u+r4);
SAVE_REGS;SAVE_FLAGS;*X->eip=6196999u;if(X->exec(X->cpu,30,67113158967298ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6196999u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6197003u;if(X->exec(X->cpu,17,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6197003u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u16,2,(2u+r4),6197005u);
{u32 x=r0,y=(3072u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4u+r4),r0,6197015u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6197019u;if(X->exec(X->cpu,8,1284195221504ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6197019u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6197021u;if(X->exec(X->cpu,31,67113158967300ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6197021u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6197025u;if(X->exec(X->cpu,32,67216238182404ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6197025u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(4u+r4),6197029u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6197033u;if(X->exec(X->cpu,31,67113158967298ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6197033u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=6195008u,p=r4-4;ST(u32,4,p,6197042u,6197037u);r4=p;pc=t;goto out;}
L5e8f32:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=6197042u;if(X->exec(X->cpu,3,67216238182484ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6197042u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6197046u;if(X->exec(X->cpu,27,1559073128448ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6197046u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6197048u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6197048u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(5u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!pf)goto L5e90e5;
L5e8f43:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=6197059u;if(X->exec(X->cpu,27,1009317314560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6197059u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6197061u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6197061u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e90e5;
L5e8f50:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=6197072u;if(X->exec(X->cpu,3,67216238182492ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6197072u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6197076u;if(X->exec(X->cpu,27,1833951035392ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6197076u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6197078u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6197078u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(5u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!pf)goto L5e90f6;
L5e8f61:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=6197089u;if(X->exec(X->cpu,27,1284195221504ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6197089u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6197091u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6197091u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e90f6;
L5e8f6e:steps+=6;
SAVE_REGS;SAVE_FLAGS;*X->eip=6197102u;if(X->exec(X->cpu,3,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6197102u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6197104u;if(X->exec(X->cpu,8,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6197104u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6197106u;if(X->exec(X->cpu,14,1009317314560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6197106u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6197108u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6197108u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e90f6;
L5e8f7f:steps+=13;
SAVE_REGS;SAVE_FLAGS;*X->eip=6197119u;if(X->exec(X->cpu,30,67113158967298ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6197119u;}LOAD_REGS;LOAD_FLAGS;
r1=(28u+r4);
r0=LD(u16,2,(2u+r4),6197127u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6197132u;if(X->exec(X->cpu,12,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 6197132u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6197134u;if(X->exec(X->cpu,17,1009317314560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6197134u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,y=(3072u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4u+r4),r0,6197141u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6197145u;if(X->exec(X->cpu,8,1559073128448ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6197145u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6197147u;if(X->exec(X->cpu,31,67113158967300ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6197147u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6197151u;if(X->exec(X->cpu,32,67216238182404ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6197151u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(4u+r4),6197155u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6197159u;if(X->exec(X->cpu,31,67113158967298ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6197159u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=6195008u,p=r4-4;ST(u32,4,p,6197168u,6197163u);r4=p;pc=t;goto out;}
L5e8fb0:steps+=12;
r1=(32u+r4);
SAVE_REGS;SAVE_FLAGS;*X->eip=6197172u;if(X->exec(X->cpu,30,67113158967298ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6197172u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6197176u;if(X->exec(X->cpu,17,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6197176u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u16,2,(2u+r4),6197178u);
{u32 x=r0,y=(3072u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4u+r4),r0,6197188u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6197192u;if(X->exec(X->cpu,8,1284195221504ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6197192u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6197194u;if(X->exec(X->cpu,31,67113158967300ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6197194u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6197198u;if(X->exec(X->cpu,32,67216238182404ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6197198u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(4u+r4),6197202u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6197206u;if(X->exec(X->cpu,31,67113158967298ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6197206u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=6195008u,p=r4-4;ST(u32,4,p,6197215u,6197210u);r4=p;pc=t;goto out;}
L5e8fdf:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=6197215u;if(X->exec(X->cpu,3,67216238182500ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6197215u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6197219u;if(X->exec(X->cpu,27,1559073128448ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6197219u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6197221u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6197221u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(5u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!pf)goto L5e90b8;
L5e8ff0:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=6197232u;if(X->exec(X->cpu,27,1009317314560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6197232u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6197234u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6197234u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e90b8;
L5e8ffd:steps+=6;
SAVE_REGS;SAVE_FLAGS;*X->eip=6197245u;if(X->exec(X->cpu,3,67216238182508ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6197245u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6197249u;if(X->exec(X->cpu,27,1833951035392ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6197249u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6197251u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6197251u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6197253u;if(X->exec(X->cpu,5,1833951035392ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6197253u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(5u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!pf)goto L5e90b8;
L5e9010:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=6197264u;if(X->exec(X->cpu,59,184683593728ull,1009317314560ull,0ull)){X->fault=3;*X->steps=steps;return 6197264u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6197266u;if(X->exec(X->cpu,14,1559073128448ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6197266u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6197268u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6197268u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(5u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!pf)goto L5e90c9;
L5e901f:steps+=6;
SAVE_REGS;SAVE_FLAGS;*X->eip=6197279u;if(X->exec(X->cpu,3,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6197279u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6197281u;if(X->exec(X->cpu,8,1559073128448ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6197281u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6197283u;if(X->exec(X->cpu,19,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6197283u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6197285u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6197285u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e90d8;
L5e9030:steps+=13;
SAVE_REGS;SAVE_FLAGS;*X->eip=6197296u;if(X->exec(X->cpu,30,67113158967298ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6197296u;}LOAD_REGS;LOAD_FLAGS;
r1=(36u+r4);
r0=LD(u16,2,(2u+r4),6197304u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6197309u;if(X->exec(X->cpu,45,459561500672ull,184683593728ull,0ull)){X->fault=3;*X->steps=steps;return 6197309u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6197311u;if(X->exec(X->cpu,12,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 6197311u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,y=(3072u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4u+r4),r0,6197318u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6197322u;if(X->exec(X->cpu,8,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6197322u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6197324u;if(X->exec(X->cpu,31,67113158967300ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6197324u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6197328u;if(X->exec(X->cpu,32,67216238182404ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6197328u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(4u+r4),6197332u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6197336u;if(X->exec(X->cpu,31,67113158967298ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6197336u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=6195008u,p=r4-4;ST(u32,4,p,6197345u,6197340u);r4=p;pc=t;goto out;}
L5e9061:steps+=12;
r1=(40u+r4);
SAVE_REGS;SAVE_FLAGS;*X->eip=6197349u;if(X->exec(X->cpu,30,67113158967298ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6197349u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6197353u;if(X->exec(X->cpu,51,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6197353u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u16,2,(2u+r4),6197355u);
{u32 x=r0,y=(3072u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4u+r4),r0,6197365u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6197369u;if(X->exec(X->cpu,29,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6197369u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6197371u;if(X->exec(X->cpu,31,67113158967300ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6197371u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6197375u;if(X->exec(X->cpu,32,67216238182404ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6197375u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(4u+r4),6197379u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6197383u;if(X->exec(X->cpu,31,67113158967298ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6197383u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=6195008u,p=r4-4;ST(u32,4,p,6197392u,6197387u);r4=p;pc=t;goto out;}
L5e9090:steps+=6;
r0=(12u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6197396u);r4=p;}
r0=32u;
r2=7732576u;
r1=r6;
{u32 t=6195088u,p=r4-4;ST(u32,4,p,6197414u,6197409u);r4=p;pc=t;goto out;}
L5e90a6:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=LD(u32,4,(44u+r4),6197417u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,6197428u,6197423u);r4=p;pc=t;goto out;}
L5e90b4:steps+=2;
{u32 x=r4,y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6197431u);r4+=4;goto out;}
L5e90b8:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=6197432u;if(X->exec(X->cpu,5,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6197432u;}LOAD_REGS;LOAD_FLAGS;
r0=7398916u;
SAVE_REGS;SAVE_FLAGS;*X->eip=6197439u;if(X->exec(X->cpu,5,1009317314560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6197439u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6197441u;if(X->exec(X->cpu,5,1009317314560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6197441u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6197443u;if(X->exec(X->cpu,5,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6197443u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6197445u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6197445u;}LOAD_REGS;LOAD_FLAGS;
goto L5e9146;
L5e90c9:steps+=6;
SAVE_REGS;SAVE_FLAGS;*X->eip=6197449u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6197449u;}LOAD_REGS;LOAD_FLAGS;
r0=7398916u;
SAVE_REGS;SAVE_FLAGS;*X->eip=6197456u;if(X->exec(X->cpu,5,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6197456u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6197458u;if(X->exec(X->cpu,5,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6197458u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6197460u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6197460u;}LOAD_REGS;LOAD_FLAGS;
goto L5e9146;
L5e90d8:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=6197464u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6197464u;}LOAD_REGS;LOAD_FLAGS;
r0=7398916u;
SAVE_REGS;SAVE_FLAGS;*X->eip=6197471u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6197471u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6197473u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6197473u;}LOAD_REGS;LOAD_FLAGS;
goto L5e9146;
L5e90e5:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=6197477u;if(X->exec(X->cpu,5,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6197477u;}LOAD_REGS;LOAD_FLAGS;
r0=7398880u;
SAVE_REGS;SAVE_FLAGS;*X->eip=6197484u;if(X->exec(X->cpu,5,1009317314560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6197484u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6197486u;if(X->exec(X->cpu,5,1009317314560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6197486u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6197488u;if(X->exec(X->cpu,5,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6197488u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6197490u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6197490u;}LOAD_REGS;LOAD_FLAGS;
goto L5e9146;
L5e90f6:steps+=8;
SAVE_REGS;SAVE_FLAGS;*X->eip=6197494u;if(X->exec(X->cpu,5,1009317314560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6197494u;}LOAD_REGS;LOAD_FLAGS;
r0=7398880u;
SAVE_REGS;SAVE_FLAGS;*X->eip=6197501u;if(X->exec(X->cpu,5,1284195221504ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6197501u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6197503u;if(X->exec(X->cpu,5,1284195221504ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6197503u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6197505u;if(X->exec(X->cpu,5,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6197505u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6197507u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6197507u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6197509u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6197509u;}LOAD_REGS;LOAD_FLAGS;
goto L5e9146;
L5e9109:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=6197513u;if(X->exec(X->cpu,5,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6197513u;}LOAD_REGS;LOAD_FLAGS;
r0=7398844u;
SAVE_REGS;SAVE_FLAGS;*X->eip=6197520u;if(X->exec(X->cpu,5,1009317314560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6197520u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6197522u;if(X->exec(X->cpu,5,1009317314560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6197522u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6197524u;if(X->exec(X->cpu,5,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6197524u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6197526u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6197526u;}LOAD_REGS;LOAD_FLAGS;
goto L5e9146;
L5e911a:steps+=8;
SAVE_REGS;SAVE_FLAGS;*X->eip=6197530u;if(X->exec(X->cpu,5,1009317314560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6197530u;}LOAD_REGS;LOAD_FLAGS;
r0=7398844u;
SAVE_REGS;SAVE_FLAGS;*X->eip=6197537u;if(X->exec(X->cpu,5,1284195221504ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6197537u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6197539u;if(X->exec(X->cpu,5,1284195221504ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6197539u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6197541u;if(X->exec(X->cpu,5,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6197541u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6197543u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6197543u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6197545u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6197545u;}LOAD_REGS;LOAD_FLAGS;
goto L5e9146;
L5e912d:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=6197549u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6197549u;}LOAD_REGS;LOAD_FLAGS;
goto L5e913f;
L5e9131:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=6197553u;if(X->exec(X->cpu,5,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6197553u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6197555u;if(X->exec(X->cpu,5,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6197555u;}LOAD_REGS;LOAD_FLAGS;
L5e9135:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=6197557u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6197557u;}LOAD_REGS;LOAD_FLAGS;
goto L5e9141;
L5e9139:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=6197561u;if(X->exec(X->cpu,5,1009317314560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6197561u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6197563u;if(X->exec(X->cpu,5,1009317314560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6197563u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6197565u;if(X->exec(X->cpu,5,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6197565u;}LOAD_REGS;LOAD_FLAGS;
L5e913f:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=6197567u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6197567u;}LOAD_REGS;LOAD_FLAGS;
L5e9141:steps+=1;
r0=7398808u;
L5e9146:steps+=3;
r2=r6;
SAVE_REGS;SAVE_FLAGS;*X->eip=6197576u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6197576u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=6166416u,p=r4-4;ST(u32,4,p,6197583u,6197578u);r4=p;pc=t;goto out;}
L5e914f:steps+=3;
r1=LD(u32,4,(44u+r4),6197583u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,6197594u,6197589u);r4=p;pc=t;goto out;}
L5e915a:steps+=2;
{u32 x=r4,y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6197597u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5e9160(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6197600u:goto L5e9160;
case 6197623u:goto L5e9177;
case 6197627u:goto L5e917b;
case 6197638u:goto L5e9186;
case 6197651u:goto L5e9193;
case 6197665u:goto L5e91a1;
case 6197669u:goto L5e91a5;
case 6197679u:goto L5e91af;
case 6197683u:goto L5e91b3;
case 6197695u:goto L5e91bf;
case 6197715u:goto L5e91d3;
case 6197729u:goto L5e91e1;
case 6197733u:goto L5e91e5;
case 6197738u:goto L5e91ea;
case 6197750u:goto L5e91f6;
case 6197763u:goto L5e9203;
case 6197776u:goto L5e9210;
case 6197797u:goto L5e9225;
case 6197811u:goto L5e9233;
case 6197815u:goto L5e9237;
case 6197820u:goto L5e923c;
case 6197827u:goto L5e9243;
case 6197838u:goto L5e924e;
default:goto out_flags;}
L5e9160:steps+=7;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),6197603u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r4),r0,6197610u);
{u32 x=r1,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(16u+r4),6197617u);
if(!zf)goto L5e91af;
L5e9177:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5e91a5;
L5e917b:steps+=3;
r1=LD(u16,2,(280u+r6),6197627u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L5e91a5;
L5e9186:steps+=4;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6197638u);r4=p;}
r2=7732656u;
r1=r6;
{u32 t=6195088u,p=r4-4;ST(u32,4,p,6197651u,6197646u);r4=p;pc=t;goto out;}
L5e9193:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=LD(u32,4,(8u+r4),6197654u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,6197665u,6197660u);r4=p;pc=t;goto out;}
L5e91a1:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6197668u);r4+=4;goto out;}
L5e91a5:steps+=2;
r0=7398952u;
goto L5e923c;
L5e91af:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5e91e5;
L5e91b3:steps+=3;
r0=LD(u16,2,(8u+r7),6197683u);
r1=(0u+r4);
{u32 t=6195072u,p=r4-4;ST(u32,4,p,6197695u,6197690u);r4=p;pc=t;goto out;}
L5e91bf:steps+=6;
r2=r1;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6197697u);r4=p;}
r0=2u;
r2=7732656u;
r1=r6;
{u32 t=6195088u,p=r4-4;ST(u32,4,p,6197715u,6197710u);r4=p;pc=t;goto out;}
L5e91d3:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=LD(u32,4,(8u+r4),6197718u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,6197729u,6197724u);r4=p;pc=t;goto out;}
L5e91e1:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6197732u);r4+=4;goto out;}
L5e91e5:steps+=2;
{u32 x=r1,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5e9237;
L5e91ea:steps+=3;
r0=LD(u16,2,(2u+r7),6197738u);
r1=(0u+r4);
{u32 t=6195072u,p=r4-4;ST(u32,4,p,6197750u,6197745u);r4=p;pc=t;goto out;}
L5e91f6:steps+=3;
r0=LD(u16,2,(4u+r7),6197750u);
r1=(2u+r4);
{u32 t=6195072u,p=r4-4;ST(u32,4,p,6197763u,6197758u);r4=p;pc=t;goto out;}
L5e9203:steps+=3;
r0=LD(u16,2,(6u+r7),6197763u);
r1=(4u+r4);
{u32 t=6195072u,p=r4-4;ST(u32,4,p,6197776u,6197771u);r4=p;pc=t;goto out;}
L5e9210:steps+=6;
r0=(0u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6197779u);r4=p;}
r0=6u;
r2=7732656u;
r1=r6;
{u32 t=6195088u,p=r4-4;ST(u32,4,p,6197797u,6197792u);r4=p;pc=t;goto out;}
L5e9225:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=LD(u32,4,(8u+r4),6197800u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,6197811u,6197806u);r4=p;pc=t;goto out;}
L5e9233:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6197814u);r4+=4;goto out;}
L5e9237:steps+=1;
r0=7399000u;
L5e923c:steps+=2;
r2=r6;
{u32 t=6166416u,p=r4-4;ST(u32,4,p,6197827u,6197822u);r4=p;pc=t;goto out;}
L5e9243:steps+=3;
r1=LD(u32,4,(8u+r4),6197827u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,6197838u,6197833u);r4=p;pc=t;goto out;}
L5e924e:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6197841u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5e9260(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6197856u:goto L5e9260;
case 6197879u:goto L5e9277;
case 6197888u:goto L5e9280;
case 6197898u:goto L5e928a;
case 6197911u:goto L5e9297;
case 6197923u:goto L5e92a3;
case 6197934u:goto L5e92ae;
case 6197938u:goto L5e92b2;
case 6197954u:goto L5e92c2;
case 6197961u:goto L5e92c9;
case 6197970u:goto L5e92d2;
case 6197983u:goto L5e92df;
case 6197996u:goto L5e92ec;
case 6198007u:goto L5e92f7;
case 6198016u:goto L5e9300;
case 6198025u:goto L5e9309;
case 6198037u:goto L5e9315;
case 6198051u:goto L5e9323;
default:goto out_flags;}
L5e9260:steps+=7;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),6197859u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r4),r0,6197866u);
r0=LD(u32,4,(16u+r4),6197870u);
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5e92c2;
L5e9277:steps+=2;
{u32 x=LD(u8,1,(536u+r6),6197879u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e928a;
L5e9280:steps+=2;
{u32 x=LD(u16,2,(280u+r6),6197888u),y=(0u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e92b2;
L5e928a:steps+=3;
r0=(r0&4294901760u)|((((u32)(LD(u8,1,(0u+r7),6197898u)))<<0)&65535u);
{u32 x=((r0>>0)&65535u),y=(LD(u16,2,(280u+r6),6197902u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5e92b2;
L5e9297:steps+=3;
r0=7399040u;
r2=r6;
{u32 t=6166416u,p=r4-4;ST(u32,4,p,6197923u,6197918u);r4=p;pc=t;goto out;}
L5e92a3:steps+=3;
r1=LD(u32,4,(8u+r4),6197923u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,6197934u,6197929u);r4=p;pc=t;goto out;}
L5e92ae:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6197937u);r4+=4;goto out;}
L5e92b2:steps+=6;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r7),6197938u)))<<0)&255u);
r2=(0u+r4);
ST(u8,1,(0u+r4),((r1>>0)&255u),6197943u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6197946u);r4=p;}
r0=1u;
goto L5e9309;
L5e92c2:steps+=3;
{u32 x=((r0>>0)&255u),y=(2u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r1=(0u+r4);
if(zf)goto L5e92f7;
L5e92c9:steps+=2;
r0=LD(u16,2,(2u+r7),6197961u);
{u32 t=6195072u,p=r4-4;ST(u32,4,p,6197970u,6197965u);r4=p;pc=t;goto out;}
L5e92d2:steps+=3;
r0=LD(u16,2,(4u+r7),6197970u);
r1=(2u+r4);
{u32 t=6195072u,p=r4-4;ST(u32,4,p,6197983u,6197978u);r4=p;pc=t;goto out;}
L5e92df:steps+=3;
r0=LD(u16,2,(6u+r7),6197983u);
r1=(4u+r4);
{u32 t=6195072u,p=r4-4;ST(u32,4,p,6197996u,6197991u);r4=p;pc=t;goto out;}
L5e92ec:steps+=4;
r0=(0u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6197999u);r4=p;}
r0=6u;
goto L5e9309;
L5e92f7:steps+=2;
r0=LD(u16,2,(8u+r7),6198007u);
{u32 t=6195072u,p=r4-4;ST(u32,4,p,6198016u,6198011u);r4=p;pc=t;goto out;}
L5e9300:steps+=3;
r1=(0u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6198019u);r4=p;}
r0=2u;
L5e9309:steps+=3;
r2=7732568u;
r1=r6;
{u32 t=6195088u,p=r4-4;ST(u32,4,p,6198037u,6198032u);r4=p;pc=t;goto out;}
L5e9315:steps+=4;
r1=LD(u32,4,(12u+r4),6198037u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,6198051u,6198046u);r4=p;pc=t;goto out;}
L5e9323:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6198054u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5e9330(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6198064u:goto L5e9330;
case 6198084u:goto L5e9344;
case 6198096u:goto L5e9350;
case 6198100u:goto L5e9354;
case 6198117u:goto L5e9365;
case 6198123u:goto L5e936b;
case 6198128u:goto L5e9370;
case 6198145u:goto L5e9381;
case 6198161u:goto L5e9391;
case 6198168u:goto L5e9398;
case 6198172u:goto L5e939c;
case 6198179u:goto L5e93a3;
default:goto out_flags;}
L5e9330:steps+=8;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6198064u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6198065u);r4=p;}
r3=LD(u32,4,(12u+r4),6198066u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6198070u);r4=p;}
r6=r0;
r0=LD(u16,2,(280u+r3),6198073u);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5e9354;
L5e9344:steps+=3;
r0=7399076u;
r2=r3;
{u32 t=6166416u,p=r4-4;ST(u32,4,p,6198096u,6198091u);r4=p;pc=t;goto out;}
L5e9350:steps+=4;
{u32 x=LD(u32,4,r4,6198096u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6198097u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6198098u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6198099u);r4+=4;goto out;}
L5e9354:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6198100u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6198101u);r4=p;}
r0=(0u+r6+(r6<<0));
r7=7732592u;
r1=r3;
{u32 t=6195136u,p=r4-4;ST(u32,4,p,6198117u,6198112u);r4=p;pc=t;goto out;}
L5e9365:steps+=3;
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5e939c;
L5e936b:steps+=1;
goto L5e9370;
L5e9370:steps+=4;
r1=LD(u32,4,(28u+r4),6198128u);
r0=LD(u16,2,(0u+r1+(r5<<1)),6198132u);
r1=(16u+r4);
{u32 t=6195072u,p=r4-4;ST(u32,4,p,6198145u,6198140u);r4=p;pc=t;goto out;}
L5e9381:steps+=4;
r0=LD(u32,4,(24u+r4),6198145u);
r3=2u;
r7=r1;
{u32 t=6195200u,p=r4-4;ST(u32,4,p,6198161u,6198156u);r4=p;pc=t;goto out;}
L5e9391:steps+=3;
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6198128u;goto out_flags;}goto L5e9370;}
L5e9398:steps+=1;
r3=LD(u32,4,(24u+r4),6198168u);
L5e939c:steps+=2;
r6=r3;
{u32 t=6195248u,p=r4-4;ST(u32,4,p,6198179u,6198174u);r4=p;pc=t;goto out;}
L5e93a3:steps+=6;
{u32 x=LD(u32,4,r4,6198179u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6198180u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6198181u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6198182u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6198183u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6198184u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5e93b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6198192u:goto L5e93b0;
case 6198236u:goto L5e93dc;
case 6198241u:goto L5e93e1;
case 6198250u:goto L5e93ea;
case 6198260u:goto L5e93f4;
case 6198270u:goto L5e93fe;
case 6198279u:goto L5e9407;
case 6198285u:goto L5e940d;
case 6198289u:goto L5e9411;
case 6198293u:goto L5e9415;
case 6198297u:goto L5e9419;
case 6198316u:goto L5e942c;
case 6198328u:goto L5e9438;
case 6198331u:goto L5e943b;
case 6198342u:goto L5e9446;
case 6198362u:goto L5e945a;
case 6198372u:goto L5e9464;
case 6198377u:goto L5e9469;
case 6198384u:goto L5e9470;
case 6198398u:goto L5e947e;
case 6198409u:goto L5e9489;
case 6198419u:goto L5e9493;
case 6198424u:goto L5e9498;
case 6198432u:goto L5e94a0;
case 6198443u:goto L5e94ab;
case 6198457u:goto L5e94b9;
case 6198464u:goto L5e94c0;
case 6198468u:goto L5e94c4;
case 6198472u:goto L5e94c8;
case 6198484u:goto L5e94d4;
case 6198489u:goto L5e94d9;
case 6198496u:goto L5e94e0;
case 6198506u:goto L5e94ea;
case 6198513u:goto L5e94f1;
case 6198523u:goto L5e94fb;
case 6198540u:goto L5e950c;
case 6198544u:goto L5e9510;
case 6198549u:goto L5e9515;
case 6198559u:goto L5e951f;
case 6198578u:goto L5e9532;
case 6198595u:goto L5e9543;
case 6198599u:goto L5e9547;
case 6198609u:goto L5e9551;
case 6198626u:goto L5e9562;
default:goto out_flags;}
L5e93b0:steps+=15;
{u32 x=r4,y=(48u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),6198195u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(44u+r4),r0,6198202u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6198206u);r4=p;}
r3=LD(u32,4,(56u+r4),6198207u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6198211u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6198212u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6198213u);r4=p;}
r7=r2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r1;
ST(u32,4,(16u+r4),r3,6198220u);
ST(u32,4,(0u+r3),0u,6198224u);
if(zf)goto L5e9547;
L5e93dc:steps+=2;
r0=r7;
r2=(1u+r0);
L5e93e1:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6198241u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6198241u;goto out_flags;}goto L5e93e1;}
L5e93ea:steps+=3;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r5=r0;
if(zf)goto L5e9547;
L5e93f4:steps+=3;
r0=(1u+r5);
r1=r6;
{u32 t=6176480u,p=r4-4;ST(u32,4,p,6198270u,6198265u);r4=p;pc=t;goto out;}
L5e93fe:steps+=4;
ST(u32,4,(0u+r3),r0,6198270u);
{u32 x=LD(u8,1,(0u+r7),6198272u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r3=r0;
if(zf)goto L5e9446;
L5e9407:steps+=3;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r7),6198279u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(32u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L5e9419;
L5e940d:steps+=2;
{u32 x=((r0>>0)&255u),y=(126u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5e9415;
L5e9411:steps+=2;
{u32 x=((r0>>0)&255u),y=(161u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5e9419;
L5e9415:steps+=2;
ST(u8,1,(0u+r3),((r0>>0)&255u),6198293u);
goto L5e943b;
L5e9419:steps+=6;
r0=(u32)(i32)(i8)(((r0>>0)&255u));
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6198300u);r4=p;}
r1=(24u+r4);
{u32 x=7399144u,p=r4-4;ST(u32,4,p,x,6198305u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6198310u);r4=p;}
{u32 t=6899954u,p=r4-4;ST(u32,4,p,6198316u,6198311u);r4=p;pc=t;goto out;}
L5e942c:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=(20u+r4);
{u32 t=6166656u,p=r4-4;ST(u32,4,p,6198328u,6198323u);r4=p;pc=t;goto out;}
L5e9438:steps+=1;
ST(u8,1,(0u+r3),32u,6198328u);
L5e943b:steps+=4;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(0u+r7),6198337u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6198279u;goto out_flags;}goto L5e9407;}
L5e9446:steps+=6;
r2=LD(u32,4,(16u+r4),6198342u);
ST(u8,1,(0u+r3),0u,6198346u);
r0=LD(u32,4,(0u+r2),6198349u);
{u32 x=LD(u8,1,(4294967295u+r0+(r5<<0)),6198351u),y=(32u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r7=(4294967295u+r0+(r5<<0));
if(!zf)goto L5e947e;
L5e945a:steps+=2;
r2=7399180u;
{u32 t=6166656u,p=r4-4;ST(u32,4,p,6198372u,6198367u);r4=p;pc=t;goto out;}
L5e9464:steps+=2;
{u32 x=LD(u8,1,(0u+r7),6198372u),y=(32u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5e947e;
L5e9469:steps+=1;
r4=(0u+r4);
L5e9470:steps+=5;
ST(u8,1,(0u+r7),0u,6198384u);
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r5,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=LD(u8,1,(0u+r7),6198393u),y=(32u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6198384u;goto out_flags;}goto L5e9470;}
L5e947e:steps+=4;
r1=LD(u32,4,(16u+r4),6198398u);
r7=LD(u32,4,(0u+r1),6198402u);
{u32 x=LD(u8,1,(0u+r7),6198404u),y=(32u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5e94ab;
L5e9489:steps+=2;
r2=7399220u;
{u32 t=6166656u,p=r4-4;ST(u32,4,p,6198419u,6198414u);r4=p;pc=t;goto out;}
L5e9493:steps+=2;
{u32 x=LD(u8,1,(0u+r7),6198419u),y=(32u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5e94ab;
L5e9498:steps+=1;
goto L5e94a0;
L5e94a0:steps+=4;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r5,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=LD(u8,1,(0u+r7),6198438u),y=(32u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6198432u;goto out_flags;}goto L5e94a0;}
L5e94ab:steps+=6;
r0=LD(u32,4,(16u+r4),6198443u);
r1=LD(u32,4,(0u+r0),6198447u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r7),6198449u)))<<0)&255u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e94ea;
L5e94b9:steps+=1;
r4=(0u+r4);
L5e94c0:steps+=2;
{u32 x=((r0>>0)&255u),y=(32u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5e94d9;
L5e94c4:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5e94d4;
L5e94c8:steps+=4;
ST(u8,1,(0u+r1),((r0>>0)&255u),6198472u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=1u;
goto L5e94e0;
L5e94d4:steps+=2;
{u32 x=r5,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
goto L5e94e0;
L5e94d9:steps+=3;
ST(u8,1,(0u+r1),((r0>>0)&255u),6198489u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L5e94e0:steps+=4;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(1u+r7),6198496u)))<<0)&255u);
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6198464u;goto out_flags;}goto L5e94c0;}
L5e94ea:steps+=3;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(0u+r1),0u,6198508u);
if(!zf)goto L5e9510;
L5e94f1:steps+=2;
r2=7399124u;
{u32 t=6166656u,p=r4-4;ST(u32,4,p,6198523u,6198518u);r4=p;pc=t;goto out;}
L5e94fb:steps+=8;
{u32 x=LD(u32,4,r4,6198523u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6198524u);r4+=4;r6=x;}
r0=r5;
{u32 x=LD(u32,4,r4,6198527u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6198528u);r4+=4;r3=x;}
r1=LD(u32,4,(44u+r4),6198529u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,6198540u,6198535u);r4=p;pc=t;goto out;}
L5e950c:steps+=2;
{u32 x=r4,y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6198543u);r4+=4;goto out;}
L5e9510:steps+=2;
{u32 x=r5,y=(79u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5e9532;
L5e9515:steps+=2;
r2=7399256u;
{u32 t=6166656u,p=r4-4;ST(u32,4,p,6198559u,6198554u);r4=p;pc=t;goto out;}
L5e951f:steps+=3;
r1=LD(u32,4,(16u+r4),6198559u);
ST(u32,4,(316u+r1),0u,6198563u);
r5=79u;
L5e9532:steps+=8;
{u32 x=LD(u32,4,r4,6198578u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6198579u);r4+=4;r6=x;}
r0=r5;
{u32 x=LD(u32,4,r4,6198582u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6198583u);r4+=4;r3=x;}
r1=LD(u32,4,(44u+r4),6198584u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,6198595u,6198590u);r4=p;pc=t;goto out;}
L5e9543:steps+=2;
{u32 x=r4,y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6198598u);r4+=4;goto out;}
L5e9547:steps+=2;
r2=7399124u;
{u32 t=6166656u,p=r4-4;ST(u32,4,p,6198609u,6198604u);r4=p;pc=t;goto out;}
L5e9551:steps+=8;
r1=LD(u32,4,(60u+r4),6198609u);
{u32 x=LD(u32,4,r4,6198613u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6198614u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6198615u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6198616u);r4+=4;r3=x;}
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,6198626u,6198621u);r4=p;pc=t;goto out;}
L5e9562:steps+=2;
{u32 x=r4,y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6198629u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5e9570(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6198640u:goto L5e9570;
case 6198654u:goto L5e957e;
case 6198666u:goto L5e958a;
case 6198675u:goto L5e9593;
case 6198683u:goto L5e959b;
case 6198688u:goto L5e95a0;
case 6198690u:goto L5e95a2;
case 6198707u:goto L5e95b3;
case 6198721u:goto L5e95c1;
case 6198725u:goto L5e95c5;
case 6198738u:goto L5e95d2;
case 6198743u:goto L5e95d7;
case 6198753u:goto L5e95e1;
case 6198762u:goto L5e95ea;
default:goto out_flags;}
L5e9570:steps+=8;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6198640u);r4=p;}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6198643u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6198644u);r4=p;}
r5=LD(u32,4,(20u+r4),6198645u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6198649u);r4=p;}
r6=r0;
if(zf)goto L5e95ea;
L5e957e:steps+=4;
r0=(12u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6198658u);r4=p;}
r1=r6;
{u32 t=6198192u,p=r4-4;ST(u32,4,p,6198666u,6198661u);r4=p;pc=t;goto out;}
L5e958a:steps+=4;
r3=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e95ea;
L5e9593:steps+=3;
r0=LD(u32,4,(20u+r4),6198675u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e95a0;
L5e959b:steps+=2;
{u32 x=LD(u8,1,(0u+r0),6198683u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5e95a2;
L5e95a0:steps+=1;
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
L5e95a2:steps+=5;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6198690u);r4=p;}
r0=(1u+r3+(r5<<0));
r7=7732640u;
r1=r6;
{u32 t=6195136u,p=r4-4;ST(u32,4,p,6198707u,6198702u);r4=p;pc=t;goto out;}
L5e95b3:steps+=4;
r7=LD(u32,4,(16u+r4),6198707u);
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=r6;
{u32 t=6195200u,p=r4-4;ST(u32,4,p,6198721u,6198716u);r4=p;pc=t;goto out;}
L5e95c1:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e95d2;
L5e95c5:steps+=4;
r7=LD(u32,4,(24u+r4),6198725u);
r3=r5;
r0=r6;
{u32 t=6195200u,p=r4-4;ST(u32,4,p,6198738u,6198733u);r4=p;pc=t;goto out;}
L5e95d2:steps+=1;
{u32 t=6195248u,p=r4-4;ST(u32,4,p,6198743u,6198738u);r4=p;pc=t;goto out;}
L5e95d7:steps+=3;
r0=LD(u32,4,(16u+r4),6198743u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6198747u);r4=p;}
{u32 t=6176528u,p=r4-4;ST(u32,4,p,6198753u,6198748u);r4=p;pc=t;goto out;}
L5e95e1:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6198756u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6198757u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6198758u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6198759u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6198760u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6198761u);r4+=4;goto out;}
L5e95ea:steps+=7;
r2=r6;
{u32 x=LD(u32,4,r4,6198764u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6198765u);r4+=4;r5=x;}
r0=7399300u;
{u32 x=LD(u32,4,r4,6198771u);r4+=4;r3=x;}
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=6166416u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5e9600(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6198784u:goto L5e9600;
case 6198829u:goto L5e962d;
case 6198839u:goto L5e9637;
case 6198854u:goto L5e9646;
case 6198863u:goto L5e964f;
case 6198872u:goto L5e9658;
case 6198885u:goto L5e9665;
case 6198895u:goto L5e966f;
case 6198903u:goto L5e9677;
case 6198919u:goto L5e9687;
case 6198933u:goto L5e9695;
case 6198937u:goto L5e9699;
case 6198982u:goto L5e96c6;
case 6198989u:goto L5e96cd;
case 6199000u:goto L5e96d8;
case 6199012u:goto L5e96e4;
case 6199021u:goto L5e96ed;
case 6199033u:goto L5e96f9;
case 6199059u:goto L5e9713;
case 6199066u:goto L5e971a;
case 6199080u:goto L5e9728;
case 6199088u:goto L5e9730;
case 6199093u:goto L5e9735;
case 6199098u:goto L5e973a;
case 6199100u:goto L5e973c;
case 6199113u:goto L5e9749;
case 6199137u:goto L5e9761;
case 6199172u:goto L5e9784;
case 6199178u:goto L5e978a;
case 6199187u:goto L5e9793;
case 6199197u:goto L5e979d;
case 6199202u:goto L5e97a2;
case 6199212u:goto L5e97ac;
case 6199232u:goto L5e97c0;
case 6199243u:goto L5e97cb;
case 6199250u:goto L5e97d2;
case 6199255u:goto L5e97d7;
case 6199268u:goto L5e97e4;
case 6199276u:goto L5e97ec;
case 6199288u:goto L5e97f8;
case 6199314u:goto L5e9812;
case 6199321u:goto L5e9819;
case 6199335u:goto L5e9827;
case 6199343u:goto L5e982f;
case 6199348u:goto L5e9834;
case 6199353u:goto L5e9839;
case 6199355u:goto L5e983b;
case 6199368u:goto L5e9848;
case 6199392u:goto L5e9860;
case 6199432u:goto L5e9888;
case 6199441u:goto L5e9891;
case 6199464u:goto L5e98a8;
case 6199468u:goto L5e98ac;
case 6199488u:goto L5e98c0;
case 6199502u:goto L5e98ce;
case 6199526u:goto L5e98e6;
case 6199541u:goto L5e98f5;
case 6199552u:goto L5e9900;
case 6199573u:goto L5e9915;
case 6199587u:goto L5e9923;
case 6199603u:goto L5e9933;
case 6199610u:goto L5e993a;
case 6199618u:goto L5e9942;
case 6199621u:goto L5e9945;
case 6199637u:goto L5e9955;
case 6199652u:goto L5e9964;
case 6199657u:goto L5e9969;
case 6199666u:goto L5e9972;
case 6199681u:goto L5e9981;
case 6199685u:goto L5e9985;
case 6199700u:goto L5e9994;
case 6199708u:goto L5e999c;
case 6199726u:goto L5e99ae;
case 6199730u:goto L5e99b2;
case 6199742u:goto L5e99be;
case 6199756u:goto L5e99cc;
default:goto out_flags;}
L5e9600:steps+=15;
{u32 x=r4,y=(84u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),6198787u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(80u+r4),r0,6198794u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6198798u);r4=p;}
r3=LD(u32,4,(92u+r4),6198799u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6198803u);r4=p;}
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r2,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6198808u);r4=p;}
r6=r1;
ST(u32,4,(36u+r4),r2,6198811u);
ST(u32,4,(12u+r4),r5,6198815u);
ST(u32,4,(28u+r4),r5,6198819u);
if(zf)goto L5e99b2;
L5e962d:steps+=3;
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6198833u);r4=p;}
{u32 t=6198192u,p=r4-4;ST(u32,4,p,6198839u,6198834u);r4=p;pc=t;goto out;}
L5e9637:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(32u+r4),r0,6198844u);
if(zf)goto L5e99b2;
L5e9646:steps+=3;
{u32 x=r3,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6198856u);r4=p;}
if(zf)goto L5e9985;
L5e964f:steps+=2;
{u32 x=LD(u8,1,(0u+r3),6198863u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e9985;
L5e9658:steps+=3;
r7=LD(u32,4,(112u+r4),6198872u);
{u32 x=r7,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e9985;
L5e9665:steps+=3;
r0=LD(u32,4,(28u+r4),6198885u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6198889u);r4=p;}
{u32 t=6176528u,p=r4-4;ST(u32,4,p,6198895u,6198890u);r4=p;pc=t;goto out;}
L5e966f:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L5e9699;
L5e9677:steps+=5;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6198903u);r4=p;}
r1=(48u+r4);
{u32 x=7398192u,p=r4-4;ST(u32,4,p,x,6198908u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6198913u);r4=p;}
{u32 t=6899954u,p=r4-4;ST(u32,4,p,6198919u,6198914u);r4=p;pc=t;goto out;}
L5e9687:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=(44u+r4);
r2=r6;
{u32 t=6166416u,p=r4-4;ST(u32,4,p,6198933u,6198928u);r4=p;pc=t;goto out;}
L5e9695:steps+=1;
ST(u32,4,(112u+r4),r5,6198933u);
L5e9699:steps+=10;
r2=LD(u32,4,(108u+r4),6198937u);
r0=LD(u32,4,(176u+r6),6198941u);
r1=LD(u32,4,(172u+r6),6198947u);
r7=(116u+r6);
ST(u32,4,(0u+r7),r3,6198956u);
ST(u32,4,(120u+r6),r2,6198958u);
ST(u32,4,(28u+r4),r7,6198961u);
ST(u32,4,(132u+r6),r0,6198965u);
ST(u32,4,(128u+r6),r1,6198971u);
r3=16u;
L5e96c6:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6198982u);r4=p;}
{u32 t=6206096u,p=r4-4;ST(u32,4,p,6198989u,6198984u);r4=p;pc=t;goto out;}
L5e96cd:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5e9793;
L5e96d8:steps+=2;
{u32 x=LD(u32,4,(132u+r6),6199000u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5e9784;
L5e96e4:steps+=2;
{u32 x=LD(u32,4,(120u+r6),6199012u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e97ac;
L5e96ed:steps+=4;
r0=LD(u32,4,(32u+r4),6199021u);
r1=LD(u32,4,(16u+r4),6199025u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L5e973c;
L5e96f9:steps+=8;
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(0u+(r0<<2));
ST(u32,4,(32u+r4),r1,6199045u);
ST(u32,4,(20u+r4),r2,6199049u);
r0=r3;
r1=r6;
if(zf)goto L5e9735;
L5e9713:steps+=2;
r7=r5;
{u32 t=6176480u,p=r4-4;ST(u32,4,p,6199066u,6199061u);r4=p;pc=t;goto out;}
L5e971a:steps+=6;
r5=r0;
r0=LD(u32,4,(20u+r4),6199068u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6199072u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6199073u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6199074u);r4=p;}
{u32 t=6945648u,p=r4-4;ST(u32,4,p,6199080u,6199075u);r4=p;pc=t;goto out;}
L5e9728:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6199080u);r4=p;}
r0=r7;
{u32 t=6176528u,p=r4-4;ST(u32,4,p,6199088u,6199083u);r4=p;pc=t;goto out;}
L5e9730:steps+=2;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L5e973c;
L5e9735:steps+=1;
{u32 t=6176480u,p=r4-4;ST(u32,4,p,6199098u,6199093u);r4=p;pc=t;goto out;}
L5e973a:steps+=1;
r5=r0;
L5e973c:steps+=3;
r0=LD(u32,4,(176u+r6),6199100u);
r1=r6;
{u32 t=6176480u,p=r4-4;ST(u32,4,p,6199113u,6199108u);r4=p;pc=t;goto out;}
L5e9749:steps+=7;
ST(u32,4,(4294967280u+r3+(r5<<0)),r0,6199113u);
r1=LD(u32,4,(176u+r6),6199117u);
r2=LD(u32,4,(172u+r6),6199123u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6199129u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6199130u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6199131u);r4=p;}
{u32 t=6945648u,p=r4-4;ST(u32,4,p,6199137u,6199132u);r4=p;pc=t;goto out;}
L5e9761:steps+=7;
r0=LD(u32,4,(176u+r6),6199137u);
r1=LD(u32,4,(172u+r6),6199143u);
{u32 x=LD(u32,4,(28u+r4),6199149u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,6199149u);}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(132u+r6),r0,6199160u);
ST(u32,4,(128u+r6),r1,6199166u);
L5e9784:steps+=2;
{u32 x=LD(u32,4,(120u+r6),6199172u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e97ac;
L5e978a:steps+=2;
r7=LD(u32,4,(28u+r4),6199178u);
{if(steps>=X->end){pc=6198982u;goto out_flags;}goto L5e96c6;}
L5e9793:steps+=3;
r7=LD(u32,4,(140u+r6),6199187u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e97a2;
L5e979d:steps+=1;
{pc=6166384u;goto out_flags;}
L5e97a2:steps+=2;
r7=7390712u;
{pc=6166384u;goto out_flags;}
L5e97ac:steps+=3;
r3=LD(u32,4,(16u+r4),6199212u);
r3=(16u+(r3<<2));
goto L5e97c0;
L5e97c0:steps+=3;
r7=LD(u32,4,(28u+r4),6199232u);
{u32 x=4u,p=r4-4;ST(u32,4,p,x,6199236u);r4=p;}
{u32 t=6206096u,p=r4-4;ST(u32,4,p,6199243u,6199238u);r4=p;pc=t;goto out;}
L5e97cb:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e97d7;
L5e97d2:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6199187u;goto out_flags;}goto L5e9793;}
L5e97d7:steps+=2;
{u32 x=LD(u32,4,(132u+r6),6199255u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5e9888;
L5e97e4:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5e9888;
L5e97ec:steps+=4;
r0=LD(u32,4,(32u+r4),6199276u);
r1=LD(u32,4,(16u+r4),6199280u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L5e983b;
L5e97f8:steps+=8;
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(0u+(r0<<2));
ST(u32,4,(32u+r4),r1,6199300u);
ST(u32,4,(20u+r4),r2,6199304u);
r0=r3;
r1=r6;
if(zf)goto L5e9834;
L5e9812:steps+=2;
r7=r5;
{u32 t=6176480u,p=r4-4;ST(u32,4,p,6199321u,6199316u);r4=p;pc=t;goto out;}
L5e9819:steps+=6;
r5=r0;
r0=LD(u32,4,(20u+r4),6199323u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6199327u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6199328u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6199329u);r4=p;}
{u32 t=6945648u,p=r4-4;ST(u32,4,p,6199335u,6199330u);r4=p;pc=t;goto out;}
L5e9827:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6199335u);r4=p;}
r0=r7;
{u32 t=6176528u,p=r4-4;ST(u32,4,p,6199343u,6199338u);r4=p;pc=t;goto out;}
L5e982f:steps+=2;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L5e983b;
L5e9834:steps+=1;
{u32 t=6176480u,p=r4-4;ST(u32,4,p,6199353u,6199348u);r4=p;pc=t;goto out;}
L5e9839:steps+=1;
r5=r0;
L5e983b:steps+=3;
r0=LD(u32,4,(176u+r6),6199355u);
r1=r6;
{u32 t=6176480u,p=r4-4;ST(u32,4,p,6199368u,6199363u);r4=p;pc=t;goto out;}
L5e9848:steps+=7;
ST(u32,4,(4294967280u+r3+(r5<<0)),r0,6199368u);
r1=LD(u32,4,(176u+r6),6199372u);
r2=LD(u32,4,(172u+r6),6199378u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6199384u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6199385u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6199386u);r4=p;}
{u32 t=6945648u,p=r4-4;ST(u32,4,p,6199392u,6199387u);r4=p;pc=t;goto out;}
L5e9860:steps+=8;
r0=LD(u32,4,(176u+r6),6199392u);
r1=LD(u32,4,(172u+r6),6199398u);
{u32 x=LD(u32,4,(28u+r4),6199404u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,6199404u);}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(132u+r6),r0,6199415u);
ST(u32,4,(128u+r6),r1,6199421u);
{if(steps>=X->end){pc=6199232u;goto out_flags;}goto L5e97c0;}
L5e9888:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6199232u;goto out_flags;}goto L5e97c0;}
L5e9891:steps+=6;
r1=LD(u32,4,(176u+r6),6199441u);
r2=LD(u32,4,(132u+r6),6199447u);
r0=r1;
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(16u+r4),6199455u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5e98ac;
L5e98a8:steps+=2;
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L5e98ac:steps+=5;
r3=LD(u32,4,(36u+r4),6199468u);
r0=(2u+r3+(r0<<0));
r7=7732664u;
r1=r6;
{u32 t=6195136u,p=r4-4;ST(u32,4,p,6199488u,6199483u);r4=p;pc=t;goto out;}
L5e98c0:steps+=4;
r7=LD(u32,4,(40u+r4),6199488u);
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=r6;
{u32 t=6195200u,p=r4-4;ST(u32,4,p,6199502u,6199497u);r4=p;pc=t;goto out;}
L5e98ce:steps+=6;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(112u+r4),6199502u)))<<0)&255u);
r3=1u;
r7=(27u+r4);
r0=r6;
ST(u8,1,(27u+r4),((r2>>0)&255u),6199517u);
{u32 t=6195200u,p=r4-4;ST(u32,4,p,6199526u,6199521u);r4=p;pc=t;goto out;}
L5e98e6:steps+=3;
{u32 x=LD(u32,4,(16u+r4),6199526u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),0u,6199531u);
if(((sf^of)|zf))goto L5e9933;
L5e98f5:steps+=1;
goto L5e9900;
L5e9900:steps+=5;
r0=LD(u32,4,(20u+r4),6199552u);
r7=LD(u32,4,(0u+r5+(r0<<2)),6199556u);
r3=LD(u32,4,(176u+r6),6199560u);
r0=r6;
{u32 t=6195200u,p=r4-4;ST(u32,4,p,6199573u,6199568u);r4=p;pc=t;goto out;}
L5e9915:steps+=4;
r7=LD(u32,4,(20u+r4),6199573u);
r0=LD(u32,4,(0u+r5+(r7<<2)),6199577u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6199581u);r4=p;}
{u32 t=6176528u,p=r4-4;ST(u32,4,p,6199587u,6199582u);r4=p;pc=t;goto out;}
L5e9923:steps+=5;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(LD(u32,4,(16u+r4),6199593u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r7,6199597u);
if((sf^of)){if(steps>=X->end){pc=6199552u;goto out_flags;}goto L5e9900;}
L5e9933:steps+=2;
{u32 x=LD(u32,4,(32u+r4),6199603u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e9945;
L5e993a:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6199610u);r4=p;}
r0=r5;
{u32 t=6176528u,p=r4-4;ST(u32,4,p,6199618u,6199613u);r4=p;pc=t;goto out;}
L5e9942:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5e9945:steps+=4;
r0=LD(u32,4,(132u+r6),6199621u);
r3=LD(u32,4,(176u+r6),6199627u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5e9964;
L5e9955:steps+=4;
r7=LD(u32,4,(172u+r6),6199637u);
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=r6;
{u32 t=6195200u,p=r4-4;ST(u32,4,p,6199652u,6199647u);r4=p;pc=t;goto out;}
L5e9964:steps+=1;
{u32 t=6195248u,p=r4-4;ST(u32,4,p,6199657u,6199652u);r4=p;pc=t;goto out;}
L5e9969:steps+=2;
r0=LD(u32,4,(28u+r4),6199657u);
{u32 t=6205856u,p=r4-4;ST(u32,4,p,6199666u,6199661u);r4=p;pc=t;goto out;}
L5e9972:steps+=7;
{u32 x=LD(u32,4,r4,6199666u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6199667u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6199668u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6199669u);r4+=4;r3=x;}
r1=LD(u32,4,(80u+r4),6199670u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,6199681u,6199676u);r4=p;pc=t;goto out;}
L5e9981:steps+=2;
{u32 x=r4,y=(84u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6199684u);r4+=4;goto out;}
L5e9985:steps+=6;
r7=LD(u32,4,(28u+r4),6199685u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6199689u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6199690u);r4=p;}
r2=r7;
r0=r6;
{u32 t=6198640u,p=r4-4;ST(u32,4,p,6199700u,6199695u);r4=p;pc=t;goto out;}
L5e9994:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6199700u);r4=p;}
r0=r7;
{u32 t=6176528u,p=r4-4;ST(u32,4,p,6199708u,6199703u);r4=p;pc=t;goto out;}
L5e999c:steps+=8;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6199711u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6199712u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6199713u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6199714u);r4+=4;r3=x;}
r1=LD(u32,4,(80u+r4),6199715u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,6199726u,6199721u);r4=p;pc=t;goto out;}
L5e99ae:steps+=2;
{u32 x=r4,y=(84u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6199729u);r4+=4;goto out;}
L5e99b2:steps+=3;
r0=7399328u;
r2=r6;
{u32 t=6166416u,p=r4-4;ST(u32,4,p,6199742u,6199737u);r4=p;pc=t;goto out;}
L5e99be:steps+=6;
r1=LD(u32,4,(92u+r4),6199742u);
{u32 x=LD(u32,4,r4,6199746u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6199747u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6199748u);r4+=4;r3=x;}
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,6199756u,6199751u);r4=p;pc=t;goto out;}
L5e99cc:steps+=2;
{u32 x=r4,y=(84u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6199759u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5e99d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6199760u:goto L5e99d0;
case 6199779u:goto L5e99e3;
case 6199791u:goto L5e99ef;
case 6199803u:goto L5e99fb;
case 6199816u:goto L5e9a08;
case 6199841u:goto L5e9a21;
case 6199855u:goto L5e9a2f;
default:goto out_flags;}
L5e99d0:steps+=6;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),6199763u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(12u+r4),r0,6199770u);
{u32 x=r3,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L5e99ef;
L5e99e3:steps+=3;
r0=7399356u;
r2=r6;
{u32 t=6166416u,p=r4-4;ST(u32,4,p,6199791u,6199786u);r4=p;pc=t;goto out;}
L5e99ef:steps+=3;
r0=LD(u32,4,(20u+r4),6199791u);
r1=(0u+r4);
{u32 t=6195008u,p=r4-4;ST(u32,4,p,6199803u,6199798u);r4=p;pc=t;goto out;}
L5e99fb:steps+=3;
r0=LD(u32,4,(24u+r4),6199803u);
r1=(4u+r4);
{u32 t=6195008u,p=r4-4;ST(u32,4,p,6199816u,6199811u);r4=p;pc=t;goto out;}
L5e9a08:steps+=7;
r0=(0u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6199819u);r4=p;}
r0=9u;
r2=7732600u;
r1=r6;
ST(u8,1,(12u+r4),((r3>>0)&255u),6199832u);
{u32 t=6195088u,p=r4-4;ST(u32,4,p,6199841u,6199836u);r4=p;pc=t;goto out;}
L5e9a21:steps+=4;
r1=LD(u32,4,(16u+r4),6199841u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,6199855u,6199850u);r4=p;pc=t;goto out;}
L5e9a2f:steps+=2;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6199858u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5e9a40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6199872u:goto L5e9a40;
case 6199917u:goto L5e9a6d;
case 6199929u:goto L5e9a79;
case 6199943u:goto L5e9a87;
case 6199960u:goto L5e9a98;
case 6199969u:goto L5e9aa1;
case 6200010u:goto L5e9aca;
case 6200020u:goto L5e9ad4;
case 6200034u:goto L5e9ae2;
case 6200038u:goto L5e9ae6;
case 6200048u:goto L5e9af0;
case 6200057u:goto L5e9af9;
case 6200088u:goto L5e9b18;
case 6200092u:goto L5e9b1c;
case 6200108u:goto L5e9b2c;
case 6200121u:goto L5e9b39;
case 6200134u:goto L5e9b46;
case 6200147u:goto L5e9b53;
case 6200179u:goto L5e9b73;
case 6200194u:goto L5e9b82;
case 6200202u:goto L5e9b8a;
case 6200213u:goto L5e9b95;
case 6200240u:goto L5e9bb0;
case 6200244u:goto L5e9bb4;
case 6200257u:goto L5e9bc1;
case 6200267u:goto L5e9bcb;
case 6200277u:goto L5e9bd5;
case 6200285u:goto L5e9bdd;
case 6200300u:goto L5e9bec;
default:goto out_flags;}
L5e9a40:steps+=16;
{u32 x=r4,y=(48u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),6199875u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(44u+r4),r0,6199882u);
{u32 x=LD(u32,4,(60u+r4),6199886u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(72u+r4),6199891u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6199895u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6199896u);r4=p;}
r5=LD(u32,4,(76u+r4),6199897u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6199901u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6199902u);r4=p;}
r6=r1;
r7=r2;
ST(u32,4,(24u+r4),r5,6199907u);
ST(u32,4,(16u+r4),r0,6199911u);
if((sf^of))goto L5e9a79;
L5e9a6d:steps+=3;
r0=7397992u;
r2=r6;
{u32 t=6166416u,p=r4-4;ST(u32,4,p,6199929u,6199924u);r4=p;pc=t;goto out;}
L5e9a79:steps+=5;
r1=(44u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6199933u);r4=p;}
r2=r7;
r1=r6;
{u32 t=6198192u,p=r4-4;ST(u32,4,p,6199943u,6199938u);r4=p;pc=t;goto out;}
L5e9a87:steps+=6;
r3=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=r5;
ST(u32,4,(32u+r4),r3,6199953u);
r7=(1u+r0);
L5e9a98:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6199960u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6199960u;goto out_flags;}goto L5e9a98;}
L5e9aa1:steps+=12;
r5=LD(u32,4,(80u+r4),6199969u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(!zf))<<0)&255u);
r1=r6;
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(36u+r4),r0,6199986u);
r0=(10u+r0+(r3<<0));
ST(u32,4,(20u+r4),r0,6199994u);
r0=(0u+(r5<<2));
{u32 t=6176480u,p=r4-4;ST(u32,4,p,6200010u,6200005u);r4=p;pc=t;goto out;}
L5e9aca:steps+=4;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),r0,6200014u);
if(((sf^of)|zf))goto L5e9b1c;
L5e9ad4:steps+=5;
r2=LD(u32,4,(16u+r4),6200020u);
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r7=r0;
ST(u32,4,(40u+r4),r2,6200028u);
goto L5e9ae6;
L5e9ae2:steps+=1;
r2=LD(u32,4,(40u+r4),6200034u);
L5e9ae6:steps+=3;
r0=LD(u32,4,(0u+r2+(r7<<0)),6200038u);
r3=(1u+r0);
r4=(0u+r4);
L5e9af0:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6200048u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6200048u;goto out_flags;}goto L5e9af0;}
L5e9af9:steps+=12;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=(4294967295u+r5);
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=(r3&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(20u+r4),6200077u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,6200077u);}
{u32 x=r1,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967292u+r7),r0,6200083u);
if((sf^of)){if(steps>=X->end){pc=6200034u;goto out_flags;}goto L5e9ae2;}
L5e9b18:steps+=1;
r3=LD(u32,4,(32u+r4),6200088u);
L5e9b1c:steps+=4;
r0=LD(u32,4,(20u+r4),6200092u);
r7=7732608u;
r1=r6;
{u32 t=6195136u,p=r4-4;ST(u32,4,p,6200108u,6200103u);r4=p;pc=t;goto out;}
L5e9b2c:steps+=4;
r5=LD(u32,4,(44u+r4),6200108u);
r7=r5;
r0=r6;
{u32 t=6195200u,p=r4-4;ST(u32,4,p,6200121u,6200116u);r4=p;pc=t;goto out;}
L5e9b39:steps+=3;
r0=LD(u32,4,(68u+r4),6200121u);
r1=(48u+r4);
{u32 t=6195040u,p=r4-4;ST(u32,4,p,6200134u,6200129u);r4=p;pc=t;goto out;}
L5e9b46:steps+=3;
r0=LD(u32,4,(72u+r4),6200134u);
r1=(52u+r4);
{u32 t=6195040u,p=r4-4;ST(u32,4,p,6200147u,6200142u);r4=p;pc=t;goto out;}
L5e9b53:steps+=8;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(76u+r4),6200147u)))<<0)&255u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(80u+r4),6200151u)))<<0)&255u);
r3=10u;
r7=(48u+r4);
r0=r6;
ST(u8,1,(56u+r4),((r1>>0)&255u),6200166u);
ST(u8,1,(57u+r4),((r2>>0)&255u),6200170u);
{u32 t=6195200u,p=r4-4;ST(u32,4,p,6200179u,6200174u);r4=p;pc=t;goto out;}
L5e9b73:steps+=4;
r3=LD(u32,4,(36u+r4),6200179u);
r7=LD(u32,4,(24u+r4),6200183u);
r0=r6;
{u32 t=6195200u,p=r4-4;ST(u32,4,p,6200194u,6200189u);r4=p;pc=t;goto out;}
L5e9b82:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6200194u);r4=p;}
r0=r5;
{u32 t=6176528u,p=r4-4;ST(u32,4,p,6200202u,6200197u);r4=p;pc=t;goto out;}
L5e9b8a:steps+=4;
r1=LD(u32,4,(84u+r4),6200202u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5e9bcb;
L5e9b95:steps+=6;
r5=LD(u32,4,(16u+r4),6200213u);
r0=LD(u32,4,(28u+r4),6200217u);
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(24u+r4),r0,6200223u);
ST(u32,4,(16u+r4),r1,6200227u);
goto L5e9bb4;
L5e9bb0:steps+=1;
r0=LD(u32,4,(24u+r4),6200240u);
L5e9bb4:steps+=4;
r3=LD(u32,4,(0u+r0+(r5<<0)),6200244u);
r7=LD(u32,4,(0u+r5),6200247u);
r0=r6;
{u32 t=6195200u,p=r4-4;ST(u32,4,p,6200257u,6200252u);r4=p;pc=t;goto out;}
L5e9bc1:steps+=3;
{u32 x=r5,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=LD(u32,4,(16u+r4),6200260u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,6200260u);}
if(!zf){if(steps>=X->end){pc=6200240u;goto out_flags;}goto L5e9bb0;}
L5e9bcb:steps+=3;
r0=LD(u32,4,(28u+r4),6200267u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6200271u);r4=p;}
{u32 t=6176528u,p=r4-4;ST(u32,4,p,6200277u,6200272u);r4=p;pc=t;goto out;}
L5e9bd5:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 t=6195248u,p=r4-4;ST(u32,4,p,6200285u,6200280u);r4=p;pc=t;goto out;}
L5e9bdd:steps+=7;
r1=LD(u32,4,(60u+r4),6200285u);
{u32 x=LD(u32,4,r4,6200289u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6200290u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6200291u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6200292u);r4+=4;r3=x;}
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,6200300u,6200295u);r4=p;pc=t;goto out;}
L5e9bec:steps+=2;
{u32 x=r4,y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6200303u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5e9bf0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6200304u:goto L5e9bf0;
case 6200323u:goto L5e9c03;
case 6200335u:goto L5e9c0f;
case 6200347u:goto L5e9c1b;
case 6200360u:goto L5e9c28;
case 6200385u:goto L5e9c41;
case 6200399u:goto L5e9c4f;
default:goto out_flags;}
L5e9bf0:steps+=6;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),6200307u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(12u+r4),r0,6200314u);
{u32 x=r3,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L5e9c0f;
L5e9c03:steps+=3;
r0=7399396u;
r2=r6;
{u32 t=6166416u,p=r4-4;ST(u32,4,p,6200335u,6200330u);r4=p;pc=t;goto out;}
L5e9c0f:steps+=3;
r0=LD(u32,4,(20u+r4),6200335u);
r1=(0u+r4);
{u32 t=6195008u,p=r4-4;ST(u32,4,p,6200347u,6200342u);r4=p;pc=t;goto out;}
L5e9c1b:steps+=3;
r0=LD(u32,4,(24u+r4),6200347u);
r1=(4u+r4);
{u32 t=6195008u,p=r4-4;ST(u32,4,p,6200360u,6200355u);r4=p;pc=t;goto out;}
L5e9c28:steps+=7;
r0=(0u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6200363u);r4=p;}
r0=9u;
r2=7732616u;
r1=r6;
ST(u8,1,(12u+r4),((r3>>0)&255u),6200376u);
{u32 t=6195088u,p=r4-4;ST(u32,4,p,6200385u,6200380u);r4=p;pc=t;goto out;}
L5e9c41:steps+=4;
r1=LD(u32,4,(16u+r4),6200385u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,6200399u,6200394u);r4=p;pc=t;goto out;}
L5e9c4f:steps+=2;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6200402u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5e9c60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6200416u:goto L5e9c60;
case 6200439u:goto L5e9c77;
case 6200444u:goto L5e9c7c;
case 6200451u:goto L5e9c83;
case 6200455u:goto L5e9c87;
case 6200461u:goto L5e9c8d;
case 6200468u:goto L5e9c94;
case 6200480u:goto L5e9ca0;
case 6200535u:goto L5e9cd7;
case 6200550u:goto L5e9ce6;
case 6200554u:goto L5e9cea;
case 6200566u:goto L5e9cf6;
case 6200578u:goto L5e9d02;
default:goto out_flags;}
L5e9c60:steps+=8;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),6200419u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(12u+r4),r0,6200426u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6200430u);r4=p;}
r3=(r3&4294967040u)|((((u32)(LD(u8,1,(2u+r6),6200431u)))<<0)&255u);
{u32 x=((r3>>0)&255u),y=(12u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L5e9cea;
L5e9c77:steps+=2;
{u32 x=((r3>>0)&255u),y=(1u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5e9cea;
L5e9c7c:steps+=3;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(3u+r6),6200444u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(31u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L5e9cea;
L5e9c83:steps+=2;
{u32 x=((r0>>0)&255u),y=(1u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5e9cea;
L5e9c87:steps+=2;
{u32 x=LD(u8,1,(4u+r6),6200455u),y=(23u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L5e9cea;
L5e9c8d:steps+=3;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(6u+r6),6200461u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(60u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L5e9cea;
L5e9c94:steps+=3;
r0=LD(u16,2,(0u+r6),6200468u);
r1=(8u+r4);
{u32 t=6195072u,p=r4-4;ST(u32,4,p,6200480u,6200475u);r4=p;pc=t;goto out;}
L5e9ca0:steps+=15;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(3u+r6),6200480u)))<<0)&255u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(6u+r6),6200483u)))<<0)&255u);
ST(u8,1,(11u+r4),((r0>>0)&255u),6200486u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(4u+r6),6200490u)))<<0)&255u);
ST(u8,1,(12u+r4),((r0>>0)&255u),6200493u);
r0=LD(u8,1,(5u+r6),6200497u);
r2=(8u+r4);
ST(u8,1,(13u+r4),((r0>>0)&255u),6200505u);
ST(u8,1,(14u+r4),((r1>>0)&255u),6200509u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6200513u);r4=p;}
r0=7u;
r2=7732648u;
r1=r7;
ST(u8,1,(14u+r4),((r3>>0)&255u),6200526u);
{u32 t=6195088u,p=r4-4;ST(u32,4,p,6200535u,6200530u);r4=p;pc=t;goto out;}
L5e9cd7:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6200538u);r4+=4;r3=x;}
r1=LD(u32,4,(12u+r4),6200539u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,6200550u,6200545u);r4=p;pc=t;goto out;}
L5e9ce6:steps+=2;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6200553u);r4+=4;goto out;}
L5e9cea:steps+=3;
r0=7399436u;
r2=r7;
{u32 t=6166416u,p=r4-4;ST(u32,4,p,6200566u,6200561u);r4=p;pc=t;goto out;}
L5e9cf6:steps+=4;
r1=LD(u32,4,(16u+r4),6200566u);
{u32 x=LD(u32,4,r4,6200570u);r4+=4;r3=x;}
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,6200578u,6200573u);r4=p;pc=t;goto out;}
L5e9d02:steps+=2;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6200581u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5e9d10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6200592u:goto L5e9d10;
case 6200635u:goto L5e9d3b;
case 6200653u:goto L5e9d4d;
case 6200669u:goto L5e9d5d;
case 6200678u:goto L5e9d66;
case 6200691u:goto L5e9d73;
case 6200700u:goto L5e9d7c;
case 6200715u:goto L5e9d8b;
case 6200727u:goto L5e9d97;
case 6200743u:goto L5e9da7;
case 6200752u:goto L5e9db0;
case 6200761u:goto L5e9db9;
case 6200777u:goto L5e9dc9;
case 6200786u:goto L5e9dd2;
case 6200795u:goto L5e9ddb;
case 6200811u:goto L5e9deb;
case 6200820u:goto L5e9df4;
case 6200830u:goto L5e9dfe;
case 6200836u:goto L5e9e04;
case 6200902u:goto L5e9e46;
case 6200928u:goto L5e9e60;
case 6200952u:goto L5e9e78;
default:goto out_flags;}
L5e9d10:steps+=11;
r0=LD(u8,1,(296u+r6),6200592u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6200599u);r4=p;}
r7=LD(u8,1,(299u+r6),6200600u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(200u+r6),6200610u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r7,y=(7u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(3u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=r7;
r1=r6;
{u32 t=6176480u,p=r4-4;ST(u32,4,p,6200635u,6200630u);r4=p;pc=t;goto out;}
L5e9d3b:steps+=4;
ST(u32,4,(236u+r6),r0,6200635u);
ST(u8,1,(0u+r0),0u,6200641u);
{u32 x=LD(u8,1,(293u+r6),6200644u),y=(16u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e9d66;
L5e9d4d:steps+=4;
r0=LD(u32,4,(216u+r6),6200653u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r6;
{u32 t=6176480u,p=r4-4;ST(u32,4,p,6200669u,6200664u);r4=p;pc=t;goto out;}
L5e9d5d:steps+=2;
ST(u32,4,(240u+r6),r0,6200669u);
ST(u8,1,(0u+r0),1u,6200675u);
L5e9d66:steps+=2;
{u32 x=LD(u8,1,(293u+r6),6200678u),y=(224u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e9df4;
L5e9d73:steps+=3;
r0=r7;
r1=r6;
{u32 t=6176480u,p=r4-4;ST(u32,4,p,6200700u,6200695u);r4=p;pc=t;goto out;}
L5e9d7c:steps+=5;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6200700u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6200701u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6200703u);r4=p;}
ST(u32,4,(232u+r6),r0,6200704u);
{u32 t=6940160u,p=r4-4;ST(u32,4,p,6200715u,6200710u);r4=p;pc=t;goto out;}
L5e9d8b:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(293u+r6),6200718u),y=(32u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e9db0;
L5e9d97:steps+=4;
r0=LD(u32,4,(216u+r6),6200727u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r6;
{u32 t=6176480u,p=r4-4;ST(u32,4,p,6200743u,6200738u);r4=p;pc=t;goto out;}
L5e9da7:steps+=2;
ST(u32,4,(244u+r6),r0,6200743u);
ST(u8,1,(0u+r0),2u,6200749u);
L5e9db0:steps+=2;
{u32 x=LD(u8,1,(293u+r6),6200752u),y=(64u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e9dd2;
L5e9db9:steps+=4;
r0=LD(u32,4,(216u+r6),6200761u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r6;
{u32 t=6176480u,p=r4-4;ST(u32,4,p,6200777u,6200772u);r4=p;pc=t;goto out;}
L5e9dc9:steps+=2;
ST(u32,4,(248u+r6),r0,6200777u);
ST(u8,1,(0u+r0),3u,6200783u);
L5e9dd2:steps+=2;
{u32 x=LD(u8,1,(293u+r6),6200786u),y=(128u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e9df4;
L5e9ddb:steps+=4;
r0=LD(u32,4,(216u+r6),6200795u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r6;
{u32 t=6176480u,p=r4-4;ST(u32,4,p,6200811u,6200806u);r4=p;pc=t;goto out;}
L5e9deb:steps+=2;
ST(u32,4,(252u+r6),r0,6200811u);
ST(u8,1,(0u+r0),4u,6200817u);
L5e9df4:steps+=3;
{u32 x=LD(u8,1,(291u+r6),6200820u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6200827u);r4+=4;r7=x;}
if(zf)goto L5e9e60;
L5e9dfe:steps+=2;
{u32 x=LD(u8,1,(112u+r6),6200830u),y=(2u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5e9e46;
L5e9e04:steps+=15;
r1=LD(u32,4,(7732756u),6200836u);
r2=LD(u32,4,(204u+r6),6200842u);
{u32 x=r2,y=(LD(u32,4,(7732728u),6200848u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=(4294967295u+r2+(r1<<0));
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6200860u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6200860u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(208u+r6),r0,6200864u);
r0=LD(u32,4,(200u+r6),6200870u);
{u32 x=r0,y=(LD(u32,4,(7732672u),6200876u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(7732700u),6200882u);
r0=(4294967295u+r0+(r1<<0));
SAVE_REGS;SAVE_FLAGS;*X->eip=6200892u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6200892u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(212u+r6),r0,6200894u);
goto L5e9e78;
L5e9e46:steps+=5;
r1=LD(u32,4,(204u+r6),6200902u);
r2=LD(u32,4,(200u+r6),6200908u);
ST(u32,4,(208u+r6),r1,6200914u);
ST(u32,4,(212u+r6),r2,6200920u);
goto L5e9e78;
L5e9e60:steps+=4;
r0=LD(u32,4,(204u+r6),6200928u);
r1=LD(u32,4,(200u+r6),6200934u);
ST(u32,4,(208u+r6),r0,6200940u);
ST(u32,4,(212u+r6),r1,6200946u);
L5e9e78:steps+=5;
r2=LD(u32,4,(176u+r6),6200952u);
r0=LD(u32,4,(172u+r6),6200958u);
ST(u32,4,(132u+r6),r2,6200964u);
ST(u32,4,(128u+r6),r0,6200970u);
{pc=LD(u32,4,r4,6200976u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5e9ea0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6200992u:goto L5e9ea0;
case 6201020u:goto L5e9ebc;
case 6201035u:goto L5e9ecb;
case 6201051u:goto L5e9edb;
case 6201072u:goto L5e9ef0;
case 6201094u:goto L5e9f06;
case 6201176u:goto L5e9f58;
case 6201180u:goto L5e9f5c;
case 6201185u:goto L5e9f61;
case 6201195u:goto L5e9f6b;
case 6201237u:goto L5e9f95;
case 6201240u:goto L5e9f98;
case 6201242u:goto L5e9f9a;
case 6201244u:goto L5e9f9c;
case 6201248u:goto L5e9fa0;
case 6201255u:goto L5e9fa7;
case 6201262u:goto L5e9fae;
case 6201267u:goto L5e9fb3;
case 6201276u:goto L5e9fbc;
case 6201280u:goto L5e9fc0;
case 6201298u:goto L5e9fd2;
case 6201327u:goto L5e9fef;
case 6201332u:goto L5e9ff4;
case 6201348u:goto L5ea004;
case 6201362u:goto L5ea012;
case 6201365u:goto L5ea015;
case 6201375u:goto L5ea01f;
case 6201385u:goto L5ea029;
case 6201390u:goto L5ea02e;
default:goto out_flags;}
L5e9ea0:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6200992u);r4=p;}
r6=r0;
{u32 x=LD(u32,4,(228u+r6),6200995u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(228u+r6),z,6200995u);}
r0=LD(u32,4,(228u+r6),6201002u);
{u32 x=r0,y=(LD(u32,4,(208u+r6),6201008u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5e9f9a;
L5e9ebc:steps+=4;
{u32 x=LD(u8,1,(291u+r6),6201020u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6201027u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6201028u);r4=p;}
if(zf)goto L5e9f9c;
L5e9ecb:steps+=3;
{u32 x=LD(u8,1,(112u+r6),6201035u),y=(2u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(228u+r6),0u,6201039u);
if(zf)goto L5e9ef0;
L5e9edb:steps+=3;
{u32 x=LD(u8,1,(292u+r6),6201051u),y=(1u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(292u+r6),z,6201051u);}
r3=(r3&4294967040u)|((((u32)(LD(u8,1,(292u+r6),6201058u)))<<0)&255u);
goto L5e9f5c;
L5e9ef0:steps+=4;
{u32 x=LD(u8,1,(292u+r6),6201072u),y=(1u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(292u+r6),z,6201072u);}
r3=(r3&4294967040u)|((((u32)(LD(u8,1,(292u+r6),6201079u)))<<0)&255u);
{u32 x=((r3>>0)&255u),y=(7u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5e9f9c;
L5e9f06:steps+=19;
r0=LD(u32,4,(200u+r6),6201094u);
r1=((r3>>0)&255u);
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(7732672u+r1+(r1<<0)),6201105u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=LD(u32,4,(7732700u+r1+(r1<<0)),6201112u);
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=(4294967295u+r0+(r7<<0));
SAVE_REGS;SAVE_FLAGS;*X->eip=6201127u;if(X->exec(X->cpu,1,1997159792640ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6201127u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(204u+r6),6201129u);
ST(u32,4,(212u+r6),r0,6201135u);
{u32 x=r2,y=(LD(u32,4,(7732728u+r1),6201141u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r7=LD(u32,4,(7732756u+r1),6201147u);
r0=(4294967295u+r2+(r7<<0));
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6201159u;if(X->exec(X->cpu,1,1997159792640ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6201159u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,(212u+r6),6201161u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(208u+r6),r0,6201168u);
if(zf){if(steps>=X->end){pc=6201072u;goto out_flags;}goto L5e9ef0;}
L5e9f58:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6201072u;goto out_flags;}goto L5e9ef0;}
L5e9f5c:steps+=2;
{u32 x=((r3>>0)&255u),y=(7u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5e9f9c;
L5e9f61:steps+=3;
r0=LD(u32,4,(232u+r6),6201185u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e9f98;
L5e9f6b:steps+=11;
r1=LD(u8,1,(299u+r6),6201195u);
r2=LD(u8,1,(296u+r6),6201202u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(200u+r6),6201212u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r1,y=(7u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(3u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6201228u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6201229u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6201231u);r4=p;}
{u32 t=6940160u,p=r4-4;ST(u32,4,p,6201237u,6201232u);r4=p;pc=t;goto out;}
L5e9f95:steps+=1;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5e9f98:steps+=2;
{u32 x=LD(u32,4,r4,6201240u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6201241u);r4+=4;r3=x;}
L5e9f9a:steps+=2;
{u32 x=LD(u32,4,r4,6201242u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6201243u);r4+=4;goto out;}
L5e9f9c:steps+=2;
r7=(116u+r6);

L5e9fa0:steps+=2;
{u32 x=4u,p=r4-4;ST(u32,4,p,x,6201248u);r4=p;}
{u32 t=6206096u,p=r4-4;ST(u32,4,p,6201255u,6201250u);r4=p;pc=t;goto out;}
L5e9fa7:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e9fb3;
L5e9fae:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5ea01f;
L5e9fb3:steps+=2;
{u32 x=LD(u32,4,(132u+r6),6201267u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5e9fef;
L5e9fbc:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5e9fef;
L5e9fc0:steps+=4;
r0=LD(u32,4,(176u+r6),6201280u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6201286u);r4=p;}
r0=LD(u32,4,(172u+r6),6201287u);
{u32 t=6196272u,p=r4-4;ST(u32,4,p,6201298u,6201293u);r4=p;pc=t;goto out;}
L5e9fd2:steps+=6;
r1=LD(u32,4,(172u+r6),6201298u);
r2=LD(u32,4,(176u+r6),6201304u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(128u+r6),r1,6201313u);
ST(u32,4,(132u+r6),r2,6201319u);
{if(steps>=X->end){pc=6201248u;goto out_flags;}goto L5e9fa0;}
L5e9fef:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6201248u;goto out_flags;}goto L5e9fa0;}
L5e9ff4:steps+=4;
r1=LD(u32,4,(132u+r6),6201332u);
r0=LD(u32,4,(176u+r6),6201338u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5ea015;
L5ea004:steps+=4;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6201350u);r4=p;}
r0=LD(u32,4,(172u+r6),6201351u);
{u32 t=6196272u,p=r4-4;ST(u32,4,p,6201362u,6201357u);r4=p;pc=t;goto out;}
L5ea012:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5ea015:steps+=5;
r0=r7;
{u32 x=LD(u32,4,r4,6201367u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6201368u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6201369u);r4+=4;r6=x;}
{pc=6205856u;goto out_flags;}
L5ea01f:steps+=3;
r7=LD(u32,4,(140u+r6),6201375u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5ea02e;
L5ea029:steps+=1;
{pc=6166384u;goto out_flags;}
L5ea02e:steps+=2;
r7=7390712u;
{pc=6166384u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5ea040(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6201408u:goto L5ea040;
case 6201430u:goto L5ea056;
case 6201447u:goto L5ea067;
case 6201456u:goto L5ea070;
case 6201461u:goto L5ea075;
case 6201501u:goto L5ea09d;
case 6201504u:goto L5ea0a0;
case 6201517u:goto L5ea0ad;
case 6201529u:goto L5ea0b9;
case 6201540u:goto L5ea0c4;
case 6201558u:goto L5ea0d6;
case 6201563u:goto L5ea0db;
case 6201601u:goto L5ea101;
case 6201640u:goto L5ea128;
case 6201660u:goto L5ea13c;
case 6201663u:goto L5ea13f;
case 6201675u:goto L5ea14b;
case 6201683u:goto L5ea153;
case 6201721u:goto L5ea179;
case 6201728u:goto L5ea180;
case 6201766u:goto L5ea1a6;
case 6201786u:goto L5ea1ba;
case 6201789u:goto L5ea1bd;
case 6201801u:goto L5ea1c9;
case 6201814u:goto L5ea1d6;
case 6201822u:goto L5ea1de;
case 6201854u:goto L5ea1fe;
case 6201856u:goto L5ea200;
case 6201892u:goto L5ea224;
case 6201912u:goto L5ea238;
case 6201915u:goto L5ea23b;
case 6201927u:goto L5ea247;
case 6201930u:goto L5ea24a;
case 6201936u:goto L5ea250;
case 6201942u:goto L5ea256;
case 6201984u:goto L5ea280;
default:goto out_flags;}
L5ea040:steps+=7;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6201414u);r4=p;}
r3=LD(u32,4,(20u+r4),6201415u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6201419u);r4=p;}
r5=LD(u32,4,(28u+r4),6201420u);
if(!(sf^of))goto L5ea280;
L5ea056:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6201430u);r4=p;}
r6=LD(u8,1,(11u+r3),6201431u);
r1=r6;
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6201440u);r4=p;}
if(zf)goto L5ea1de;
L5ea067:steps+=2;
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(zf)goto L5ea153;
L5ea070:steps+=2;
{u32 x=r1,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(zf)goto L5ea0db;
L5ea075:steps+=10;
r2=LD(u32,4,(0u+r3),6201461u);
{u32 k=(3u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
ST(u32,4,(16u+r4),r6,6201466u);
r6=(0u+(r0<<2));
r7=LD(u32,4,(7732672u+r6),6201477u);
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=r5;
ST(u32,4,(24u+r4),r2,6201487u);
ST(u32,4,(20u+r4),r1,6201491u);
if(!cf)goto L5ea256;
L5ea09d:steps+=1;
r1=(0u+r1);
L5ea0a0:steps+=5;
r0=r7;
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(16u+r4),6201506u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5ea0c4;
L5ea0ad:steps+=5;
r2=LD(u32,4,(16u+r4),6201517u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6201521u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6201522u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6201523u);r4=p;}
{u32 t=6945648u,p=r4-4;ST(u32,4,p,6201529u,6201524u);r4=p;pc=t;goto out;}
L5ea0b9:steps+=3;
r1=LD(u32,4,(32u+r4),6201529u);
r2=LD(u32,4,(36u+r4),6201533u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5ea0c4:steps+=5;
{u32 x=r1,y=(LD(u32,4,(16u+r4),6201540u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,y=(LD(u32,4,(7732700u+r6),6201544u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(20u+r4),r1,6201550u);
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=6201504u;goto out_flags;}goto L5ea0a0;}
L5ea0d6:steps+=1;
goto L5ea256;
L5ea0db:steps+=9;
r1=LD(u32,4,(0u+r3),6201563u);
r6=(0u+(r0<<2));
r0=LD(u32,4,(7732672u+r6),6201572u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),r1,6201582u);
ST(u32,4,(16u+r4),r5,6201586u);
r7=4u;
if(!cf)goto L5ea256;
L5ea101:steps+=16;
r3=(r3&4294967040u)|((((u32)(((r0>>0)&255u)))<<0)&255u);
{u32 x=((r3>>0)&255u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r3=(r3&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r3=(r3&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r3=(r3&4294967040u)|((((u32)(z))<<0)&255u);}
r1=4u;
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
r3=r0;
{u32 k=(1u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
r3=LD(u8,1,(0u+r3+(r5<<0)),6201621u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
r1=r7;
{u32 x=r3,y=(15u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r3;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r2,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5ea13c;
L5ea128:steps+=7;
r7=(4u+r1);
r1=LD(u32,4,(16u+r4),6201643u);
ST(u8,1,(0u+r1),((r2>>0)&255u),6201647u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(16u+r4),r1,6201652u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
goto L5ea13f;
L5ea13c:steps+=1;
{u32 x=r7,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L5ea13f:steps+=3;
{u32 x=r0,y=(LD(u32,4,(7732700u+r6),6201663u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(24u+r4),6201669u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=6201601u;goto out_flags;}goto L5ea101;}
L5ea14b:steps+=2;
{u32 x=r7,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
goto L5ea24a;
L5ea153:steps+=9;
r1=LD(u32,4,(0u+r3),6201683u);
r6=(0u+(r0<<2));
r0=LD(u32,4,(7732672u+r6),6201692u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),r1,6201702u);
ST(u32,4,(16u+r4),r5,6201706u);
r7=6u;
if(!cf)goto L5ea256;
L5ea179:steps+=1;
r4=(0u+r4);
L5ea180:steps+=15;
r3=(r3&4294967040u)|((((u32)(((r0>>0)&255u)))<<0)&255u);
{u32 x=((r3>>0)&255u),y=(3u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r3=(r3&4294967040u)|((((u32)(z))<<0)&255u);}
r1=3u;
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
r3=r0;
{u32 k=(2u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
r3=LD(u8,1,(0u+r3+(r5<<0)),6201745u);
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
r1=r7;
{u32 x=r3,y=(3u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r3;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r2,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5ea1ba;
L5ea1a6:steps+=7;
r7=(6u+r1);
r1=LD(u32,4,(16u+r4),6201769u);
ST(u8,1,(0u+r1),((r2>>0)&255u),6201773u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(16u+r4),r1,6201778u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
goto L5ea1bd;
L5ea1ba:steps+=1;
{u32 x=r7,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L5ea1bd:steps+=3;
{u32 x=r0,y=(LD(u32,4,(7732700u+r6),6201789u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(24u+r4),6201795u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=6201728u;goto out_flags;}goto L5ea180;}
L5ea1c9:steps+=3;
{u32 x=r7,y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=LD(u32,4,(32u+r4),6201804u);
if(zf)goto L5ea256;
L5ea1d6:steps+=3;
r1=LD(u32,4,(16u+r4),6201814u);
ST(u8,1,(0u+r1),((r2>>0)&255u),6201818u);
goto L5ea256;
L5ea1de:steps+=9;
r1=LD(u32,4,(0u+r3),6201822u);
r6=(0u+(r0<<2));
r0=LD(u32,4,(7732672u+r6),6201831u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),r1,6201841u);
ST(u32,4,(16u+r4),r5,6201845u);
r7=(7u+r2);
if(!cf)goto L5ea256;
L5ea1fe:steps+=1;
r7=r7;
L5ea200:steps+=14;
r3=(r3&4294967040u)|((((u32)(((r0>>0)&255u)))<<0)&255u);
{u32 x=((r3>>0)&255u),y=(7u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r3=(r3&4294967040u)|((((u32)(z))<<0)&255u);}
r1=7u;
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
r3=r0;
{u32 k=(3u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
r3=LD(u8,1,(0u+r3+(r5<<0)),6201873u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
r1=r7;
{u32 x=r3,y=(1u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r3;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r2,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5ea238;
L5ea224:steps+=7;
r7=(7u+r1);
r1=LD(u32,4,(16u+r4),6201895u);
ST(u8,1,(0u+r1),((r2>>0)&255u),6201899u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(16u+r4),r1,6201904u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
goto L5ea23b;
L5ea238:steps+=1;
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L5ea23b:steps+=3;
{u32 x=r0,y=(LD(u32,4,(7732700u+r6),6201915u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(24u+r4),6201921u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=6201856u;goto out_flags;}goto L5ea200;}
L5ea247:steps+=1;
{u32 x=r7,y=(7u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
L5ea24a:steps+=2;
r3=LD(u32,4,(32u+r4),6201930u);
if(zf)goto L5ea256;
L5ea250:steps+=2;
r0=LD(u32,4,(16u+r4),6201936u);
ST(u8,1,(0u+r0),((r2>>0)&255u),6201940u);
L5ea256:steps+=14;
r1=LD(u32,4,(7732700u+r6),6201942u);
r2=LD(u32,4,(0u+r3),6201948u);
{u32 x=r2,y=(LD(u32,4,(7732672u+r6),6201950u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u32,4,r4,6201956u);r4+=4;r7=x;}
r0=(4294967295u+r2+(r1<<0));
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6201963u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6201963u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u8,1,(11u+r3),6201965u);
{u32 x=LD(u32,4,r4,6201969u);r4+=4;r6=x;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r1,y=(7u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(3u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(0u+r3),r0,6201979u);
ST(u32,4,(4u+r3),r1,6201981u);
L5ea280:steps+=4;
{u32 x=LD(u32,4,r4,6201984u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6201985u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6201989u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
