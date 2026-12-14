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
u32 a2_f56adf0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5680624u:goto L56adf0;
case 5680655u:goto L56ae0f;
case 5680659u:goto L56ae13;
case 5680666u:goto L56ae1a;
case 5680674u:goto L56ae22;
case 5680678u:goto L56ae26;
case 5680682u:goto L56ae2a;
case 5680687u:goto L56ae2f;
case 5680696u:goto L56ae38;
case 5680701u:goto L56ae3d;
case 5680705u:goto L56ae41;
case 5680709u:goto L56ae45;
case 5680714u:goto L56ae4a;
case 5680724u:goto L56ae54;
case 5680737u:goto L56ae61;
case 5680751u:goto L56ae6f;
case 5680757u:goto L56ae75;
case 5680761u:goto L56ae79;
case 5680765u:goto L56ae7d;
case 5680770u:goto L56ae82;
case 5680776u:goto L56ae88;
case 5680780u:goto L56ae8c;
case 5680784u:goto L56ae90;
case 5680789u:goto L56ae95;
case 5680797u:goto L56ae9d;
case 5680801u:goto L56aea1;
case 5680808u:goto L56aea8;
case 5680813u:goto L56aead;
case 5680820u:goto L56aeb4;
case 5680838u:goto L56aec6;
case 5680847u:goto L56aecf;
case 5680850u:goto L56aed2;
case 5680865u:goto L56aee1;
case 5680878u:goto L56aeee;
case 5680881u:goto L56aef1;
case 5680888u:goto L56aef8;
case 5680901u:goto L56af05;
case 5680904u:goto L56af08;
case 5680911u:goto L56af0f;
case 5680915u:goto L56af13;
case 5680920u:goto L56af18;
case 5680930u:goto L56af22;
case 5680936u:goto L56af28;
case 5680939u:goto L56af2b;
case 5680967u:goto L56af47;
case 5680974u:goto L56af4e;
case 5680979u:goto L56af53;
case 5680985u:goto L56af59;
case 5680990u:goto L56af5e;
case 5681000u:goto L56af68;
case 5681007u:goto L56af6f;
case 5681019u:goto L56af7b;
case 5681022u:goto L56af7e;
case 5681030u:goto L56af86;
case 5681035u:goto L56af8b;
case 5681041u:goto L56af91;
case 5681046u:goto L56af96;
case 5681062u:goto L56afa6;
case 5681074u:goto L56afb2;
case 5681081u:goto L56afb9;
case 5681090u:goto L56afc2;
case 5681099u:goto L56afcb;
case 5681111u:goto L56afd7;
case 5681127u:goto L56afe7;
case 5681136u:goto L56aff0;
case 5681139u:goto L56aff3;
case 5681154u:goto L56b002;
case 5681165u:goto L56b00d;
case 5681168u:goto L56b010;
case 5681176u:goto L56b018;
case 5681189u:goto L56b025;
case 5681192u:goto L56b028;
default:goto out_flags;}
L56adf0:steps+=12;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(20u+r4),5680627u);
{u32 x=r0,y=(LD(u32,4,(16u+r4),5680631u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5680635u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5680636u);r4=p;}
r5=r0;
ST(u32,4,(16u+r4),r0,5680639u);
r0=LD(u32,4,(4u+r6),5680643u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5680648u);r4=p;}
ST(u32,4,(16u+r4),r5,5680649u);
if(!zf)goto L56ae13;
L56ae0f:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
goto L56ae1a;
L56ae13:steps+=3;
r1=LD(u32,4,(12u+r6),5680659u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=r1;
L56ae1a:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L56b028;
L56ae22:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L56ae2a;
L56ae26:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L56ae2f;
L56ae2a:steps+=2;
r1=LD(u32,4,(8u+r6),5680682u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L56ae2f:steps+=4;
{u32 x=r7,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L56ae3d;
L56ae38:steps+=1;
{u32 t=5514976u,p=r4-4;ST(u32,4,p,5680701u,5680696u);r4=p;pc=t;goto out;}
L56ae3d:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L56ae45;
L56ae41:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L56ae4a;
L56ae45:steps+=2;
r1=LD(u32,4,(8u+r6),5680709u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L56ae4a:steps+=3;
{u32 x=r1,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L56af47;
L56ae54:steps+=6;
r1=r2;
{u32 k=(1u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r7,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L56ae6f;
L56ae61:steps+=3;
ST(u32,4,(12u+r4),0u,5680737u);
r2=LD(u32,4,(12u+r4),5680745u);
goto L56ae75;
L56ae6f:steps+=2;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(12u+r4),r2,5680753u);
L56ae75:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L56ae7d;
L56ae79:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L56ae82;
L56ae7d:steps+=2;
r1=LD(u32,4,(8u+r6),5680765u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L56ae82:steps+=3;
{u32 x=r1,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L56ae9d;
L56ae88:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L56ae90;
L56ae8c:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L56ae95;
L56ae90:steps+=2;
r1=LD(u32,4,(8u+r6),5680784u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L56ae95:steps+=3;
{u32 x=r1,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(12u+r4),r1,5680791u);
r2=r1;
L56ae9d:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L56aead;
L56aea1:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5680801u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,5680808u,5680803u);r4=p;pc=t;goto out;}
L56aea8:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L56aeb4;
L56aead:steps+=2;
r1=r2;
{u32 t=5533792u,p=r4-4;ST(u32,4,p,5680820u,5680815u);r4=p;pc=t;goto out;}
L56aeb4:steps+=7;
r5=LD(u32,4,(44u+r4),5680820u);
r1=LD(u32,4,(4u+r6),5680824u);
r7=r0;
r0=r5;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=(0u+r0+(r7<<0));
if(zf)goto L56aed2;
L56aec6:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5680838u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5680839u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5680840u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5680841u);r4=p;}
{u32 t=6896495u,p=r4-4;ST(u32,4,p,5680847u,5680842u);r4=p;pc=t;goto out;}
L56aecf:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L56aed2:steps+=5;
r0=LD(u32,4,(20u+r4),5680850u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(0u+r0+(r3<<0));
ST(u32,4,(32u+r4),r1,5680859u);
if((cf|zf))goto L56aef1;
L56aee1:steps+=6;
r2=LD(u32,4,(28u+r4),5680865u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5680869u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5680870u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5680871u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5680872u);r4=p;}
{u32 t=6896495u,p=r4-4;ST(u32,4,p,5680878u,5680873u);r4=p;pc=t;goto out;}
L56aeee:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L56aef1:steps+=3;
r0=LD(u32,4,(8u+r6),5680881u);
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L56af08;
L56aef8:steps+=6;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5680888u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5680889u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5680890u);r4=p;}
r0=LD(u32,4,(44u+r4),5680891u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5680895u);r4=p;}
{u32 t=6896495u,p=r4-4;ST(u32,4,p,5680901u,5680896u);r4=p;pc=t;goto out;}
L56af05:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L56af08:steps+=3;
r1=LD(u32,4,(4u+r6),5680904u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L56af13;
L56af0f:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L56af18;
L56af13:steps+=2;
r0=LD(u32,4,(8u+r6),5680915u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L56af18:steps+=4;
r3=LD(u32,4,(16u+r4),5680920u);
{u32 x=r3,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L56af2b;
L56af22:steps+=2;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5680930u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5680936u,5680931u);r4=p;pc=t;goto out;}
L56af28:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L56af2b:steps+=11;
r1=LD(u32,4,(12u+r4),5680939u);
r2=(0u+r7+(r1<<0));
r0=(0u+r7+(r3<<0));
ST(u32,4,(12u+r6),r2,5680949u);
ST(u32,4,(8u+r6),r0,5680952u);
ST(u32,4,(4u+r6),r7,5680955u);
{u32 x=LD(u32,4,r4,5680958u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5680959u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5680960u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5680964u);r4+=24;goto out;}
L56af47:steps+=3;
r7=LD(u32,4,(8u+r6),5680967u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L56af53;
L56af4e:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5680979u,5680974u);r4=p;pc=t;goto out;}
L56af53:steps+=2;
{u32 x=r6,y=(LD(u32,4,(40u+r4),5680979u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L56af5e;
L56af59:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5680990u,5680985u);r4=p;pc=t;goto out;}
L56af5e:steps+=4;
r3=LD(u32,4,(44u+r4),5680990u);
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L56afd7;
L56af68:steps+=3;
r0=LD(u32,4,(8u+r6),5681000u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L56af7e;
L56af6f:steps+=6;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5681007u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5681008u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5681009u);r4=p;}
r1=(0u+r3+(r5<<0));
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5681013u);r4=p;}
{u32 t=6896495u,p=r4-4;ST(u32,4,p,5681019u,5681014u);r4=p;pc=t;goto out;}
L56af7b:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L56af7e:steps+=3;
r7=LD(u32,4,(8u+r6),5681022u);
{u32 x=LD(u32,4,(4u+r6),5681025u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L56af8b;
L56af86:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5681035u,5681030u);r4=p;pc=t;goto out;}
L56af8b:steps+=2;
{u32 x=r6,y=(LD(u32,4,(40u+r4),5681035u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L56af96;
L56af91:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5681046u,5681041u);r4=p;pc=t;goto out;}
L56af96:steps+=6;
r1=LD(u32,4,(28u+r4),5681046u);
r0=LD(u32,4,(32u+r4),5681050u);
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L56afb9;
L56afa6:steps+=6;
r2=LD(u32,4,(8u+r6),5681062u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5681065u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5681066u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5681067u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5681068u);r4=p;}
{u32 t=6896495u,p=r4-4;ST(u32,4,p,5681074u,5681069u);r4=p;pc=t;goto out;}
L56afb2:steps+=2;
r1=LD(u32,4,(44u+r4),5681074u);
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L56afb9:steps+=4;
{u32 x=LD(u32,4,(8u+r6),5681081u),y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,5681081u);}
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L56b028;
L56afc2:steps+=5;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5681090u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5681091u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5681092u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5681093u);r4=p;}
{u32 t=6896495u,p=r4-4;ST(u32,4,p,5681099u,5681094u);r4=p;pc=t;goto out;}
L56afcb:steps+=6;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,5681102u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5681103u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5681104u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5681108u);r4+=24;goto out;}
L56afd7:steps+=7;
r7=LD(u32,4,(8u+r6),5681111u);
r1=r7;
{u32 x=r1,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=r7;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r5=(0u+r0+(r7<<0));
if(zf)goto L56aff3;
L56afe7:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5681127u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5681128u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5681129u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5681130u);r4=p;}
{u32 t=6896495u,p=r4-4;ST(u32,4,p,5681136u,5681131u);r4=p;pc=t;goto out;}
L56aff0:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L56aff3:steps+=6;
r0=r7;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(16u+r4),5681143u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r6),r5,5681147u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L56b010;
L56b002:steps+=6;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5681154u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5681155u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5681156u);r4=p;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5681159u);r4=p;}
{u32 t=6896495u,p=r4-4;ST(u32,4,p,5681165u,5681160u);r4=p;pc=t;goto out;}
L56b00d:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L56b010:steps+=3;
r0=LD(u32,4,(20u+r4),5681168u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L56b028;
L56b018:steps+=6;
r1=LD(u32,4,(28u+r4),5681176u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5681180u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5681181u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5681182u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5681183u);r4=p;}
{u32 t=6896495u,p=r4-4;ST(u32,4,p,5681189u,5681184u);r4=p;pc=t;goto out;}
L56b025:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L56b028:steps+=5;
{u32 x=LD(u32,4,r4,5681192u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5681193u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5681194u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5681198u);r4+=24;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f56b040(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5681216u:goto L56b040;
case 5681220u:goto L56b044;
case 5681226u:goto L56b04a;
default:goto out_flags;}
L56b040:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L56b04a;
L56b044:steps+=2;
{u32 x=r0,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5681225u);r4+=4;goto out;}
L56b04a:steps+=3;
{u32 x=r0,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(65536u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5681236u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f56b060(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5681248u:goto L56b060;
case 5681418u:goto L56b10a;
case 5681451u:goto L56b12b;
case 5681488u:goto L56b150;
case 5681528u:goto L56b178;
default:goto out_flags;}
L56b060:steps+=56;
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5681251u;if(X->exec(X->cpu,3,66322884984832ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5681251u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5681253u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5681254u;if(X->exec(X->cpu,22,66048007077888ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5681254u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5681256u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5681257u;if(X->exec(X->cpu,3,67147518705696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5681257u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5681261u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5681262u;if(X->exec(X->cpu,22,66048007077888ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5681262u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5681264u;if(X->exec(X->cpu,10,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5681264u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5681266u;if(X->exec(X->cpu,5,67147518705700ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5681266u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5681270u;if(X->exec(X->cpu,3,67147518705700ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5681270u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5681274u;if(X->exec(X->cpu,3,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5681274u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5681276u;if(X->exec(X->cpu,51,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5681276u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5681278u;if(X->exec(X->cpu,3,66048007077888ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5681278u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5681280u;if(X->exec(X->cpu,48,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5681280u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5681282u;if(X->exec(X->cpu,12,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5681282u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5681284u;if(X->exec(X->cpu,5,67697274519552ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5681284u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5681286u;if(X->exec(X->cpu,3,66322884984836ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5681286u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5681289u;if(X->exec(X->cpu,22,66048007077892ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5681289u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5681292u;if(X->exec(X->cpu,17,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5681292u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5681294u;if(X->exec(X->cpu,8,66048007077892ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5681294u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5681297u;if(X->exec(X->cpu,5,67697274519556ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5681297u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5681300u;if(X->exec(X->cpu,3,66322884984840ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5681300u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5681303u;if(X->exec(X->cpu,22,66048007077896ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5681303u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5681306u;if(X->exec(X->cpu,17,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5681306u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5681308u;if(X->exec(X->cpu,8,66048007077896ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5681308u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5681311u;if(X->exec(X->cpu,5,67697274519560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5681311u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5681314u;if(X->exec(X->cpu,3,66322884984844ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5681314u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5681317u;if(X->exec(X->cpu,22,66048007077900ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5681317u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5681320u;if(X->exec(X->cpu,17,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5681320u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5681322u;if(X->exec(X->cpu,8,66048007077900ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5681322u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5681325u;if(X->exec(X->cpu,5,67697274519564ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5681325u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(16u+r0),5681328u);
r3=LD(u32,4,(16u+r1),5681331u);
r1=r0;
r7=r0;
r5=r0;
{u32 x=r0,y=(255u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(12u+r4),r0,5681345u);
ST(u32,4,(36u+r4),r3,5681349u);
r0=LD(u8,1,(39u+r4),5681353u);
{u32 k=(24u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(255u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(16u+r4),r0,5681369u);
ST(u32,4,(20u+r4),r1,5681373u);
{u32 k=(16u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
SAVE_REGS;SAVE_FLAGS;*X->eip=5681380u;if(X->exec(X->cpu,7,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5681380u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(8u)&31;if(k){u32 x=r5;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}}
{u32 x=r7,y=(255u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r5,y=(255u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5681399u;if(X->exec(X->cpu,17,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5681399u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(24u+r4),r7,5681401u);
ST(u32,4,(28u+r4),r5,5681405u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5681409u;if(X->exec(X->cpu,36,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5681409u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,5681418u,5681413u);r4=p;pc=t;goto out;}
L56b10a:steps+=9;
r1=LD(u8,1,(38u+r4),5681418u);
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(36u+r4),r1,5681425u);
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
SAVE_REGS;SAVE_FLAGS;*X->eip=5681432u;if(X->exec(X->cpu,7,67147518705700ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5681432u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(36u+r4),r0,5681436u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5681440u;if(X->exec(X->cpu,17,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5681440u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5681442u;if(X->exec(X->cpu,36,67147518705688ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5681442u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,5681451u,5681446u);r4=p;pc=t;goto out;}
L56b12b:steps+=11;
r1=LD(u32,4,(36u+r4),5681451u);
r2=((r3>>8)&255u);
{u32 x=r2,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(36u+r4),r2,5681460u);
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
SAVE_REGS;SAVE_FLAGS;*X->eip=5681469u;if(X->exec(X->cpu,7,67147518705700ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5681469u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(36u+r4),r1,5681473u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5681477u;if(X->exec(X->cpu,17,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5681477u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5681479u;if(X->exec(X->cpu,36,67147518705692ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5681479u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,5681488u,5681483u);r4=p;pc=t;goto out;}
L56b150:steps+=10;
r1=LD(u32,4,(36u+r4),5681488u);
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(255u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r3,y=(LD(u32,4,(12u+r4),5681503u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(36u+r4),r3,5681507u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5681511u;if(X->exec(X->cpu,42,67147518705700ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5681511u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(36u+r4),r1,5681515u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5681519u;if(X->exec(X->cpu,36,67147518705676ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5681519u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,5681528u,5681523u);r4=p;pc=t;goto out;}
L56b178:steps+=8;
r1=LD(u32,4,(36u+r4),5681528u);
{u32 x=LD(u32,4,r4,5681532u);r4+=4;r7=x;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,r4,5681535u);r4+=4;r5=x;}
ST(u32,4,(16u+r6),r1,5681536u);
{u32 x=LD(u32,4,r4,5681539u);r4+=4;r3=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5681543u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f56b190(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5681552u:goto L56b190;
case 5681729u:goto L56b241;
case 5681762u:goto L56b262;
case 5681799u:goto L56b287;
case 5681839u:goto L56b2af;
default:goto out_flags;}
L56b190:steps+=58;
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5681555u;if(X->exec(X->cpu,3,67147518705688ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5681555u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5681559u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5681560u;if(X->exec(X->cpu,22,66048007077892ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5681560u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5681563u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5681564u;if(X->exec(X->cpu,3,66322884984836ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5681564u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5681567u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5681568u;if(X->exec(X->cpu,22,66048007077892ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5681568u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5681571u;if(X->exec(X->cpu,54,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5681571u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5681573u;if(X->exec(X->cpu,5,67147518705700ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5681573u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5681577u;if(X->exec(X->cpu,3,66322884984832ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5681577u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5681579u;if(X->exec(X->cpu,22,66048007077888ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5681579u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5681581u;if(X->exec(X->cpu,3,67147518705700ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5681581u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5681585u;if(X->exec(X->cpu,3,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5681585u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5681587u;if(X->exec(X->cpu,51,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5681587u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5681589u;if(X->exec(X->cpu,3,66048007077888ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5681589u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5681591u;if(X->exec(X->cpu,48,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5681591u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5681593u;if(X->exec(X->cpu,12,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5681593u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5681595u;if(X->exec(X->cpu,5,67697274519552ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5681595u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5681597u;if(X->exec(X->cpu,3,66322884984836ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5681597u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5681600u;if(X->exec(X->cpu,22,66048007077892ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5681600u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5681603u;if(X->exec(X->cpu,17,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5681603u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5681605u;if(X->exec(X->cpu,8,66048007077892ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5681605u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5681608u;if(X->exec(X->cpu,5,67697274519556ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5681608u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5681611u;if(X->exec(X->cpu,3,66322884984840ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5681611u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5681614u;if(X->exec(X->cpu,22,66048007077896ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5681614u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5681617u;if(X->exec(X->cpu,17,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5681617u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5681619u;if(X->exec(X->cpu,8,66048007077896ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5681619u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5681622u;if(X->exec(X->cpu,5,67697274519560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5681622u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5681625u;if(X->exec(X->cpu,3,66322884984844ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5681625u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5681628u;if(X->exec(X->cpu,22,66048007077900ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5681628u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5681631u;if(X->exec(X->cpu,17,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5681631u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5681633u;if(X->exec(X->cpu,8,66048007077900ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5681633u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5681636u;if(X->exec(X->cpu,5,67697274519564ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5681636u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(16u+r0),5681639u);
r3=LD(u32,4,(16u+r1),5681642u);
r1=r0;
r7=r0;
r5=r0;
{u32 x=r0,y=(255u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(12u+r4),r0,5681656u);
ST(u32,4,(36u+r4),r3,5681660u);
r0=LD(u8,1,(39u+r4),5681664u);
{u32 k=(24u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(255u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(16u+r4),r0,5681680u);
ST(u32,4,(20u+r4),r1,5681684u);
{u32 k=(16u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
SAVE_REGS;SAVE_FLAGS;*X->eip=5681691u;if(X->exec(X->cpu,7,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5681691u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(8u)&31;if(k){u32 x=r5;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}}
{u32 x=r7,y=(255u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r5,y=(255u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5681710u;if(X->exec(X->cpu,17,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5681710u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(24u+r4),r7,5681712u);
ST(u32,4,(28u+r4),r5,5681716u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5681720u;if(X->exec(X->cpu,36,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5681720u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,5681729u,5681724u);r4=p;pc=t;goto out;}
L56b241:steps+=9;
r1=LD(u8,1,(38u+r4),5681729u);
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(36u+r4),r1,5681736u);
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
SAVE_REGS;SAVE_FLAGS;*X->eip=5681743u;if(X->exec(X->cpu,7,67147518705700ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5681743u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(36u+r4),r0,5681747u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5681751u;if(X->exec(X->cpu,17,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5681751u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5681753u;if(X->exec(X->cpu,36,67147518705688ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5681753u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,5681762u,5681757u);r4=p;pc=t;goto out;}
L56b262:steps+=11;
r1=LD(u32,4,(36u+r4),5681762u);
r2=((r3>>8)&255u);
{u32 x=r2,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(36u+r4),r2,5681771u);
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
SAVE_REGS;SAVE_FLAGS;*X->eip=5681780u;if(X->exec(X->cpu,7,67147518705700ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5681780u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(36u+r4),r1,5681784u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5681788u;if(X->exec(X->cpu,17,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5681788u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5681790u;if(X->exec(X->cpu,36,67147518705692ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5681790u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,5681799u,5681794u);r4=p;pc=t;goto out;}
L56b287:steps+=10;
r1=LD(u32,4,(36u+r4),5681799u);
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r3,y=(255u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(LD(u32,4,(12u+r4),5681814u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(36u+r4),r3,5681818u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5681822u;if(X->exec(X->cpu,42,67147518705700ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5681822u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(36u+r4),r1,5681826u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5681830u;if(X->exec(X->cpu,36,67147518705676ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5681830u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,5681839u,5681834u);r4=p;pc=t;goto out;}
L56b2af:steps+=8;
r1=LD(u32,4,(36u+r4),5681839u);
{u32 x=LD(u32,4,r4,5681843u);r4+=4;r7=x;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,r4,5681846u);r4+=4;r5=x;}
ST(u32,4,(16u+r6),r1,5681847u);
{u32 x=LD(u32,4,r4,5681850u);r4+=4;r3=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5681854u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f56b2c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5681856u:goto L56b2c0;
case 5681886u:goto L56b2de;
case 5681911u:goto L56b2f7;
case 5681919u:goto L56b2ff;
case 5681928u:goto L56b308;
case 5681930u:goto L56b30a;
case 5681941u:goto L56b315;
case 5681948u:goto L56b31c;
case 5681950u:goto L56b31e;
case 5681961u:goto L56b329;
case 5681968u:goto L56b330;
case 5681970u:goto L56b332;
case 5681977u:goto L56b339;
case 5681982u:goto L56b33e;
case 5681987u:goto L56b343;
case 5682011u:goto L56b35b;
case 5682022u:goto L56b366;
case 5682043u:goto L56b37b;
case 5682054u:goto L56b386;
case 5682056u:goto L56b388;
case 5682059u:goto L56b38b;
case 5682079u:goto L56b39f;
case 5682089u:goto L56b3a9;
default:goto out_flags;}
L56b2c0:steps+=10;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5681859u);r4=p;}
r6=LD(u32,4,(16u+r4),5681860u);
{u32 x=LD(u32,4,(0u+r6),5681864u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5681867u);r4=p;}
r7=r0;
ST(u32,4,(12u+r4),r7,5681870u);
r0=r6;
ST(u32,4,(8u+r4),r6,5681876u);
if(zf)goto L56b3a9;
L56b2de:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=5681886u;if(X->exec(X->cpu,3,67147518705688ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5681886u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5681890u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5681891u);r4=p;}
r5=LD(u32,4,(7893420u),5681892u);
r3=(0u+r5+(r5<<2));
r3=(7790824u+(r3<<2));
goto L56b2ff;
L56b2f7:steps+=2;
r6=LD(u32,4,(28u+r4),5681911u);
r0=LD(u32,4,(16u+r4),5681915u);
L56b2ff:steps+=4;
r2=LD(u32,4,(4u+r0),5681919u);
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(0u+r0),5681924u);
if(!zf)goto L56b30a;
L56b308:steps+=1;
r2=LD(u32,4,(0u+r6),5681928u);
L56b30a:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5681930u;if(X->exec(X->cpu,3,66322884984832ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5681930u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5681932u;if(X->exec(X->cpu,14,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5681932u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5681934u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5681934u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(5u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf)goto L56b31c;
L56b315:steps+=2;
r6=1u;
goto L56b31e;
L56b31c:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L56b31e:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5681950u;if(X->exec(X->cpu,3,66597762891776ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5681950u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5681952u;if(X->exec(X->cpu,14,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5681952u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5681954u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5681954u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(5u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf)goto L56b330;
L56b329:steps+=2;
r0=2u;
goto L56b332;
L56b330:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L56b332:steps+=3;
{u32 x=r0,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L56b386;
L56b339:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L56b366;
L56b33e:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf)goto L56b38b;
L56b343:steps+=9;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5681987u);r4=p;}
ST(u32,4,(0u+r7),r1,5681988u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5681990u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5681990u;}LOAD_REGS;LOAD_FLAGS;
r6=r3;
r0=r2;
{u32 x=r7,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r3,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 t=5681248u,p=r4-4;ST(u32,4,p,5682011u,5682006u);r4=p;pc=t;goto out;}
L56b35b:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=5682011u;if(X->exec(X->cpu,3,67147518705700ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5682011u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(0u+r7),r6,5682018u);
goto L56b388;
L56b366:steps+=8;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5682022u);r4=p;}
r0=r1;
SAVE_REGS;SAVE_FLAGS;*X->eip=5682025u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5682025u;}LOAD_REGS;LOAD_FLAGS;
r6=r3;
r1=r2;
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r3,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 t=5681248u,p=r4-4;ST(u32,4,p,5682043u,5682038u);r4=p;pc=t;goto out;}
L56b37b:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=5682043u;if(X->exec(X->cpu,3,67147518705700ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5682043u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(0u+r7),r6,5682050u);
goto L56b388;
L56b386:steps+=1;
ST(u32,4,(0u+r7),r1,5682054u);
L56b388:steps+=1;
{u32 x=r7,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L56b38b:steps+=5;
r0=LD(u32,4,(16u+r4),5682059u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(0u+r0),5682066u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r0,5682069u);
if(!zf){if(steps>=X->end){pc=5681911u;goto out_flags;}goto L56b2f7;}
L56b39f:steps+=4;
ST(u32,4,(7893420u),r5,5682079u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5682085u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5682085u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,r4,5682087u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5682088u);r4+=4;r3=x;}
L56b3a9:steps+=8;
r0=r7;
{u32 x=r0,y=(LD(u32,4,(12u+r4),5682091u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(0u+r7),0u,5682095u);
{u32 x=LD(u32,4,r4,5682101u);r4+=4;r7=x;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=LD(u32,4,r4,5682105u);r4+=4;r6=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5682109u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f56b3c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5682112u:goto L56b3c0;
case 5682142u:goto L56b3de;
case 5682167u:goto L56b3f7;
case 5682175u:goto L56b3ff;
case 5682184u:goto L56b408;
case 5682186u:goto L56b40a;
case 5682197u:goto L56b415;
case 5682204u:goto L56b41c;
case 5682206u:goto L56b41e;
case 5682217u:goto L56b429;
case 5682224u:goto L56b430;
case 5682226u:goto L56b432;
case 5682233u:goto L56b439;
case 5682238u:goto L56b43e;
case 5682243u:goto L56b443;
case 5682267u:goto L56b45b;
case 5682278u:goto L56b466;
case 5682299u:goto L56b47b;
case 5682310u:goto L56b486;
case 5682312u:goto L56b488;
case 5682315u:goto L56b48b;
case 5682335u:goto L56b49f;
case 5682345u:goto L56b4a9;
default:goto out_flags;}
L56b3c0:steps+=10;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5682115u);r4=p;}
r6=LD(u32,4,(16u+r4),5682116u);
{u32 x=LD(u32,4,(0u+r6),5682120u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5682123u);r4=p;}
r7=r0;
ST(u32,4,(12u+r4),r7,5682126u);
r0=r6;
ST(u32,4,(8u+r4),r6,5682132u);
if(zf)goto L56b4a9;
L56b3de:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=5682142u;if(X->exec(X->cpu,3,67147518705688ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5682142u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5682146u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5682147u);r4=p;}
r5=LD(u32,4,(7893420u),5682148u);
r3=(0u+r5+(r5<<2));
r3=(7790824u+(r3<<2));
goto L56b3ff;
L56b3f7:steps+=2;
r6=LD(u32,4,(28u+r4),5682167u);
r0=LD(u32,4,(16u+r4),5682171u);
L56b3ff:steps+=4;
r2=LD(u32,4,(4u+r0),5682175u);
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(0u+r0),5682180u);
if(!zf)goto L56b40a;
L56b408:steps+=1;
r2=LD(u32,4,(0u+r6),5682184u);
L56b40a:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5682186u;if(X->exec(X->cpu,3,66322884984832ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5682186u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5682188u;if(X->exec(X->cpu,14,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5682188u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5682190u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5682190u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L56b41c;
L56b415:steps+=2;
r6=1u;
goto L56b41e;
L56b41c:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L56b41e:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5682206u;if(X->exec(X->cpu,3,66597762891776ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5682206u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5682208u;if(X->exec(X->cpu,14,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5682208u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5682210u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5682210u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L56b430;
L56b429:steps+=2;
r0=2u;
goto L56b432;
L56b430:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L56b432:steps+=3;
{u32 x=r0,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L56b486;
L56b439:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L56b466;
L56b43e:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf)goto L56b48b;
L56b443:steps+=9;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5682243u);r4=p;}
ST(u32,4,(0u+r7),r1,5682244u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5682246u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5682246u;}LOAD_REGS;LOAD_FLAGS;
r6=r3;
r0=r2;
{u32 x=r7,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r3,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 t=5681248u,p=r4-4;ST(u32,4,p,5682267u,5682262u);r4=p;pc=t;goto out;}
L56b45b:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=5682267u;if(X->exec(X->cpu,3,67147518705700ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5682267u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(0u+r7),r6,5682274u);
goto L56b488;
L56b466:steps+=8;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5682278u);r4=p;}
r0=r1;
SAVE_REGS;SAVE_FLAGS;*X->eip=5682281u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5682281u;}LOAD_REGS;LOAD_FLAGS;
r6=r3;
r1=r2;
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r3,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 t=5681248u,p=r4-4;ST(u32,4,p,5682299u,5682294u);r4=p;pc=t;goto out;}
L56b47b:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=5682299u;if(X->exec(X->cpu,3,67147518705700ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5682299u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(0u+r7),r6,5682306u);
goto L56b488;
L56b486:steps+=1;
ST(u32,4,(0u+r7),r1,5682310u);
L56b488:steps+=1;
{u32 x=r7,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L56b48b:steps+=5;
r0=LD(u32,4,(16u+r4),5682315u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(0u+r0),5682322u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r0,5682325u);
if(!zf){if(steps>=X->end){pc=5682167u;goto out_flags;}goto L56b3f7;}
L56b49f:steps+=4;
ST(u32,4,(7893420u),r5,5682335u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5682341u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5682341u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,r4,5682343u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5682344u);r4+=4;r3=x;}
L56b4a9:steps+=8;
r0=r7;
{u32 x=r0,y=(LD(u32,4,(12u+r4),5682347u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(0u+r7),0u,5682351u);
{u32 x=LD(u32,4,r4,5682357u);r4+=4;r7=x;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=LD(u32,4,r4,5682361u);r4+=4;r6=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5682365u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f56b4c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5682368u:goto L56b4c0;
case 5682398u:goto L56b4de;
case 5682423u:goto L56b4f7;
case 5682431u:goto L56b4ff;
case 5682440u:goto L56b508;
case 5682442u:goto L56b50a;
case 5682454u:goto L56b516;
case 5682461u:goto L56b51d;
case 5682463u:goto L56b51f;
case 5682475u:goto L56b52b;
case 5682482u:goto L56b532;
case 5682484u:goto L56b534;
case 5682491u:goto L56b53b;
case 5682496u:goto L56b540;
case 5682501u:goto L56b545;
case 5682525u:goto L56b55d;
case 5682536u:goto L56b568;
case 5682557u:goto L56b57d;
case 5682568u:goto L56b588;
case 5682570u:goto L56b58a;
case 5682573u:goto L56b58d;
case 5682593u:goto L56b5a1;
case 5682603u:goto L56b5ab;
default:goto out_flags;}
L56b4c0:steps+=10;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5682371u);r4=p;}
r6=LD(u32,4,(16u+r4),5682372u);
{u32 x=LD(u32,4,(0u+r6),5682376u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5682379u);r4=p;}
r7=r0;
ST(u32,4,(12u+r4),r7,5682382u);
r0=r6;
ST(u32,4,(8u+r4),r6,5682388u);
if(zf)goto L56b5ab;
L56b4de:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=5682398u;if(X->exec(X->cpu,3,67147518705688ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5682398u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5682402u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5682403u);r4=p;}
r5=LD(u32,4,(7893420u),5682404u);
r3=(0u+r5+(r5<<2));
r3=(7790824u+(r3<<2));
goto L56b4ff;
L56b4f7:steps+=2;
r6=LD(u32,4,(28u+r4),5682423u);
r0=LD(u32,4,(16u+r4),5682427u);
L56b4ff:steps+=4;
r2=LD(u32,4,(4u+r0),5682431u);
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(0u+r0),5682436u);
if(!zf)goto L56b50a;
L56b508:steps+=1;
r2=LD(u32,4,(0u+r6),5682440u);
L56b50a:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5682442u;if(X->exec(X->cpu,3,66322884984836ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5682442u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5682445u;if(X->exec(X->cpu,14,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5682445u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5682447u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5682447u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(5u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf)goto L56b51d;
L56b516:steps+=2;
r6=1u;
goto L56b51f;
L56b51d:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L56b51f:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5682463u;if(X->exec(X->cpu,3,66597762891780ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5682463u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5682466u;if(X->exec(X->cpu,14,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5682466u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5682468u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5682468u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(5u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf)goto L56b532;
L56b52b:steps+=2;
r0=2u;
goto L56b534;
L56b532:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L56b534:steps+=3;
{u32 x=r0,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L56b588;
L56b53b:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L56b568;
L56b540:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf)goto L56b58d;
L56b545:steps+=9;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5682501u);r4=p;}
ST(u32,4,(0u+r7),r1,5682502u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5682504u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5682504u;}LOAD_REGS;LOAD_FLAGS;
r6=r3;
r0=r2;
{u32 x=r7,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r3,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 t=5681552u,p=r4-4;ST(u32,4,p,5682525u,5682520u);r4=p;pc=t;goto out;}
L56b55d:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=5682525u;if(X->exec(X->cpu,3,67147518705700ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5682525u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(0u+r7),r6,5682532u);
goto L56b58a;
L56b568:steps+=8;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5682536u);r4=p;}
r0=r1;
SAVE_REGS;SAVE_FLAGS;*X->eip=5682539u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5682539u;}LOAD_REGS;LOAD_FLAGS;
r6=r3;
r1=r2;
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r3,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 t=5681552u,p=r4-4;ST(u32,4,p,5682557u,5682552u);r4=p;pc=t;goto out;}
L56b57d:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=5682557u;if(X->exec(X->cpu,3,67147518705700ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5682557u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(0u+r7),r6,5682564u);
goto L56b58a;
L56b588:steps+=1;
ST(u32,4,(0u+r7),r1,5682568u);
L56b58a:steps+=1;
{u32 x=r7,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L56b58d:steps+=5;
r0=LD(u32,4,(16u+r4),5682573u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(0u+r0),5682580u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r0,5682583u);
if(!zf){if(steps>=X->end){pc=5682423u;goto out_flags;}goto L56b4f7;}
L56b5a1:steps+=4;
ST(u32,4,(7893420u),r5,5682593u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5682599u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5682599u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,r4,5682601u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5682602u);r4+=4;r3=x;}
L56b5ab:steps+=8;
r0=r7;
{u32 x=r0,y=(LD(u32,4,(12u+r4),5682605u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(0u+r7),0u,5682609u);
{u32 x=LD(u32,4,r4,5682615u);r4+=4;r7=x;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=LD(u32,4,r4,5682619u);r4+=4;r6=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5682623u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f56b5c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5682624u:goto L56b5c0;
case 5682654u:goto L56b5de;
case 5682679u:goto L56b5f7;
case 5682687u:goto L56b5ff;
case 5682696u:goto L56b608;
case 5682698u:goto L56b60a;
case 5682710u:goto L56b616;
case 5682717u:goto L56b61d;
case 5682719u:goto L56b61f;
case 5682731u:goto L56b62b;
case 5682738u:goto L56b632;
case 5682740u:goto L56b634;
case 5682747u:goto L56b63b;
case 5682752u:goto L56b640;
case 5682757u:goto L56b645;
case 5682781u:goto L56b65d;
case 5682792u:goto L56b668;
case 5682813u:goto L56b67d;
case 5682824u:goto L56b688;
case 5682826u:goto L56b68a;
case 5682829u:goto L56b68d;
case 5682849u:goto L56b6a1;
case 5682859u:goto L56b6ab;
default:goto out_flags;}
L56b5c0:steps+=10;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5682627u);r4=p;}
r6=LD(u32,4,(16u+r4),5682628u);
{u32 x=LD(u32,4,(0u+r6),5682632u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5682635u);r4=p;}
r7=r0;
ST(u32,4,(12u+r4),r7,5682638u);
r0=r6;
ST(u32,4,(8u+r4),r6,5682644u);
if(zf)goto L56b6ab;
L56b5de:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=5682654u;if(X->exec(X->cpu,3,67147518705688ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5682654u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5682658u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5682659u);r4=p;}
r5=LD(u32,4,(7893420u),5682660u);
r3=(0u+r5+(r5<<2));
r3=(7790824u+(r3<<2));
goto L56b5ff;
L56b5f7:steps+=2;
r6=LD(u32,4,(28u+r4),5682679u);
r0=LD(u32,4,(16u+r4),5682683u);
L56b5ff:steps+=4;
r2=LD(u32,4,(4u+r0),5682687u);
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(0u+r0),5682692u);
if(!zf)goto L56b60a;
L56b608:steps+=1;
r2=LD(u32,4,(0u+r6),5682696u);
L56b60a:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5682698u;if(X->exec(X->cpu,3,66322884984836ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5682698u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5682701u;if(X->exec(X->cpu,14,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5682701u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5682703u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5682703u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L56b61d;
L56b616:steps+=2;
r6=1u;
goto L56b61f;
L56b61d:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L56b61f:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5682719u;if(X->exec(X->cpu,3,66597762891780ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5682719u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5682722u;if(X->exec(X->cpu,14,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5682722u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5682724u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5682724u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L56b632;
L56b62b:steps+=2;
r0=2u;
goto L56b634;
L56b632:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L56b634:steps+=3;
{u32 x=r0,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L56b688;
L56b63b:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L56b668;
L56b640:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf)goto L56b68d;
L56b645:steps+=9;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5682757u);r4=p;}
ST(u32,4,(0u+r7),r1,5682758u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5682760u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5682760u;}LOAD_REGS;LOAD_FLAGS;
r6=r3;
r0=r2;
{u32 x=r7,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r3,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 t=5681552u,p=r4-4;ST(u32,4,p,5682781u,5682776u);r4=p;pc=t;goto out;}
L56b65d:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=5682781u;if(X->exec(X->cpu,3,67147518705700ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5682781u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(0u+r7),r6,5682788u);
goto L56b68a;
L56b668:steps+=8;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5682792u);r4=p;}
r0=r1;
SAVE_REGS;SAVE_FLAGS;*X->eip=5682795u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5682795u;}LOAD_REGS;LOAD_FLAGS;
r6=r3;
r1=r2;
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r3,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 t=5681552u,p=r4-4;ST(u32,4,p,5682813u,5682808u);r4=p;pc=t;goto out;}
L56b67d:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=5682813u;if(X->exec(X->cpu,3,67147518705700ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5682813u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(0u+r7),r6,5682820u);
goto L56b68a;
L56b688:steps+=1;
ST(u32,4,(0u+r7),r1,5682824u);
L56b68a:steps+=1;
{u32 x=r7,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L56b68d:steps+=5;
r0=LD(u32,4,(16u+r4),5682829u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(0u+r0),5682836u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r0,5682839u);
if(!zf){if(steps>=X->end){pc=5682679u;goto out_flags;}goto L56b5f7;}
L56b6a1:steps+=4;
ST(u32,4,(7893420u),r5,5682849u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5682855u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5682855u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,r4,5682857u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5682858u);r4+=4;r3=x;}
L56b6ab:steps+=8;
r0=r7;
{u32 x=r0,y=(LD(u32,4,(12u+r4),5682861u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(0u+r7),0u,5682865u);
{u32 x=LD(u32,4,r4,5682871u);r4+=4;r7=x;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=LD(u32,4,r4,5682875u);r4+=4;r6=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5682879u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f56b6c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5682880u:goto L56b6c0;
case 5682942u:goto L56b6fe;
case 5682950u:goto L56b706;
case 5682959u:goto L56b70f;
case 5682982u:goto L56b726;
case 5682990u:goto L56b72e;
case 5683011u:goto L56b743;
case 5683019u:goto L56b74b;
case 5683042u:goto L56b762;
default:goto out_flags;}
L56b6c0:steps+=17;
{u32 x=r4,y=(272u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=LD(u32,4,(0u+r0),5682886u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5682888u;if(X->exec(X->cpu,3,67147518705940ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5682888u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r4),r2,5682897u);
r2=LD(u32,4,(4u+r0),5682900u);
r0=LD(u32,4,(8u+r0),5682903u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5682906u);r4=p;}
ST(u32,4,(7893420u),r1,5682907u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5682913u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5682913u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(16u+r4),r1,5682916u);
r1=(4u+r4);
ST(u32,4,(12u+r4),r0,5682924u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5682928u);r4=p;}
r0=(24u+r4);
ST(u32,4,(12u+r4),r2,5682933u);
{u32 t=5681856u,p=r4-4;ST(u32,4,p,5682942u,5682937u);r4=p;pc=t;goto out;}
L56b6fe:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L56b70f;
L56b706:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r4,y=(272u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5682958u);r4+=4;goto out;}
L56b70f:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=5682959u;if(X->exec(X->cpu,3,67147518705944ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5682959u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5682966u);r4=p;}
r2=(20u+r4);
SAVE_REGS;SAVE_FLAGS;*X->eip=5682971u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5682971u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5682974u);r4=p;}
r0=r6;
{u32 t=5682112u,p=r4-4;ST(u32,4,p,5682982u,5682977u);r4=p;pc=t;goto out;}
L56b726:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=5682950u;goto out_flags;}goto L56b706;}
L56b72e:steps+=6;
SAVE_REGS;SAVE_FLAGS;*X->eip=5682990u;if(X->exec(X->cpu,3,67147518705948ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5682990u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5682997u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5682998u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5682998u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5683001u);r4=p;}
r0=(24u+r4);
{u32 t=5682368u,p=r4-4;ST(u32,4,p,5683011u,5683006u);r4=p;pc=t;goto out;}
L56b743:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=5682950u;goto out_flags;}goto L56b706;}
L56b74b:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=5683019u;if(X->exec(X->cpu,3,67147518705952ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5683019u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5683026u);r4=p;}
r0=(20u+r4);
SAVE_REGS;SAVE_FLAGS;*X->eip=5683031u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5683031u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5683034u);r4=p;}
r0=r6;
{u32 t=5682624u,p=r4-4;ST(u32,4,p,5683042u,5683037u);r4=p;pc=t;goto out;}
L56b762:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(272u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5683051u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f56b770(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5683056u:goto L56b770;
case 5683180u:goto L56b7ec;
case 5683191u:goto L56b7f7;
case 5683200u:goto L56b800;
case 5683202u:goto L56b802;
case 5683213u:goto L56b80d;
case 5683219u:goto L56b813;
case 5683225u:goto L56b819;
case 5683231u:goto L56b81f;
case 5683238u:goto L56b826;
case 5683243u:goto L56b82b;
case 5683257u:goto L56b839;
case 5683267u:goto L56b843;
case 5683274u:goto L56b84a;
case 5683294u:goto L56b85e;
case 5683312u:goto L56b870;
case 5683374u:goto L56b8ae;
case 5683387u:goto L56b8bb;
case 5683399u:goto L56b8c7;
case 5683406u:goto L56b8ce;
case 5683422u:goto L56b8de;
case 5683442u:goto L56b8f2;
case 5683454u:goto L56b8fe;
case 5683457u:goto L56b901;
case 5683468u:goto L56b90c;
case 5683474u:goto L56b912;
case 5683503u:goto L56b92f;
case 5683522u:goto L56b942;
case 5683544u:goto L56b958;
case 5683556u:goto L56b964;
case 5683563u:goto L56b96b;
case 5683574u:goto L56b976;
case 5683612u:goto L56b99c;
case 5683616u:goto L56b9a0;
case 5683623u:goto L56b9a7;
case 5683659u:goto L56b9cb;
case 5683661u:goto L56b9cd;
case 5683667u:goto L56b9d3;
case 5683673u:goto L56b9d9;
case 5683680u:goto L56b9e0;
case 5683753u:goto L56ba29;
case 5683808u:goto L56ba60;
case 5683820u:goto L56ba6c;
case 5683828u:goto L56ba74;
case 5683842u:goto L56ba82;
case 5683930u:goto L56bada;
case 5683943u:goto L56bae7;
case 5683946u:goto L56baea;
case 5683982u:goto L56bb0e;
case 5684000u:goto L56bb20;
case 5684510u:goto L56bd1e;
case 5685020u:goto L56bf1c;
default:goto out_flags;}
L56b770:steps+=36;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5683056u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(2644u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=LD(u32,4,(0u+r0),5683068u);
ST(u32,4,(4u+r4),r2,5683070u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5683074u;if(X->exec(X->cpu,7,67147518705668ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5683074u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5683078u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5683079u);r4=p;}
r6=LD(u32,4,(4u+r0),5683080u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5683083u;if(X->exec(X->cpu,5,67147518705700ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5683083u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5683087u);r4=p;}
r7=LD(u32,4,(8u+r0),5683088u);
r0=LD(u32,4,(12u+r0),5683091u);
ST(u32,4,(16u+r4),r6,5683094u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5683098u;if(X->exec(X->cpu,7,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5683098u;}LOAD_REGS;LOAD_FLAGS;
r2=(4294967295u+r7+(r2<<0));
ST(u32,4,(16u+r4),r2,5683106u);
r2=(4294967295u+r0+(r6<<0));
r0=LD(u32,4,(12u+r1),5683114u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5683117u;if(X->exec(X->cpu,5,67147518705696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5683117u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5683121u;if(X->exec(X->cpu,7,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5683121u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(16u+r4),r2,5683125u);
r2=LD(u32,4,(0u+r1),5683129u);
ST(u32,4,(52u+r4),r0,5683131u);
r0=LD(u32,4,(4u+r1),5683135u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5683138u;if(X->exec(X->cpu,5,67147518705700ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5683138u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5683142u;if(X->exec(X->cpu,7,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5683142u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(56u+r4),r2,5683146u);
r2=LD(u32,4,(8u+r1),5683150u);
ST(u32,4,(60u+r4),r0,5683153u);
r0=7894480u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5683162u;if(X->exec(X->cpu,5,67147518705708ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5683162u;}LOAD_REGS;LOAD_FLAGS;
ST(u8,1,(14u+r4),0u,5683166u);
ST(u32,4,(64u+r4),r2,5683171u);
{u32 t=4996160u,p=r4-4;ST(u32,4,p,5683180u,5683175u);r4=p;pc=t;goto out;}
L56b7ec:steps+=4;
r3=LD(u32,4,(16u+r5),5683180u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(15u+r4),((r0>>0)&255u),5683185u);
if(zf)goto L56b802;
L56b7f7:steps+=4;
r0=LD(u32,4,(0u+r3),5683191u);
r2=LD(u32,4,(104u+r0),5683193u);
r1=r3;
{u32 t=r2,p=r4-4;ST(u32,4,p,5683200u,5683198u);r4=p;pc=t;goto out;}
L56b800:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
L56b802:steps+=4;
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(13u+r4),((r0>>0)&255u),5683207u);
if(zf)goto L56b826;
L56b80d:steps+=2;
{u32 x=LD(u8,1,(82u+r3),5683213u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L56b81f;
L56b813:steps+=2;
{u32 x=LD(u8,1,(81u+r3),5683219u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L56b81f;
L56b819:steps+=2;
{u32 x=LD(u8,1,(32u+r5),5683225u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L56b826;
L56b81f:steps+=2;
ST(u8,1,(24u+r4),1u,5683231u);
goto L56b82b;
L56b826:steps+=1;
ST(u8,1,(24u+r4),0u,5683238u);
L56b82b:steps+=3;
r0=3u;
{u32 x=LD(u32,4,(12u+r5),5683248u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L56bb0e;
L56b839:steps+=3;
ST(u32,4,(16u+r4),r0,5683257u);
r0=LD(u32,4,(8u+r5),5683261u);
{u32 x=r0,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L56b843:steps+=2;
{u32 x=LD(u8,1,(14u+r4),5683267u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L56b85e;
L56b84a:steps+=6;
r1=(4294967276u+r0);
ST(u32,4,(100u+r4),r0,5683277u);
{u32 x=r0,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(96u+r4),r1,5683284u);
ST(u32,4,(28u+r4),r0,5683288u);
goto L56b870;
L56b85e:steps+=5;
r1=(20u+r0);
r2=(4294967276u+r0);
ST(u32,4,(96u+r4),r2,5683300u);
ST(u32,4,(28u+r4),r1,5683304u);
ST(u32,4,(100u+r4),r1,5683308u);
L56b870:steps+=14;
SAVE_REGS;SAVE_FLAGS;*X->eip=5683312u;if(X->exec(X->cpu,3,67147518705708ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5683312u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5683319u;if(X->exec(X->cpu,5,67147518705676ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5683319u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(120u+r4),r0,5683323u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5683327u;if(X->exec(X->cpu,3,67147518705712ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5683327u;}LOAD_REGS;LOAD_FLAGS;
r0=(112u+r4);
SAVE_REGS;SAVE_FLAGS;*X->eip=5683335u;if(X->exec(X->cpu,5,67147518705672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5683335u;}LOAD_REGS;LOAD_FLAGS;
r6=(368u+r4);
SAVE_REGS;SAVE_FLAGS;*X->eip=5683346u;if(X->exec(X->cpu,3,67147518705716ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5683346u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(124u+r4),0u,5683350u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5683358u;if(X->exec(X->cpu,5,67147518705668ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5683358u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5683362u;if(X->exec(X->cpu,3,67147518705720ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5683362u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5683366u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5683366u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=5682880u,p=r4-4;ST(u32,4,p,5683374u,5683369u);r4=p;pc=t;goto out;}
L56b8ae:steps+=4;
r7=r0;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L56baea;
L56b8bb:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=5683387u;if(X->exec(X->cpu,3,70239902587952ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5683387u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L56b901;
L56b8c7:steps+=1;
r3=(612u+r4);
L56b8ce:steps+=4;
r0=LD(u32,4,(352u+r4+(r6<<2)),5683406u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5683413u;if(X->exec(X->cpu,3,66048007077888ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5683413u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5683415u;if(X->exec(X->cpu,17,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5683415u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,5683422u,5683417u);r4=p;pc=t;goto out;}
L56b8de:steps+=5;
ST(u32,4,(4294967292u+r3),r0,5683422u);
r0=LD(u32,4,(352u+r4+(r6<<2)),5683425u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5683432u;if(X->exec(X->cpu,3,66048007077892ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5683432u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5683435u;if(X->exec(X->cpu,17,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5683435u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,5683442u,5683437u);r4=p;pc=t;goto out;}
L56b8f2:steps+=5;
ST(u32,4,(0u+r3),r0,5683442u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r3,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=5683406u;goto out_flags;}goto L56b8ce;}
L56b8fe:steps+=1;
r3=LD(u32,4,(16u+r5),5683454u);
L56b901:steps+=2;
{u32 x=LD(u8,1,(13u+r4),5683457u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L56b9cb;
L56b90c:steps+=3;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L56b96b;
L56b912:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=5683474u;if(X->exec(X->cpu,7,66872640798756ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5683474u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5683477u;if(X->exec(X->cpu,5,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5683477u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5683481u;if(X->exec(X->cpu,7,66872640798760ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5683481u;}LOAD_REGS;LOAD_FLAGS;
r3=(636u+r4);
SAVE_REGS;SAVE_FLAGS;*X->eip=5683491u;if(X->exec(X->cpu,5,67147518705712ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5683491u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5683495u;if(X->exec(X->cpu,3,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5683495u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5683499u;if(X->exec(X->cpu,3,67147518705712ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5683499u;}LOAD_REGS;LOAD_FLAGS;
L56b92f:steps+=5;
r0=LD(u32,4,(352u+r4+(r6<<2)),5683503u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5683510u;if(X->exec(X->cpu,3,66048007077896ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5683510u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5683513u;if(X->exec(X->cpu,17,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5683513u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5683515u;if(X->exec(X->cpu,17,1009317314560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5683515u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,5683522u,5683517u);r4=p;pc=t;goto out;}
L56b942:steps+=6;
ST(u32,4,(4294967292u+r3),r0,5683522u);
r0=LD(u32,4,(352u+r4+(r6<<2)),5683525u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5683532u;if(X->exec(X->cpu,3,66048007077900ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5683532u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5683535u;if(X->exec(X->cpu,17,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5683535u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5683537u;if(X->exec(X->cpu,17,1009317314560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5683537u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,5683544u,5683539u);r4=p;pc=t;goto out;}
L56b958:steps+=5;
ST(u32,4,(0u+r3),r0,5683544u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r3,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=5683503u;goto out_flags;}goto L56b92f;}
L56b964:steps+=3;
r3=LD(u32,4,(16u+r5),5683556u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5683559u;if(X->exec(X->cpu,5,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5683559u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5683561u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5683561u;}LOAD_REGS;LOAD_FLAGS;
L56b96b:steps+=5;
r0=LD(u32,4,(0u+r3),5683563u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5683565u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5683565u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(124u+r0),5683567u);
r1=r3;
{u32 t=r2,p=r4-4;ST(u32,4,p,5683574u,5683572u);r4=p;pc=t;goto out;}
L56b976:steps+=12;
r1=LD(u32,4,(36u+r3),5683574u);
ST(u32,4,(68u+r4),r0,5683577u);
r0=LD(u32,4,(40u+r3),5683581u);
ST(u32,4,(92u+r4),r0,5683584u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r2=r1;
ST(u32,4,(88u+r4),r0,5683593u);
r0=r2;
{u32 k=(1u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u32,4,(84u+r4),r1,5683601u);
r1=0u;
if(zf)goto L56b9a7;
L56b99c:steps+=1;
r4=(0u+r4);
L56b9a0:steps+=3;
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
if(!zf){if(steps>=X->end){pc=5683616u;goto out_flags;}goto L56b9a0;}
L56b9a7:steps+=11;
r0=16u;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(40u+r3),5683630u);
{u32 x=r2,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(16u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(72u+r4),r0,5683645u);
ST(u32,4,(76u+r4),r2,5683649u);
ST(u32,4,(80u+r4),r1,5683653u);
goto L56b9cd;
L56b9cb:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=5683659u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5683659u;}LOAD_REGS;LOAD_FLAGS;
L56b9cd:steps+=2;
{u32 x=LD(u8,1,(36u+r5),5683661u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L56ba29;
L56b9d3:steps+=3;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L56ba29;
L56b9d9:steps+=1;
r0=(620u+r4);
L56b9e0:steps+=20;
r1=LD(u32,4,(352u+r4+(r6<<2)),5683680u);
r2=LD(u32,4,(16u+r1),5683687u);
{u32 k=(8u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(4294967292u+r0),r2,5683699u);
r2=LD(u32,4,(16u+r1),5683702u);
{u32 x=r2,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(0u+r0),r2,5683711u);
r2=LD(u32,4,(16u+r1),5683713u);
{u32 x=r2,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
ST(u32,4,(4u+r0),r2,5683725u);
r1=LD(u32,4,(16u+r1),5683728u);
{u32 x=r1,y=(255u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(8u+r0),r1,5683740u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=5683680u;goto out_flags;}goto L56b9e0;}
L56ba29:steps+=20;
r2=LD(u32,4,(32u+r5),5683753u);
r0=LD(u32,4,(28u+r5),5683756u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5683759u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5683760u);r4=p;}
r0=LD(u32,4,(24u+r5),5683761u);
r1=(60u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5683768u);r4=p;}
r1=LD(u32,4,(20u+r5),5683769u);
r2=(80u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5683776u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5683777u);r4=p;}
r0=LD(u32,4,(44u+r4),5683778u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5683782u);r4=p;}
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(39u+r4),5683783u)))<<0)&255u);
r2=(632u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5683794u);r4=p;}
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(36u+r5),5683795u)))<<0)&255u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5683798u);r4=p;}
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(45u+r4),5683799u)))<<0)&255u);
{u32 t=6081536u,p=r4-4;ST(u32,4,p,5683808u,5683803u);r4=p;pc=t;goto out;}
L56ba60:steps+=3;
{u32 x=r4,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L56baea;
L56ba6c:steps+=3;
{u32 x=r7,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L56baea;
L56ba74:steps+=3;
{u32 x=r7,y=(4294967294u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r3=(704u+r4);
ST(u32,4,(20u+r4),r7,5683838u);
L56ba82:steps+=28;
r2=LD(u32,4,(28u+r5),5683842u);
r6=(4294967264u+r3);
r1=8u;
r7=(640u+r4);
SAVE_REGS;SAVE_FLAGS;*X->eip=5683860u;if(X->exec(X->cpu,43,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 5683860u;}LOAD_REGS;LOAD_FLAGS;
r1=8u;
r6=r3;
r7=(672u+r4);
SAVE_REGS;SAVE_FLAGS;*X->eip=5683876u;if(X->exec(X->cpu,43,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 5683876u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(32u+r5),5683878u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5683881u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5683882u);r4=p;}
r2=LD(u32,4,(24u+r5),5683883u);
r0=(60u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5683890u);r4=p;}
r0=LD(u32,4,(20u+r5),5683891u);
r1=(80u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5683898u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5683899u);r4=p;}
r2=LD(u32,4,(44u+r4),5683900u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5683904u);r4=p;}
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(37u+r4),5683905u)))<<0)&255u);
r1=(632u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5683916u);r4=p;}
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(43u+r4),5683917u)))<<0)&255u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5683921u);r4=p;}
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(36u+r5),5683922u)))<<0)&255u);
{u32 t=6081536u,p=r4-4;ST(u32,4,p,5683930u,5683925u);r4=p;pc=t;goto out;}
L56bada:steps+=4;
{u32 x=r4,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(20u+r4),5683936u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,5683936u);}
if(!zf){if(steps>=X->end){pc=5683842u;goto out_flags;}goto L56ba82;}
L56bae7:steps+=1;
r3=LD(u32,4,(16u+r5),5683943u);
L56baea:steps+=9;
r6=LD(u32,4,(16u+r4),5683946u);
r0=LD(u32,4,(28u+r4),5683950u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u8,1,(14u+r4),5683957u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r6,5683962u);
r1=(r1&4294967040u)|((((u32)(zf))<<0)&255u);
{u32 x=r6,y=(LD(u32,4,(12u+r5),5683969u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(14u+r4),((r1>>0)&255u),5683972u);
if(((sf^of)|zf)){if(steps>=X->end){pc=5683267u;goto out_flags;}goto L56b843;}
L56bb0e:steps+=6;
{u32 x=LD(u32,4,r4,5683982u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5683983u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5683984u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5683987u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5683988u);r4+=4;goto out;}
L56bb20:steps+=51;
ST(u32,4,(7893424u),5885328u,5684000u);
ST(u32,4,(7893428u),5885328u,5684010u);
ST(u32,4,(7893432u),5885328u,5684020u);
ST(u32,4,(7893436u),5885328u,5684030u);
ST(u32,4,(7893440u),5685296u,5684040u);
ST(u32,4,(7893444u),5685296u,5684050u);
ST(u32,4,(7893448u),5689904u,5684060u);
ST(u32,4,(7893452u),5689904u,5684070u);
ST(u32,4,(7893456u),5885328u,5684080u);
ST(u32,4,(7893460u),5885328u,5684090u);
ST(u32,4,(7893464u),5885328u,5684100u);
ST(u32,4,(7893468u),5885328u,5684110u);
ST(u32,4,(7893472u),5685296u,5684120u);
ST(u32,4,(7893476u),5685296u,5684130u);
ST(u32,4,(7893480u),5689904u,5684140u);
ST(u32,4,(7893484u),5689904u,5684150u);
ST(u32,4,(7893488u),5694736u,5684160u);
ST(u32,4,(7893492u),5794608u,5684170u);
ST(u32,4,(7893496u),5697312u,5684180u);
ST(u32,4,(7893500u),5701200u,5684190u);
ST(u32,4,(7893504u),5707440u,5684200u);
ST(u32,4,(7893508u),5713520u,5684210u);
ST(u32,4,(7893512u),5721840u,5684220u);
ST(u32,4,(7893516u),5728192u,5684230u);
ST(u32,4,(7893520u),5736928u,5684240u);
ST(u32,4,(7893524u),5740560u,5684250u);
ST(u32,4,(7893528u),5746176u,5684260u);
ST(u32,4,(7893532u),5750032u,5684270u);
ST(u32,4,(7893536u),5756096u,5684280u);
ST(u32,4,(7893540u),5762240u,5684290u);
ST(u32,4,(7893544u),5770672u,5684300u);
ST(u32,4,(7893548u),5777088u,5684310u);
ST(u32,4,(7893552u),5885328u,5684320u);
ST(u32,4,(7893556u),5885328u,5684330u);
ST(u32,4,(7893560u),5885328u,5684340u);
ST(u32,4,(7893564u),5885328u,5684350u);
ST(u32,4,(7893568u),5790304u,5684360u);
ST(u32,4,(7893572u),5790304u,5684370u);
ST(u32,4,(7893576u),5785824u,5684380u);
ST(u32,4,(7893580u),5785824u,5684390u);
ST(u32,4,(7893584u),5885328u,5684400u);
ST(u32,4,(7893588u),5885328u,5684410u);
ST(u32,4,(7893592u),5885328u,5684420u);
ST(u32,4,(7893596u),5885328u,5684430u);
ST(u32,4,(7893600u),5790304u,5684440u);
ST(u32,4,(7893604u),5790304u,5684450u);
ST(u32,4,(7893608u),5785824u,5684460u);
ST(u32,4,(7893612u),5785824u,5684470u);
ST(u32,4,(7893616u),5694736u,5684480u);
ST(u32,4,(7893620u),5794608u,5684490u);
ST(u32,4,(7893624u),5799248u,5684500u);
L56bd1e:steps+=51;
ST(u32,4,(7893628u),5802560u,5684510u);
ST(u32,4,(7893632u),5808192u,5684520u);
ST(u32,4,(7893636u),5813792u,5684530u);
ST(u32,4,(7893640u),5821792u,5684540u);
ST(u32,4,(7893644u),5827584u,5684550u);
ST(u32,4,(7893648u),5835760u,5684560u);
ST(u32,4,(7893652u),5838912u,5684570u);
ST(u32,4,(7893656u),5844080u,5684580u);
ST(u32,4,(7893660u),5847392u,5684590u);
ST(u32,4,(7893664u),5853008u,5684600u);
ST(u32,4,(7893668u),5858640u,5684610u);
ST(u32,4,(7893672u),5866688u,5684620u);
ST(u32,4,(7893676u),5872592u,5684630u);
ST(u32,4,(7893680u),5885328u,5684640u);
ST(u32,4,(7893684u),5885328u,5684650u);
ST(u32,4,(7893688u),5885328u,5684660u);
ST(u32,4,(7893692u),5885328u,5684670u);
ST(u32,4,(7893696u),5885552u,5684680u);
ST(u32,4,(7893700u),5885552u,5684690u);
ST(u32,4,(7893704u),5880832u,5684700u);
ST(u32,4,(7893708u),5880832u,5684710u);
ST(u32,4,(7893712u),5885328u,5684720u);
ST(u32,4,(7893716u),5885328u,5684730u);
ST(u32,4,(7893720u),5885328u,5684740u);
ST(u32,4,(7893724u),5885328u,5684750u);
ST(u32,4,(7893728u),5885552u,5684760u);
ST(u32,4,(7893732u),5885552u,5684770u);
ST(u32,4,(7893736u),5880832u,5684780u);
ST(u32,4,(7893740u),5880832u,5684790u);
ST(u32,4,(7893744u),5889888u,5684800u);
ST(u32,4,(7893748u),5892560u,5684810u);
ST(u32,4,(7893752u),5897456u,5684820u);
ST(u32,4,(7893756u),5900992u,5684830u);
ST(u32,4,(7893760u),5906832u,5684840u);
ST(u32,4,(7893764u),5912656u,5684850u);
ST(u32,4,(7893768u),5920848u,5684860u);
ST(u32,4,(7893772u),5926848u,5684870u);
ST(u32,4,(7893776u),5935264u,5684880u);
ST(u32,4,(7893780u),5938544u,5684890u);
ST(u32,4,(7893784u),5943888u,5684900u);
ST(u32,4,(7893788u),5947408u,5684910u);
ST(u32,4,(7893792u),5953264u,5684920u);
ST(u32,4,(7893796u),5959152u,5684930u);
ST(u32,4,(7893800u),5967376u,5684940u);
ST(u32,4,(7893804u),5973424u,5684950u);
ST(u32,4,(7893808u),5885328u,5684960u);
ST(u32,4,(7893812u),5885328u,5684970u);
ST(u32,4,(7893816u),5885328u,5684980u);
ST(u32,4,(7893820u),5885328u,5684990u);
ST(u32,4,(7893824u),5981872u,5685000u);
ST(u32,4,(7893828u),5981872u,5685010u);
L56bf1c:steps+=27;
ST(u32,4,(7893832u),5986144u,5685020u);
ST(u32,4,(7893836u),5986144u,5685030u);
ST(u32,4,(7893840u),5885328u,5685040u);
ST(u32,4,(7893844u),5885328u,5685050u);
ST(u32,4,(7893848u),5885328u,5685060u);
ST(u32,4,(7893852u),5885328u,5685070u);
ST(u32,4,(7893856u),5981872u,5685080u);
ST(u32,4,(7893860u),5981872u,5685090u);
ST(u32,4,(7893864u),5986144u,5685100u);
ST(u32,4,(7893868u),5986144u,5685110u);
ST(u32,4,(7893872u),5990560u,5685120u);
ST(u32,4,(7893876u),5993232u,5685130u);
ST(u32,4,(7893880u),5998128u,5685140u);
ST(u32,4,(7893884u),6001648u,5685150u);
ST(u32,4,(7893888u),6007360u,5685160u);
ST(u32,4,(7893892u),6013008u,5685170u);
ST(u32,4,(7893896u),6021168u,5685180u);
ST(u32,4,(7893900u),6027056u,5685190u);
ST(u32,4,(7893904u),6035408u,5685200u);
ST(u32,4,(7893908u),6038736u,5685210u);
ST(u32,4,(7893912u),6044064u,5685220u);
ST(u32,4,(7893916u),6047536u,5685230u);
ST(u32,4,(7893920u),6053344u,5685240u);
ST(u32,4,(7893924u),6059072u,5685250u);
ST(u32,4,(7893928u),6067232u,5685260u);
ST(u32,4,(7893932u),6073152u,5685270u);
{pc=LD(u32,4,r4,5685280u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f56c030(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5685296u:goto L56c030;
case 5685351u:goto L56c067;
case 5685359u:goto L56c06f;
case 5685367u:goto L56c077;
case 5685384u:goto L56c088;
case 5685392u:goto L56c090;
case 5685402u:goto L56c09a;
case 5685445u:goto L56c0c5;
case 5685481u:goto L56c0e9;
case 5685515u:goto L56c10b;
case 5685522u:goto L56c112;
case 5685552u:goto L56c130;
case 5685559u:goto L56c137;
case 5685589u:goto L56c155;
case 5685596u:goto L56c15c;
case 5685626u:goto L56c17a;
case 5685633u:goto L56c181;
case 5685663u:goto L56c19f;
case 5685670u:goto L56c1a6;
case 5685725u:goto L56c1dd;
case 5685732u:goto L56c1e4;
case 5685752u:goto L56c1f8;
case 5685791u:goto L56c21f;
case 5685798u:goto L56c226;
case 5685847u:goto L56c257;
case 5685854u:goto L56c25e;
case 5685903u:goto L56c28f;
case 5685910u:goto L56c296;
case 5685956u:goto L56c2c4;
case 5685963u:goto L56c2cb;
case 5686003u:goto L56c2f3;
case 5686010u:goto L56c2fa;
case 5686045u:goto L56c31d;
case 5686082u:goto L56c342;
case 5686089u:goto L56c349;
case 5686131u:goto L56c373;
case 5686138u:goto L56c37a;
case 5686176u:goto L56c3a0;
case 5686183u:goto L56c3a7;
case 5686225u:goto L56c3d1;
case 5686232u:goto L56c3d8;
case 5686270u:goto L56c3fe;
case 5686277u:goto L56c405;
case 5686319u:goto L56c42f;
case 5686326u:goto L56c436;
case 5686358u:goto L56c456;
case 5686365u:goto L56c45d;
case 5686407u:goto L56c487;
case 5686414u:goto L56c48e;
case 5686458u:goto L56c4ba;
case 5686493u:goto L56c4dd;
case 5686502u:goto L56c4e6;
case 5686509u:goto L56c4ed;
case 5686530u:goto L56c502;
case 5686537u:goto L56c509;
case 5686561u:goto L56c521;
case 5686572u:goto L56c52c;
case 5686686u:goto L56c59e;
case 5686740u:goto L56c5d4;
case 5686747u:goto L56c5db;
case 5686787u:goto L56c603;
case 5686794u:goto L56c60a;
case 5686826u:goto L56c62a;
case 5686833u:goto L56c631;
case 5686865u:goto L56c651;
case 5686872u:goto L56c658;
case 5686919u:goto L56c687;
case 5686930u:goto L56c692;
case 5686976u:goto L56c6c0;
case 5686988u:goto L56c6cc;
case 5687210u:goto L56c7aa;
case 5687211u:goto L56c7ab;
case 5687270u:goto L56c7e6;
case 5687356u:goto L56c83c;
case 5687361u:goto L56c841;
case 5687367u:goto L56c847;
case 5687378u:goto L56c852;
case 5687478u:goto L56c8b6;
case 5687532u:goto L56c8ec;
case 5687539u:goto L56c8f3;
case 5687582u:goto L56c91e;
case 5687589u:goto L56c925;
case 5687621u:goto L56c945;
case 5687628u:goto L56c94c;
case 5687660u:goto L56c96c;
case 5687667u:goto L56c973;
case 5687714u:goto L56c9a2;
case 5687725u:goto L56c9ad;
case 5687771u:goto L56c9db;
case 5687783u:goto L56c9e7;
case 5688005u:goto L56cac5;
case 5688006u:goto L56cac6;
case 5688065u:goto L56cb01;
case 5688155u:goto L56cb5b;
case 5688176u:goto L56cb70;
case 5688212u:goto L56cb94;
case 5688244u:goto L56cbb4;
case 5688251u:goto L56cbbb;
case 5688275u:goto L56cbd3;
case 5688291u:goto L56cbe3;
case 5688302u:goto L56cbee;
case 5688417u:goto L56cc61;
case 5688471u:goto L56cc97;
case 5688478u:goto L56cc9e;
case 5688518u:goto L56ccc6;
case 5688525u:goto L56cccd;
case 5688557u:goto L56cced;
case 5688564u:goto L56ccf4;
case 5688596u:goto L56cd14;
case 5688603u:goto L56cd1b;
case 5688650u:goto L56cd4a;
case 5688661u:goto L56cd55;
case 5688707u:goto L56cd83;
case 5688719u:goto L56cd8f;
case 5688941u:goto L56ce6d;
case 5688942u:goto L56ce6e;
case 5689001u:goto L56cea9;
case 5689087u:goto L56ceff;
case 5689094u:goto L56cf06;
case 5689100u:goto L56cf0c;
case 5689111u:goto L56cf17;
case 5689225u:goto L56cf89;
case 5689279u:goto L56cfbf;
case 5689286u:goto L56cfc6;
case 5689326u:goto L56cfee;
case 5689333u:goto L56cff5;
case 5689365u:goto L56d015;
case 5689372u:goto L56d01c;
case 5689404u:goto L56d03c;
case 5689411u:goto L56d043;
case 5689458u:goto L56d072;
case 5689469u:goto L56d07d;
case 5689515u:goto L56d0ab;
case 5689527u:goto L56d0b7;
case 5689749u:goto L56d195;
case 5689750u:goto L56d196;
case 5689809u:goto L56d1d1;
case 5689895u:goto L56d227;
default:goto out_flags;}
L56c030:steps+=19;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5685296u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(196u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(16u+r5),5685308u);
{u32 k=(2u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5685314u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5685315u);r4=p;}
ST(u32,4,(36u+r4),r0,5685316u);
r0=LD(u32,4,(8u+r5),5685320u);
r2=LD(u32,4,(4u+r0),5685323u);
{u32 x=r2,y=(LD(u32,4,(36u+r0),5685326u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(32u+r0);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5685332u);r4=p;}
r7=(64u+r0);
r6=r0;
ST(u32,4,(36u+r4),r1,5685338u);
ST(u32,4,(160u+r4),r7,5685342u);
if(((sf^of)|zf))goto L56c06f;
L56c067:steps+=3;
r6=r1;
ST(u32,4,(36u+r4),r0,5685353u);
r1=r0;
L56c06f:steps+=3;
r0=LD(u32,4,(4u+r1),5685359u);
{u32 x=r0,y=(LD(u32,4,(4u+r7),5685362u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L56c088;
L56c077:steps+=4;
ST(u32,4,(36u+r4),r7,5685367u);
ST(u32,4,(160u+r4),r1,5685371u);
r7=r1;
r1=LD(u32,4,(36u+r4),5685380u);
L56c088:steps+=3;
r2=LD(u32,4,(4u+r6),5685384u);
{u32 x=r2,y=(LD(u32,4,(4u+r1),5685387u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L56c09a;
L56c090:steps+=4;
r0=r6;
r6=r1;
ST(u32,4,(36u+r4),r0,5685396u);
r1=r0;
L56c09a:steps+=10;
r0=LD(u32,4,(4u+r6),5685402u);
r2=(65535u+r0);
r0=LD(u32,4,(4u+r7),5685411u);
r7=(65535u+r0);
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(16u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r2,5685428u);
ST(u32,4,(176u+r4),r7,5685432u);
if(zf)goto L56d227;
L56c0c5:steps+=12;
r1=LD(u32,4,(4u+r1),5685445u);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(88u+r4),r1,5685457u);
r1=LD(u32,4,(4u+r6),5685461u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5685467u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5685468u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,5685469u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5685474u);r4=p;}
{u32 t=6989776u,p=r4-4;ST(u32,4,p,5685481u,5685476u);r4=p;pc=t;goto out;}
L56c0e9:steps+=13;
r1=LD(u32,4,(0u+r6),5685481u);
r7=r0;
r0=LD(u32,4,(160u+r4),5685485u);
r0=LD(u32,4,(0u+r0),5685492u);
r3=r2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5685496u);r4=p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5685500u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5685501u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5685502u);r4=p;}
ST(u32,4,(140u+r4),r1,5685503u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5685515u,5685510u);r4=p;pc=t;goto out;}
L56c10b:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5685522u,5685517u);r4=p;pc=t;goto out;}
L56c112:steps+=10;
r1=LD(u32,4,(160u+r4),5685522u);
ST(u32,4,(184u+r4),r0,5685529u);
r0=LD(u32,4,(8u+r1),5685536u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),5685539u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5685542u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5685544u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5685545u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5685546u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5685552u,5685547u);r4=p;pc=t;goto out;}
L56c130:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5685559u,5685554u);r4=p;pc=t;goto out;}
L56c137:steps+=10;
r2=LD(u32,4,(160u+r4),5685559u);
ST(u32,4,(188u+r4),r0,5685566u);
r0=LD(u32,4,(12u+r2),5685573u);
{u32 x=r0,y=(LD(u32,4,(12u+r6),5685576u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5685579u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5685581u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5685582u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5685583u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5685589u,5685584u);r4=p;pc=t;goto out;}
L56c155:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5685596u,5685591u);r4=p;pc=t;goto out;}
L56c15c:steps+=10;
ST(u32,4,(196u+r4),r0,5685596u);
r0=LD(u32,4,(160u+r4),5685603u);
r0=LD(u32,4,(16u+r0),5685610u);
{u32 x=r0,y=(LD(u32,4,(16u+r6),5685613u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5685616u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5685618u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5685619u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5685620u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5685626u,5685621u);r4=p;pc=t;goto out;}
L56c17a:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5685633u,5685628u);r4=p;pc=t;goto out;}
L56c181:steps+=10;
r1=LD(u32,4,(160u+r4),5685633u);
ST(u32,4,(180u+r4),r0,5685640u);
r0=LD(u32,4,(20u+r1),5685647u);
{u32 x=r0,y=(LD(u32,4,(20u+r6),5685650u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5685653u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5685655u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5685656u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5685657u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5685663u,5685658u);r4=p;pc=t;goto out;}
L56c19f:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5685670u,5685665u);r4=p;pc=t;goto out;}
L56c1a6:steps+=18;
r2=LD(u32,4,(36u+r4),5685670u);
ST(u32,4,(192u+r4),r0,5685674u);
r0=LD(u32,4,(4u+r2),5685681u);
{u32 x=r0,y=(LD(u32,4,(4u+r6),5685684u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r1=r0;
r0=LD(u32,4,(184u+r4),5685690u);
r7=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5685700u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5685701u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5685702u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5685703u);r4=p;}
ST(u32,4,(64u+r4),r1,5685704u);
ST(u32,4,(68u+r4),r7,5685708u);
ST(u32,4,(96u+r4),r0,5685712u);
ST(u32,4,(100u+r4),r2,5685716u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5685725u,5685720u);r4=p;pc=t;goto out;}
L56c1dd:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5685732u,5685727u);r4=p;pc=t;goto out;}
L56c1e4:steps+=5;
{u32 x=r0,y=(LD(u32,4,(124u+r4),5685732u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(36u+r4),5685736u);
{u32 x=LD(u32,4,(0u+r1),5685740u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r0,5685742u);
if(zf)goto L56d227;
L56c1f8:steps+=14;
r0=LD(u32,4,(12u+r4),5685752u);
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(4u+r6),5685759u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r7=r2;
r2=LD(u32,4,(84u+r4),5685765u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5685769u);r4=p;}
r3=r0;
r0=LD(u32,4,(84u+r4),5685772u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5685776u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5685777u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5685778u);r4=p;}
ST(u32,4,(164u+r4),r7,5685779u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5685791u,5685786u);r4=p;pc=t;goto out;}
L56c21f:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5685798u,5685793u);r4=p;pc=t;goto out;}
L56c226:steps+=13;
{u32 x=r0,y=(LD(u32,4,(124u+r4),5685798u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(8u+r6),5685802u);
ST(u32,4,(28u+r4),r0,5685805u);
r0=LD(u32,4,(188u+r4),5685809u);
r2=(u32)((i32)r0>>31);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5685817u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5685818u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5685819u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5685820u);r4=p;}
ST(u32,4,(152u+r4),r0,5685821u);
ST(u32,4,(156u+r4),r2,5685828u);
ST(u32,4,(128u+r4),r1,5685835u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5685847u,5685842u);r4=p;pc=t;goto out;}
L56c257:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5685854u,5685849u);r4=p;pc=t;goto out;}
L56c25e:steps+=13;
{u32 x=r0,y=(LD(u32,4,(112u+r4),5685854u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(12u+r6),5685858u);
ST(u32,4,(60u+r4),r0,5685861u);
r0=LD(u32,4,(196u+r4),5685865u);
r2=(u32)((i32)r0>>31);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5685873u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5685874u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5685875u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5685876u);r4=p;}
ST(u32,4,(144u+r4),r0,5685877u);
ST(u32,4,(148u+r4),r2,5685884u);
ST(u32,4,(136u+r4),r1,5685891u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5685903u,5685898u);r4=p;pc=t;goto out;}
L56c28f:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5685910u,5685905u);r4=p;pc=t;goto out;}
L56c296:steps+=13;
{u32 x=r0,y=(LD(u32,4,(120u+r4),5685910u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(16u+r6),5685914u);
ST(u32,4,(64u+r4),r0,5685917u);
r0=LD(u32,4,(180u+r4),5685921u);
r2=(u32)((i32)r0>>31);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5685929u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5685930u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5685931u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5685932u);r4=p;}
ST(u32,4,(216u+r4),r0,5685933u);
ST(u32,4,(220u+r4),r2,5685940u);
ST(u32,4,(32u+r4),r1,5685947u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5685956u,5685951u);r4=p;pc=t;goto out;}
L56c2c4:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5685963u,5685958u);r4=p;pc=t;goto out;}
L56c2cb:steps+=13;
{u32 x=r0,y=(LD(u32,4,(16u+r4),5685963u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=LD(u32,4,(20u+r6),5685967u);
ST(u32,4,(68u+r4),r0,5685970u);
r0=LD(u32,4,(192u+r4),5685974u);
r2=(u32)((i32)r0>>31);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5685982u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5685983u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5685984u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5685985u);r4=p;}
ST(u32,4,(112u+r4),r0,5685986u);
ST(u32,4,(116u+r4),r2,5685990u);
ST(u32,4,(60u+r4),r6,5685994u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5686003u,5685998u);r4=p;pc=t;goto out;}
L56c2f3:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5686010u,5686005u);r4=p;pc=t;goto out;}
L56c2fa:steps+=12;
r2=LD(u32,4,(36u+r4),5686010u);
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(76u+r4),r0,5686016u);
r0=LD(u32,4,(0u+r2),5686020u);
ST(u32,4,(116u+r4),r0,5686022u);
{u32 x=r0,y=(LD(u32,4,(92u+r4),5686026u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5686031u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5686032u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,5686033u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5686038u);r4=p;}
{u32 t=6989776u,p=r4-4;ST(u32,4,p,5686045u,5686040u);r4=p;pc=t;goto out;}
L56c31d:steps+=11;
r1=LD(u32,4,(48u+r4),5686045u);
r7=r0;
r0=LD(u32,4,(52u+r4),5686051u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5686055u);r4=p;}
r0=LD(u32,4,(140u+r4),5686056u);
ST(u32,4,(88u+r4),r2,5686063u);
r2=LD(u32,4,(144u+r4),5686067u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5686074u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5686075u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5686076u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5686082u,5686077u);r4=p;pc=t;goto out;}
L56c342:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5686089u,5686084u);r4=p;pc=t;goto out;}
L56c349:steps+=19;
r6=r2;
r2=LD(u32,4,(36u+r4),5686091u);
r1=r0;
r0=LD(u32,4,(8u+r2),5686097u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(112u+r4),5686107u);
r6=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=LD(u32,4,(84u+r4),5686118u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5686122u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5686123u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5686124u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5686125u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5686131u,5686126u);r4=p;pc=t;goto out;}
L56c373:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5686138u,5686133u);r4=p;pc=t;goto out;}
L56c37a:steps+=10;
r1=LD(u32,4,(48u+r4),5686138u);
r2=LD(u32,4,(132u+r4),5686142u);
ST(u32,4,(164u+r4),r0,5686149u);
r0=LD(u32,4,(52u+r4),5686156u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5686160u);r4=p;}
r0=LD(u32,4,(132u+r4),5686161u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5686168u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5686169u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5686170u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5686176u,5686171u);r4=p;pc=t;goto out;}
L56c3a0:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5686183u,5686178u);r4=p;pc=t;goto out;}
L56c3a7:steps+=19;
r6=r2;
r2=LD(u32,4,(36u+r4),5686185u);
r1=r0;
r0=LD(u32,4,(12u+r2),5686191u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(120u+r4),5686201u);
r6=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=LD(u32,4,(84u+r4),5686212u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5686216u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5686217u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5686218u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5686219u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5686225u,5686220u);r4=p;pc=t;goto out;}
L56c3d1:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5686232u,5686227u);r4=p;pc=t;goto out;}
L56c3d8:steps+=10;
ST(u32,4,(168u+r4),r0,5686232u);
r0=LD(u32,4,(52u+r4),5686239u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5686243u);r4=p;}
r1=LD(u32,4,(52u+r4),5686244u);
r2=LD(u32,4,(208u+r4),5686248u);
r0=LD(u32,4,(204u+r4),5686255u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5686262u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5686263u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5686264u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5686270u,5686265u);r4=p;pc=t;goto out;}
L56c3fe:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5686277u,5686272u);r4=p;pc=t;goto out;}
L56c405:steps+=19;
r6=r2;
r2=LD(u32,4,(36u+r4),5686279u);
r1=r0;
r0=LD(u32,4,(16u+r2),5686285u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(16u+r4),5686295u);
r6=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=LD(u32,4,(84u+r4),5686306u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5686310u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5686311u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5686312u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5686313u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5686319u,5686314u);r4=p;pc=t;goto out;}
L56c42f:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5686326u,5686321u);r4=p;pc=t;goto out;}
L56c436:steps+=10;
r1=LD(u32,4,(48u+r4),5686326u);
r2=LD(u32,4,(100u+r4),5686330u);
ST(u32,4,(172u+r4),r0,5686334u);
r0=LD(u32,4,(52u+r4),5686341u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5686345u);r4=p;}
r0=LD(u32,4,(100u+r4),5686346u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5686350u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5686351u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5686352u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5686358u,5686353u);r4=p;pc=t;goto out;}
L56c456:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5686365u,5686360u);r4=p;pc=t;goto out;}
L56c45d:steps+=19;
r6=r2;
r2=LD(u32,4,(36u+r4),5686367u);
r1=r0;
r0=LD(u32,4,(20u+r2),5686373u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(44u+r4),5686383u);
r6=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=LD(u32,4,(84u+r4),5686394u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5686398u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5686399u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5686400u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5686401u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5686407u,5686402u);r4=p;pc=t;goto out;}
L56c487:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5686414u,5686409u);r4=p;pc=t;goto out;}
L56c48e:steps+=11;
r1=LD(u32,4,(12u+r4),5686414u);
r2=LD(u32,4,(12u+r5),5686418u);
ST(u32,4,(156u+r4),r0,5686421u);
r0=r1;
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(40u+r4),5686430u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r0=(0u+r2+(r0<<2));
ST(u32,4,(72u+r4),r0,5686438u);
r0=LD(u32,4,(88u+r4),5686442u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(24u+r4),r0,5686448u);
if(zf)goto L56cb5b;
L56c4ba:steps+=12;
r0=LD(u32,4,(116u+r4),5686458u);
{u32 x=r0,y=(LD(u32,4,(124u+r4),5686462u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(52u+r4),5686466u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5686471u);r4=p;}
r7=r2;
r2=LD(u32,4,(52u+r4),5686474u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5686478u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,5686479u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5686484u);r4=p;}
r6=r0;
{u32 t=6989776u,p=r4-4;ST(u32,4,p,5686493u,5686488u);r4=p;pc=t;goto out;}
L56c4dd:steps+=5;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5686493u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5686494u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5686495u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5686496u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5686502u,5686497u);r4=p;pc=t;goto out;}
L56c4e6:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5686509u,5686504u);r4=p;pc=t;goto out;}
L56c4ed:steps+=8;
r1=LD(u32,4,(148u+r4),5686509u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5686516u);r4=p;}
ST(u32,4,(36u+r4),r0,5686517u);
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5686522u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5686523u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5686524u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5686530u,5686525u);r4=p;pc=t;goto out;}
L56c502:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5686537u,5686532u);r4=p;pc=t;goto out;}
L56c509:steps+=7;
r2=LD(u32,4,(36u+r4),5686537u);
r1=r0;
r0=LD(u32,4,(0u+r2),5686543u);
r2=LD(u32,4,(92u+r4),5686545u);
{u32 x=r1,y=(LD(u32,4,(124u+r4),5686549u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L56c841;
L56c521:steps+=2;
{u32 x=LD(u32,4,(24u+r4),5686561u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L56cb5b;
L56c52c:steps+=24;
r0=LD(u32,4,(164u+r4),5686572u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(128u+r4),r0,5686580u);
r0=LD(u32,4,(168u+r4),5686587u);
ST(u32,4,(132u+r4),r2,5686594u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(136u+r4),r0,5686602u);
r0=LD(u32,4,(172u+r4),5686609u);
ST(u32,4,(140u+r4),r2,5686616u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(80u+r4),r0,5686624u);
r0=LD(u32,4,(156u+r4),5686628u);
ST(u32,4,(84u+r4),r2,5686635u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(48u+r4),r0,5686640u);
r0=LD(u32,4,(40u+r4),5686644u);
ST(u32,4,(52u+r4),r2,5686648u);
r2=(0u+(r0<<2));
r0=LD(u32,4,(28u+r4),5686659u);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(124u+r4),r2,5686674u);
ST(u32,4,(112u+r4),r1,5686678u);
ST(u32,4,(120u+r4),r0,5686682u);
L56c59e:steps+=15;
r7=LD(u32,4,(120u+r4),5686686u);
r1=LD(u32,4,(132u+r4),5686690u);
{u32 x=LD(u32,4,(24u+r4),5686697u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,5686697u);}
{u32 x=r7,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=r7;
{u32 x=r0,y=(LD(u32,4,(28u+r4),5686710u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5686715u);r4=p;}
r3=r0;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5686718u);r4=p;}
ST(u32,4,(156u+r4),r2,5686719u);
r2=LD(u32,4,(136u+r4),5686726u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5686733u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5686734u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5686740u,5686735u);r4=p;pc=t;goto out;}
L56c5d4:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5686747u,5686742u);r4=p;pc=t;goto out;}
L56c5db:steps+=11;
r1=LD(u32,4,(140u+r4),5686747u);
r2=LD(u32,4,(136u+r4),5686754u);
r6=r0;
r0=LD(u32,4,(148u+r4),5686763u);
{u32 x=r6,y=(LD(u32,4,(60u+r4),5686770u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5686774u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5686775u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5686776u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5686777u);r4=p;}
ST(u32,4,(36u+r4),r6,5686778u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5686787u,5686782u);r4=p;pc=t;goto out;}
L56c603:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5686794u,5686789u);r4=p;pc=t;goto out;}
L56c60a:steps+=10;
{u32 x=r0,y=(LD(u32,4,(64u+r4),5686794u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(84u+r4),5686798u);
r2=LD(u32,4,(80u+r4),5686802u);
ST(u32,4,(96u+r4),r0,5686806u);
r0=LD(u32,4,(148u+r4),5686810u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5686817u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5686818u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5686819u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5686820u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5686826u,5686821u);r4=p;pc=t;goto out;}
L56c62a:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5686833u,5686828u);r4=p;pc=t;goto out;}
L56c631:steps+=10;
{u32 x=r0,y=(LD(u32,4,(68u+r4),5686833u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(52u+r4),5686837u);
r2=LD(u32,4,(48u+r4),5686841u);
ST(u32,4,(12u+r4),r0,5686845u);
r0=LD(u32,4,(148u+r4),5686849u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5686856u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5686857u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5686858u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5686859u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5686865u,5686860u);r4=p;pc=t;goto out;}
L56c651:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5686872u,5686867u);r4=p;pc=t;goto out;}
L56c658:steps+=13;
{u32 x=r0,y=(LD(u32,4,(76u+r4),5686872u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=LD(u32,4,(112u+r4),5686876u);
r1=LD(u32,4,(72u+r4),5686880u);
ST(u32,4,(16u+r4),r0,5686884u);
{u32 x=r3,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=r7;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(16u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(0u+r1+(r0<<2));
ST(u32,4,(108u+r4),r0,5686909u);
if(((sf^of)|zf))goto L56c7e6;
L56c687:steps+=3;
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(15728640u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L56c6c0;
L56c692:steps+=12;
r1=LD(u32,4,(12u+r4),5686930u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r2=(r2&4294902015u)|((((u32)(LD(u8,1,(18u+r4),5686936u)))<<8)&65280u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(96u+r4),5686948u);
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r1,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(0u+r0),r2,5686969u);
goto L56c7ab;
L56c6c0:steps+=2;
{u32 x=r6,y=(524288u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L56c7aa;
L56c6cc:steps+=64;
r7=LD(u32,4,(0u+r0),5686988u);
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
ST(u32,4,(200u+r4),r7,5686993u);
{u32 k=(24u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r2=256u;
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=256u;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r1=256u;
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u8,1,(200u+r4),5687030u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r0=((r0>>8)&255u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
ST(u32,4,(116u+r4),r2,5687047u);
r2=LD(u32,4,(16u+r4),5687051u);
{u32 k=(16u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r2,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5687071u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5687071u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(108u+r4),5687073u);
ST(u32,4,(44u+r4),r1,5687077u);
r1=((r0>>0)&255u);
r0=LD(u32,4,(0u+r2),5687084u);
r2=LD(u32,4,(12u+r4),5687086u);
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(116u+r4),5687106u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(LD(u32,4,(96u+r4),5687117u));cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r2,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5687132u;if(X->exec(X->cpu,1,67147518705708ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5687132u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r6,y=(4278190080u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=(r1&4294902015u)|((((u32)(((r0>>8)&255u)))<<8)&65280u);
r0=LD(u32,4,(108u+r4),5687146u);
r0=LD(u32,4,(0u+r0),5687150u);
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(116u+r4),5687168u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=LD(u32,4,(44u+r4),5687175u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5687179u;if(X->exec(X->cpu,1,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5687179u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(108u+r4),5687181u);
{u32 x=r6,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(24u)&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=LD(u32,4,(20u+r4),5687200u);
ST(u32,4,(0u+r2),r1,5687204u);
r0=r2;
goto L56c7ab;
L56c7aa:steps+=1;

L56c7ab:steps+=12;
r1=LD(u32,4,(168u+r4),5687211u);
{u32 x=LD(u32,4,(96u+r4),5687218u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(96u+r4),z,5687218u);}
{u32 x=r6,y=(LD(u32,4,(164u+r4),5687222u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=LD(u32,4,(172u+r4),5687229u);
r1=LD(u32,4,(156u+r4),5687236u);
{u32 x=LD(u32,4,(12u+r4),5687243u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(12u+r4),z,5687243u);}
{u32 x=LD(u32,4,(16u+r4),5687247u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,5687247u);}
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(108u+r4),r0,5687256u);
ST(u32,4,(20u+r4),r6,5687260u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=5686919u;goto out_flags;}goto L56c687;}
L56c7e6:steps+=17;
r0=LD(u32,4,(184u+r4),5687270u);
{u32 x=LD(u32,4,(28u+r4),5687277u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,5687277u);}
{u32 x=LD(u32,4,(120u+r4),5687281u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(120u+r4),z,5687281u);}
r2=LD(u32,4,(32u+r4),5687285u);
r0=LD(u32,4,(124u+r4),5687289u);
r1=LD(u32,4,(188u+r4),5687293u);
{u32 x=LD(u32,4,(112u+r4),5687300u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r4),z,5687300u);}
{u32 x=LD(u32,4,(72u+r4),5687304u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(72u+r4),z,5687304u);}
{u32 x=LD(u32,4,(60u+r4),5687308u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r4),z,5687308u);}
r2=LD(u32,4,(196u+r4),5687312u);
r0=LD(u32,4,(180u+r4),5687319u);
r1=LD(u32,4,(192u+r4),5687326u);
{u32 x=LD(u32,4,(64u+r4),5687333u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(64u+r4),z,5687333u);}
{u32 x=LD(u32,4,(68u+r4),5687337u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r4),z,5687337u);}
{u32 x=LD(u32,4,(76u+r4),5687341u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(76u+r4),z,5687341u);}
{u32 x=LD(u32,4,(24u+r4),5687345u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=5686686u;goto out_flags;}goto L56c59e;}
L56c83c:steps+=1;
goto L56cb5b;
L56c841:steps+=1;
if(((sf^of)|zf))goto L56cb5b;
L56c847:steps+=2;
{u32 x=LD(u32,4,(24u+r4),5687367u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L56cb5b;
L56c852:steps+=21;
r0=LD(u32,4,(164u+r4),5687378u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(128u+r4),r0,5687386u);
r0=LD(u32,4,(168u+r4),5687393u);
ST(u32,4,(132u+r4),r2,5687400u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(136u+r4),r0,5687408u);
r0=LD(u32,4,(172u+r4),5687415u);
ST(u32,4,(140u+r4),r2,5687422u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(80u+r4),r0,5687430u);
r0=LD(u32,4,(156u+r4),5687434u);
ST(u32,4,(84u+r4),r2,5687441u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(52u+r4),r2,5687446u);
r2=LD(u32,4,(28u+r4),5687450u);
{u32 x=r2,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(48u+r4),r0,5687466u);
ST(u32,4,(112u+r4),r2,5687470u);
ST(u32,4,(120u+r4),r1,5687474u);
L56c8b6:steps+=15;
r7=LD(u32,4,(120u+r4),5687478u);
r1=LD(u32,4,(128u+r4),5687482u);
{u32 x=LD(u32,4,(24u+r4),5687489u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,5687489u);}
{u32 x=r7,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=r7;
{u32 x=r0,y=(LD(u32,4,(28u+r4),5687502u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5687507u);r4=p;}
r3=r0;
r0=LD(u32,4,(136u+r4),5687510u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5687517u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5687518u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5687519u);r4=p;}
ST(u32,4,(164u+r4),r2,5687520u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5687532u,5687527u);r4=p;pc=t;goto out;}
L56c8ec:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5687539u,5687534u);r4=p;pc=t;goto out;}
L56c8f3:steps+=11;
r2=LD(u32,4,(148u+r4),5687539u);
r1=LD(u32,4,(136u+r4),5687546u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5687553u);r4=p;}
r6=r0;
r0=LD(u32,4,(144u+r4),5687556u);
{u32 x=r6,y=(LD(u32,4,(64u+r4),5687563u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5687567u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5687568u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5687569u);r4=p;}
ST(u32,4,(132u+r4),r6,5687570u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5687582u,5687577u);r4=p;pc=t;goto out;}
L56c91e:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5687589u,5687584u);r4=p;pc=t;goto out;}
L56c925:steps+=10;
{u32 x=r0,y=(LD(u32,4,(64u+r4),5687589u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(148u+r4),5687593u);
r1=LD(u32,4,(80u+r4),5687600u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5687604u);r4=p;}
ST(u32,4,(20u+r4),r0,5687605u);
r0=LD(u32,4,(88u+r4),5687609u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5687613u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5687614u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5687615u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5687621u,5687616u);r4=p;pc=t;goto out;}
L56c945:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5687628u,5687623u);r4=p;pc=t;goto out;}
L56c94c:steps+=10;
{u32 x=r0,y=(LD(u32,4,(68u+r4),5687628u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(148u+r4),5687632u);
r1=LD(u32,4,(48u+r4),5687639u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5687643u);r4=p;}
ST(u32,4,(16u+r4),r0,5687644u);
r0=LD(u32,4,(56u+r4),5687648u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5687652u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5687653u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5687654u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5687660u,5687655u);r4=p;pc=t;goto out;}
L56c96c:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5687667u,5687662u);r4=p;pc=t;goto out;}
L56c973:steps+=13;
{u32 x=r0,y=(LD(u32,4,(76u+r4),5687667u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=LD(u32,4,(112u+r4),5687671u);
{u32 x=r3,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(96u+r4),r0,5687681u);
r0=LD(u32,4,(72u+r4),5687685u);
r2=r7;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(16u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(0u+r0+(r2<<2));
ST(u32,4,(108u+r4),r0,5687704u);
if(((sf^of)|zf))goto L56cb01;
L56c9a2:steps+=3;
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(15728640u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L56c9db;
L56c9ad:steps+=12;
r2=LD(u32,4,(12u+r4),5687725u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r1=(r1&4294902015u)|((((u32)(LD(u8,1,(98u+r4),5687731u)))<<8)&65280u);
{u32 x=r2,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=LD(u32,4,(16u+r4),5687743u);
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r2,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r0),r1,5687764u);
goto L56cac6;
L56c9db:steps+=2;
{u32 x=r6,y=(524288u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L56cac5;
L56c9e7:steps+=64;
r7=LD(u32,4,(0u+r0),5687783u);
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
ST(u32,4,(200u+r4),r7,5687788u);
{u32 k=(24u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r2=256u;
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=256u;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r1=256u;
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u8,1,(200u+r4),5687825u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r0=((r0>>8)&255u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
ST(u32,4,(20u+r4),r2,5687842u);
r2=LD(u32,4,(96u+r4),5687846u);
{u32 k=(16u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r2,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5687866u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5687866u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(108u+r4),5687868u);
ST(u32,4,(44u+r4),r1,5687872u);
r1=((r0>>0)&255u);
r0=LD(u32,4,(0u+r2),5687879u);
r2=LD(u32,4,(12u+r4),5687881u);
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(20u+r4),5687901u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(LD(u32,4,(16u+r4),5687912u));cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r2,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5687927u;if(X->exec(X->cpu,1,67147518705708ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5687927u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r6,y=(4278190080u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=(r1&4294902015u)|((((u32)(((r0>>8)&255u)))<<8)&65280u);
r0=LD(u32,4,(108u+r4),5687941u);
r0=LD(u32,4,(0u+r0),5687945u);
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(20u+r4),5687963u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=LD(u32,4,(44u+r4),5687970u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5687974u;if(X->exec(X->cpu,1,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5687974u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(108u+r4),5687976u);
{u32 x=r6,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(24u)&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=LD(u32,4,(116u+r4),5687995u);
ST(u32,4,(0u+r2),r1,5687999u);
r0=r2;
goto L56cac6;
L56cac5:steps+=1;

L56cac6:steps+=12;
r1=LD(u32,4,(168u+r4),5688006u);
{u32 x=LD(u32,4,(16u+r4),5688013u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,5688013u);}
{u32 x=r6,y=(LD(u32,4,(164u+r4),5688017u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=LD(u32,4,(172u+r4),5688024u);
r1=LD(u32,4,(156u+r4),5688031u);
{u32 x=LD(u32,4,(12u+r4),5688038u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(12u+r4),z,5688038u);}
{u32 x=LD(u32,4,(96u+r4),5688042u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(96u+r4),z,5688042u);}
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(108u+r4),r0,5688051u);
ST(u32,4,(116u+r4),r6,5688055u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=5687714u;goto out_flags;}goto L56c9a2;}
L56cb01:steps+=19;
r0=LD(u32,4,(184u+r4),5688065u);
{u32 x=LD(u32,4,(28u+r4),5688072u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,5688072u);}
{u32 x=LD(u32,4,(112u+r4),5688076u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r4),z,5688076u);}
r0=LD(u32,4,(40u+r4),5688080u);
r2=LD(u32,4,(32u+r4),5688084u);
{u32 x=LD(u32,4,(120u+r4),5688088u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(120u+r4),z,5688088u);}
r1=LD(u32,4,(196u+r4),5688092u);
r2=LD(u32,4,(180u+r4),5688099u);
{u32 x=LD(u32,4,(64u+r4),5688106u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(64u+r4),z,5688106u);}
{u32 x=LD(u32,4,(68u+r4),5688110u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r4),z,5688110u);}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(72u+r4),5688118u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(72u+r4),z,5688118u);}
r0=LD(u32,4,(188u+r4),5688122u);
{u32 x=LD(u32,4,(60u+r4),5688129u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r4),z,5688129u);}
r0=LD(u32,4,(192u+r4),5688133u);
{u32 x=LD(u32,4,(76u+r4),5688140u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(76u+r4),z,5688140u);}
{u32 x=LD(u32,4,(24u+r4),5688144u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=5687478u;goto out_flags;}goto L56c8b6;}
L56cb5b:steps+=4;
r0=LD(u32,4,(176u+r4),5688155u);
{u32 x=r0,y=(LD(u32,4,(88u+r4),5688162u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(24u+r4),r0,5688166u);
if(zf)goto L56d227;
L56cb70:steps+=12;
r0=LD(u32,4,(36u+r4),5688176u);
r7=LD(u32,4,(4u+r0),5688180u);
r6=LD(u32,4,(0u+r0),5688183u);
r3=LD(u32,4,(160u+r4),5688185u);
r0=LD(u32,4,(4u+r3),5688192u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5688198u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5688199u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,5688200u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5688205u);r4=p;}
{u32 t=6989776u,p=r4-4;ST(u32,4,p,5688212u,5688207u);r4=p;pc=t;goto out;}
L56cb94:steps+=12;
r1=r0;
r0=r2;
ST(u32,4,(176u+r4),r0,5688216u);
r0=LD(u32,4,(0u+r3),5688223u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5688228u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5688229u);r4=p;}
r0=LD(u32,4,(184u+r4),5688230u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5688237u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5688238u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5688244u,5688239u);r4=p;pc=t;goto out;}
L56cbb4:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5688251u,5688246u);r4=p;pc=t;goto out;}
L56cbbb:steps+=8;
r1=r0;
r0=LD(u32,4,(88u+r4),5688253u);
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5688262u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5688262u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(116u+r4),r1,5688264u);
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5688275u,5688270u);r4=p;pc=t;goto out;}
L56cbd3:steps+=5;
r1=r0;
r0=LD(u32,4,(92u+r4),5688277u);
{u32 x=r1,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L56cf06;
L56cbe3:steps+=2;
{u32 x=LD(u32,4,(24u+r4),5688291u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L56d227;
L56cbee:steps+=24;
r0=LD(u32,4,(164u+r4),5688302u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(128u+r4),r0,5688310u);
r0=LD(u32,4,(168u+r4),5688317u);
ST(u32,4,(132u+r4),r2,5688324u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(136u+r4),r0,5688332u);
r0=LD(u32,4,(172u+r4),5688339u);
ST(u32,4,(140u+r4),r2,5688346u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(80u+r4),r0,5688354u);
r0=LD(u32,4,(156u+r4),5688358u);
ST(u32,4,(84u+r4),r2,5688365u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(88u+r4),r1,5688376u);
r1=LD(u32,4,(28u+r4),5688380u);
ST(u32,4,(52u+r4),r2,5688384u);
r2=LD(u32,4,(40u+r4),5688388u);
ST(u32,4,(48u+r4),r0,5688392u);
r0=(0u+(r2<<2));
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(124u+r4),r0,5688409u);
ST(u32,4,(92u+r4),r1,5688413u);
L56cc61:steps+=15;
r7=LD(u32,4,(92u+r4),5688417u);
{u32 x=LD(u32,4,(24u+r4),5688421u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,5688421u);}
{u32 x=r7,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=r7;
{u32 x=r0,y=(LD(u32,4,(28u+r4),5688434u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5688439u);r4=p;}
r3=r0;
r0=LD(u32,4,(132u+r4),5688442u);
ST(u32,4,(152u+r4),r2,5688449u);
r2=LD(u32,4,(136u+r4),5688456u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5688463u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5688464u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5688465u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5688471u,5688466u);r4=p;pc=t;goto out;}
L56cc97:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5688478u,5688473u);r4=p;pc=t;goto out;}
L56cc9e:steps+=11;
r1=LD(u32,4,(148u+r4),5688478u);
r2=LD(u32,4,(140u+r4),5688485u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5688492u);r4=p;}
r6=r0;
r0=LD(u32,4,(140u+r4),5688495u);
{u32 x=r6,y=(LD(u32,4,(64u+r4),5688502u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5688506u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5688507u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5688508u);r4=p;}
ST(u32,4,(60u+r4),r6,5688509u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5688518u,5688513u);r4=p;pc=t;goto out;}
L56ccc6:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5688525u,5688520u);r4=p;pc=t;goto out;}
L56cccd:steps+=10;
r1=LD(u32,4,(148u+r4),5688525u);
{u32 x=r0,y=(LD(u32,4,(64u+r4),5688532u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(84u+r4),5688536u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5688540u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5688541u);r4=p;}
ST(u32,4,(20u+r4),r0,5688542u);
r0=LD(u32,4,(88u+r4),5688546u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5688550u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5688551u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5688557u,5688552u);r4=p;pc=t;goto out;}
L56cced:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5688564u,5688559u);r4=p;pc=t;goto out;}
L56ccf4:steps+=10;
r1=LD(u32,4,(148u+r4),5688564u);
{u32 x=r0,y=(LD(u32,4,(68u+r4),5688571u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(52u+r4),5688575u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5688579u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5688580u);r4=p;}
ST(u32,4,(104u+r4),r0,5688581u);
r0=LD(u32,4,(56u+r4),5688585u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5688589u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5688590u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5688596u,5688591u);r4=p;pc=t;goto out;}
L56cd14:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5688603u,5688598u);r4=p;pc=t;goto out;}
L56cd1b:steps+=13;
{u32 x=r0,y=(LD(u32,4,(76u+r4),5688603u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(72u+r4),5688607u);
r1=r7;
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(40u+r4),r0,5688616u);
r0=(0u+r2+(r1<<2));
r1=LD(u32,4,(88u+r4),5688623u);
{u32 x=r1,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r0,5688640u);
if(((sf^of)|zf))goto L56cea9;
L56cd4a:steps+=3;
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(15728640u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L56cd83;
L56cd55:steps+=12;
r7=LD(u32,4,(96u+r4),5688661u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r2=(r2&4294902015u)|((((u32)(LD(u8,1,(42u+r4),5688667u)))<<8)&65280u);
{u32 x=r7,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r7=LD(u32,4,(12u+r4),5688679u);
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r7,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(0u+r0),r2,5688700u);
goto L56ce6e;
L56cd83:steps+=2;
{u32 x=r6,y=(524288u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L56ce6d;
L56cd8f:steps+=64;
r0=LD(u32,4,(0u+r0),5688719u);
r7=r0;
ST(u32,4,(176u+r4),r0,5688723u);
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 k=(24u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r2=256u;
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=256u;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r3=256u;
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=LD(u8,1,(176u+r4),5688763u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r0=((r0>>8)&255u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
ST(u32,4,(32u+r4),r2,5688780u);
r2=LD(u32,4,(40u+r4),5688784u);
{u32 k=(16u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r2,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5688804u;if(X->exec(X->cpu,1,897648164864ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5688804u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(96u+r4),5688806u);
ST(u32,4,(20u+r4),r3,5688810u);
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(LD(u32,4,(12u+r4),5688820u));cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r2,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r3=((r0>>0)&255u);
r0=LD(u32,4,(16u+r4),5688834u);
r0=LD(u32,4,(0u+r0),5688838u);
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(32u+r4),5688856u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5688865u;if(X->exec(X->cpu,1,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5688865u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r6,y=(4278190080u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r3=(r3&4294902015u)|((((u32)(((r0>>8)&255u)))<<8)&65280u);
r0=LD(u32,4,(16u+r4),5688879u);
r0=LD(u32,4,(0u+r0),5688883u);
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(32u+r4),5688901u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=LD(u32,4,(20u+r4),5688908u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5688912u;if(X->exec(X->cpu,1,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5688912u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r6,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(24u)&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=LD(u32,4,(16u+r4),5688927u);
{u32 x=r3,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r6=LD(u32,4,(44u+r4),5688933u);
ST(u32,4,(0u+r0),r3,5688937u);
goto L56ce6e;
L56ce6d:steps+=1;

L56ce6e:steps+=12;
r2=LD(u32,4,(168u+r4),5688942u);
{u32 x=LD(u32,4,(12u+r4),5688949u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(12u+r4),z,5688949u);}
r2=LD(u32,4,(172u+r4),5688953u);
{u32 x=LD(u32,4,(96u+r4),5688960u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(96u+r4),z,5688960u);}
{u32 x=r6,y=(LD(u32,4,(164u+r4),5688964u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=LD(u32,4,(156u+r4),5688971u);
{u32 x=LD(u32,4,(40u+r4),5688978u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r4),z,5688978u);}
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r0,5688987u);
ST(u32,4,(44u+r4),r6,5688991u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=5688650u;goto out_flags;}goto L56cd4a;}
L56cea9:steps+=17;
r0=LD(u32,4,(184u+r4),5689001u);
{u32 x=LD(u32,4,(28u+r4),5689008u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,5689008u);}
{u32 x=LD(u32,4,(92u+r4),5689012u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(92u+r4),z,5689012u);}
r0=LD(u32,4,(116u+r4),5689016u);
r1=LD(u32,4,(124u+r4),5689020u);
r2=LD(u32,4,(188u+r4),5689024u);
{u32 x=LD(u32,4,(88u+r4),5689031u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(88u+r4),z,5689031u);}
{u32 x=LD(u32,4,(72u+r4),5689035u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(72u+r4),z,5689035u);}
{u32 x=LD(u32,4,(60u+r4),5689039u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r4),z,5689039u);}
r0=LD(u32,4,(196u+r4),5689043u);
r1=LD(u32,4,(180u+r4),5689050u);
r2=LD(u32,4,(192u+r4),5689057u);
{u32 x=LD(u32,4,(64u+r4),5689064u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(64u+r4),z,5689064u);}
{u32 x=LD(u32,4,(68u+r4),5689068u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r4),z,5689068u);}
{u32 x=LD(u32,4,(76u+r4),5689072u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(76u+r4),z,5689072u);}
{u32 x=LD(u32,4,(24u+r4),5689076u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=5688417u;goto out_flags;}goto L56cc61;}
L56ceff:steps+=6;
{u32 x=LD(u32,4,r4,5689087u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5689088u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5689089u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5689092u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5689093u);r4+=4;goto out;}
L56cf06:steps+=1;
if(((sf^of)|zf))goto L56d227;
L56cf0c:steps+=2;
{u32 x=LD(u32,4,(24u+r4),5689100u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L56d227;
L56cf17:steps+=24;
r0=LD(u32,4,(164u+r4),5689111u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(128u+r4),r0,5689119u);
r0=LD(u32,4,(168u+r4),5689126u);
ST(u32,4,(132u+r4),r2,5689133u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(136u+r4),r0,5689141u);
r0=LD(u32,4,(172u+r4),5689148u);
ST(u32,4,(140u+r4),r2,5689155u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(80u+r4),r0,5689163u);
r0=LD(u32,4,(156u+r4),5689167u);
ST(u32,4,(84u+r4),r2,5689174u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(48u+r4),r0,5689179u);
r0=LD(u32,4,(40u+r4),5689183u);
ST(u32,4,(52u+r4),r2,5689187u);
r2=(0u+(r0<<2));
r0=LD(u32,4,(28u+r4),5689198u);
{u32 x=r0,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(124u+r4),r2,5689213u);
ST(u32,4,(92u+r4),r0,5689217u);
ST(u32,4,(88u+r4),r1,5689221u);
L56cf89:steps+=15;
r7=LD(u32,4,(88u+r4),5689225u);
r1=LD(u32,4,(132u+r4),5689229u);
{u32 x=LD(u32,4,(24u+r4),5689236u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,5689236u);}
{u32 x=r7,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=r7;
{u32 x=r0,y=(LD(u32,4,(28u+r4),5689249u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5689254u);r4=p;}
r3=r0;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5689257u);r4=p;}
ST(u32,4,(156u+r4),r2,5689258u);
r2=LD(u32,4,(136u+r4),5689265u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5689272u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5689273u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5689279u,5689274u);r4=p;pc=t;goto out;}
L56cfbf:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5689286u,5689281u);r4=p;pc=t;goto out;}
L56cfc6:steps+=11;
r1=LD(u32,4,(140u+r4),5689286u);
r2=LD(u32,4,(136u+r4),5689293u);
r6=r0;
r0=LD(u32,4,(148u+r4),5689302u);
{u32 x=r6,y=(LD(u32,4,(60u+r4),5689309u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5689313u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5689314u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5689315u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5689316u);r4=p;}
ST(u32,4,(60u+r4),r6,5689317u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5689326u,5689321u);r4=p;pc=t;goto out;}
L56cfee:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5689333u,5689328u);r4=p;pc=t;goto out;}
L56cff5:steps+=10;
{u32 x=r0,y=(LD(u32,4,(64u+r4),5689333u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(84u+r4),5689337u);
r2=LD(u32,4,(80u+r4),5689341u);
ST(u32,4,(12u+r4),r0,5689345u);
r0=LD(u32,4,(148u+r4),5689349u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5689356u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5689357u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5689358u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5689359u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5689365u,5689360u);r4=p;pc=t;goto out;}
L56d015:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5689372u,5689367u);r4=p;pc=t;goto out;}
L56d01c:steps+=10;
{u32 x=r0,y=(LD(u32,4,(68u+r4),5689372u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(52u+r4),5689376u);
r2=LD(u32,4,(48u+r4),5689380u);
ST(u32,4,(96u+r4),r0,5689384u);
r0=LD(u32,4,(148u+r4),5689388u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5689395u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5689396u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5689397u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5689398u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5689404u,5689399u);r4=p;pc=t;goto out;}
L56d03c:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5689411u,5689406u);r4=p;pc=t;goto out;}
L56d043:steps+=13;
{u32 x=r0,y=(LD(u32,4,(76u+r4),5689411u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(72u+r4),5689415u);
ST(u32,4,(40u+r4),r0,5689419u);
r0=r7;
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r0=(0u+r1+(r0<<2));
r1=LD(u32,4,(92u+r4),5689431u);
{u32 x=r1,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r0,5689448u);
if(((sf^of)|zf))goto L56d1d1;
L56d072:steps+=3;
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(15728640u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L56d0ab;
L56d07d:steps+=12;
r7=LD(u32,4,(96u+r4),5689469u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r2=(r2&4294902015u)|((((u32)(LD(u8,1,(42u+r4),5689475u)))<<8)&65280u);
{u32 x=r7,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r7=LD(u32,4,(12u+r4),5689487u);
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r7,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(0u+r0),r2,5689508u);
goto L56d196;
L56d0ab:steps+=2;
{u32 x=r6,y=(524288u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L56d195;
L56d0b7:steps+=64;
r0=LD(u32,4,(0u+r0),5689527u);
r7=r0;
ST(u32,4,(176u+r4),r0,5689531u);
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 k=(24u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r2=256u;
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=256u;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r3=256u;
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=LD(u8,1,(176u+r4),5689571u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r0=((r0>>8)&255u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
ST(u32,4,(32u+r4),r2,5689588u);
r2=LD(u32,4,(40u+r4),5689592u);
{u32 k=(16u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r2,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5689612u;if(X->exec(X->cpu,1,897648164864ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5689612u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(96u+r4),5689614u);
ST(u32,4,(20u+r4),r3,5689618u);
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(LD(u32,4,(12u+r4),5689628u));cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r2,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r3=((r0>>0)&255u);
r0=LD(u32,4,(16u+r4),5689642u);
r0=LD(u32,4,(0u+r0),5689646u);
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(32u+r4),5689664u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5689673u;if(X->exec(X->cpu,1,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5689673u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r6,y=(4278190080u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r3=(r3&4294902015u)|((((u32)(((r0>>8)&255u)))<<8)&65280u);
r0=LD(u32,4,(16u+r4),5689687u);
r0=LD(u32,4,(0u+r0),5689691u);
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(32u+r4),5689709u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=LD(u32,4,(20u+r4),5689716u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5689720u;if(X->exec(X->cpu,1,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5689720u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r6,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(24u)&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=LD(u32,4,(16u+r4),5689735u);
{u32 x=r3,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r6=LD(u32,4,(44u+r4),5689741u);
ST(u32,4,(0u+r0),r3,5689745u);
goto L56d196;
L56d195:steps+=1;

L56d196:steps+=12;
r2=LD(u32,4,(168u+r4),5689750u);
{u32 x=LD(u32,4,(12u+r4),5689757u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(12u+r4),z,5689757u);}
r2=LD(u32,4,(172u+r4),5689761u);
{u32 x=LD(u32,4,(96u+r4),5689768u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(96u+r4),z,5689768u);}
{u32 x=r6,y=(LD(u32,4,(164u+r4),5689772u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=LD(u32,4,(156u+r4),5689779u);
{u32 x=LD(u32,4,(40u+r4),5689786u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r4),z,5689786u);}
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r0,5689795u);
ST(u32,4,(44u+r4),r6,5689799u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=5689458u;goto out_flags;}goto L56d072;}
L56d1d1:steps+=17;
r0=LD(u32,4,(184u+r4),5689809u);
{u32 x=LD(u32,4,(28u+r4),5689816u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,5689816u);}
{u32 x=LD(u32,4,(92u+r4),5689820u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(92u+r4),z,5689820u);}
r0=LD(u32,4,(116u+r4),5689824u);
r1=LD(u32,4,(124u+r4),5689828u);
r2=LD(u32,4,(188u+r4),5689832u);
{u32 x=LD(u32,4,(88u+r4),5689839u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(88u+r4),z,5689839u);}
{u32 x=LD(u32,4,(72u+r4),5689843u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(72u+r4),z,5689843u);}
{u32 x=LD(u32,4,(60u+r4),5689847u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r4),z,5689847u);}
r0=LD(u32,4,(196u+r4),5689851u);
r1=LD(u32,4,(180u+r4),5689858u);
r2=LD(u32,4,(192u+r4),5689865u);
{u32 x=LD(u32,4,(64u+r4),5689872u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(64u+r4),z,5689872u);}
{u32 x=LD(u32,4,(68u+r4),5689876u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r4),z,5689876u);}
{u32 x=LD(u32,4,(76u+r4),5689880u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(76u+r4),z,5689880u);}
{u32 x=LD(u32,4,(24u+r4),5689884u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=5689225u;goto out_flags;}goto L56cf89;}
L56d227:steps+=6;
{u32 x=LD(u32,4,r4,5689895u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5689896u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5689897u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5689900u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5689901u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f56d230(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5689904u:goto L56d230;
case 5689959u:goto L56d267;
case 5689967u:goto L56d26f;
case 5689975u:goto L56d277;
case 5689992u:goto L56d288;
case 5690000u:goto L56d290;
case 5690010u:goto L56d29a;
case 5690222u:goto L56d36e;
case 5690255u:goto L56d38f;
case 5690289u:goto L56d3b1;
case 5690296u:goto L56d3b8;
case 5690333u:goto L56d3dd;
case 5690340u:goto L56d3e4;
case 5690377u:goto L56d409;
case 5690384u:goto L56d410;
case 5690421u:goto L56d435;
case 5690428u:goto L56d43c;
case 5690462u:goto L56d45e;
case 5690469u:goto L56d465;
case 5690525u:goto L56d49d;
case 5690532u:goto L56d4a4;
case 5690550u:goto L56d4b6;
case 5690591u:goto L56d4df;
case 5690598u:goto L56d4e6;
case 5690643u:goto L56d513;
case 5690650u:goto L56d51a;
case 5690693u:goto L56d545;
case 5690700u:goto L56d54c;
case 5690743u:goto L56d577;
case 5690750u:goto L56d57e;
case 5690793u:goto L56d5a9;
case 5690800u:goto L56d5b0;
case 5690829u:goto L56d5cd;
case 5690868u:goto L56d5f4;
case 5690875u:goto L56d5fb;
case 5690917u:goto L56d625;
case 5690924u:goto L56d62c;
case 5690962u:goto L56d652;
case 5690969u:goto L56d659;
case 5691011u:goto L56d683;
case 5691018u:goto L56d68a;
case 5691056u:goto L56d6b0;
case 5691063u:goto L56d6b7;
case 5691105u:goto L56d6e1;
case 5691112u:goto L56d6e8;
case 5691150u:goto L56d70e;
case 5691157u:goto L56d715;
case 5691199u:goto L56d73f;
case 5691206u:goto L56d746;
case 5691250u:goto L56d772;
case 5691283u:goto L56d793;
case 5691292u:goto L56d79c;
case 5691299u:goto L56d7a3;
case 5691321u:goto L56d7b9;
case 5691328u:goto L56d7c0;
case 5691352u:goto L56d7d8;
case 5691363u:goto L56d7e3;
case 5691472u:goto L56d850;
case 5691524u:goto L56d884;
case 5691531u:goto L56d88b;
case 5691565u:goto L56d8ad;
case 5691572u:goto L56d8b4;
case 5691604u:goto L56d8d4;
case 5691611u:goto L56d8db;
case 5691643u:goto L56d8fb;
case 5691650u:goto L56d902;
case 5691700u:goto L56d934;
case 5691711u:goto L56d93f;
case 5691757u:goto L56d96d;
case 5691769u:goto L56d979;
case 5692000u:goto L56da60;
case 5692001u:goto L56da61;
case 5692060u:goto L56da9c;
case 5692153u:goto L56daf9;
case 5692158u:goto L56dafe;
case 5692164u:goto L56db04;
case 5692175u:goto L56db0f;
case 5692268u:goto L56db6c;
case 5692322u:goto L56dba2;
case 5692329u:goto L56dba9;
case 5692363u:goto L56dbcb;
case 5692370u:goto L56dbd2;
case 5692402u:goto L56dbf2;
case 5692409u:goto L56dbf9;
case 5692441u:goto L56dc19;
case 5692448u:goto L56dc20;
case 5692498u:goto L56dc52;
case 5692509u:goto L56dc5d;
case 5692555u:goto L56dc8b;
case 5692567u:goto L56dc97;
case 5692798u:goto L56dd7e;
case 5692799u:goto L56dd7f;
case 5692858u:goto L56ddba;
case 5692951u:goto L56de17;
case 5692955u:goto L56de1b;
case 5692959u:goto L56de1f;
case 5692980u:goto L56de34;
case 5693019u:goto L56de5b;
case 5693051u:goto L56de7b;
case 5693058u:goto L56de82;
case 5693087u:goto L56de9f;
case 5693103u:goto L56deaf;
case 5693114u:goto L56deba;
case 5693232u:goto L56df30;
case 5693236u:goto L56df34;
case 5693288u:goto L56df68;
case 5693295u:goto L56df6f;
case 5693332u:goto L56df94;
case 5693339u:goto L56df9b;
case 5693371u:goto L56dfbb;
case 5693378u:goto L56dfc2;
case 5693410u:goto L56dfe2;
case 5693417u:goto L56dfe9;
case 5693464u:goto L56e018;
case 5693475u:goto L56e023;
case 5693521u:goto L56e051;
case 5693533u:goto L56e05d;
case 5693758u:goto L56e13e;
case 5693759u:goto L56e13f;
case 5693821u:goto L56e17d;
case 5693907u:goto L56e1d3;
case 5693914u:goto L56e1da;
case 5693920u:goto L56e1e0;
case 5693931u:goto L56e1eb;
case 5694048u:goto L56e260;
case 5694052u:goto L56e264;
case 5694104u:goto L56e298;
case 5694111u:goto L56e29f;
case 5694148u:goto L56e2c4;
case 5694155u:goto L56e2cb;
case 5694187u:goto L56e2eb;
case 5694194u:goto L56e2f2;
case 5694226u:goto L56e312;
case 5694233u:goto L56e319;
case 5694280u:goto L56e348;
case 5694291u:goto L56e353;
case 5694337u:goto L56e381;
case 5694349u:goto L56e38d;
case 5694574u:goto L56e46e;
case 5694575u:goto L56e46f;
case 5694637u:goto L56e4ad;
case 5694723u:goto L56e503;
default:goto out_flags;}
L56d230:steps+=19;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5689904u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(212u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(16u+r5),5689916u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5689919u);r4=p;}
{u32 k=(2u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5689923u);r4=p;}
ST(u32,4,(48u+r4),r0,5689924u);
r0=LD(u32,4,(8u+r5),5689928u);
r1=LD(u32,4,(4u+r0),5689931u);
{u32 x=r1,y=(LD(u32,4,(36u+r0),5689934u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5689937u);r4=p;}
r7=(32u+r0);
r3=(64u+r0);
r6=r0;
ST(u32,4,(124u+r4),r7,5689946u);
ST(u32,4,(220u+r4),r3,5689950u);
if(((sf^of)|zf))goto L56d26f;
L56d267:steps+=3;
r6=r7;
ST(u32,4,(124u+r4),r0,5689961u);
r7=r0;
L56d26f:steps+=3;
r2=LD(u32,4,(4u+r7),5689967u);
{u32 x=r2,y=(LD(u32,4,(4u+r3),5689970u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L56d288;
L56d277:steps+=4;
ST(u32,4,(124u+r4),r3,5689975u);
ST(u32,4,(220u+r4),r7,5689979u);
r3=r7;
r7=LD(u32,4,(124u+r4),5689988u);
L56d288:steps+=3;
r0=LD(u32,4,(4u+r6),5689992u);
{u32 x=r0,y=(LD(u32,4,(4u+r7),5689995u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L56d29a;
L56d290:steps+=4;
r0=r6;
r6=r7;
ST(u32,4,(124u+r4),r0,5690004u);
r7=r0;
L56d29a:steps+=61;
r0=LD(u32,4,(24u+r5),5690010u);
r1=LD(u32,4,(8u+r6),5690013u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(0u+r0),5690016u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(8u+r6),r1,5690022u);
r2=LD(u32,4,(4u+r0),5690025u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(12u+r6),5690028u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
ST(u32,4,(12u+r6),r2,5690035u);
r1=LD(u32,4,(8u+r0),5690038u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(16u+r6),5690041u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(16u+r6),r1,5690048u);
r2=LD(u32,4,(12u+r0),5690051u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(20u+r6),5690054u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
ST(u32,4,(20u+r6),r2,5690061u);
r1=LD(u32,4,(8u+r7),5690064u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(0u+r0),5690067u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r2=LD(u32,4,(12u+r7),5690070u);
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(8u+r7),r1,5690076u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(4u+r0),5690079u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r1=LD(u32,4,(16u+r7),5690083u);
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
ST(u32,4,(12u+r7),r2,5690089u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(8u+r0),5690092u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(16u+r7),r1,5690099u);
r2=LD(u32,4,(12u+r0),5690102u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(20u+r7),5690105u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
ST(u32,4,(20u+r7),r2,5690112u);
r1=LD(u32,4,(8u+r3),5690115u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(0u+r0),5690118u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r2=LD(u32,4,(12u+r3),5690121u);
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(8u+r3),r1,5690127u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(4u+r0),5690130u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r1=LD(u32,4,(16u+r3),5690134u);
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
ST(u32,4,(12u+r3),r2,5690140u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(8u+r0),5690143u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(16u+r3),r1,5690150u);
r0=LD(u32,4,(12u+r0),5690153u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(20u+r3),5690156u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u32,4,(20u+r3),r0,5690163u);
r2=LD(u32,4,(4u+r6),5690166u);
ST(u32,4,(44u+r4),r0,5690169u);
r0=(65535u+r2);
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u32,4,(16u+r4),r0,5690182u);
r0=LD(u32,4,(4u+r3),5690186u);
r1=(65535u+r0);
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=LD(u32,4,(16u+r4),5690198u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(176u+r4),r2,5690202u);
ST(u32,4,(164u+r4),r1,5690209u);
if(zf)goto L56e503;
L56d36e:steps+=11;
r1=LD(u32,4,(4u+r7),5690222u);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5690228u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5690229u);r4=p;}
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,5690236u);r4=p;}
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5690244u);r4=p;}
ST(u32,4,(108u+r4),r1,5690246u);
{u32 t=6989776u,p=r4-4;ST(u32,4,p,5690255u,5690250u);r4=p;pc=t;goto out;}
L56d38f:steps+=14;
r1=r2;
r2=LD(u32,4,(0u+r6),5690257u);
ST(u32,4,(32u+r4),r0,5690259u);
r0=LD(u32,4,(0u+r3),5690263u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5690265u);r4=p;}
ST(u32,4,(40u+r4),r1,5690266u);
r1=LD(u32,4,(36u+r4),5690270u);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(124u+r4),r2,5690276u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5690281u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5690282u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5690283u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5690289u,5690284u);r4=p;pc=t;goto out;}
L56d3b1:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5690296u,5690291u);r4=p;pc=t;goto out;}
L56d3b8:steps+=13;
r1=LD(u32,4,(8u+r6),5690296u);
ST(u32,4,(200u+r4),r0,5690299u);
r0=LD(u32,4,(8u+r3),5690306u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(116u+r4),r1,5690311u);
r1=LD(u32,4,(36u+r4),5690315u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5690319u);r4=p;}
r1=LD(u32,4,(36u+r4),5690320u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5690325u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5690326u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5690327u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5690333u,5690328u);r4=p;pc=t;goto out;}
L56d3dd:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5690340u,5690335u);r4=p;pc=t;goto out;}
L56d3e4:steps+=13;
r1=LD(u32,4,(12u+r6),5690340u);
ST(u32,4,(192u+r4),r0,5690343u);
r0=LD(u32,4,(12u+r3),5690350u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(20u+r4),r1,5690355u);
r1=LD(u32,4,(36u+r4),5690359u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5690363u);r4=p;}
r1=LD(u32,4,(36u+r4),5690364u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5690369u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5690370u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5690371u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5690377u,5690372u);r4=p;pc=t;goto out;}
L56d409:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5690384u,5690379u);r4=p;pc=t;goto out;}
L56d410:steps+=13;
r1=LD(u32,4,(16u+r6),5690384u);
ST(u32,4,(204u+r4),r0,5690387u);
r0=LD(u32,4,(16u+r3),5690394u);
r3=LD(u32,4,(32u+r4),5690397u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(24u+r4),r1,5690403u);
r1=LD(u32,4,(36u+r4),5690407u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5690411u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5690413u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5690414u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5690415u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5690421u,5690416u);r4=p;pc=t;goto out;}
L56d435:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5690428u,5690423u);r4=p;pc=t;goto out;}
L56d43c:steps+=12;
r6=LD(u32,4,(20u+r6),5690428u);
r1=LD(u32,4,(36u+r4),5690431u);
ST(u32,4,(196u+r4),r0,5690435u);
r0=LD(u32,4,(44u+r4),5690442u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5690448u);r4=p;}
ST(u32,4,(60u+r4),r6,5690449u);
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5690454u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5690455u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5690456u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5690462u,5690457u);r4=p;pc=t;goto out;}
L56d45e:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5690469u,5690464u);r4=p;pc=t;goto out;}
L56d465:steps+=17;
ST(u32,4,(188u+r4),r0,5690469u);
r0=LD(u32,4,(4u+r7),5690476u);
{u32 x=r0,y=(LD(u32,4,(176u+r4),5690479u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r1=r0;
r0=LD(u32,4,(200u+r4),5690489u);
r3=r2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5690498u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5690500u);r4=p;}
r6=r0;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5690503u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5690504u);r4=p;}
ST(u32,4,(48u+r4),r1,5690505u);
ST(u32,4,(52u+r4),r3,5690509u);
ST(u32,4,(164u+r4),r2,5690513u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5690525u,5690520u);r4=p;pc=t;goto out;}
L56d49d:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5690532u,5690527u);r4=p;pc=t;goto out;}
L56d4a4:steps+=5;
{u32 x=r0,y=(LD(u32,4,(120u+r4),5690532u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(0u+r7),5690536u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(112u+r4),r0,5690540u);
if(zf)goto L56e503;
L56d4b6:steps+=13;
r0=LD(u32,4,(16u+r4),5690550u);
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(176u+r4),5690557u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5690565u);r4=p;}
r3=r0;
ST(u32,4,(104u+r4),r2,5690568u);
r2=LD(u32,4,(152u+r4),5690572u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5690579u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5690580u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5690581u);r4=p;}
ST(u32,4,(112u+r4),r3,5690582u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5690591u,5690586u);r4=p;pc=t;goto out;}
L56d4df:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5690598u,5690593u);r4=p;pc=t;goto out;}
L56d4e6:steps+=13;
r1=LD(u32,4,(100u+r4),5690598u);
r6=r0;
r0=LD(u32,4,(192u+r4),5690604u);
{u32 x=r6,y=(LD(u32,4,(120u+r4),5690611u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5690616u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5690617u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5690618u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5690619u);r4=p;}
ST(u32,4,(76u+r4),r6,5690620u);
ST(u32,4,(144u+r4),r0,5690624u);
ST(u32,4,(148u+r4),r2,5690631u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5690643u,5690638u);r4=p;pc=t;goto out;}
L56d513:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5690650u,5690645u);r4=p;pc=t;goto out;}
L56d51a:steps+=12;
{u32 x=r0,y=(LD(u32,4,(116u+r4),5690650u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(100u+r4),5690654u);
ST(u32,4,(84u+r4),r0,5690658u);
r0=LD(u32,4,(204u+r4),5690662u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5690670u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5690671u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5690672u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5690673u);r4=p;}
ST(u32,4,(224u+r4),r0,5690674u);
ST(u32,4,(228u+r4),r2,5690681u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5690693u,5690688u);r4=p;pc=t;goto out;}
L56d545:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5690700u,5690695u);r4=p;pc=t;goto out;}
L56d54c:steps+=12;
{u32 x=r0,y=(LD(u32,4,(20u+r4),5690700u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(100u+r4),5690704u);
ST(u32,4,(80u+r4),r0,5690708u);
r0=LD(u32,4,(196u+r4),5690712u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5690720u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5690721u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5690722u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5690723u);r4=p;}
ST(u32,4,(184u+r4),r0,5690724u);
ST(u32,4,(188u+r4),r2,5690731u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5690743u,5690738u);r4=p;pc=t;goto out;}
L56d577:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5690750u,5690745u);r4=p;pc=t;goto out;}
L56d57e:steps+=12;
{u32 x=r0,y=(LD(u32,4,(24u+r4),5690750u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(100u+r4),5690754u);
ST(u32,4,(88u+r4),r0,5690758u);
r0=LD(u32,4,(188u+r4),5690762u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5690770u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5690771u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5690772u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5690773u);r4=p;}
ST(u32,4,(192u+r4),r0,5690774u);
ST(u32,4,(196u+r4),r2,5690781u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5690793u,5690788u);r4=p;pc=t;goto out;}
L56d5a9:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5690800u,5690795u);r4=p;pc=t;goto out;}
L56d5b0:steps+=10;
{u32 x=r0,y=(LD(u32,4,(56u+r4),5690800u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(68u+r4),r0,5690804u);
r0=LD(u32,4,(0u+r7),5690808u);
{u32 x=r0,y=(LD(u32,4,(112u+r4),5690810u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5690815u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5690816u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,5690817u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5690822u);r4=p;}
{u32 t=6989776u,p=r4-4;ST(u32,4,p,5690829u,5690824u);r4=p;pc=t;goto out;}
L56d5cd:steps+=11;
r1=LD(u32,4,(132u+r4),5690829u);
ST(u32,4,(76u+r4),r2,5690836u);
r2=LD(u32,4,(36u+r4),5690840u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5690844u);r4=p;}
r2=LD(u32,4,(132u+r4),5690845u);
ST(u32,4,(76u+r4),r0,5690852u);
r0=LD(u32,4,(36u+r4),5690856u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5690860u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5690861u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5690862u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5690868u,5690863u);r4=p;pc=t;goto out;}
L56d5f4:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5690875u,5690870u);r4=p;pc=t;goto out;}
L56d5fb:steps+=19;
r1=r0;
r0=LD(u32,4,(8u+r7),5690877u);
r3=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(116u+r4),5690889u);
r3=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(72u+r4),5690898u);
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=LD(u32,4,(76u+r4),5690904u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5690908u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5690909u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5690910u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5690911u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5690917u,5690912u);r4=p;pc=t;goto out;}
L56d625:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5690924u,5690919u);r4=p;pc=t;goto out;}
L56d62c:steps+=10;
r1=LD(u32,4,(36u+r4),5690924u);
r2=LD(u32,4,(32u+r4),5690928u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5690932u);r4=p;}
r1=LD(u32,4,(212u+r4),5690933u);
ST(u32,4,(160u+r4),r0,5690940u);
r0=LD(u32,4,(216u+r4),5690947u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5690954u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5690955u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5690956u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5690962u,5690957u);r4=p;pc=t;goto out;}
L56d652:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5690969u,5690964u);r4=p;pc=t;goto out;}
L56d659:steps+=19;
r1=r0;
r0=LD(u32,4,(12u+r7),5690971u);
r3=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(20u+r4),5690983u);
r3=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(72u+r4),5690992u);
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=LD(u32,4,(76u+r4),5690998u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5691002u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5691003u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5691004u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5691005u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5691011u,5691006u);r4=p;pc=t;goto out;}
L56d683:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5691018u,5691013u);r4=p;pc=t;goto out;}
L56d68a:steps+=10;
r1=LD(u32,4,(36u+r4),5691018u);
r2=LD(u32,4,(32u+r4),5691022u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5691026u);r4=p;}
r1=LD(u32,4,(172u+r4),5691027u);
ST(u32,4,(164u+r4),r0,5691034u);
r0=LD(u32,4,(176u+r4),5691041u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5691048u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5691049u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5691050u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5691056u,5691051u);r4=p;pc=t;goto out;}
L56d6b0:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5691063u,5691058u);r4=p;pc=t;goto out;}
L56d6b7:steps+=19;
r1=r0;
r0=LD(u32,4,(16u+r7),5691065u);
r3=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(24u+r4),5691077u);
r3=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(72u+r4),5691086u);
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=LD(u32,4,(76u+r4),5691092u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5691096u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5691097u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5691098u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5691099u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5691105u,5691100u);r4=p;pc=t;goto out;}
L56d6e1:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5691112u,5691107u);r4=p;pc=t;goto out;}
L56d6e8:steps+=10;
r1=LD(u32,4,(36u+r4),5691112u);
r2=LD(u32,4,(32u+r4),5691116u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5691120u);r4=p;}
r1=LD(u32,4,(180u+r4),5691121u);
ST(u32,4,(156u+r4),r0,5691128u);
r0=LD(u32,4,(184u+r4),5691135u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5691142u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5691143u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5691144u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5691150u,5691145u);r4=p;pc=t;goto out;}
L56d70e:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5691157u,5691152u);r4=p;pc=t;goto out;}
L56d715:steps+=19;
r1=r0;
r0=LD(u32,4,(20u+r7),5691159u);
r3=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(56u+r4),5691171u);
r3=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(72u+r4),5691180u);
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=LD(u32,4,(76u+r4),5691186u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5691190u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5691191u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5691192u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5691193u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5691199u,5691194u);r4=p;pc=t;goto out;}
L56d73f:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5691206u,5691201u);r4=p;pc=t;goto out;}
L56d746:steps+=11;
r1=LD(u32,4,(16u+r4),5691206u);
r2=r1;
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(52u+r4),5691212u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
ST(u32,4,(140u+r4),r0,5691217u);
r0=LD(u32,4,(12u+r5),5691224u);
r2=(0u+r0+(r2<<2));
r0=LD(u32,4,(92u+r4),5691230u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(64u+r4),r2,5691236u);
ST(u32,4,(48u+r4),r0,5691240u);
if(zf)goto L56de1f;
L56d772:steps+=12;
r0=LD(u32,4,(0u+r7),5691250u);
{u32 x=r0,y=(LD(u32,4,(120u+r4),5691252u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(32u+r4),5691256u);
r2=(u32)((i32)r0>>31);
r7=r0;
r0=LD(u32,4,(36u+r4),5691263u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5691267u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5691268u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,5691269u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5691274u);r4=p;}
r3=r2;
{u32 t=6989776u,p=r4-4;ST(u32,4,p,5691283u,5691278u);r4=p;pc=t;goto out;}
L56d793:steps+=5;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5691283u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5691284u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5691285u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5691286u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5691292u,5691287u);r4=p;pc=t;goto out;}
L56d79c:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5691299u,5691294u);r4=p;pc=t;goto out;}
L56d7a3:steps+=9;
r1=LD(u32,4,(100u+r4),5691299u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5691303u);r4=p;}
r1=LD(u32,4,(100u+r4),5691304u);
ST(u32,4,(48u+r4),r0,5691308u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5691313u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5691314u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5691315u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5691321u,5691316u);r4=p;pc=t;goto out;}
L56d7b9:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5691328u,5691323u);r4=p;pc=t;goto out;}
L56d7c0:steps+=7;
r7=LD(u32,4,(124u+r4),5691328u);
r2=LD(u32,4,(112u+r4),5691332u);
r1=r0;
r0=LD(u32,4,(0u+r7),5691338u);
{u32 x=r1,y=(LD(u32,4,(120u+r4),5691340u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L56dafe;
L56d7d8:steps+=2;
{u32 x=LD(u32,4,(48u+r4),5691352u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L56de1f;
L56d7e3:steps+=24;
r0=LD(u32,4,(156u+r4),5691363u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(128u+r4),r0,5691371u);
r0=LD(u32,4,(160u+r4),5691378u);
ST(u32,4,(132u+r4),r2,5691385u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(96u+r4),r0,5691393u);
r0=LD(u32,4,(152u+r4),5691397u);
ST(u32,4,(100u+r4),r2,5691404u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(72u+r4),r0,5691409u);
r0=LD(u32,4,(140u+r4),5691413u);
ST(u32,4,(76u+r4),r2,5691420u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(36u+r4),r2,5691431u);
r2=LD(u32,4,(52u+r4),5691435u);
ST(u32,4,(32u+r4),r0,5691439u);
ST(u32,4,(176u+r4),r1,5691443u);
r0=(0u+(r2<<2));
r1=(65535u+r6);
ST(u32,4,(120u+r4),r0,5691463u);
ST(u32,4,(116u+r4),r1,5691467u);

L56d850:steps+=15;
r7=LD(u32,4,(116u+r4),5691472u);
{u32 x=LD(u32,4,(48u+r4),5691476u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(48u+r4),z,5691476u);}
{u32 x=r7,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=r7;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5691492u);r4=p;}
r3=r0;
r0=LD(u32,4,(132u+r4),5691495u);
ST(u32,4,(152u+r4),r2,5691502u);
r2=LD(u32,4,(136u+r4),5691509u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5691516u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5691517u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5691518u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5691524u,5691519u);r4=p;pc=t;goto out;}
L56d884:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5691531u,5691526u);r4=p;pc=t;goto out;}
L56d88b:steps+=11;
r1=LD(u32,4,(148u+r4),5691531u);
r2=LD(u32,4,(100u+r4),5691538u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5691542u);r4=p;}
r6=r0;
r0=LD(u32,4,(100u+r4),5691545u);
{u32 x=r6,y=(LD(u32,4,(88u+r4),5691549u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5691553u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5691554u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5691555u);r4=p;}
ST(u32,4,(44u+r4),r6,5691556u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5691565u,5691560u);r4=p;pc=t;goto out;}
L56d8ad:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5691572u,5691567u);r4=p;pc=t;goto out;}
L56d8b4:steps+=10;
r1=LD(u32,4,(148u+r4),5691572u);
{u32 x=r0,y=(LD(u32,4,(80u+r4),5691579u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(76u+r4),5691583u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5691587u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5691588u);r4=p;}
ST(u32,4,(32u+r4),r0,5691589u);
r0=LD(u32,4,(80u+r4),5691593u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5691597u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5691598u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5691604u,5691599u);r4=p;pc=t;goto out;}
L56d8d4:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5691611u,5691606u);r4=p;pc=t;goto out;}
L56d8db:steps+=10;
r1=LD(u32,4,(148u+r4),5691611u);
{u32 x=r0,y=(LD(u32,4,(88u+r4),5691618u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(36u+r4),5691622u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5691626u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5691627u);r4=p;}
ST(u32,4,(28u+r4),r0,5691628u);
r0=LD(u32,4,(40u+r4),5691632u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5691636u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5691637u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5691643u,5691638u);r4=p;pc=t;goto out;}
L56d8fb:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5691650u,5691645u);r4=p;pc=t;goto out;}
L56d902:steps+=13;
r3=LD(u32,4,(176u+r4),5691650u);
{u32 x=r0,y=(LD(u32,4,(68u+r4),5691657u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(64u+r4),5691661u);
{u32 x=r3,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=r7;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(16u+r4),r0,5691678u);
{u32 k=(16u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(0u+r2+(r1<<2));
ST(u32,4,(56u+r4),r0,5691690u);
if(((sf^of)|zf))goto L56da9c;
L56d934:steps+=3;
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(15728640u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L56d96d;
L56d93f:steps+=12;
r2=LD(u32,4,(20u+r4),5691711u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r1=(r1&4294902015u)|((((u32)(LD(u8,1,(18u+r4),5691717u)))<<8)&65280u);
{u32 x=r2,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=LD(u32,4,(24u+r4),5691729u);
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r2,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r0),r1,5691750u);
goto L56da61;
L56d96d:steps+=2;
{u32 x=r6,y=(524288u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L56da60;
L56d979:steps+=64;
r7=LD(u32,4,(0u+r0),5691769u);
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
ST(u32,4,(208u+r4),r7,5691774u);
{u32 k=(24u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r2=256u;
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=256u;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r1=256u;
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u8,1,(208u+r4),5691811u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r0=((r0>>8)&255u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
ST(u32,4,(108u+r4),r2,5691828u);
r2=LD(u32,4,(16u+r4),5691832u);
{u32 k=(16u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r2,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5691852u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5691852u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(56u+r4),5691854u);
ST(u32,4,(168u+r4),r1,5691858u);
r1=((r0>>0)&255u);
r0=LD(u32,4,(0u+r2),5691868u);
r2=LD(u32,4,(20u+r4),5691870u);
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(108u+r4),5691890u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(LD(u32,4,(24u+r4),5691901u));cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r2,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5691916u;if(X->exec(X->cpu,1,67147518705832ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5691916u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r6,y=(4278190080u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=(r1&4294902015u)|((((u32)(((r0>>8)&255u)))<<8)&65280u);
r0=LD(u32,4,(56u+r4),5691933u);
r0=LD(u32,4,(0u+r0),5691937u);
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(108u+r4),5691955u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=LD(u32,4,(168u+r4),5691962u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5691969u;if(X->exec(X->cpu,1,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5691969u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(56u+r4),5691971u);
{u32 x=r6,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(24u)&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=LD(u32,4,(28u+r4),5691990u);
ST(u32,4,(0u+r2),r1,5691994u);
r0=r2;
goto L56da61;
L56da60:steps+=1;

L56da61:steps+=12;
r1=LD(u32,4,(160u+r4),5692001u);
{u32 x=LD(u32,4,(24u+r4),5692008u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,5692008u);}
{u32 x=r6,y=(LD(u32,4,(156u+r4),5692012u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=LD(u32,4,(152u+r4),5692019u);
r1=LD(u32,4,(140u+r4),5692026u);
{u32 x=LD(u32,4,(20u+r4),5692033u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,5692033u);}
{u32 x=LD(u32,4,(16u+r4),5692037u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,5692037u);}
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(56u+r4),r0,5692046u);
ST(u32,4,(28u+r4),r6,5692050u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=5691700u;goto out_flags;}goto L56d934;}
L56da9c:steps+=18;
r0=LD(u32,4,(200u+r4),5692060u);
{u32 x=LD(u32,4,(60u+r4),5692067u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r4),z,5692067u);}
{u32 x=LD(u32,4,(116u+r4),5692071u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(116u+r4),z,5692071u);}
r2=LD(u32,4,(44u+r4),5692075u);
r0=LD(u32,4,(120u+r4),5692079u);
r1=LD(u32,4,(192u+r4),5692083u);
{u32 x=LD(u32,4,(176u+r4),5692090u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(176u+r4),z,5692090u);}
{u32 x=LD(u32,4,(64u+r4),5692097u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(64u+r4),z,5692097u);}
{u32 x=LD(u32,4,(84u+r4),5692101u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(84u+r4),z,5692101u);}
r2=LD(u32,4,(204u+r4),5692105u);
r0=LD(u32,4,(196u+r4),5692112u);
r1=LD(u32,4,(188u+r4),5692119u);
{u32 x=LD(u32,4,(80u+r4),5692126u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(80u+r4),z,5692126u);}
{u32 x=LD(u32,4,(88u+r4),5692130u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(88u+r4),z,5692130u);}
{u32 x=LD(u32,4,(68u+r4),5692134u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r4),z,5692134u);}
{u32 x=LD(u32,4,(48u+r4),5692138u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(60u+r4),5692143u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=5691472u;goto out_flags;}goto L56d850;}
L56daf9:steps+=1;
goto L56de1b;
L56dafe:steps+=1;
if(((sf^of)|zf))goto L56de1f;
L56db04:steps+=2;
{u32 x=LD(u32,4,(48u+r4),5692164u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L56de1f;
L56db0f:steps+=20;
r0=LD(u32,4,(156u+r4),5692175u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(128u+r4),r0,5692183u);
r0=LD(u32,4,(160u+r4),5692190u);
ST(u32,4,(132u+r4),r2,5692197u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(96u+r4),r0,5692205u);
r0=LD(u32,4,(152u+r4),5692209u);
ST(u32,4,(100u+r4),r2,5692216u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(72u+r4),r0,5692221u);
r0=LD(u32,4,(140u+r4),5692225u);
ST(u32,4,(76u+r4),r2,5692232u);
r2=(u32)((i32)r0>>31);
{u32 x=r6,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(32u+r4),r0,5692249u);
ST(u32,4,(36u+r4),r2,5692253u);
ST(u32,4,(176u+r4),r6,5692257u);
ST(u32,4,(116u+r4),r1,5692264u);
L56db6c:steps+=15;
r7=LD(u32,4,(116u+r4),5692268u);
{u32 x=LD(u32,4,(48u+r4),5692272u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(48u+r4),z,5692272u);}
{u32 x=r7,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=r7;
{u32 x=r0,y=(LD(u32,4,(60u+r4),5692285u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5692290u);r4=p;}
r3=r0;
r0=LD(u32,4,(132u+r4),5692293u);
ST(u32,4,(152u+r4),r2,5692300u);
r2=LD(u32,4,(136u+r4),5692307u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5692314u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5692315u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5692316u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5692322u,5692317u);r4=p;pc=t;goto out;}
L56dba2:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5692329u,5692324u);r4=p;pc=t;goto out;}
L56dba9:steps+=11;
r1=LD(u32,4,(148u+r4),5692329u);
r2=LD(u32,4,(100u+r4),5692336u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5692340u);r4=p;}
r6=r0;
r0=LD(u32,4,(100u+r4),5692343u);
{u32 x=r6,y=(LD(u32,4,(88u+r4),5692347u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5692351u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5692352u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5692353u);r4=p;}
ST(u32,4,(124u+r4),r6,5692354u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5692363u,5692358u);r4=p;pc=t;goto out;}
L56dbcb:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5692370u,5692365u);r4=p;pc=t;goto out;}
L56dbd2:steps+=10;
r1=LD(u32,4,(148u+r4),5692370u);
{u32 x=r0,y=(LD(u32,4,(80u+r4),5692377u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(76u+r4),5692381u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5692385u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5692386u);r4=p;}
ST(u32,4,(24u+r4),r0,5692387u);
r0=LD(u32,4,(80u+r4),5692391u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5692395u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5692396u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5692402u,5692397u);r4=p;pc=t;goto out;}
L56dbf2:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5692409u,5692404u);r4=p;pc=t;goto out;}
L56dbf9:steps+=10;
r1=LD(u32,4,(148u+r4),5692409u);
{u32 x=r0,y=(LD(u32,4,(88u+r4),5692416u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(36u+r4),5692420u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5692424u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5692425u);r4=p;}
ST(u32,4,(28u+r4),r0,5692426u);
r0=LD(u32,4,(40u+r4),5692430u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5692434u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5692435u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5692441u,5692436u);r4=p;pc=t;goto out;}
L56dc19:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5692448u,5692443u);r4=p;pc=t;goto out;}
L56dc20:steps+=13;
r3=LD(u32,4,(176u+r4),5692448u);
{u32 x=r0,y=(LD(u32,4,(68u+r4),5692455u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(64u+r4),5692459u);
{u32 x=r3,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=r7;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(24u+r4),r0,5692476u);
{u32 k=(16u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(0u+r2+(r1<<2));
ST(u32,4,(56u+r4),r0,5692488u);
if(((sf^of)|zf))goto L56ddba;
L56dc52:steps+=3;
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(15728640u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L56dc8b;
L56dc5d:steps+=12;
r2=LD(u32,4,(20u+r4),5692509u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r1=(r1&4294902015u)|((((u32)(LD(u8,1,(26u+r4),5692515u)))<<8)&65280u);
{u32 x=r2,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=LD(u32,4,(16u+r4),5692527u);
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r2,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r0),r1,5692548u);
goto L56dd7f;
L56dc8b:steps+=2;
{u32 x=r6,y=(524288u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L56dd7e;
L56dc97:steps+=64;
r7=LD(u32,4,(0u+r0),5692567u);
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
ST(u32,4,(208u+r4),r7,5692572u);
{u32 k=(24u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r2=256u;
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=256u;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r1=256u;
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u8,1,(208u+r4),5692609u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r0=((r0>>8)&255u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
ST(u32,4,(28u+r4),r2,5692626u);
r2=LD(u32,4,(24u+r4),5692630u);
{u32 k=(16u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r2,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5692650u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5692650u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(56u+r4),5692652u);
ST(u32,4,(168u+r4),r1,5692656u);
r1=((r0>>0)&255u);
r0=LD(u32,4,(0u+r2),5692666u);
r2=LD(u32,4,(20u+r4),5692668u);
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(28u+r4),5692688u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(LD(u32,4,(16u+r4),5692699u));cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r2,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5692714u;if(X->exec(X->cpu,1,67147518705832ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5692714u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r6,y=(4278190080u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=(r1&4294902015u)|((((u32)(((r0>>8)&255u)))<<8)&65280u);
r0=LD(u32,4,(56u+r4),5692731u);
r0=LD(u32,4,(0u+r0),5692735u);
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(28u+r4),5692753u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=LD(u32,4,(168u+r4),5692760u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5692767u;if(X->exec(X->cpu,1,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5692767u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(56u+r4),5692769u);
{u32 x=r6,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(24u)&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=LD(u32,4,(108u+r4),5692788u);
ST(u32,4,(0u+r2),r1,5692792u);
r0=r2;
goto L56dd7f;
L56dd7e:steps+=1;

L56dd7f:steps+=12;
r1=LD(u32,4,(160u+r4),5692799u);
{u32 x=LD(u32,4,(16u+r4),5692806u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,5692806u);}
{u32 x=r6,y=(LD(u32,4,(156u+r4),5692810u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=LD(u32,4,(152u+r4),5692817u);
r1=LD(u32,4,(140u+r4),5692824u);
{u32 x=LD(u32,4,(20u+r4),5692831u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,5692831u);}
{u32 x=LD(u32,4,(24u+r4),5692835u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,5692835u);}
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(56u+r4),r0,5692844u);
ST(u32,4,(108u+r4),r6,5692848u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=5692498u;goto out_flags;}goto L56dc52;}
L56ddba:steps+=19;
r0=LD(u32,4,(200u+r4),5692858u);
{u32 x=LD(u32,4,(60u+r4),5692865u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r4),z,5692865u);}
{u32 x=LD(u32,4,(176u+r4),5692869u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(176u+r4),z,5692869u);}
r0=LD(u32,4,(52u+r4),5692876u);
r2=LD(u32,4,(44u+r4),5692880u);
{u32 x=LD(u32,4,(116u+r4),5692884u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(116u+r4),z,5692884u);}
r1=LD(u32,4,(204u+r4),5692888u);
r2=LD(u32,4,(196u+r4),5692895u);
{u32 x=LD(u32,4,(80u+r4),5692902u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(80u+r4),z,5692902u);}
{u32 x=LD(u32,4,(88u+r4),5692906u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(88u+r4),z,5692906u);}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(64u+r4),5692914u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(64u+r4),z,5692914u);}
r0=LD(u32,4,(192u+r4),5692918u);
{u32 x=LD(u32,4,(84u+r4),5692925u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(84u+r4),z,5692925u);}
r0=LD(u32,4,(188u+r4),5692929u);
{u32 x=LD(u32,4,(68u+r4),5692936u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r4),z,5692936u);}
{u32 x=LD(u32,4,(48u+r4),5692940u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=5692268u;goto out_flags;}goto L56db6c;}
L56de17:steps+=1;
r6=LD(u32,4,(60u+r4),5692951u);
L56de1b:steps+=1;
r7=LD(u32,4,(124u+r4),5692955u);
L56de1f:steps+=4;
r0=LD(u32,4,(164u+r4),5692959u);
{u32 x=r0,y=(LD(u32,4,(92u+r4),5692966u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(48u+r4),r0,5692970u);
if(zf)goto L56e503;
L56de34:steps+=12;
r1=LD(u32,4,(4u+r7),5692980u);
r3=LD(u32,4,(220u+r4),5692983u);
r0=LD(u32,4,(4u+r3),5692990u);
r7=LD(u32,4,(0u+r7),5692993u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5692998u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5692999u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,5693000u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5693005u);r4=p;}
ST(u32,4,(224u+r4),r1,5693007u);
{u32 t=6989776u,p=r4-4;ST(u32,4,p,5693019u,5693014u);r4=p;pc=t;goto out;}
L56de5b:steps+=12;
r1=r0;
r0=r2;
ST(u32,4,(164u+r4),r0,5693023u);
r0=LD(u32,4,(0u+r3),5693030u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5693035u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5693036u);r4=p;}
r0=LD(u32,4,(172u+r4),5693037u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5693044u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5693045u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5693051u,5693046u);r4=p;pc=t;goto out;}
L56de7b:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5693058u,5693053u);r4=p;pc=t;goto out;}
L56de82:steps+=8;
r1=r0;
r0=LD(u32,4,(92u+r4),5693060u);
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(208u+r4),5693067u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(108u+r4),r1,5693074u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5693078u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5693078u;}LOAD_REGS;LOAD_FLAGS;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5693087u,5693082u);r4=p;pc=t;goto out;}
L56de9f:steps+=5;
r1=r0;
r0=LD(u32,4,(112u+r4),5693089u);
{u32 x=r1,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L56e1da;
L56deaf:steps+=2;
{u32 x=LD(u32,4,(48u+r4),5693103u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L56e503;
L56deba:steps+=24;
r0=LD(u32,4,(156u+r4),5693114u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(128u+r4),r0,5693122u);
r0=LD(u32,4,(160u+r4),5693129u);
ST(u32,4,(132u+r4),r2,5693136u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(96u+r4),r0,5693144u);
r0=LD(u32,4,(152u+r4),5693148u);
ST(u32,4,(100u+r4),r2,5693155u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(72u+r4),r0,5693160u);
r0=LD(u32,4,(140u+r4),5693164u);
ST(u32,4,(76u+r4),r2,5693171u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(36u+r4),r2,5693182u);
r2=LD(u32,4,(52u+r4),5693186u);
ST(u32,4,(32u+r4),r0,5693190u);
ST(u32,4,(92u+r4),r1,5693194u);
r0=(0u+(r2<<2));
r1=(65535u+r6);
ST(u32,4,(120u+r4),r0,5693211u);
ST(u32,4,(112u+r4),r1,5693215u);
goto L56df34;
L56df30:steps+=1;
r6=LD(u32,4,(60u+r4),5693232u);
L56df34:steps+=15;
r3=LD(u32,4,(112u+r4),5693236u);
{u32 x=LD(u32,4,(48u+r4),5693240u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(48u+r4),z,5693240u);}
{u32 x=r3,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=r3;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5693256u);r4=p;}
r7=r0;
r0=LD(u32,4,(132u+r4),5693259u);
ST(u32,4,(152u+r4),r2,5693266u);
r2=LD(u32,4,(136u+r4),5693273u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5693280u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5693281u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5693282u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5693288u,5693283u);r4=p;pc=t;goto out;}
L56df68:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5693295u,5693290u);r4=p;pc=t;goto out;}
L56df6f:steps+=11;
r1=LD(u32,4,(148u+r4),5693295u);
r2=LD(u32,4,(100u+r4),5693302u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5693306u);r4=p;}
r6=r0;
r0=LD(u32,4,(100u+r4),5693309u);
{u32 x=r6,y=(LD(u32,4,(88u+r4),5693313u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5693317u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5693318u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5693319u);r4=p;}
ST(u32,4,(184u+r4),r6,5693320u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5693332u,5693327u);r4=p;pc=t;goto out;}
L56df94:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5693339u,5693334u);r4=p;pc=t;goto out;}
L56df9b:steps+=10;
r1=LD(u32,4,(148u+r4),5693339u);
{u32 x=r0,y=(LD(u32,4,(80u+r4),5693346u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(76u+r4),5693350u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5693354u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5693355u);r4=p;}
ST(u32,4,(28u+r4),r0,5693356u);
r0=LD(u32,4,(80u+r4),5693360u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5693364u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5693365u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5693371u,5693366u);r4=p;pc=t;goto out;}
L56dfbb:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5693378u,5693373u);r4=p;pc=t;goto out;}
L56dfc2:steps+=10;
r1=LD(u32,4,(148u+r4),5693378u);
{u32 x=r0,y=(LD(u32,4,(88u+r4),5693385u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(36u+r4),5693389u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5693393u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5693394u);r4=p;}
ST(u32,4,(32u+r4),r0,5693395u);
r0=LD(u32,4,(40u+r4),5693399u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5693403u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5693404u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5693410u,5693405u);r4=p;pc=t;goto out;}
L56dfe2:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5693417u,5693412u);r4=p;pc=t;goto out;}
L56dfe9:steps+=13;
{u32 x=r0,y=(LD(u32,4,(68u+r4),5693417u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(64u+r4),5693421u);
r1=r3;
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(52u+r4),r0,5693430u);
r0=(0u+r2+(r1<<2));
r1=LD(u32,4,(92u+r4),5693437u);
{u32 x=r1,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r0,5693454u);
if(((sf^of)|zf))goto L56e17d;
L56e018:steps+=3;
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(15728640u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L56e051;
L56e023:steps+=12;
r7=LD(u32,4,(24u+r4),5693475u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r2=(r2&4294902015u)|((((u32)(LD(u8,1,(54u+r4),5693481u)))<<8)&65280u);
{u32 x=r7,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r7=LD(u32,4,(20u+r4),5693493u);
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r7,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(0u+r0),r2,5693514u);
goto L56e13f;
L56e051:steps+=2;
{u32 x=r6,y=(524288u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L56e13e;
L56e05d:steps+=64;
r0=LD(u32,4,(0u+r0),5693533u);
r7=r0;
ST(u32,4,(164u+r4),r0,5693537u);
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 k=(24u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r2=256u;
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=256u;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r3=256u;
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=LD(u8,1,(164u+r4),5693577u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r0=((r0>>8)&255u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
ST(u32,4,(44u+r4),r2,5693594u);
r2=LD(u32,4,(52u+r4),5693598u);
{u32 k=(16u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r2,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5693618u;if(X->exec(X->cpu,1,897648164864ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5693618u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(24u+r4),5693620u);
ST(u32,4,(28u+r4),r3,5693624u);
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(LD(u32,4,(20u+r4),5693634u));cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r2,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r3=((r0>>0)&255u);
r0=LD(u32,4,(16u+r4),5693648u);
r0=LD(u32,4,(0u+r0),5693652u);
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(44u+r4),5693670u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5693679u;if(X->exec(X->cpu,1,67147518705692ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5693679u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r6,y=(4278190080u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r3=(r3&4294902015u)|((((u32)(((r0>>8)&255u)))<<8)&65280u);
r0=LD(u32,4,(16u+r4),5693693u);
r0=LD(u32,4,(0u+r0),5693697u);
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(44u+r4),5693715u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=LD(u32,4,(28u+r4),5693722u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5693726u;if(X->exec(X->cpu,1,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5693726u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r6,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(24u)&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=LD(u32,4,(16u+r4),5693741u);
{u32 x=r3,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r6=LD(u32,4,(168u+r4),5693747u);
ST(u32,4,(0u+r0),r3,5693754u);
goto L56e13f;
L56e13e:steps+=1;

L56e13f:steps+=12;
r2=LD(u32,4,(160u+r4),5693759u);
{u32 x=LD(u32,4,(20u+r4),5693766u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,5693766u);}
r2=LD(u32,4,(152u+r4),5693770u);
{u32 x=LD(u32,4,(24u+r4),5693777u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,5693777u);}
{u32 x=r6,y=(LD(u32,4,(156u+r4),5693781u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=LD(u32,4,(140u+r4),5693788u);
{u32 x=LD(u32,4,(52u+r4),5693795u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(52u+r4),z,5693795u);}
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r0,5693804u);
ST(u32,4,(168u+r4),r6,5693808u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=5693464u;goto out_flags;}goto L56e018;}
L56e17d:steps+=17;
r0=LD(u32,4,(200u+r4),5693821u);
{u32 x=LD(u32,4,(60u+r4),5693828u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r4),z,5693828u);}
{u32 x=LD(u32,4,(112u+r4),5693832u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r4),z,5693832u);}
r0=LD(u32,4,(108u+r4),5693836u);
r1=LD(u32,4,(120u+r4),5693840u);
r2=LD(u32,4,(192u+r4),5693844u);
{u32 x=LD(u32,4,(92u+r4),5693851u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(92u+r4),z,5693851u);}
{u32 x=LD(u32,4,(64u+r4),5693855u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(64u+r4),z,5693855u);}
{u32 x=LD(u32,4,(84u+r4),5693859u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(84u+r4),z,5693859u);}
r0=LD(u32,4,(204u+r4),5693863u);
r1=LD(u32,4,(196u+r4),5693870u);
r2=LD(u32,4,(188u+r4),5693877u);
{u32 x=LD(u32,4,(80u+r4),5693884u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(80u+r4),z,5693884u);}
{u32 x=LD(u32,4,(88u+r4),5693888u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(88u+r4),z,5693888u);}
{u32 x=LD(u32,4,(68u+r4),5693892u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r4),z,5693892u);}
{u32 x=LD(u32,4,(48u+r4),5693896u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=5693232u;goto out_flags;}goto L56df30;}
L56e1d3:steps+=6;
{u32 x=LD(u32,4,r4,5693907u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5693908u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5693909u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5693912u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5693913u);r4+=4;goto out;}
L56e1da:steps+=1;
if(((sf^of)|zf))goto L56e503;
L56e1e0:steps+=2;
{u32 x=LD(u32,4,(48u+r4),5693920u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L56e503;
L56e1eb:steps+=24;
r0=LD(u32,4,(156u+r4),5693931u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(128u+r4),r0,5693939u);
r0=LD(u32,4,(160u+r4),5693946u);
ST(u32,4,(132u+r4),r2,5693953u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(96u+r4),r0,5693961u);
r0=LD(u32,4,(152u+r4),5693965u);
ST(u32,4,(100u+r4),r2,5693972u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(72u+r4),r0,5693977u);
r0=LD(u32,4,(140u+r4),5693981u);
ST(u32,4,(76u+r4),r2,5693988u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(32u+r4),r0,5693993u);
r0=LD(u32,4,(52u+r4),5693997u);
ST(u32,4,(36u+r4),r2,5694001u);
r2=(0u+(r0<<2));
r0=(65535u+r6);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(120u+r4),r2,5694024u);
ST(u32,4,(112u+r4),r0,5694028u);
ST(u32,4,(92u+r4),r1,5694032u);
goto L56e264;
L56e260:steps+=1;
r6=LD(u32,4,(60u+r4),5694048u);
L56e264:steps+=15;
r3=LD(u32,4,(92u+r4),5694052u);
r1=LD(u32,4,(132u+r4),5694056u);
{u32 x=LD(u32,4,(48u+r4),5694063u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(48u+r4),z,5694063u);}
{u32 x=r3,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=r3;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5694079u);r4=p;}
r7=r0;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5694082u);r4=p;}
ST(u32,4,(156u+r4),r2,5694083u);
r2=LD(u32,4,(136u+r4),5694090u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5694097u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5694098u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5694104u,5694099u);r4=p;pc=t;goto out;}
L56e298:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5694111u,5694106u);r4=p;pc=t;goto out;}
L56e29f:steps+=11;
r1=LD(u32,4,(100u+r4),5694111u);
r2=LD(u32,4,(96u+r4),5694115u);
r6=r0;
r0=LD(u32,4,(148u+r4),5694121u);
{u32 x=r6,y=(LD(u32,4,(84u+r4),5694128u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5694132u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5694133u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5694134u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5694135u);r4=p;}
ST(u32,4,(184u+r4),r6,5694136u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5694148u,5694143u);r4=p;pc=t;goto out;}
L56e2c4:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5694155u,5694150u);r4=p;pc=t;goto out;}
L56e2cb:steps+=10;
{u32 x=r0,y=(LD(u32,4,(80u+r4),5694155u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(76u+r4),5694159u);
r2=LD(u32,4,(72u+r4),5694163u);
ST(u32,4,(20u+r4),r0,5694167u);
r0=LD(u32,4,(148u+r4),5694171u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5694178u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5694179u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5694180u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5694181u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5694187u,5694182u);r4=p;pc=t;goto out;}
L56e2eb:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5694194u,5694189u);r4=p;pc=t;goto out;}
L56e2f2:steps+=10;
{u32 x=r0,y=(LD(u32,4,(88u+r4),5694194u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(36u+r4),5694198u);
r2=LD(u32,4,(32u+r4),5694202u);
ST(u32,4,(24u+r4),r0,5694206u);
r0=LD(u32,4,(148u+r4),5694210u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5694217u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5694218u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5694219u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5694220u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5694226u,5694221u);r4=p;pc=t;goto out;}
L56e312:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5694233u,5694228u);r4=p;pc=t;goto out;}
L56e319:steps+=13;
{u32 x=r0,y=(LD(u32,4,(68u+r4),5694233u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(64u+r4),5694237u);
ST(u32,4,(52u+r4),r0,5694241u);
r0=r3;
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r0=(0u+r1+(r0<<2));
r1=LD(u32,4,(112u+r4),5694253u);
{u32 x=r1,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r0,5694270u);
if(((sf^of)|zf))goto L56e4ad;
L56e348:steps+=3;
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(15728640u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L56e381;
L56e353:steps+=12;
r7=LD(u32,4,(24u+r4),5694291u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r2=(r2&4294902015u)|((((u32)(LD(u8,1,(54u+r4),5694297u)))<<8)&65280u);
{u32 x=r7,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r7=LD(u32,4,(20u+r4),5694309u);
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r7,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(0u+r0),r2,5694330u);
goto L56e46f;
L56e381:steps+=2;
{u32 x=r6,y=(524288u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L56e46e;
L56e38d:steps+=64;
r0=LD(u32,4,(0u+r0),5694349u);
r7=r0;
ST(u32,4,(164u+r4),r0,5694353u);
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 k=(24u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r2=256u;
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=256u;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r3=256u;
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=LD(u8,1,(164u+r4),5694393u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r0=((r0>>8)&255u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
ST(u32,4,(44u+r4),r2,5694410u);
r2=LD(u32,4,(52u+r4),5694414u);
{u32 k=(16u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r2,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5694434u;if(X->exec(X->cpu,1,897648164864ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5694434u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(24u+r4),5694436u);
ST(u32,4,(28u+r4),r3,5694440u);
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(LD(u32,4,(20u+r4),5694450u));cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r2,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r3=((r0>>0)&255u);
r0=LD(u32,4,(16u+r4),5694464u);
r0=LD(u32,4,(0u+r0),5694468u);
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(44u+r4),5694486u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5694495u;if(X->exec(X->cpu,1,67147518705692ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5694495u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r6,y=(4278190080u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r3=(r3&4294902015u)|((((u32)(((r0>>8)&255u)))<<8)&65280u);
r0=LD(u32,4,(16u+r4),5694509u);
r0=LD(u32,4,(0u+r0),5694513u);
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(44u+r4),5694531u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=LD(u32,4,(28u+r4),5694538u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5694542u;if(X->exec(X->cpu,1,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5694542u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r6,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(24u)&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=LD(u32,4,(16u+r4),5694557u);
{u32 x=r3,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r6=LD(u32,4,(168u+r4),5694563u);
ST(u32,4,(0u+r0),r3,5694570u);
goto L56e46f;
L56e46e:steps+=1;

L56e46f:steps+=12;
r2=LD(u32,4,(160u+r4),5694575u);
{u32 x=LD(u32,4,(20u+r4),5694582u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,5694582u);}
r2=LD(u32,4,(152u+r4),5694586u);
{u32 x=LD(u32,4,(24u+r4),5694593u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,5694593u);}
{u32 x=r6,y=(LD(u32,4,(156u+r4),5694597u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=LD(u32,4,(140u+r4),5694604u);
{u32 x=LD(u32,4,(52u+r4),5694611u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(52u+r4),z,5694611u);}
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r0,5694620u);
ST(u32,4,(168u+r4),r6,5694624u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=5694280u;goto out_flags;}goto L56e348;}
L56e4ad:steps+=17;
r0=LD(u32,4,(200u+r4),5694637u);
{u32 x=LD(u32,4,(60u+r4),5694644u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r4),z,5694644u);}
{u32 x=LD(u32,4,(112u+r4),5694648u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r4),z,5694648u);}
r0=LD(u32,4,(108u+r4),5694652u);
r1=LD(u32,4,(120u+r4),5694656u);
r2=LD(u32,4,(192u+r4),5694660u);
{u32 x=LD(u32,4,(92u+r4),5694667u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(92u+r4),z,5694667u);}
{u32 x=LD(u32,4,(64u+r4),5694671u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(64u+r4),z,5694671u);}
{u32 x=LD(u32,4,(84u+r4),5694675u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(84u+r4),z,5694675u);}
r0=LD(u32,4,(204u+r4),5694679u);
r1=LD(u32,4,(196u+r4),5694686u);
r2=LD(u32,4,(188u+r4),5694693u);
{u32 x=LD(u32,4,(80u+r4),5694700u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(80u+r4),z,5694700u);}
{u32 x=LD(u32,4,(88u+r4),5694704u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(88u+r4),z,5694704u);}
{u32 x=LD(u32,4,(68u+r4),5694708u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r4),z,5694708u);}
{u32 x=LD(u32,4,(48u+r4),5694712u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=5694048u;goto out_flags;}goto L56e260;}
L56e503:steps+=6;
{u32 x=LD(u32,4,r4,5694723u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5694724u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5694725u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5694728u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5694729u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f56e510(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5694736u:goto L56e510;
case 5694811u:goto L56e55b;
case 5694819u:goto L56e563;
case 5694827u:goto L56e56b;
case 5694841u:goto L56e579;
case 5694849u:goto L56e581;
case 5694859u:goto L56e58b;
case 5694902u:goto L56e5b6;
case 5694938u:goto L56e5da;
case 5694976u:goto L56e600;
case 5694983u:goto L56e607;
case 5695014u:goto L56e626;
case 5695021u:goto L56e62d;
case 5695052u:goto L56e64c;
case 5695059u:goto L56e653;
case 5695120u:goto L56e690;
case 5695127u:goto L56e697;
case 5695151u:goto L56e6af;
case 5695192u:goto L56e6d8;
case 5695199u:goto L56e6df;
case 5695252u:goto L56e714;
case 5695259u:goto L56e71b;
case 5695312u:goto L56e750;
case 5695319u:goto L56e757;
case 5695348u:goto L56e774;
case 5695387u:goto L56e79b;
case 5695394u:goto L56e7a2;
case 5695440u:goto L56e7d0;
case 5695447u:goto L56e7d7;
case 5695482u:goto L56e7fa;
case 5695489u:goto L56e801;
case 5695535u:goto L56e82f;
case 5695542u:goto L56e836;
case 5695583u:goto L56e85f;
case 5695624u:goto L56e888;
case 5695633u:goto L56e891;
case 5695640u:goto L56e898;
case 5695668u:goto L56e8b4;
case 5695675u:goto L56e8bb;
case 5695703u:goto L56e8d7;
case 5695714u:goto L56e8e2;
case 5695772u:goto L56e91c;
case 5695823u:goto L56e94f;
case 5695830u:goto L56e956;
case 5695867u:goto L56e97b;
case 5695874u:goto L56e982;
case 5695913u:goto L56e9a9;
case 5695920u:goto L56e9b0;
case 5695948u:goto L56e9cc;
case 5695957u:goto L56e9d5;
case 5695959u:goto L56e9d7;
case 5695994u:goto L56e9fa;
case 5696047u:goto L56ea2f;
case 5696052u:goto L56ea34;
case 5696058u:goto L56ea3a;
case 5696069u:goto L56ea45;
case 5696127u:goto L56ea7f;
case 5696178u:goto L56eab2;
case 5696185u:goto L56eab9;
case 5696222u:goto L56eade;
case 5696229u:goto L56eae5;
case 5696268u:goto L56eb0c;
case 5696272u:goto L56eb10;
case 5696300u:goto L56eb2c;
case 5696309u:goto L56eb35;
case 5696311u:goto L56eb37;
case 5696346u:goto L56eb5a;
case 5696399u:goto L56eb8f;
case 5696420u:goto L56eba4;
case 5696464u:goto L56ebd0;
case 5696500u:goto L56ebf4;
case 5696507u:goto L56ebfb;
case 5696533u:goto L56ec15;
case 5696551u:goto L56ec27;
case 5696562u:goto L56ec32;
case 5696635u:goto L56ec7b;
case 5696692u:goto L56ecb4;
case 5696699u:goto L56ecbb;
case 5696742u:goto L56ece6;
case 5696749u:goto L56eced;
case 5696788u:goto L56ed14;
case 5696816u:goto L56ed30;
case 5696825u:goto L56ed39;
case 5696827u:goto L56ed3b;
case 5696862u:goto L56ed5e;
case 5696911u:goto L56ed8f;
case 5696918u:goto L56ed96;
case 5696924u:goto L56ed9c;
case 5696935u:goto L56eda7;
case 5697008u:goto L56edf0;
case 5697065u:goto L56ee29;
case 5697072u:goto L56ee30;
case 5697115u:goto L56ee5b;
case 5697122u:goto L56ee62;
case 5697161u:goto L56ee89;
case 5697168u:goto L56ee90;
case 5697196u:goto L56eeac;
case 5697205u:goto L56eeb5;
case 5697207u:goto L56eeb7;
case 5697242u:goto L56eeda;
case 5697291u:goto L56ef0b;
default:goto out_flags;}
L56e510:steps+=26;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5694736u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(140u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(16u+r5),5694748u);
{u32 k=(2u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u32,4,(56u+r4),r0,5694754u);
r0=LD(u32,4,(20u+r5),5694758u);
r1=LD(u32,4,(16u+r0),5694761u);
r2=LD(u32,4,(20u+r0),5694764u);
r0=LD(u32,4,(0u+r0),5694767u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5694769u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5694770u);r4=p;}
ST(u32,4,(92u+r4),r0,5694771u);
r0=LD(u32,4,(8u+r5),5694775u);
ST(u32,4,(84u+r4),r1,5694778u);
ST(u32,4,(88u+r4),r2,5694782u);
r2=LD(u32,4,(4u+r0),5694786u);
{u32 x=r2,y=(LD(u32,4,(36u+r0),5694789u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(32u+r0);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5694795u);r4=p;}
r7=(64u+r0);
r6=r0;
ST(u32,4,(28u+r4),r1,5694801u);
ST(u32,4,(52u+r4),r7,5694805u);
if(((sf^of)|zf))goto L56e563;
L56e55b:steps+=3;
r6=r1;
ST(u32,4,(28u+r4),r0,5694813u);
r1=r0;
L56e563:steps+=3;
r0=LD(u32,4,(4u+r1),5694819u);
{u32 x=r0,y=(LD(u32,4,(4u+r7),5694822u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L56e579;
L56e56b:steps+=4;
ST(u32,4,(52u+r4),r1,5694827u);
ST(u32,4,(28u+r4),r7,5694831u);
r1=r7;
r7=LD(u32,4,(52u+r4),5694837u);
L56e579:steps+=3;
r2=LD(u32,4,(4u+r6),5694841u);
{u32 x=r2,y=(LD(u32,4,(4u+r1),5694844u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L56e58b;
L56e581:steps+=4;
r0=r6;
r6=r1;
ST(u32,4,(28u+r4),r0,5694853u);
r1=r0;
L56e58b:steps+=10;
r0=LD(u32,4,(4u+r6),5694859u);
r2=(65535u+r0);
r0=LD(u32,4,(4u+r7),5694868u);
r7=(65535u+r0);
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(16u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(100u+r4),r2,5694885u);
ST(u32,4,(128u+r4),r7,5694889u);
if(zf)goto L56ef0b;
L56e5b6:steps+=12;
r1=LD(u32,4,(4u+r1),5694902u);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(108u+r4),r1,5694914u);
r1=LD(u32,4,(4u+r6),5694918u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5694924u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5694925u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,5694926u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5694931u);r4=p;}
{u32 t=6989776u,p=r4-4;ST(u32,4,p,5694938u,5694933u);r4=p;pc=t;goto out;}
L56e5da:steps+=14;
r3=LD(u32,4,(0u+r6),5694938u);
r7=r0;
r0=LD(u32,4,(52u+r4),5694942u);
r0=LD(u32,4,(0u+r0),5694946u);
r1=r2;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5694950u);r4=p;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5694954u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5694955u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5694956u);r4=p;}
ST(u32,4,(164u+r4),r1,5694957u);
ST(u32,4,(132u+r4),r3,5694964u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5694976u,5694971u);r4=p;pc=t;goto out;}
L56e600:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5694983u,5694978u);r4=p;pc=t;goto out;}
L56e607:steps+=11;
r1=LD(u32,4,(52u+r4),5694983u);
ST(u32,4,(72u+r4),r0,5694987u);
r0=LD(u32,4,(24u+r1),5694991u);
{u32 x=r0,y=(LD(u32,4,(24u+r6),5694994u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(148u+r4),5694997u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5695004u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5695006u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5695007u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5695008u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5695014u,5695009u);r4=p;pc=t;goto out;}
L56e626:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5695021u,5695016u);r4=p;pc=t;goto out;}
L56e62d:steps+=11;
r2=LD(u32,4,(52u+r4),5695021u);
r1=LD(u32,4,(148u+r4),5695025u);
ST(u32,4,(76u+r4),r0,5695032u);
r0=LD(u32,4,(28u+r2),5695036u);
{u32 x=r0,y=(LD(u32,4,(28u+r6),5695039u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5695042u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5695044u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5695045u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5695046u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5695052u,5695047u);r4=p;pc=t;goto out;}
L56e64c:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5695059u,5695054u);r4=p;pc=t;goto out;}
L56e653:steps+=18;
r2=LD(u32,4,(28u+r4),5695059u);
ST(u32,4,(80u+r4),r0,5695063u);
r0=LD(u32,4,(4u+r2),5695067u);
{u32 x=r0,y=(LD(u32,4,(4u+r6),5695070u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r1=r0;
r0=LD(u32,4,(72u+r4),5695076u);
ST(u32,4,(148u+r4),r2,5695080u);
r2=(u32)((i32)r0>>31);
r7=r0;
r0=LD(u32,4,(148u+r4),5695090u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5695097u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5695098u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5695099u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5695100u);r4=p;}
ST(u32,4,(160u+r4),r1,5695101u);
ST(u32,4,(140u+r4),r2,5695108u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5695120u,5695115u);r4=p;pc=t;goto out;}
L56e690:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5695127u,5695122u);r4=p;pc=t;goto out;}
L56e697:steps+=7;
r1=LD(u32,4,(28u+r4),5695127u);
r1=LD(u32,4,(0u+r1),5695131u);
{u32 x=r0,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(112u+r4),r0,5695137u);
ST(u32,4,(84u+r4),r1,5695141u);
if(zf)goto L56ef0b;
L56e6af:steps+=12;
r0=LD(u32,4,(100u+r4),5695151u);
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(4u+r6),5695158u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5695162u);r4=p;}
ST(u32,4,(144u+r4),r2,5695163u);
r2=LD(u32,4,(128u+r4),5695170u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5695177u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5695178u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5695179u);r4=p;}
ST(u32,4,(152u+r4),r0,5695180u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5695192u,5695187u);r4=p;pc=t;goto out;}
L56e6d8:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5695199u,5695194u);r4=p;pc=t;goto out;}
L56e6df:steps+=15;
r1=LD(u32,4,(24u+r6),5695199u);
ST(u32,4,(104u+r4),r1,5695202u);
r1=LD(u32,4,(140u+r4),5695206u);
r7=r0;
r0=LD(u32,4,(76u+r4),5695215u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5695219u);r4=p;}
r1=LD(u32,4,(140u+r4),5695220u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5695228u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5695229u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5695230u);r4=p;}
{u32 x=r7,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(136u+r4),r0,5695233u);
ST(u32,4,(140u+r4),r2,5695240u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5695252u,5695247u);r4=p;pc=t;goto out;}
L56e714:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5695259u,5695254u);r4=p;pc=t;goto out;}
L56e71b:steps+=16;
r1=LD(u32,4,(140u+r4),5695259u);
r6=LD(u32,4,(28u+r6),5695266u);
r3=r0;
r0=LD(u32,4,(80u+r4),5695271u);
{u32 x=r3,y=(LD(u32,4,(104u+r4),5695275u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5695279u);r4=p;}
r1=LD(u32,4,(140u+r4),5695280u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5695288u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5695289u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5695290u);r4=p;}
ST(u32,4,(72u+r4),r3,5695291u);
ST(u32,4,(32u+r4),r0,5695295u);
ST(u32,4,(36u+r4),r2,5695299u);
ST(u32,4,(64u+r4),r6,5695303u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5695312u,5695307u);r4=p;pc=t;goto out;}
L56e750:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5695319u,5695314u);r4=p;pc=t;goto out;}
L56e757:steps+=10;
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(40u+r4),r0,5695321u);
r0=LD(u32,4,(84u+r4),5695325u);
{u32 x=r0,y=(LD(u32,4,(112u+r4),5695329u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5695334u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5695335u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,5695336u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5695341u);r4=p;}
{u32 t=6989776u,p=r4-4;ST(u32,4,p,5695348u,5695343u);r4=p;pc=t;goto out;}
L56e774:steps+=11;
r1=LD(u32,4,(124u+r4),5695348u);
ST(u32,4,(36u+r4),r2,5695352u);
r2=LD(u32,4,(148u+r4),5695356u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5695363u);r4=p;}
r2=LD(u32,4,(124u+r4),5695364u);
ST(u32,4,(36u+r4),r0,5695368u);
r0=LD(u32,4,(148u+r4),5695372u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5695379u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5695380u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5695381u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5695387u,5695382u);r4=p;pc=t;goto out;}
L56e79b:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5695394u,5695389u);r4=p;pc=t;goto out;}
L56e7a2:steps+=20;
r6=r2;
r2=LD(u32,4,(28u+r4),5695396u);
r1=r0;
r0=LD(u32,4,(24u+r2),5695402u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r0;
r0=LD(u32,4,(104u+r4),5695410u);
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r6=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(32u+r4),5695421u);
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=LD(u32,4,(36u+r4),5695427u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5695431u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5695432u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5695433u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5695434u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5695440u,5695435u);r4=p;pc=t;goto out;}
L56e7d0:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5695447u,5695442u);r4=p;pc=t;goto out;}
L56e7d7:steps+=10;
r1=LD(u32,4,(148u+r4),5695447u);
r2=LD(u32,4,(144u+r4),5695454u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5695461u);r4=p;}
r1=LD(u32,4,(20u+r4),5695462u);
ST(u32,4,(48u+r4),r0,5695466u);
r0=LD(u32,4,(24u+r4),5695470u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5695474u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5695475u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5695476u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5695482u,5695477u);r4=p;pc=t;goto out;}
L56e7fa:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5695489u,5695484u);r4=p;pc=t;goto out;}
L56e801:steps+=20;
r6=r2;
r2=LD(u32,4,(28u+r4),5695491u);
r1=r0;
r0=LD(u32,4,(28u+r2),5695497u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(48u+r4),5695507u);
r6=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(32u+r4),5695516u);
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=LD(u32,4,(36u+r4),5695522u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5695526u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5695527u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5695528u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5695529u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5695535u,5695530u);r4=p;pc=t;goto out;}
L56e82f:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5695542u,5695537u);r4=p;pc=t;goto out;}
L56e836:steps+=11;
r1=LD(u32,4,(100u+r4),5695542u);
r2=r1;
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(68u+r4),5695548u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
ST(u32,4,(48u+r4),r0,5695553u);
r0=LD(u32,4,(12u+r5),5695557u);
r2=(0u+r0+(r2<<2));
r0=LD(u32,4,(108u+r4),5695563u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(32u+r4),r2,5695569u);
ST(u32,4,(16u+r4),r0,5695573u);
if(zf)goto L56eb8f;
L56e85f:steps+=12;
r0=LD(u32,4,(84u+r4),5695583u);
{u32 x=r0,y=(LD(u32,4,(116u+r4),5695587u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(144u+r4),5695591u);
r2=(u32)((i32)r0>>31);
r6=r0;
r0=LD(u32,4,(148u+r4),5695601u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5695608u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5695609u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,5695610u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5695615u);r4=p;}
r3=r2;
{u32 t=6989776u,p=r4-4;ST(u32,4,p,5695624u,5695619u);r4=p;pc=t;goto out;}
L56e888:steps+=5;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5695624u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5695625u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5695626u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5695627u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5695633u,5695628u);r4=p;pc=t;goto out;}
L56e891:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5695640u,5695635u);r4=p;pc=t;goto out;}
L56e898:steps+=9;
r1=LD(u32,4,(140u+r4),5695640u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5695647u);r4=p;}
r1=LD(u32,4,(140u+r4),5695648u);
ST(u32,4,(124u+r4),r0,5695655u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5695660u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5695661u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5695662u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5695668u,5695663u);r4=p;pc=t;goto out;}
L56e8b4:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5695675u,5695670u);r4=p;pc=t;goto out;}
L56e8bb:steps+=8;
r2=LD(u32,4,(28u+r4),5695675u);
r3=LD(u32,4,(56u+r4),5695679u);
r1=r0;
r0=LD(u32,4,(0u+r2),5695685u);
r2=LD(u32,4,(112u+r4),5695687u);
{u32 x=r1,y=(LD(u32,4,(116u+r4),5695691u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L56ea34;
L56e8d7:steps+=2;
{u32 x=LD(u32,4,(16u+r4),5695703u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L56eb8f;
L56e8e2:steps+=12;
r0=LD(u32,4,(44u+r4),5695714u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(136u+r4),r0,5695719u);
r0=LD(u32,4,(48u+r4),5695726u);
ST(u32,4,(140u+r4),r2,5695730u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(144u+r4),r0,5695738u);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=(65535u+r7);
ST(u32,4,(148u+r4),r2,5695757u);
ST(u32,4,(104u+r4),r1,5695764u);
ST(u32,4,(100u+r4),r0,5695768u);
L56e91c:steps+=15;
r6=LD(u32,4,(100u+r4),5695772u);
r1=LD(u32,4,(140u+r4),5695776u);
{u32 x=LD(u32,4,(16u+r4),5695783u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,5695783u);}
{u32 x=r6,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=r6;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5695799u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5695800u);r4=p;}
ST(u32,4,(68u+r4),r2,5695801u);
r2=LD(u32,4,(144u+r4),5695805u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5695812u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5695813u);r4=p;}
ST(u32,4,(72u+r4),r0,5695814u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5695823u,5695818u);r4=p;pc=t;goto out;}
L56e94f:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5695830u,5695825u);r4=p;pc=t;goto out;}
L56e956:steps+=11;
r1=LD(u32,4,(56u+r4),5695830u);
r2=LD(u32,4,(148u+r4),5695834u);
{u32 x=r0,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(84u+r4),r0,5695843u);
r0=LD(u32,4,(60u+r4),5695847u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5695851u);r4=p;}
r0=LD(u32,4,(148u+r4),5695852u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5695859u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5695860u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5695861u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5695867u,5695862u);r4=p;pc=t;goto out;}
L56e97b:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5695874u,5695869u);r4=p;pc=t;goto out;}
L56e982:steps+=12;
r2=LD(u32,4,(32u+r4),5695874u);
{u32 x=r0,y=(LD(u32,4,(40u+r4),5695878u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r6;
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r1=(0u+r2+(r1<<2));
ST(u32,4,(116u+r4),r1,5695890u);
r1=LD(u32,4,(104u+r4),5695894u);
{u32 x=r1,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L56e9fa;
L56e9a9:steps+=1;
r4=(0u+r4);
L56e9b0:steps+=9;
r6=LD(u32,4,(84u+r4),5695920u);
r2=r0;
{u32 k=(16u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(88u+r4),5695929u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r2,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(LD(u32,4,(92u+r4),5695942u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L56e9d5;
L56e9cc:steps+=3;
r6=LD(u32,4,(96u+r4),5695948u);
r2=LD(u32,4,(0u+r6+(r2<<2)),5695952u);
goto L56e9d7;
L56e9d5:steps+=1;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L56e9d7:steps+=10;
r6=LD(u32,4,(116u+r4),5695959u);
{u32 x=r0,y=(LD(u32,4,(48u+r4),5695963u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(0u+r6),r2,5695973u);
r2=LD(u32,4,(44u+r4),5695975u);
{u32 x=LD(u32,4,(84u+r4),5695979u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(84u+r4),z,5695979u);}
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(116u+r4),r6,5695988u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=5695920u;goto out_flags;}goto L56e9b0;}
L56e9fa:steps+=14;
r0=LD(u32,4,(72u+r4),5695994u);
{u32 x=LD(u32,4,(100u+r4),5695998u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(100u+r4),z,5695998u);}
r1=LD(u32,4,(80u+r4),5696002u);
{u32 x=r3,y=(LD(u32,4,(76u+r4),5696006u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(40u+r4),5696010u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r4),z,5696010u);}
{u32 x=r7,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=LD(u32,4,(120u+r4),5696016u);
{u32 x=LD(u32,4,(104u+r4),5696020u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(104u+r4),z,5696020u);}
r0=LD(u32,4,(68u+r4),5696024u);
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(32u+r4),5696032u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(32u+r4),z,5696032u);}
{u32 x=LD(u32,4,(16u+r4),5696036u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=5695772u;goto out_flags;}goto L56e91c;}
L56ea2f:steps+=1;
goto L56eb8f;
L56ea34:steps+=1;
if(((sf^of)|zf))goto L56eb8f;
L56ea3a:steps+=2;
{u32 x=LD(u32,4,(16u+r4),5696058u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L56eb8f;
L56ea45:steps+=12;
r0=LD(u32,4,(44u+r4),5696069u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(136u+r4),r0,5696074u);
r0=LD(u32,4,(48u+r4),5696081u);
ST(u32,4,(140u+r4),r2,5696085u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(148u+r4),r2,5696093u);
r2=(65535u+r7);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(144u+r4),r0,5696112u);
ST(u32,4,(100u+r4),r2,5696119u);
ST(u32,4,(84u+r4),r1,5696123u);
L56ea7f:steps+=15;
r6=LD(u32,4,(84u+r4),5696127u);
r1=LD(u32,4,(136u+r4),5696131u);
{u32 x=LD(u32,4,(16u+r4),5696138u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,5696138u);}
{u32 x=r6,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=r6;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5696154u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5696155u);r4=p;}
ST(u32,4,(64u+r4),r0,5696156u);
r0=LD(u32,4,(148u+r4),5696160u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5696167u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5696168u);r4=p;}
ST(u32,4,(76u+r4),r2,5696169u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5696178u,5696173u);r4=p;pc=t;goto out;}
L56eab2:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5696185u,5696180u);r4=p;pc=t;goto out;}
L56eab9:steps+=11;
r2=LD(u32,4,(60u+r4),5696185u);
r1=LD(u32,4,(148u+r4),5696189u);
{u32 x=r0,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5696198u);r4=p;}
r2=LD(u32,4,(148u+r4),5696199u);
ST(u32,4,(108u+r4),r0,5696206u);
r0=LD(u32,4,(60u+r4),5696210u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5696214u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5696215u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5696216u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5696222u,5696217u);r4=p;pc=t;goto out;}
L56eade:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5696229u,5696224u);r4=p;pc=t;goto out;}
L56eae5:steps+=12;
r2=LD(u32,4,(32u+r4),5696229u);
{u32 x=r0,y=(LD(u32,4,(40u+r4),5696233u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r6;
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r1=(0u+r2+(r1<<2));
ST(u32,4,(116u+r4),r1,5696245u);
r1=LD(u32,4,(100u+r4),5696249u);
{u32 x=r1,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L56eb5a;
L56eb0c:steps+=1;
r4=(0u+r4);
L56eb10:steps+=9;
r6=LD(u32,4,(104u+r4),5696272u);
r2=r0;
{u32 k=(16u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(88u+r4),5696281u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r2,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(LD(u32,4,(92u+r4),5696294u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L56eb35;
L56eb2c:steps+=3;
r6=LD(u32,4,(96u+r4),5696300u);
r2=LD(u32,4,(0u+r6+(r2<<2)),5696304u);
goto L56eb37;
L56eb35:steps+=1;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L56eb37:steps+=10;
r6=LD(u32,4,(116u+r4),5696311u);
{u32 x=r0,y=(LD(u32,4,(48u+r4),5696315u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(0u+r6),r2,5696325u);
r2=LD(u32,4,(44u+r4),5696327u);
{u32 x=LD(u32,4,(104u+r4),5696331u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(104u+r4),z,5696331u);}
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(116u+r4),r6,5696340u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=5696272u;goto out_flags;}goto L56eb10;}
L56eb5a:steps+=14;
r0=LD(u32,4,(72u+r4),5696346u);
{u32 x=LD(u32,4,(100u+r4),5696350u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(100u+r4),z,5696350u);}
r1=LD(u32,4,(80u+r4),5696354u);
{u32 x=r3,y=(LD(u32,4,(76u+r4),5696358u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(40u+r4),5696362u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r4),z,5696362u);}
{u32 x=r7,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=LD(u32,4,(120u+r4),5696368u);
{u32 x=LD(u32,4,(84u+r4),5696372u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(84u+r4),z,5696372u);}
r0=LD(u32,4,(68u+r4),5696376u);
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(32u+r4),5696384u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(32u+r4),z,5696384u);}
{u32 x=LD(u32,4,(16u+r4),5696388u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=5696127u;goto out_flags;}goto L56ea7f;}
L56eb8f:steps+=4;
r0=LD(u32,4,(128u+r4),5696399u);
{u32 x=r0,y=(LD(u32,4,(108u+r4),5696406u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(16u+r4),r0,5696410u);
if(zf)goto L56ef0b;
L56eba4:steps+=14;
r0=LD(u32,4,(28u+r4),5696420u);
r1=LD(u32,4,(4u+r0),5696424u);
r6=LD(u32,4,(0u+r0),5696427u);
r2=LD(u32,4,(52u+r4),5696429u);
r0=LD(u32,4,(4u+r2),5696433u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5696439u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5696440u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,5696441u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5696446u);r4=p;}
ST(u32,4,(136u+r4),r1,5696448u);
ST(u32,4,(100u+r4),r6,5696455u);
{u32 t=6989776u,p=r4-4;ST(u32,4,p,5696464u,5696459u);r4=p;pc=t;goto out;}
L56ebd0:steps+=13;
r1=r0;
r0=r2;
r2=LD(u32,4,(52u+r4),5696468u);
ST(u32,4,(128u+r4),r0,5696472u);
r0=LD(u32,4,(0u+r2),5696479u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5696484u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5696485u);r4=p;}
r0=LD(u32,4,(136u+r4),5696486u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5696493u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5696494u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5696500u,5696495u);r4=p;pc=t;goto out;}
L56ebf4:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5696507u,5696502u);r4=p;pc=t;goto out;}
L56ebfb:steps+=8;
r1=r0;
r0=LD(u32,4,(108u+r4),5696509u);
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(120u+r4),5696516u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(116u+r4),r1,5696520u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5696524u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5696524u;}LOAD_REGS;LOAD_FLAGS;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5696533u,5696528u);r4=p;pc=t;goto out;}
L56ec15:steps+=6;
r2=LD(u32,4,(112u+r4),5696533u);
r1=r0;
r0=r6;
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L56ed96;
L56ec27:steps+=2;
{u32 x=LD(u32,4,(16u+r4),5696551u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L56ef0b;
L56ec32:steps+=15;
r0=LD(u32,4,(44u+r4),5696562u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(136u+r4),r0,5696567u);
r0=LD(u32,4,(48u+r4),5696574u);
ST(u32,4,(140u+r4),r2,5696578u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(144u+r4),r0,5696586u);
r0=LD(u32,4,(68u+r4),5696593u);
ST(u32,4,(148u+r4),r2,5696597u);
r2=(0u+(r0<<2));
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=(65535u+r7);
ST(u32,4,(100u+r4),r2,5696623u);
ST(u32,4,(104u+r4),r1,5696627u);
ST(u32,4,(108u+r4),r0,5696631u);
L56ec7b:steps+=15;
r6=LD(u32,4,(108u+r4),5696635u);
r1=LD(u32,4,(140u+r4),5696639u);
{u32 x=LD(u32,4,(16u+r4),5696646u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,5696646u);}
{u32 x=r6,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=r6;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5696662u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5696663u);r4=p;}
ST(u32,4,(140u+r4),r2,5696664u);
r2=LD(u32,4,(144u+r4),5696671u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5696678u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5696679u);r4=p;}
ST(u32,4,(144u+r4),r0,5696680u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5696692u,5696687u);r4=p;pc=t;goto out;}
L56ecb4:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5696699u,5696694u);r4=p;pc=t;goto out;}
L56ecbb:steps+=11;
r1=LD(u32,4,(128u+r4),5696699u);
r2=LD(u32,4,(148u+r4),5696706u);
{u32 x=r0,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(112u+r4),r0,5696715u);
r0=LD(u32,4,(132u+r4),5696719u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5696726u);r4=p;}
r0=LD(u32,4,(148u+r4),5696727u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5696734u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5696735u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5696736u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5696742u,5696737u);r4=p;pc=t;goto out;}
L56ece6:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5696749u,5696744u);r4=p;pc=t;goto out;}
L56eced:steps+=12;
r2=LD(u32,4,(32u+r4),5696749u);
{u32 x=r0,y=(LD(u32,4,(40u+r4),5696753u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r6;
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r1=(0u+r2+(r1<<2));
ST(u32,4,(120u+r4),r1,5696765u);
r1=LD(u32,4,(104u+r4),5696769u);
{u32 x=r1,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L56ed5e;
L56ed14:steps+=9;
r6=LD(u32,4,(112u+r4),5696788u);
r2=r0;
{u32 k=(16u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(88u+r4),5696797u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r2,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(LD(u32,4,(92u+r4),5696810u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L56ed39;
L56ed30:steps+=3;
r6=LD(u32,4,(96u+r4),5696816u);
r2=LD(u32,4,(0u+r6+(r2<<2)),5696820u);
goto L56ed3b;
L56ed39:steps+=1;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L56ed3b:steps+=10;
r6=LD(u32,4,(120u+r4),5696827u);
{u32 x=r0,y=(LD(u32,4,(48u+r4),5696831u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(0u+r6),r2,5696841u);
r2=LD(u32,4,(44u+r4),5696843u);
{u32 x=LD(u32,4,(112u+r4),5696847u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r4),z,5696847u);}
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(120u+r4),r6,5696856u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=5696788u;goto out_flags;}goto L56ed14;}
L56ed5e:steps+=12;
r0=LD(u32,4,(72u+r4),5696862u);
{u32 x=LD(u32,4,(108u+r4),5696866u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(108u+r4),z,5696866u);}
r1=LD(u32,4,(100u+r4),5696870u);
r2=LD(u32,4,(80u+r4),5696874u);
{u32 x=LD(u32,4,(32u+r4),5696878u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(32u+r4),z,5696878u);}
{u32 x=r3,y=(LD(u32,4,(76u+r4),5696882u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(40u+r4),5696886u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r4),z,5696886u);}
{u32 x=r7,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=LD(u32,4,(116u+r4),5696892u);
{u32 x=LD(u32,4,(104u+r4),5696896u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(104u+r4),z,5696896u);}
{u32 x=LD(u32,4,(16u+r4),5696900u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=5696635u;goto out_flags;}goto L56ec7b;}
L56ed8f:steps+=6;
{u32 x=LD(u32,4,r4,5696911u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5696912u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5696913u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5696916u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5696917u);r4+=4;goto out;}
L56ed96:steps+=1;
if(((sf^of)|zf))goto L56ef0b;
L56ed9c:steps+=2;
{u32 x=LD(u32,4,(16u+r4),5696924u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L56ef0b;
L56eda7:steps+=15;
r0=LD(u32,4,(44u+r4),5696935u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(136u+r4),r0,5696940u);
r0=LD(u32,4,(48u+r4),5696947u);
ST(u32,4,(140u+r4),r2,5696951u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(144u+r4),r0,5696959u);
r0=LD(u32,4,(68u+r4),5696966u);
ST(u32,4,(148u+r4),r2,5696970u);
r2=(0u+(r0<<2));
r0=(65535u+r7);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(100u+r4),r2,5696996u);
ST(u32,4,(108u+r4),r0,5697000u);
ST(u32,4,(104u+r4),r1,5697004u);
L56edf0:steps+=15;
r6=LD(u32,4,(104u+r4),5697008u);
r1=LD(u32,4,(140u+r4),5697012u);
{u32 x=LD(u32,4,(16u+r4),5697019u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,5697019u);}
{u32 x=r6,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=r6;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5697035u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5697036u);r4=p;}
ST(u32,4,(140u+r4),r2,5697037u);
r2=LD(u32,4,(144u+r4),5697044u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5697051u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5697052u);r4=p;}
ST(u32,4,(144u+r4),r0,5697053u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5697065u,5697060u);r4=p;pc=t;goto out;}
L56ee29:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5697072u,5697067u);r4=p;pc=t;goto out;}
L56ee30:steps+=11;
r1=LD(u32,4,(128u+r4),5697072u);
r2=LD(u32,4,(148u+r4),5697079u);
{u32 x=r0,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(112u+r4),r0,5697088u);
r0=LD(u32,4,(132u+r4),5697092u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5697099u);r4=p;}
r0=LD(u32,4,(148u+r4),5697100u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5697107u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5697108u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5697109u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5697115u,5697110u);r4=p;pc=t;goto out;}
L56ee5b:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5697122u,5697117u);r4=p;pc=t;goto out;}
L56ee62:steps+=12;
r2=LD(u32,4,(32u+r4),5697122u);
{u32 x=r0,y=(LD(u32,4,(40u+r4),5697126u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r6;
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r1=(0u+r2+(r1<<2));
ST(u32,4,(120u+r4),r1,5697138u);
r1=LD(u32,4,(108u+r4),5697142u);
{u32 x=r1,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L56eeda;
L56ee89:steps+=1;
r4=(0u+r4);
L56ee90:steps+=9;
r6=LD(u32,4,(112u+r4),5697168u);
r2=r0;
{u32 k=(16u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(88u+r4),5697177u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r2,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(LD(u32,4,(92u+r4),5697190u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L56eeb5;
L56eeac:steps+=3;
r6=LD(u32,4,(96u+r4),5697196u);
r2=LD(u32,4,(0u+r6+(r2<<2)),5697200u);
goto L56eeb7;
L56eeb5:steps+=1;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L56eeb7:steps+=10;
r6=LD(u32,4,(120u+r4),5697207u);
{u32 x=r0,y=(LD(u32,4,(48u+r4),5697211u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(0u+r6),r2,5697221u);
r2=LD(u32,4,(44u+r4),5697223u);
{u32 x=LD(u32,4,(112u+r4),5697227u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r4),z,5697227u);}
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(120u+r4),r6,5697236u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=5697168u;goto out_flags;}goto L56ee90;}
L56eeda:steps+=12;
r0=LD(u32,4,(72u+r4),5697242u);
{u32 x=LD(u32,4,(108u+r4),5697246u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(108u+r4),z,5697246u);}
r1=LD(u32,4,(100u+r4),5697250u);
r2=LD(u32,4,(80u+r4),5697254u);
{u32 x=LD(u32,4,(32u+r4),5697258u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(32u+r4),z,5697258u);}
{u32 x=r3,y=(LD(u32,4,(76u+r4),5697262u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(40u+r4),5697266u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r4),z,5697266u);}
{u32 x=r7,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=LD(u32,4,(116u+r4),5697272u);
{u32 x=LD(u32,4,(104u+r4),5697276u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(104u+r4),z,5697276u);}
{u32 x=LD(u32,4,(16u+r4),5697280u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=5697008u;goto out_flags;}goto L56edf0;}
L56ef0b:steps+=6;
{u32 x=LD(u32,4,r4,5697291u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5697292u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5697293u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5697296u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5697297u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f56ef20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5697312u:goto L56ef20;
case 5697402u:goto L56ef7a;
case 5697410u:goto L56ef82;
case 5697418u:goto L56ef8a;
case 5697438u:goto L56ef9e;
case 5697446u:goto L56efa6;
case 5697456u:goto L56efb0;
case 5697496u:goto L56efd8;
case 5697532u:goto L56effc;
case 5697567u:goto L56f01f;
case 5697574u:goto L56f026;
case 5697608u:goto L56f048;
case 5697615u:goto L56f04f;
case 5697649u:goto L56f071;
case 5697656u:goto L56f078;
case 5697707u:goto L56f0ab;
case 5697714u:goto L56f0b2;
case 5697732u:goto L56f0c4;
case 5697764u:goto L56f0e4;
case 5697771u:goto L56f0eb;
case 5697830u:goto L56f126;
case 5697837u:goto L56f12d;
case 5697891u:goto L56f163;
case 5697898u:goto L56f16a;
case 5697925u:goto L56f185;
case 5697964u:goto L56f1ac;
case 5697971u:goto L56f1b3;
case 5698013u:goto L56f1dd;
case 5698020u:goto L56f1e4;
case 5698052u:goto L56f204;
case 5698059u:goto L56f20b;
case 5698101u:goto L56f235;
case 5698108u:goto L56f23c;
case 5698152u:goto L56f268;
case 5698185u:goto L56f289;
case 5698194u:goto L56f292;
case 5698201u:goto L56f299;
case 5698223u:goto L56f2af;
case 5698230u:goto L56f2b6;
case 5698254u:goto L56f2ce;
case 5698265u:goto L56f2d9;
case 5698311u:goto L56f307;
case 5698357u:goto L56f335;
case 5698364u:goto L56f33c;
case 5698396u:goto L56f35c;
case 5698403u:goto L56f363;
case 5698450u:goto L56f392;
case 5698486u:goto L56f3b6;
case 5698498u:goto L56f3c2;
case 5698500u:goto L56f3c4;
case 5698583u:goto L56f417;
case 5698824u:goto L56f508;
case 5698832u:goto L56f510;
case 5698840u:goto L56f518;
case 5698875u:goto L56f53b;
case 5698879u:goto L56f53f;
case 5698952u:goto L56f588;
case 5698957u:goto L56f58d;
case 5698963u:goto L56f593;
case 5698974u:goto L56f59e;
case 5699020u:goto L56f5cc;
case 5699066u:goto L56f5fa;
case 5699073u:goto L56f601;
case 5699105u:goto L56f621;
case 5699112u:goto L56f628;
case 5699159u:goto L56f657;
case 5699198u:goto L56f67e;
case 5699210u:goto L56f68a;
case 5699212u:goto L56f68c;
case 5699295u:goto L56f6df;
case 5699518u:goto L56f7be;
case 5699529u:goto L56f7c9;
case 5699537u:goto L56f7d1;
case 5699572u:goto L56f7f4;
case 5699576u:goto L56f7f8;
case 5699649u:goto L56f841;
case 5699653u:goto L56f845;
case 5699671u:goto L56f857;
case 5699707u:goto L56f87b;
case 5699733u:goto L56f895;
case 5699740u:goto L56f89c;
case 5699766u:goto L56f8b6;
case 5699782u:goto L56f8c6;
case 5699793u:goto L56f8d1;
case 5699857u:goto L56f911;
case 5699903u:goto L56f93f;
case 5699910u:goto L56f946;
case 5699942u:goto L56f966;
case 5699949u:goto L56f96d;
case 5699996u:goto L56f99c;
case 5700032u:goto L56f9c0;
case 5700044u:goto L56f9cc;
case 5700046u:goto L56f9ce;
case 5700129u:goto L56fa21;
case 5700352u:goto L56fb00;
case 5700360u:goto L56fb08;
case 5700368u:goto L56fb10;
case 5700403u:goto L56fb33;
case 5700407u:goto L56fb37;
case 5700473u:goto L56fb79;
case 5700480u:goto L56fb80;
case 5700486u:goto L56fb86;
case 5700497u:goto L56fb91;
case 5700561u:goto L56fbd1;
case 5700611u:goto L56fc03;
case 5700618u:goto L56fc0a;
case 5700650u:goto L56fc2a;
case 5700657u:goto L56fc31;
case 5700704u:goto L56fc60;
case 5700740u:goto L56fc84;
case 5700752u:goto L56fc90;
case 5700754u:goto L56fc92;
case 5700837u:goto L56fce5;
case 5701062u:goto L56fdc6;
case 5701068u:goto L56fdcc;
case 5701076u:goto L56fdd4;
case 5701111u:goto L56fdf7;
case 5701115u:goto L56fdfb;
case 5701181u:goto L56fe3d;
default:goto out_flags;}
L56ef20:steps+=26;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5697312u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(164u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(16u+r5),5697324u);
{u32 k=(2u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u32,4,(128u+r4),r0,5697330u);
r0=LD(u32,4,(20u+r5),5697337u);
r1=LD(u32,4,(16u+r0),5697340u);
r2=LD(u32,4,(20u+r0),5697343u);
r0=LD(u32,4,(0u+r0),5697346u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5697348u);r4=p;}
ST(u32,4,(152u+r4),r0,5697349u);
r0=LD(u32,4,(8u+r5),5697356u);
ST(u32,4,(156u+r4),r1,5697359u);
r1=LD(u32,4,(4u+r0),5697366u);
{u32 x=r1,y=(LD(u32,4,(36u+r0),5697369u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=(32u+r0);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5697375u);r4=p;}
ST(u32,4,(152u+r4),r2,5697376u);
r2=(64u+r0);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5697386u);r4=p;}
r7=r0;
ST(u32,4,(92u+r4),r3,5697389u);
ST(u32,4,(128u+r4),r2,5697393u);
if(((sf^of)|zf))goto L56ef82;
L56ef7a:steps+=3;
r7=r3;
ST(u32,4,(92u+r4),r0,5697404u);
r3=r0;
L56ef82:steps+=3;
r0=LD(u32,4,(4u+r3),5697410u);
{u32 x=r0,y=(LD(u32,4,(4u+r2),5697413u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L56ef9e;
L56ef8a:steps+=4;
ST(u32,4,(128u+r4),r3,5697418u);
ST(u32,4,(92u+r4),r2,5697425u);
r3=r2;
r2=LD(u32,4,(128u+r4),5697431u);
L56ef9e:steps+=3;
r1=LD(u32,4,(4u+r7),5697438u);
{u32 x=r1,y=(LD(u32,4,(4u+r3),5697441u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L56efb0;
L56efa6:steps+=4;
r0=r7;
r7=r3;
ST(u32,4,(92u+r4),r0,5697450u);
r3=r0;
L56efb0:steps+=10;
r0=LD(u32,4,(4u+r7),5697456u);
r1=(65535u+r0);
r0=LD(u32,4,(4u+r2),5697465u);
r2=(65535u+r0);
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r1,5697482u);
ST(u32,4,(32u+r4),r2,5697486u);
if(zf)goto L56fe3d;
L56efd8:steps+=12;
r1=LD(u32,4,(4u+r3),5697496u);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(88u+r4),r1,5697508u);
r1=LD(u32,4,(4u+r7),5697512u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5697518u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5697519u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,5697520u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5697525u);r4=p;}
{u32 t=6989776u,p=r4-4;ST(u32,4,p,5697532u,5697527u);r4=p;pc=t;goto out;}
L56effc:steps+=14;
r6=r0;
r0=LD(u32,4,(128u+r4),5697534u);
r0=LD(u32,4,(0u+r0),5697541u);
r1=r2;
r2=LD(u32,4,(0u+r7),5697545u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5697547u);r4=p;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(60u+r4),r2,5697550u);
r2=(u32)((i32)r0>>31);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5697555u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5697556u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5697557u);r4=p;}
ST(u32,4,(60u+r4),r1,5697558u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5697567u,5697562u);r4=p;pc=t;goto out;}
L56f01f:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5697574u,5697569u);r4=p;pc=t;goto out;}
L56f026:steps+=11;
r1=LD(u32,4,(128u+r4),5697574u);
ST(u32,4,(152u+r4),r0,5697581u);
r0=LD(u32,4,(24u+r1),5697588u);
{u32 x=r0,y=(LD(u32,4,(24u+r7),5697591u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(44u+r4),5697594u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5697598u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5697600u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5697601u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5697602u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5697608u,5697603u);r4=p;pc=t;goto out;}
L56f048:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5697615u,5697610u);r4=p;pc=t;goto out;}
L56f04f:steps+=11;
r2=LD(u32,4,(128u+r4),5697615u);
r1=LD(u32,4,(44u+r4),5697622u);
ST(u32,4,(136u+r4),r0,5697626u);
r0=LD(u32,4,(28u+r2),5697633u);
{u32 x=r0,y=(LD(u32,4,(28u+r7),5697636u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5697639u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5697641u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5697642u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5697643u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5697649u,5697644u);r4=p;pc=t;goto out;}
L56f071:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5697656u,5697651u);r4=p;pc=t;goto out;}
L56f078:steps+=17;
ST(u32,4,(132u+r4),r0,5697656u);
r0=LD(u32,4,(4u+r3),5697663u);
{u32 x=r0,y=(LD(u32,4,(4u+r7),5697666u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r1=r0;
r0=LD(u32,4,(152u+r4),5697672u);
ST(u32,4,(44u+r4),r2,5697679u);
r2=(u32)((i32)r0>>31);
r6=r0;
r0=LD(u32,4,(44u+r4),5697686u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5697690u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5697691u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5697692u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5697693u);r4=p;}
ST(u32,4,(56u+r4),r1,5697694u);
ST(u32,4,(116u+r4),r2,5697698u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5697707u,5697702u);r4=p;pc=t;goto out;}
L56f0ab:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5697714u,5697709u);r4=p;pc=t;goto out;}
L56f0b2:steps+=5;
{u32 x=r0,y=(LD(u32,4,(56u+r4),5697714u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(0u+r3),5697718u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(84u+r4),r0,5697722u);
if(zf)goto L56fe3d;
L56f0c4:steps+=12;
r0=LD(u32,4,(12u+r4),5697732u);
r1=LD(u32,4,(100u+r4),5697736u);
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(4u+r7),5697743u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5697747u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5697748u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5697749u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5697750u);r4=p;}
ST(u32,4,(88u+r4),r0,5697751u);
ST(u32,4,(92u+r4),r2,5697755u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5697764u,5697759u);r4=p;pc=t;goto out;}
L56f0e4:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5697771u,5697766u);r4=p;pc=t;goto out;}
L56f0eb:steps+=16;
r1=LD(u32,4,(24u+r7),5697771u);
ST(u32,4,(20u+r4),r1,5697774u);
r1=LD(u32,4,(76u+r4),5697778u);
r6=r0;
r0=LD(u32,4,(136u+r4),5697784u);
{u32 x=r6,y=(LD(u32,4,(56u+r4),5697791u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5697795u);r4=p;}
r1=LD(u32,4,(76u+r4),5697796u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5697801u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5697802u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5697803u);r4=p;}
ST(u32,4,(132u+r4),r6,5697804u);
ST(u32,4,(160u+r4),r0,5697811u);
ST(u32,4,(164u+r4),r2,5697818u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5697830u,5697825u);r4=p;pc=t;goto out;}
L56f126:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5697837u,5697832u);r4=p;pc=t;goto out;}
L56f12d:steps+=15;
{u32 x=r0,y=(LD(u32,4,(20u+r4),5697837u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(76u+r4),5697841u);
r7=LD(u32,4,(28u+r7),5697845u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5697848u);r4=p;}
r1=LD(u32,4,(76u+r4),5697849u);
ST(u32,4,(72u+r4),r0,5697853u);
r0=LD(u32,4,(136u+r4),5697857u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5697865u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5697866u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5697867u);r4=p;}
ST(u32,4,(136u+r4),r0,5697868u);
ST(u32,4,(140u+r4),r2,5697875u);
ST(u32,4,(68u+r4),r7,5697882u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5697891u,5697886u);r4=p;pc=t;goto out;}
L56f163:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5697898u,5697893u);r4=p;pc=t;goto out;}
L56f16a:steps+=10;
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(60u+r4),r0,5697900u);
r0=LD(u32,4,(0u+r3),5697904u);
{u32 x=r0,y=(LD(u32,4,(84u+r4),5697906u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5697911u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5697912u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,5697913u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5697918u);r4=p;}
{u32 t=6989776u,p=r4-4;ST(u32,4,p,5697925u,5697920u);r4=p;pc=t;goto out;}
L56f185:steps+=11;
r1=LD(u32,4,(148u+r4),5697925u);
ST(u32,4,(100u+r4),r2,5697932u);
r2=LD(u32,4,(44u+r4),5697936u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5697940u);r4=p;}
r2=LD(u32,4,(148u+r4),5697941u);
ST(u32,4,(100u+r4),r0,5697948u);
r0=LD(u32,4,(44u+r4),5697952u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5697956u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5697957u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5697958u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5697964u,5697959u);r4=p;pc=t;goto out;}
L56f1ac:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5697971u,5697966u);r4=p;pc=t;goto out;}
L56f1b3:steps+=19;
r1=r0;
r0=LD(u32,4,(24u+r3),5697973u);
r7=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(20u+r4),5697985u);
r7=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(96u+r4),5697994u);
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=LD(u32,4,(100u+r4),5698000u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5698004u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5698005u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5698006u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5698007u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5698013u,5698008u);r4=p;pc=t;goto out;}
L56f1dd:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5698020u,5698015u);r4=p;pc=t;goto out;}
L56f1e4:steps+=10;
r1=LD(u32,4,(44u+r4),5698020u);
r2=LD(u32,4,(40u+r4),5698024u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5698028u);r4=p;}
r1=LD(u32,4,(124u+r4),5698029u);
ST(u32,4,(112u+r4),r0,5698033u);
r0=LD(u32,4,(128u+r4),5698037u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5698044u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5698045u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5698046u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5698052u,5698047u);r4=p;pc=t;goto out;}
L56f204:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5698059u,5698054u);r4=p;pc=t;goto out;}
L56f20b:steps+=19;
r1=r0;
r0=LD(u32,4,(28u+r3),5698061u);
r7=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(52u+r4),5698073u);
r7=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(96u+r4),5698082u);
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=LD(u32,4,(100u+r4),5698088u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5698092u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5698093u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5698094u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5698095u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5698101u,5698096u);r4=p;pc=t;goto out;}
L56f235:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5698108u,5698103u);r4=p;pc=t;goto out;}
L56f23c:steps+=11;
r1=LD(u32,4,(12u+r4),5698108u);
r2=r1;
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(140u+r4),5698114u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
ST(u32,4,(112u+r4),r0,5698122u);
r0=LD(u32,4,(12u+r5),5698126u);
r2=(0u+r0+(r2<<2));
r0=LD(u32,4,(88u+r4),5698132u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(64u+r4),r2,5698138u);
ST(u32,4,(36u+r4),r0,5698142u);
if(zf)goto L56f845;
L56f268:steps+=12;
r0=LD(u32,4,(0u+r3),5698152u);
{u32 x=r0,y=(LD(u32,4,(56u+r4),5698154u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(40u+r4),5698158u);
r2=(u32)((i32)r0>>31);
r7=r0;
r0=LD(u32,4,(44u+r4),5698165u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5698169u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5698170u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,5698171u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5698176u);r4=p;}
r3=r2;
{u32 t=6989776u,p=r4-4;ST(u32,4,p,5698185u,5698180u);r4=p;pc=t;goto out;}
L56f289:steps+=5;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5698185u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5698186u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5698187u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5698188u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5698194u,5698189u);r4=p;pc=t;goto out;}
L56f292:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5698201u,5698196u);r4=p;pc=t;goto out;}
L56f299:steps+=9;
r1=LD(u32,4,(76u+r4),5698201u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5698205u);r4=p;}
r1=LD(u32,4,(76u+r4),5698206u);
ST(u32,4,(28u+r4),r0,5698210u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5698215u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5698216u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5698217u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5698223u,5698218u);r4=p;pc=t;goto out;}
L56f2af:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5698230u,5698225u);r4=p;pc=t;goto out;}
L56f2b6:steps+=7;
r2=LD(u32,4,(92u+r4),5698230u);
r1=r0;
r0=LD(u32,4,(0u+r2),5698236u);
r2=LD(u32,4,(84u+r4),5698238u);
{u32 x=r1,y=(LD(u32,4,(56u+r4),5698242u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L56f58d;
L56f2ce:steps+=2;
{u32 x=LD(u32,4,(36u+r4),5698254u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L56f841;
L56f2d9:steps+=12;
r0=LD(u32,4,(108u+r4),5698265u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(72u+r4),r0,5698270u);
r0=LD(u32,4,(112u+r4),5698274u);
ST(u32,4,(76u+r4),r2,5698278u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(40u+r4),r0,5698283u);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=(65535u+r6);
ST(u32,4,(44u+r4),r2,5698299u);
ST(u32,4,(20u+r4),r1,5698303u);
ST(u32,4,(12u+r4),r0,5698307u);
L56f307:steps+=15;
r7=LD(u32,4,(12u+r4),5698311u);
r1=LD(u32,4,(76u+r4),5698315u);
{u32 x=LD(u32,4,(36u+r4),5698319u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r4),z,5698319u);}
{u32 x=r7,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=r7;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5698335u);r4=p;}
r3=r0;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5698338u);r4=p;}
ST(u32,4,(180u+r4),r2,5698339u);
r2=LD(u32,4,(80u+r4),5698346u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5698350u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5698351u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5698357u,5698352u);r4=p;pc=t;goto out;}
L56f335:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5698364u,5698359u);r4=p;pc=t;goto out;}
L56f33c:steps+=10;
{u32 x=r0,y=(LD(u32,4,(68u+r4),5698364u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(44u+r4),5698368u);
r2=LD(u32,4,(40u+r4),5698372u);
ST(u32,4,(120u+r4),r0,5698376u);
r0=LD(u32,4,(172u+r4),5698380u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5698387u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5698388u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5698389u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5698390u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5698396u,5698391u);r4=p;pc=t;goto out;}
L56f35c:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5698403u,5698398u);r4=p;pc=t;goto out;}
L56f363:steps+=13;
r2=LD(u32,4,(64u+r4),5698403u);
{u32 x=r0,y=(LD(u32,4,(60u+r4),5698407u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r7;
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r3=(0u+r2+(r1<<2));
r2=LD(u32,4,(20u+r4),5698419u);
{u32 x=r2,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r0,5698436u);
ST(u32,4,(56u+r4),r3,5698440u);
if(((sf^of)|zf))goto L56f53f;
L56f392:steps+=9;
r1=LD(u32,4,(120u+r4),5698450u);
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(164u+r4),5698457u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(156u+r4),5698473u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(96u+r4),r2,5698480u);
if(!cf)goto L56f3c2;
L56f3b6:steps+=3;
r1=LD(u32,4,(160u+r4),5698486u);
r0=LD(u32,4,(0u+r1+(r0<<2)),5698493u);
goto L56f3c4;
L56f3c2:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L56f3c4:steps+=20;
r7=LD(u32,4,(24u+r5),5698500u);
r6=LD(u32,4,(0u+r7),5698503u);
r1=r0;
{i64 p=(i64)(i32)(r6)*(i64)(i32)(255u);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
ST(u32,4,(52u+r4),r0,5698513u);
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(8u+r7),5698523u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(4u+r7),5698532u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u8,1,(52u+r4),5698549u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(12u+r7),5698554u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(8u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r6,y=(240u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L56f510;
L56f417:steps+=64;
r3=LD(u32,4,(0u+r3),5698583u);
r7=r3;
{u32 k=(24u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r2=256u;
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=256u;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u32,4,(144u+r4),r3,5698610u);
ST(u32,4,(52u+r4),r2,5698617u);
r3=256u;
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=LD(u32,4,(144u+r4),5698628u);
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r2=r1;
{u32 x=r2,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r2,y=(4278190080u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5698675u;if(X->exec(X->cpu,1,897648164864ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5698675u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(56u+r4),5698677u);
r2=LD(u8,1,(0u+r2),5698681u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
ST(u32,4,(28u+r4),r3,5698687u);
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(144u+r4),r0,5698696u);
r0=((r2>>8)&255u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(52u+r4),5698706u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r2=((r1>>0)&255u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r2,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5698727u;if(X->exec(X->cpu,1,897648164864ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5698727u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(144u+r4),5698729u);
r3=LD(u32,4,(56u+r4),5698736u);
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(255u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=LD(u32,4,(0u+r3),5698762u);
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(52u+r4),5698780u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(28u+r4),5698787u);
ST(u32,4,(144u+r4),r2,5698791u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5698800u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5698800u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(144u+r4),5698802u);
{u32 x=r1,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(24u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L56f508:steps+=3;
ST(u32,4,(0u+r3),r2,5698824u);
r2=LD(u32,4,(96u+r4),5698826u);
goto L56f518;
L56f510:steps+=2;
{u32 x=r1,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r3),r1,5698838u);
L56f518:steps+=9;
r0=LD(u32,4,(16u+r4),5698840u);
r1=LD(u32,4,(108u+r4),5698844u);
{u32 x=r0,y=(LD(u32,4,(112u+r4),5698848u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(120u+r4),5698852u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(120u+r4),z,5698852u);}
{u32 x=r3,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(56u+r4),r3,5698861u);
ST(u32,4,(16u+r4),r0,5698865u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=5698450u;goto out_flags;}goto L56f392;}
L56f53b:steps+=1;
r6=LD(u32,4,(116u+r4),5698875u);
L56f53f:steps+=16;
r0=LD(u32,4,(152u+r4),5698879u);
{u32 x=LD(u32,4,(12u+r4),5698886u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(12u+r4),z,5698886u);}
r2=LD(u32,4,(24u+r4),5698890u);
r1=LD(u32,4,(132u+r4),5698894u);
{u32 x=LD(u32,4,(20u+r4),5698901u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,5698901u);}
{u32 x=LD(u32,4,(60u+r4),5698905u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r4),z,5698905u);}
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=LD(u32,4,(140u+r4),5698911u);
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(64u+r4),5698922u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(64u+r4),z,5698922u);}
r0=LD(u32,4,(136u+r4),5698926u);
{u32 x=LD(u32,4,(68u+r4),5698933u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r4),z,5698933u);}
{u32 x=LD(u32,4,(36u+r4),5698937u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(116u+r4),r6,5698942u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=5698311u;goto out_flags;}goto L56f307;}
L56f588:steps+=1;
goto L56f841;
L56f58d:steps+=1;
if(((sf^of)|zf))goto L56f841;
L56f593:steps+=2;
{u32 x=LD(u32,4,(36u+r4),5698963u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L56f841;
L56f59e:steps+=12;
r0=LD(u32,4,(108u+r4),5698974u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(72u+r4),r0,5698979u);
r0=LD(u32,4,(112u+r4),5698983u);
ST(u32,4,(76u+r4),r2,5698987u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(44u+r4),r2,5698992u);
r2=(65535u+r6);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(40u+r4),r0,5699008u);
ST(u32,4,(120u+r4),r2,5699012u);
ST(u32,4,(56u+r4),r1,5699016u);
L56f5cc:steps+=15;
r7=LD(u32,4,(56u+r4),5699020u);
r1=LD(u32,4,(72u+r4),5699024u);
{u32 x=LD(u32,4,(36u+r4),5699028u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r4),z,5699028u);}
{u32 x=r7,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=r7;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5699044u);r4=p;}
r3=r0;
r0=LD(u32,4,(80u+r4),5699047u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5699051u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5699052u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5699053u);r4=p;}
ST(u32,4,(188u+r4),r2,5699054u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5699066u,5699061u);r4=p;pc=t;goto out;}
L56f5fa:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5699073u,5699068u);r4=p;pc=t;goto out;}
L56f601:steps+=10;
{u32 x=r0,y=(LD(u32,4,(68u+r4),5699073u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(172u+r4),5699077u);
r1=LD(u32,4,(40u+r4),5699084u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5699088u);r4=p;}
ST(u32,4,(16u+r4),r0,5699089u);
r0=LD(u32,4,(48u+r4),5699093u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5699097u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5699098u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5699099u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5699105u,5699100u);r4=p;pc=t;goto out;}
L56f621:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5699112u,5699107u);r4=p;pc=t;goto out;}
L56f628:steps+=13;
r1=LD(u32,4,(64u+r4),5699112u);
{u32 x=r0,y=(LD(u32,4,(60u+r4),5699116u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=r7;
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r3=(0u+r1+(r2<<2));
r2=LD(u32,4,(120u+r4),5699128u);
{u32 x=r2,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r0,5699145u);
ST(u32,4,(20u+r4),r3,5699149u);
if(((sf^of)|zf))goto L56f7f8;
L56f657:steps+=9;
r1=LD(u32,4,(12u+r4),5699159u);
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(164u+r4),5699166u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(156u+r4),5699182u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(144u+r4),r2,5699189u);
if(!cf)goto L56f68a;
L56f67e:steps+=3;
r1=LD(u32,4,(160u+r4),5699198u);
r0=LD(u32,4,(0u+r1+(r0<<2)),5699205u);
goto L56f68c;
L56f68a:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L56f68c:steps+=20;
r7=LD(u32,4,(24u+r5),5699212u);
r6=LD(u32,4,(0u+r7),5699215u);
r1=r0;
{i64 p=(i64)(i32)(r6)*(i64)(i32)(255u);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
ST(u32,4,(28u+r4),r0,5699225u);
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(8u+r7),5699235u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(4u+r7),5699244u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u8,1,(28u+r4),5699261u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(12u+r7),5699266u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(8u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r6,y=(240u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L56f7c9;
L56f6df:steps+=64;
r3=LD(u32,4,(0u+r3),5699295u);
r7=r3;
{u32 k=(24u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r2=256u;
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=256u;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u32,4,(96u+r4),r3,5699322u);
ST(u32,4,(28u+r4),r2,5699326u);
r3=256u;
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=LD(u32,4,(96u+r4),5699337u);
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r2=r1;
{u32 x=r2,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r2,y=(4278190080u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5699381u;if(X->exec(X->cpu,1,897648164864ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5699381u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(20u+r4),5699383u);
r2=LD(u8,1,(0u+r2),5699387u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
ST(u32,4,(52u+r4),r3,5699393u);
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(96u+r4),r0,5699402u);
r0=((r2>>8)&255u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(28u+r4),5699409u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r2=((r1>>0)&255u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r2,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5699430u;if(X->exec(X->cpu,1,897648164864ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5699430u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(96u+r4),5699432u);
r3=LD(u32,4,(20u+r4),5699436u);
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(255u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=LD(u32,4,(0u+r3),5699462u);
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(28u+r4),5699480u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(52u+r4),5699487u);
ST(u32,4,(96u+r4),r2,5699491u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5699497u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5699497u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(96u+r4),5699499u);
{u32 x=r1,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(24u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L56f7be:steps+=3;
ST(u32,4,(0u+r3),r2,5699518u);
r2=LD(u32,4,(144u+r4),5699520u);
goto L56f7d1;
L56f7c9:steps+=2;
{u32 x=r1,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r3),r1,5699535u);
L56f7d1:steps+=9;
r0=LD(u32,4,(16u+r4),5699537u);
r1=LD(u32,4,(108u+r4),5699541u);
{u32 x=r0,y=(LD(u32,4,(112u+r4),5699545u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(12u+r4),5699549u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(12u+r4),z,5699549u);}
{u32 x=r3,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r3,5699558u);
ST(u32,4,(16u+r4),r0,5699562u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=5699159u;goto out_flags;}goto L56f657;}
L56f7f4:steps+=1;
r6=LD(u32,4,(116u+r4),5699572u);
L56f7f8:steps+=16;
r0=LD(u32,4,(152u+r4),5699576u);
{u32 x=LD(u32,4,(120u+r4),5699583u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(120u+r4),z,5699583u);}
r2=LD(u32,4,(24u+r4),5699587u);
r1=LD(u32,4,(132u+r4),5699591u);
{u32 x=LD(u32,4,(56u+r4),5699598u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(56u+r4),z,5699598u);}
{u32 x=LD(u32,4,(60u+r4),5699602u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r4),z,5699602u);}
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=LD(u32,4,(140u+r4),5699608u);
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(64u+r4),5699619u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(64u+r4),z,5699619u);}
r0=LD(u32,4,(136u+r4),5699623u);
{u32 x=LD(u32,4,(68u+r4),5699630u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r4),z,5699630u);}
{u32 x=LD(u32,4,(36u+r4),5699634u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(116u+r4),r6,5699639u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=5699020u;goto out_flags;}goto L56f5cc;}
L56f841:steps+=1;
r3=LD(u32,4,(92u+r4),5699649u);
L56f845:steps+=4;
r0=LD(u32,4,(32u+r4),5699653u);
{u32 x=r0,y=(LD(u32,4,(88u+r4),5699657u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(36u+r4),r0,5699661u);
if(zf)goto L56fe3d;
L56f857:steps+=12;
r1=LD(u32,4,(4u+r3),5699671u);
r7=LD(u32,4,(128u+r4),5699674u);
r0=LD(u32,4,(4u+r7),5699681u);
r3=LD(u32,4,(0u+r3),5699684u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5699689u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5699690u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,5699691u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5699696u);r4=p;}
ST(u32,4,(112u+r4),r1,5699698u);
{u32 t=6989776u,p=r4-4;ST(u32,4,p,5699707u,5699702u);r4=p;pc=t;goto out;}
L56f87b:steps+=12;
r1=r0;
r0=r2;
ST(u32,4,(32u+r4),r0,5699711u);
r0=LD(u32,4,(0u+r7),5699715u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5699720u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5699721u);r4=p;}
r0=LD(u32,4,(40u+r4),5699722u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5699726u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5699727u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5699733u,5699728u);r4=p;pc=t;goto out;}
L56f895:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5699740u,5699735u);r4=p;pc=t;goto out;}
L56f89c:steps+=8;
r1=r0;
r0=LD(u32,4,(88u+r4),5699742u);
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(96u+r4),5699749u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(52u+r4),r1,5699753u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5699757u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5699757u;}LOAD_REGS;LOAD_FLAGS;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5699766u,5699761u);r4=p;pc=t;goto out;}
L56f8b6:steps+=5;
r1=r0;
r0=LD(u32,4,(84u+r4),5699768u);
{u32 x=r1,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L56fb80;
L56f8c6:steps+=2;
{u32 x=LD(u32,4,(36u+r4),5699782u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L56fe3d;
L56f8d1:steps+=15;
r0=LD(u32,4,(108u+r4),5699793u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(72u+r4),r0,5699798u);
r0=LD(u32,4,(112u+r4),5699802u);
ST(u32,4,(76u+r4),r2,5699806u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(44u+r4),r2,5699817u);
r2=LD(u32,4,(140u+r4),5699821u);
ST(u32,4,(40u+r4),r0,5699828u);
ST(u32,4,(16u+r4),r1,5699832u);
r0=(0u+(r2<<2));
r1=(65535u+r6);
ST(u32,4,(120u+r4),r0,5699849u);
ST(u32,4,(12u+r4),r1,5699853u);
L56f911:steps+=15;
r3=LD(u32,4,(12u+r4),5699857u);
{u32 x=LD(u32,4,(36u+r4),5699861u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r4),z,5699861u);}
{u32 x=r3,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=r3;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5699877u);r4=p;}
r7=r0;
r0=LD(u32,4,(76u+r4),5699880u);
ST(u32,4,(176u+r4),r2,5699884u);
r2=LD(u32,4,(80u+r4),5699891u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5699895u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5699896u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5699897u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5699903u,5699898u);r4=p;pc=t;goto out;}
L56f93f:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5699910u,5699905u);r4=p;pc=t;goto out;}
L56f946:steps+=10;
r1=LD(u32,4,(172u+r4),5699910u);
{u32 x=r0,y=(LD(u32,4,(68u+r4),5699917u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(44u+r4),5699921u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5699925u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5699926u);r4=p;}
ST(u32,4,(96u+r4),r0,5699927u);
r0=LD(u32,4,(48u+r4),5699931u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5699935u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5699936u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5699942u,5699937u);r4=p;pc=t;goto out;}
L56f966:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5699949u,5699944u);r4=p;pc=t;goto out;}
L56f96d:steps+=13;
r2=LD(u32,4,(64u+r4),5699949u);
{u32 x=r0,y=(LD(u32,4,(60u+r4),5699953u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r3;
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r7=(0u+r2+(r1<<2));
r2=LD(u32,4,(16u+r4),5699965u);
{u32 x=r2,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,5699982u);
ST(u32,4,(84u+r4),r7,5699986u);
if(((sf^of)|zf))goto L56fb37;
L56f99c:steps+=9;
r1=LD(u32,4,(88u+r4),5699996u);
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(164u+r4),5700003u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(156u+r4),5700019u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(96u+r4),r2,5700026u);
if(!cf)goto L56f9cc;
L56f9c0:steps+=3;
r1=LD(u32,4,(160u+r4),5700032u);
r0=LD(u32,4,(0u+r1+(r0<<2)),5700039u);
goto L56f9ce;
L56f9cc:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L56f9ce:steps+=20;
r3=LD(u32,4,(24u+r5),5700046u);
r6=LD(u32,4,(0u+r3),5700049u);
r1=r0;
{i64 p=(i64)(i32)(r6)*(i64)(i32)(255u);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
ST(u32,4,(24u+r4),r0,5700059u);
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(8u+r3),5700069u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(4u+r3),5700078u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u8,1,(24u+r4),5700095u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(12u+r3),5700100u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(8u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r6,y=(240u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L56fb08;
L56fa21:steps+=64;
r7=LD(u32,4,(0u+r7),5700129u);
r3=r7;
{u32 k=(24u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
r2=256u;
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=256u;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u32,4,(32u+r4),r7,5700156u);
ST(u32,4,(24u+r4),r2,5700160u);
r7=256u;
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=LD(u32,4,(32u+r4),5700171u);
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r2=r1;
{u32 x=r2,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r2,y=(4278190080u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5700215u;if(X->exec(X->cpu,1,1997159792640ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5700215u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(84u+r4),5700217u);
r2=LD(u8,1,(0u+r2),5700221u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
ST(u32,4,(28u+r4),r7,5700227u);
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(32u+r4),r0,5700236u);
r0=((r2>>8)&255u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(24u+r4),5700243u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r2=((r1>>0)&255u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r2,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5700264u;if(X->exec(X->cpu,1,1997159792640ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5700264u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(32u+r4),5700266u);
r7=LD(u32,4,(84u+r4),5700270u);
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(255u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=LD(u32,4,(0u+r7),5700296u);
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(24u+r4),5700314u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(28u+r4),5700321u);
ST(u32,4,(32u+r4),r2,5700325u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5700331u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5700331u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(32u+r4),5700333u);
{u32 x=r1,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(24u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L56fb00:steps+=3;
ST(u32,4,(0u+r7),r2,5700352u);
r2=LD(u32,4,(96u+r4),5700354u);
goto L56fb10;
L56fb08:steps+=2;
{u32 x=r1,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r7),r1,5700366u);
L56fb10:steps+=9;
r0=LD(u32,4,(20u+r4),5700368u);
r1=LD(u32,4,(108u+r4),5700372u);
{u32 x=r0,y=(LD(u32,4,(112u+r4),5700376u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(88u+r4),5700380u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(88u+r4),z,5700380u);}
{u32 x=r7,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(84u+r4),r7,5700389u);
ST(u32,4,(20u+r4),r0,5700393u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=5699996u;goto out_flags;}goto L56f99c;}
L56fb33:steps+=1;
r6=LD(u32,4,(116u+r4),5700403u);
L56fb37:steps+=14;
r0=LD(u32,4,(152u+r4),5700407u);
r2=LD(u32,4,(52u+r4),5700414u);
{u32 x=LD(u32,4,(12u+r4),5700418u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(12u+r4),z,5700418u);}
{u32 x=LD(u32,4,(16u+r4),5700422u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,5700422u);}
r1=LD(u32,4,(136u+r4),5700426u);
r2=LD(u32,4,(132u+r4),5700433u);
{u32 x=LD(u32,4,(68u+r4),5700440u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r4),z,5700440u);}
{u32 x=LD(u32,4,(60u+r4),5700444u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r4),z,5700444u);}
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=LD(u32,4,(120u+r4),5700450u);
{u32 x=LD(u32,4,(64u+r4),5700454u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(64u+r4),z,5700454u);}
{u32 x=LD(u32,4,(36u+r4),5700458u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(116u+r4),r6,5700463u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=5699857u;goto out_flags;}goto L56f911;}
L56fb79:steps+=6;
{u32 x=LD(u32,4,r4,5700473u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5700474u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5700475u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5700478u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5700479u);r4+=4;goto out;}
L56fb80:steps+=1;
if(((sf^of)|zf))goto L56fe3d;
L56fb86:steps+=2;
{u32 x=LD(u32,4,(36u+r4),5700486u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L56fe3d;
L56fb91:steps+=15;
r0=LD(u32,4,(108u+r4),5700497u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(72u+r4),r0,5700502u);
r0=LD(u32,4,(112u+r4),5700506u);
ST(u32,4,(76u+r4),r2,5700510u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(40u+r4),r0,5700515u);
r0=LD(u32,4,(140u+r4),5700519u);
ST(u32,4,(44u+r4),r2,5700526u);
r2=(0u+(r0<<2));
r0=(65535u+r6);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(120u+r4),r2,5700549u);
ST(u32,4,(12u+r4),r0,5700553u);
ST(u32,4,(16u+r4),r1,5700557u);
L56fbd1:steps+=16;
r7=LD(u32,4,(16u+r4),5700561u);
r1=LD(u32,4,(76u+r4),5700565u);
{u32 x=LD(u32,4,(36u+r4),5700569u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r4),z,5700569u);}
{u32 x=r7,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=r7;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r3=r0;
r0=LD(u32,4,(72u+r4),5700587u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5700591u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5700592u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5700593u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5700594u);r4=p;}
ST(u32,4,(48u+r4),r7,5700595u);
ST(u32,4,(188u+r4),r2,5700599u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5700611u,5700606u);r4=p;pc=t;goto out;}
L56fc03:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5700618u,5700613u);r4=p;pc=t;goto out;}
L56fc0a:steps+=10;
{u32 x=r0,y=(LD(u32,4,(68u+r4),5700618u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(44u+r4),5700622u);
r2=LD(u32,4,(40u+r4),5700626u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5700630u);r4=p;}
ST(u32,4,(92u+r4),r0,5700631u);
r0=LD(u32,4,(176u+r4),5700635u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5700642u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5700643u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5700644u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5700650u,5700645u);r4=p;pc=t;goto out;}
L56fc2a:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5700657u,5700652u);r4=p;pc=t;goto out;}
L56fc31:steps+=12;
r1=LD(u32,4,(64u+r4),5700657u);
{u32 x=r0,y=(LD(u32,4,(60u+r4),5700661u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(16u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r3=(0u+r1+(r7<<2));
r7=LD(u32,4,(12u+r4),5700671u);
{u32 x=r7,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(LD(u32,4,(32u+r4),5700681u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(20u+r4),r0,5700685u);
{u32 k=(16u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(84u+r4),r3,5700694u);
if(((sf^of)|zf))goto L56fdfb;
L56fc60:steps+=9;
r2=LD(u32,4,(88u+r4),5700704u);
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(164u+r4),5700711u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(16u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(156u+r4),5700727u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(96u+r4),r7,5700734u);
if(!cf)goto L56fc90;
L56fc84:steps+=3;
r1=LD(u32,4,(160u+r4),5700740u);
r0=LD(u32,4,(0u+r1+(r0<<2)),5700747u);
goto L56fc92;
L56fc90:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L56fc92:steps+=20;
r2=LD(u32,4,(24u+r5),5700754u);
r6=LD(u32,4,(0u+r2),5700757u);
r1=r0;
{i64 p=(i64)(i32)(r6)*(i64)(i32)(255u);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
ST(u32,4,(24u+r4),r0,5700767u);
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(8u+r2),5700777u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(4u+r2),5700786u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u8,1,(24u+r4),5700803u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(12u+r2),5700808u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(8u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r6,y=(240u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L56fdcc;
L56fce5:steps+=64;
r3=LD(u32,4,(0u+r3),5700837u);
r7=r3;
{u32 k=(24u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r2=256u;
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=256u;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u32,4,(32u+r4),r3,5700864u);
ST(u32,4,(24u+r4),r2,5700868u);
r3=256u;
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=LD(u32,4,(32u+r4),5700879u);
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r2=r1;
{u32 x=r2,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r2,y=(4278190080u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5700923u;if(X->exec(X->cpu,1,897648164864ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5700923u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(84u+r4),5700925u);
r2=LD(u8,1,(0u+r2),5700929u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
ST(u32,4,(28u+r4),r3,5700935u);
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(32u+r4),r0,5700944u);
r0=((r2>>8)&255u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(24u+r4),5700951u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r2=((r1>>0)&255u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r2,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5700972u;if(X->exec(X->cpu,1,897648164864ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5700972u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(32u+r4),5700974u);
r3=LD(u32,4,(84u+r4),5700978u);
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(255u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=LD(u32,4,(0u+r3),5701004u);
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(24u+r4),5701022u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(28u+r4),5701029u);
ST(u32,4,(32u+r4),r2,5701033u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5701039u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5701039u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(32u+r4),5701041u);
r7=LD(u32,4,(96u+r4),5701045u);
{u32 x=r1,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(24u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L56fdc6:steps+=3;
{u32 x=r2,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(0u+r3),r2,5701064u);
goto L56fdd4;
L56fdcc:steps+=2;
{u32 x=r1,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r3),r1,5701074u);
L56fdd4:steps+=9;
r0=LD(u32,4,(20u+r4),5701076u);
r1=LD(u32,4,(108u+r4),5701080u);
{u32 x=r0,y=(LD(u32,4,(112u+r4),5701084u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(88u+r4),5701088u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(88u+r4),z,5701088u);}
{u32 x=r3,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(84u+r4),r3,5701097u);
ST(u32,4,(20u+r4),r0,5701101u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=5700704u;goto out_flags;}goto L56fc60;}
L56fdf7:steps+=1;
r6=LD(u32,4,(116u+r4),5701111u);
L56fdfb:steps+=14;
r0=LD(u32,4,(152u+r4),5701115u);
r2=LD(u32,4,(52u+r4),5701122u);
{u32 x=LD(u32,4,(12u+r4),5701126u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(12u+r4),z,5701126u);}
{u32 x=LD(u32,4,(16u+r4),5701130u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,5701130u);}
r1=LD(u32,4,(136u+r4),5701134u);
r2=LD(u32,4,(132u+r4),5701141u);
{u32 x=LD(u32,4,(68u+r4),5701148u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r4),z,5701148u);}
{u32 x=LD(u32,4,(60u+r4),5701152u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r4),z,5701152u);}
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=LD(u32,4,(120u+r4),5701158u);
{u32 x=LD(u32,4,(64u+r4),5701162u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(64u+r4),z,5701162u);}
{u32 x=LD(u32,4,(36u+r4),5701166u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(116u+r4),r6,5701171u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=5700561u;goto out_flags;}goto L56fbd1;}
L56fe3d:steps+=6;
{u32 x=LD(u32,4,r4,5701181u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5701182u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5701183u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5701186u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5701187u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
