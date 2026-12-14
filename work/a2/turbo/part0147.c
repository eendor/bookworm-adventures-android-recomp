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
u32 a2_f680d50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6819152u:goto L680d50;
case 6819166u:goto L680d5e;
case 6819171u:goto L680d63;
case 6819176u:goto L680d68;
case 6819185u:goto L680d71;
case 6819215u:goto L680d8f;
case 6819230u:goto L680d9e;
case 6819241u:goto L680da9;
case 6819262u:goto L680dbe;
case 6819271u:goto L680dc7;
case 6819291u:goto L680ddb;
case 6819298u:goto L680de2;
case 6819301u:goto L680de5;
case 6819306u:goto L680dea;
case 6819314u:goto L680df2;
case 6819322u:goto L680dfa;
case 6819326u:goto L680dfe;
default:goto out_flags;}
L680d50:steps+=8;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6819152u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6819153u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6819154u);r4=p;}
r3=r0;
r7=r1;
r0=LD(u32,4,(0u+r7),6819159u);
{u32 x=r0,y=(7u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L680dbe;
L680d5e:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L680d8f;
L680d63:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf)goto L680de5;
L680d68:steps+=3;
r0=r3;
r1=r6;
{u32 t=6818720u,p=r4-4;ST(u32,4,p,6819185u,6819180u);r4=p;pc=t;goto out;}
L680d71:steps+=12;
r1=LD(u32,4,(12u+r6),6819185u);
r2=LD(u32,4,(8u+r1),6819188u);
r1=LD(u32,4,(4u+r7),6819191u);
{u32 k=(9u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(LD(u32,4,(8u+r7),6819197u))&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6819200u);r4=p;}
{u32 k=(9u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(6u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(40u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6819212u);r4=p;}
goto L680ddb;
L680d8f:steps+=4;
r0=r7;
r1=r6;
ST(u32,4,(0u+r7),4u,6819219u);
{u32 t=6818720u,p=r4-4;ST(u32,4,p,6819230u,6819225u);r4=p;pc=t;goto out;}
L680d9e:steps+=4;
r7=r0;
r0=r3;
r1=r6;
{u32 t=6818720u,p=r4-4;ST(u32,4,p,6819241u,6819236u);r4=p;pc=t;goto out;}
L680da9:steps+=9;
r2=LD(u32,4,(12u+r6),6819241u);
r1=LD(u32,4,(8u+r2),6819244u);
{u32 k=(9u)&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(6u)&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6819255u);r4=p;}
{u32 x=r7,y=(40u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6819259u);r4=p;}
goto L680ddb;
L680dbe:steps+=3;
r0=r3;
r1=r6;
{u32 t=6818640u,p=r4-4;ST(u32,4,p,6819271u,6819266u);r4=p;pc=t;goto out;}
L680dc7:steps+=8;
r2=LD(u32,4,(12u+r6),6819271u);
r1=LD(u32,4,(8u+r2),6819274u);
{u32 k=(18u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(4u+r7),6819280u))&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6819283u);r4=p;}
{u32 k=(6u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(39u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6819290u);r4=p;}
L680ddb:steps+=2;
r0=r6;
{u32 t=6822048u,p=r4-4;ST(u32,4,p,6819298u,6819293u);r4=p;pc=t;goto out;}
L680de2:steps+=1;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L680de5:steps+=2;
{u32 x=LD(u32,4,(0u+r3),6819301u),y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L680dfe;
L680dea:steps+=3;
r3=LD(u32,4,(4u+r3),6819306u);
{u32 x=r3,y=(LD(u32,4,(52u+r6),6819309u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L680dfe;
L680df2:steps+=2;
{u32 x=r3,y=(250u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L680dfe;
L680dfa:steps+=1;
{u32 x=LD(u32,4,(36u+r6),6819322u),y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r6),z,6819322u);}
L680dfe:steps+=4;
{u32 x=LD(u32,4,r4,6819326u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6819327u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6819328u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6819329u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f680e10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6819344u:goto L680e10;
case 6819358u:goto L680e1e;
case 6819363u:goto L680e23;
case 6819368u:goto L680e28;
case 6819377u:goto L680e31;
case 6819407u:goto L680e4f;
case 6819422u:goto L680e5e;
case 6819433u:goto L680e69;
case 6819454u:goto L680e7e;
case 6819463u:goto L680e87;
case 6819483u:goto L680e9b;
case 6819490u:goto L680ea2;
case 6819493u:goto L680ea5;
case 6819498u:goto L680eaa;
case 6819506u:goto L680eb2;
case 6819514u:goto L680eba;
case 6819518u:goto L680ebe;
default:goto out_flags;}
L680e10:steps+=8;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6819344u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6819345u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6819346u);r4=p;}
r3=r0;
r7=r1;
r0=LD(u32,4,(0u+r7),6819351u);
{u32 x=r0,y=(7u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L680e7e;
L680e1e:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L680e4f;
L680e23:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf)goto L680ea5;
L680e28:steps+=3;
r0=r3;
r1=r6;
{u32 t=6818720u,p=r4-4;ST(u32,4,p,6819377u,6819372u);r4=p;pc=t;goto out;}
L680e31:steps+=12;
r1=LD(u32,4,(12u+r6),6819377u);
r2=LD(u32,4,(8u+r1),6819380u);
r1=LD(u32,4,(4u+r7),6819383u);
{u32 k=(9u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(LD(u32,4,(8u+r7),6819389u))&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6819392u);r4=p;}
{u32 k=(9u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(6u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(38u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6819404u);r4=p;}
goto L680e9b;
L680e4f:steps+=4;
r0=r7;
r1=r6;
ST(u32,4,(0u+r7),4u,6819411u);
{u32 t=6818720u,p=r4-4;ST(u32,4,p,6819422u,6819417u);r4=p;pc=t;goto out;}
L680e5e:steps+=4;
r7=r0;
r0=r3;
r1=r6;
{u32 t=6818720u,p=r4-4;ST(u32,4,p,6819433u,6819428u);r4=p;pc=t;goto out;}
L680e69:steps+=9;
r2=LD(u32,4,(12u+r6),6819433u);
r1=LD(u32,4,(8u+r2),6819436u);
{u32 k=(9u)&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(6u)&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6819447u);r4=p;}
{u32 x=r7,y=(38u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6819451u);r4=p;}
goto L680e9b;
L680e7e:steps+=3;
r0=r3;
r1=r6;
{u32 t=6818640u,p=r4-4;ST(u32,4,p,6819463u,6819458u);r4=p;pc=t;goto out;}
L680e87:steps+=8;
r2=LD(u32,4,(12u+r6),6819463u);
r1=LD(u32,4,(8u+r2),6819466u);
{u32 k=(18u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(4u+r7),6819472u))&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6819475u);r4=p;}
{u32 k=(6u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(37u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6819482u);r4=p;}
L680e9b:steps+=2;
r0=r6;
{u32 t=6822048u,p=r4-4;ST(u32,4,p,6819490u,6819485u);r4=p;pc=t;goto out;}
L680ea2:steps+=1;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L680ea5:steps+=2;
{u32 x=LD(u32,4,(0u+r3),6819493u),y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L680ebe;
L680eaa:steps+=3;
r3=LD(u32,4,(4u+r3),6819498u);
{u32 x=r3,y=(LD(u32,4,(52u+r6),6819501u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L680ebe;
L680eb2:steps+=2;
{u32 x=r3,y=(250u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L680ebe;
L680eba:steps+=1;
{u32 x=LD(u32,4,(36u+r6),6819514u),y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r6),z,6819514u);}
L680ebe:steps+=4;
{u32 x=LD(u32,4,r4,6819518u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6819519u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6819520u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6819521u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f680ed0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6819536u:goto L680ed0;
case 6819555u:goto L680ee3;
case 6819560u:goto L680ee8;
case 6819568u:goto L680ef0;
case 6819576u:goto L680ef8;
case 6819585u:goto L680f01;
case 6819590u:goto L680f06;
case 6819597u:goto L680f0d;
case 6819602u:goto L680f12;
case 6819610u:goto L680f1a;
case 6819617u:goto L680f21;
case 6819621u:goto L680f25;
case 6819637u:goto L680f35;
case 6819644u:goto L680f3c;
case 6819657u:goto L680f49;
case 6819660u:goto L680f4c;
case 6819673u:goto L680f59;
case 6819707u:goto L680f7b;
case 6819716u:goto L680f84;
case 6819724u:goto L680f8c;
case 6819731u:goto L680f93;
case 6819735u:goto L680f97;
default:goto out_flags;}
L680ed0:steps+=9;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6819536u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6819537u);r4=p;}
r5=LD(u32,4,(12u+r4),6819538u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6819542u);r4=p;}
r3=r1;
r6=r0;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6819547u);r4=p;}
r0=r3;
{u32 t=6817552u,p=r4-4;ST(u32,4,p,6819555u,6819550u);r4=p;pc=t;goto out;}
L680ee3:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6819555u),y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L680f06;
L680ee8:steps+=3;
r0=LD(u32,4,(12u+r6),6819560u);
{u32 x=r0,y=(LD(u32,4,(16u+r6),6819563u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L680f0d;
L680ef0:steps+=3;
r0=LD(u32,4,(4u+r6),6819568u);
{u32 x=r0,y=(LD(u32,4,(52u+r3),6819571u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L680f06;
L680ef8:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6819576u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6819577u);r4=p;}
r0=r3;
{u32 t=6818224u,p=r4-4;ST(u32,4,p,6819585u,6819580u);r4=p;pc=t;goto out;}
L680f01:steps+=2;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L680f0d;
L680f06:steps+=2;
r0=r6;
{u32 t=6818528u,p=r4-4;ST(u32,4,p,6819597u,6819592u);r4=p;pc=t;goto out;}
L680f0d:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6819597u),y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L680f25;
L680f12:steps+=3;
r0=LD(u32,4,(4u+r6),6819602u);
{u32 x=r0,y=(LD(u32,4,(52u+r3),6819605u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L680f25;
L680f1a:steps+=2;
{u32 x=r0,y=(250u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L680f25;
L680f21:steps+=1;
{u32 x=LD(u32,4,(36u+r3),6819617u),y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r3),z,6819617u);}
L680f25:steps+=6;
r1=LD(u32,4,(0u+r3),6819621u);
r7=LD(u32,4,(36u+r3),6819623u);
r2=LD(u8,1,(79u+r1),6819626u);
r0=(2u+r7);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L680f4c;
L680f35:steps+=2;
{u32 x=r0,y=(250u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L680f49;
L680f3c:steps+=3;
r6=LD(u32,4,(12u+r3),6819644u);
r7=7428420u;
{pc=6808768u;goto out_flags;}
L680f49:steps+=1;
ST(u8,1,(79u+r1),((r0>>0)&255u),6819657u);
L680f4c:steps+=4;
{u32 x=LD(u32,4,(36u+r3),6819660u),y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r3),z,6819660u);}
r0=r5;
r1=r3;
{u32 t=6818720u,p=r4-4;ST(u32,4,p,6819673u,6819668u);r4=p;pc=t;goto out;}
L680f59:steps+=13;
r1=LD(u32,4,(12u+r3),6819673u);
r2=LD(u32,4,(8u+r1),6819676u);
r1=r7;
{u32 k=(9u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(LD(u32,4,(4u+r6),6819684u))&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6819687u);r4=p;}
{u32 k=(9u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(6u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(11u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6819699u);r4=p;}
r0=r3;
{u32 t=6822048u,p=r4-4;ST(u32,4,p,6819707u,6819702u);r4=p;pc=t;goto out;}
L680f7b:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(0u+r5),6819710u),y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L680f97;
L680f84:steps+=3;
r0=LD(u32,4,(4u+r5),6819716u);
{u32 x=r0,y=(LD(u32,4,(52u+r3),6819719u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L680f97;
L680f8c:steps+=2;
{u32 x=r0,y=(250u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L680f97;
L680f93:steps+=1;
{u32 x=LD(u32,4,(36u+r3),6819731u),y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r3),z,6819731u);}
L680f97:steps+=7;
ST(u32,4,(4u+r6),r7,6819735u);
{u32 x=LD(u32,4,r4,6819738u);r4+=4;r7=x;}
ST(u32,4,(0u+r6),12u,6819739u);
{u32 x=LD(u32,4,r4,6819745u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6819746u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6819747u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6819748u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f680fb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6819760u:goto L680fb0;
case 6819782u:goto L680fc6;
case 6819787u:goto L680fcb;
case 6819795u:goto L680fd3;
case 6819804u:goto L680fdc;
case 6819812u:goto L680fe4;
case 6819821u:goto L680fed;
case 6819833u:goto L680ff9;
case 6819840u:goto L681000;
case 6819847u:goto L681007;
case 6819856u:goto L681010;
case 6819862u:goto L681016;
case 6819870u:goto L68101e;
case 6819879u:goto L681027;
case 6819887u:goto L68102f;
case 6819896u:goto L681038;
case 6819908u:goto L681044;
case 6819915u:goto L68104b;
case 6819922u:goto L681052;
case 6819927u:goto L681057;
case 6819935u:goto L68105f;
case 6819942u:goto L681066;
case 6819946u:goto L68106a;
case 6819952u:goto L681070;
case 6819960u:goto L681078;
case 6819967u:goto L68107f;
case 6819971u:goto L681083;
case 6819987u:goto L681093;
case 6819994u:goto L68109a;
case 6820007u:goto L6810a7;
case 6820010u:goto L6810aa;
case 6820041u:goto L6810c9;
case 6820054u:goto L6810d6;
case 6820090u:goto L6810fa;
case 6820098u:goto L681102;
case 6820106u:goto L68110a;
case 6820114u:goto L681112;
case 6820118u:goto L681116;
default:goto out_flags;}
L680fb0:steps+=11;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6819760u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6819761u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6819762u);r4=p;}
r5=LD(u32,4,(16u+r4),6819763u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6819767u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6819768u);r4=p;}
r7=r0;
r3=r1;
r6=r7;
r0=r3;
{u32 t=6817552u,p=r4-4;ST(u32,4,p,6819782u,6819777u);r4=p;pc=t;goto out;}
L680fc6:steps+=2;
{u32 x=LD(u32,4,(0u+r7),6819782u),y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L680ff9;
L680fcb:steps+=3;
r0=LD(u32,4,(12u+r7),6819787u);
{u32 x=r0,y=(LD(u32,4,(16u+r7),6819790u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L680fdc;
L680fd3:steps+=3;
r1=LD(u32,4,(4u+r7),6819795u);
ST(u32,4,(24u+r4),r1,6819798u);
goto L681007;
L680fdc:steps+=3;
r0=LD(u32,4,(4u+r7),6819804u);
{u32 x=r0,y=(LD(u32,4,(52u+r3),6819807u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L680ff9;
L680fe4:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6819812u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6819813u);r4=p;}
r0=r3;
{u32 t=6818224u,p=r4-4;ST(u32,4,p,6819821u,6819816u);r4=p;pc=t;goto out;}
L680fed:steps+=4;
r2=LD(u32,4,(4u+r7),6819821u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r2,6819827u);
goto L681007;
L680ff9:steps+=2;
r0=r7;
{u32 t=6818528u,p=r4-4;ST(u32,4,p,6819840u,6819835u);r4=p;pc=t;goto out;}
L681000:steps+=2;
r0=LD(u32,4,(4u+r7),6819840u);
ST(u32,4,(24u+r4),r0,6819843u);
L681007:steps+=3;
r6=r5;
r0=r3;
{u32 t=6817552u,p=r4-4;ST(u32,4,p,6819856u,6819851u);r4=p;pc=t;goto out;}
L681010:steps+=2;
{u32 x=LD(u32,4,(0u+r5),6819856u),y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L681044;
L681016:steps+=3;
r1=LD(u32,4,(12u+r5),6819862u);
{u32 x=r1,y=(LD(u32,4,(16u+r5),6819865u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L681027;
L68101e:steps+=3;
r2=LD(u32,4,(4u+r5),6819870u);
ST(u32,4,(16u+r4),r2,6819873u);
goto L681052;
L681027:steps+=3;
r0=LD(u32,4,(4u+r5),6819879u);
{u32 x=r0,y=(LD(u32,4,(52u+r3),6819882u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L681044;
L68102f:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6819887u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6819888u);r4=p;}
r0=r3;
{u32 t=6818224u,p=r4-4;ST(u32,4,p,6819896u,6819891u);r4=p;pc=t;goto out;}
L681038:steps+=4;
r0=LD(u32,4,(4u+r5),6819896u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(16u+r4),r0,6819902u);
goto L681052;
L681044:steps+=2;
r0=r5;
{u32 t=6818528u,p=r4-4;ST(u32,4,p,6819915u,6819910u);r4=p;pc=t;goto out;}
L68104b:steps+=2;
r1=LD(u32,4,(4u+r5),6819915u);
ST(u32,4,(16u+r4),r1,6819918u);
L681052:steps+=2;
{u32 x=LD(u32,4,(0u+r7),6819922u),y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L68106a;
L681057:steps+=3;
r0=LD(u32,4,(4u+r7),6819927u);
{u32 x=r0,y=(LD(u32,4,(52u+r3),6819930u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L68106a;
L68105f:steps+=2;
{u32 x=r0,y=(250u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L68106a;
L681066:steps+=1;
{u32 x=LD(u32,4,(36u+r3),6819942u),y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r3),z,6819942u);}
L68106a:steps+=2;
{u32 x=LD(u32,4,(0u+r5),6819946u),y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L681083;
L681070:steps+=3;
r0=LD(u32,4,(4u+r5),6819952u);
{u32 x=r0,y=(LD(u32,4,(52u+r3),6819955u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L681083;
L681078:steps+=2;
{u32 x=r0,y=(250u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L681083;
L68107f:steps+=1;
{u32 x=LD(u32,4,(36u+r3),6819967u),y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r3),z,6819967u);}
L681083:steps+=6;
r1=LD(u32,4,(0u+r3),6819971u);
r0=LD(u32,4,(36u+r3),6819973u);
r2=LD(u8,1,(79u+r1),6819976u);
{u32 x=r0,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6810aa;
L681093:steps+=2;
{u32 x=r0,y=(250u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L6810a7;
L68109a:steps+=3;
r6=LD(u32,4,(12u+r3),6819994u);
r7=7428420u;
{pc=6808768u;goto out_flags;}
L6810a7:steps+=1;
ST(u8,1,(79u+r1),((r0>>0)&255u),6820007u);
L6810aa:steps+=11;
{u32 x=LD(u32,4,(36u+r3),6820010u),y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r3),z,6820010u);}
r0=LD(u32,4,(36u+r3),6820014u);
r1=LD(u32,4,(12u+r3),6820017u);
r2=LD(u32,4,(8u+r1),6820020u);
{u32 k=(9u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(4u+r5),6820026u))&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6820029u);r4=p;}
{u32 k=(15u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6820033u);r4=p;}
r0=r3;
{u32 t=6822048u,p=r4-4;ST(u32,4,p,6820041u,6820036u);r4=p;pc=t;goto out;}
L6810c9:steps+=4;
r6=LD(u32,4,(36u+r4),6820041u);
r0=r6;
r1=r3;
{u32 t=6818720u,p=r4-4;ST(u32,4,p,6820054u,6820049u);r4=p;pc=t;goto out;}
L6810d6:steps+=13;
r1=LD(u32,4,(12u+r3),6820054u);
r2=LD(u32,4,(8u+r1),6820057u);
r1=LD(u32,4,(32u+r4),6820060u);
{u32 k=(9u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(LD(u32,4,(4u+r7),6820067u))&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6820070u);r4=p;}
{u32 k=(9u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(6u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(36u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6820082u);r4=p;}
r0=r3;
{u32 t=6822048u,p=r4-4;ST(u32,4,p,6820090u,6820085u);r4=p;pc=t;goto out;}
L6810fa:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(0u+r6),6820093u),y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L681116;
L681102:steps+=3;
r6=LD(u32,4,(4u+r6),6820098u);
{u32 x=r6,y=(LD(u32,4,(52u+r3),6820101u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L681116;
L68110a:steps+=2;
{u32 x=r6,y=(250u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L681116;
L681112:steps+=1;
{u32 x=LD(u32,4,(36u+r3),6820114u),y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r3),z,6820114u);}
L681116:steps+=12;
r2=LD(u32,4,(24u+r4),6820118u);
r0=LD(u32,4,(16u+r4),6820122u);
ST(u32,4,(4u+r7),r2,6820126u);
ST(u32,4,(0u+r7),12u,6820129u);
{u32 x=LD(u32,4,r4,6820135u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6820136u);r4+=4;r6=x;}
ST(u32,4,(4u+r5),r0,6820137u);
ST(u32,4,(0u+r5),12u,6820140u);
{u32 x=LD(u32,4,r4,6820147u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6820148u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6820149u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6820150u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f681140(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6820160u:goto L681140;
case 6820176u:goto L681150;
case 6820194u:goto L681162;
case 6820196u:goto L681164;
default:goto out_flags;}
L681140:steps+=6;
r2=LD(u32,4,(0u+r1),6820160u);
r0=LD(u32,4,(4u+r0),6820162u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(12u+r2),6820168u);
r1=(0u+r1+(r0<<2));
if((sf^of))goto L681164;
L681150:steps+=5;
r2=LD(u32,4,(4294967292u+r1),6820176u);
r0=(4294967292u+r1);
{u32 x=r2,y=(63u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u8,1,(7244252u+r2),6820185u),y=(128u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L681164;
L681162:steps+=1;
r1=r0;
L681164:steps+=11;
r0=LD(u32,4,(0u+r1),6820196u);
r2=r0;
{u32 x=r2,y=(4278190080u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 y=r2,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(24u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r0,y=(16777215u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(0u+r1),r2,6820223u);
{pc=LD(u32,4,r4,6820225u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f681190(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6820240u:goto L681190;
case 6820259u:goto L6811a3;
case 6820280u:goto L6811b8;
case 6820305u:goto L6811d1;
case 6820310u:goto L6811d6;
case 6820326u:goto L6811e6;
case 6820333u:goto L6811ed;
case 6820346u:goto L6811fa;
case 6820349u:goto L6811fd;
case 6820368u:goto L681210;
case 6820374u:goto L681216;
case 6820382u:goto L68121e;
case 6820389u:goto L681225;
case 6820393u:goto L681229;
case 6820402u:goto L681232;
case 6820414u:goto L68123e;
default:goto out_flags;}
L681190:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6820240u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6820241u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6820242u);r4=p;}
r5=LD(u32,4,(16u+r4),6820243u);
r1=LD(u32,4,(0u+r5),6820247u);
{u32 x=r1,y=(11u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6820253u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6820254u);r4=p;}
r6=r0;
if(!zf)goto L6811d1;
L6811a3:steps+=8;
r2=LD(u32,4,(0u+r6),6820259u);
r2=LD(u32,4,(12u+r2),6820261u);
r0=LD(u32,4,(4u+r5),6820264u);
r0=LD(u32,4,(0u+r2+(r0<<2)),6820267u);
r2=r0;
{u32 x=r2,y=(63u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=((r2>>0)&255u),y=(19u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6811d1;
L6811b8:steps+=9;
{u32 x=LD(u32,4,(24u+r6),6820280u),y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r6),z,6820280u);}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(28u+r4),6820286u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(zf))<<0)&255u);
{u32 k=(15u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(511u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6820301u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6820302u);r4=p;}
goto L681232;
L6811d1:steps+=2;
{u32 x=r1,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L681216;
L6811d6:steps+=6;
r1=LD(u32,4,(0u+r6),6820310u);
r0=LD(u32,4,(36u+r6),6820312u);
r2=LD(u8,1,(79u+r1),6820315u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6811fd;
L6811e6:steps+=2;
{u32 x=r0,y=(250u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L6811fa;
L6811ed:steps+=3;
r6=LD(u32,4,(12u+r6),6820333u);
r7=7428420u;
{pc=6808768u;goto out_flags;}
L6811fa:steps+=1;
ST(u8,1,(79u+r1),((r0>>0)&255u),6820346u);
L6811fd:steps+=6;
{u32 x=LD(u32,4,(36u+r6),6820349u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r6),z,6820349u);}
r0=LD(u32,4,(36u+r6),6820353u);
r3=(4294967295u+r0);
r0=r5;
r7=r6;
{u32 t=6817872u,p=r4-4;ST(u32,4,p,6820368u,6820363u);r4=p;pc=t;goto out;}
L681210:steps+=2;
{u32 x=LD(u32,4,(0u+r5),6820368u),y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L681229;
L681216:steps+=3;
r0=LD(u32,4,(4u+r5),6820374u);
{u32 x=r0,y=(LD(u32,4,(52u+r6),6820377u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L681229;
L68121e:steps+=2;
{u32 x=r0,y=(250u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L681229;
L681225:steps+=1;
{u32 x=LD(u32,4,(36u+r6),6820389u),y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r6),z,6820389u);}
L681229:steps+=4;
r0=LD(u32,4,(28u+r4),6820393u);
r1=LD(u32,4,(4u+r5),6820397u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6820400u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6820401u);r4=p;}
L681232:steps+=3;
{u32 x=26u,p=r4-4;ST(u32,4,p,x,6820402u);r4=p;}
r0=255u;
{u32 t=6816368u,p=r4-4;ST(u32,4,p,6820414u,6820409u);r4=p;pc=t;goto out;}
L68123e:steps+=7;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6820417u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6820418u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6820419u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6820420u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6820421u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6820422u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f681250(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6820432u:goto L681250;
case 6820442u:goto L68125a;
case 6820452u:goto L681264;
case 6820466u:goto L681272;
case 6820480u:goto L681280;
case 6820487u:goto L681287;
case 6820498u:goto L681292;
case 6820507u:goto L68129b;
case 6820521u:goto L6812a9;
case 6820531u:goto L6812b3;
default:goto out_flags;}
L681250:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6820432u);r4=p;}
r6=r7;
r0=r3;
{u32 t=6817552u,p=r4-4;ST(u32,4,p,6820442u,6820437u);r4=p;pc=t;goto out;}
L68125a:steps+=4;
r0=LD(u32,4,(0u+r7),6820442u);
{u32 x=r0,y=(4294967294u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L6812a9;
L681264:steps+=2;
r0=LD(u8,1,(6820564u+r0),6820452u);
{pc=LD(u32,4,(6820548u+(r0<<2)),6820459u);if(steps>=X->end)goto out_flags;goto dispatch;}
L681272:steps+=5;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(16u+r7);
r1=r3;
{u32 x=LD(u32,4,r4,6820474u);r4+=4;r6=x;}
{pc=6817008u;goto out_flags;}
L681280:steps+=2;
r6=r3;
{u32 t=6816304u,p=r4-4;ST(u32,4,p,6820487u,6820482u);r4=p;pc=t;goto out;}
L681287:steps+=4;
r2=(16u+r7);
r1=r3;
{u32 x=LD(u32,4,r4,6820492u);r4+=4;r6=x;}
{pc=6817008u;goto out_flags;}
L681292:steps+=3;
r0=r7;
r1=r3;
{u32 t=6820160u,p=r4-4;ST(u32,4,p,6820507u,6820502u);r4=p;pc=t;goto out;}
L68129b:steps+=5;
r0=LD(u32,4,(4u+r7),6820507u);
r2=(16u+r7);
r1=r3;
{u32 x=LD(u32,4,r4,6820515u);r4+=4;r6=x;}
{pc=6817008u;goto out_flags;}
L6812a9:steps+=4;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6820521u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6820523u);r4=p;}
r0=r3;
{u32 t=6820240u,p=r4-4;ST(u32,4,p,6820531u,6820526u);r4=p;pc=t;goto out;}
L6812b3:steps+=5;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=(16u+r7);
r1=r3;
{u32 x=LD(u32,4,r4,6820539u);r4+=4;r6=x;}
{pc=6817008u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6812e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6820576u:goto L6812e0;
case 6820586u:goto L6812ea;
case 6820596u:goto L6812f4;
case 6820610u:goto L681302;
case 6820624u:goto L681310;
case 6820631u:goto L681317;
case 6820642u:goto L681322;
case 6820656u:goto L681330;
case 6820666u:goto L68133a;
default:goto out_flags;}
L6812e0:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6820576u);r4=p;}
r6=r7;
r0=r3;
{u32 t=6817552u,p=r4-4;ST(u32,4,p,6820586u,6820581u);r4=p;pc=t;goto out;}
L6812ea:steps+=4;
r0=LD(u32,4,(0u+r7),6820586u);
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(9u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L681330;
L6812f4:steps+=2;
r0=LD(u8,1,(6820696u+r0),6820596u);
{pc=LD(u32,4,(6820680u+(r0<<2)),6820603u);if(steps>=X->end)goto out_flags;goto dispatch;}
L681302:steps+=5;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(12u+r7);
r1=r3;
{u32 x=LD(u32,4,r4,6820618u);r4+=4;r6=x;}
{pc=6817008u;goto out_flags;}
L681310:steps+=2;
r6=r3;
{u32 t=6816304u,p=r4-4;ST(u32,4,p,6820631u,6820626u);r4=p;pc=t;goto out;}
L681317:steps+=4;
r2=(12u+r7);
r1=r3;
{u32 x=LD(u32,4,r4,6820636u);r4+=4;r6=x;}
{pc=6817008u;goto out_flags;}
L681322:steps+=5;
r0=LD(u32,4,(4u+r7),6820642u);
r2=(12u+r7);
r1=r3;
{u32 x=LD(u32,4,r4,6820650u);r4+=4;r6=x;}
{pc=6817008u;goto out_flags;}
L681330:steps+=4;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6820656u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6820658u);r4=p;}
r0=r3;
{u32 t=6820240u,p=r4-4;ST(u32,4,p,6820666u,6820661u);r4=p;pc=t;goto out;}
L68133a:steps+=5;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=(12u+r7);
r1=r3;
{u32 x=LD(u32,4,r4,6820674u);r4+=4;r6=x;}
{pc=6817008u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f681370(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6820720u:goto L681370;
case 6820730u:goto L68137a;
case 6820744u:goto L681388;
case 6820758u:goto L681396;
case 6820778u:goto L6813aa;
case 6820798u:goto L6813be;
case 6820807u:goto L6813c7;
case 6820821u:goto L6813d5;
case 6820830u:goto L6813de;
case 6820835u:goto L6813e3;
case 6820843u:goto L6813eb;
case 6820850u:goto L6813f2;
case 6820854u:goto L6813f6;
case 6820878u:goto L68140e;
case 6820890u:goto L68141a;
default:goto out_flags;}
L681370:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6820720u);r4=p;}
r6=r0;
r0=r7;
{u32 t=6817552u,p=r4-4;ST(u32,4,p,6820730u,6820725u);r4=p;pc=t;goto out;}
L68137a:steps+=4;
r0=LD(u32,4,(0u+r6),6820730u);
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(11u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L68141a;
L681388:steps+=2;
r0=LD(u8,1,(6820924u+r0),6820744u);
{pc=LD(u32,4,(6820904u+(r0<<2)),6820751u);if(steps>=X->end)goto out_flags;goto dispatch;}
L681396:steps+=7;
r0=LD(u32,4,(16u+r6),6820758u);
r1=LD(u32,4,(12u+r6),6820761u);
ST(u32,4,(0u+r6),2u,6820764u);
ST(u32,4,(16u+r6),r1,6820770u);
ST(u32,4,(12u+r6),r0,6820773u);
{u32 x=LD(u32,4,r4,6820776u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6820777u);r4+=4;goto out;}
L6813aa:steps+=7;
r0=LD(u32,4,(16u+r6),6820778u);
r1=LD(u32,4,(12u+r6),6820781u);
ST(u32,4,(0u+r6),3u,6820784u);
ST(u32,4,(16u+r6),r1,6820790u);
ST(u32,4,(12u+r6),r0,6820793u);
{u32 x=LD(u32,4,r4,6820796u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6820797u);r4+=4;goto out;}
L6813be:steps+=3;
r0=r6;
r1=r7;
{u32 t=6820160u,p=r4-4;ST(u32,4,p,6820807u,6820802u);r4=p;pc=t;goto out;}
L6813c7:steps+=6;
r0=LD(u32,4,(16u+r6),6820807u);
r1=LD(u32,4,(12u+r6),6820810u);
ST(u32,4,(16u+r6),r1,6820813u);
ST(u32,4,(12u+r6),r0,6820816u);
{u32 x=LD(u32,4,r4,6820819u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6820820u);r4+=4;goto out;}
L6813d5:steps+=3;
r0=r6;
r1=r7;
{u32 t=6818144u,p=r4-4;ST(u32,4,p,6820830u,6820825u);r4=p;pc=t;goto out;}
L6813de:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6820830u),y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6813f6;
L6813e3:steps+=3;
r0=LD(u32,4,(4u+r6),6820835u);
{u32 x=r0,y=(LD(u32,4,(52u+r7),6820838u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L6813f6;
L6813eb:steps+=2;
{u32 x=r0,y=(250u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L6813f6;
L6813f2:steps+=1;
{u32 x=LD(u32,4,(36u+r7),6820850u),y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r7),z,6820850u);}
L6813f6:steps+=9;
r0=LD(u32,4,(4u+r6),6820854u);
r1=LD(u32,4,(12u+r7),6820857u);
r2=LD(u32,4,(8u+r1),6820860u);
{u32 k=(15u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(19u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6820869u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6820870u);r4=p;}
r0=r7;
{u32 t=6822048u,p=r4-4;ST(u32,4,p,6820878u,6820873u);r4=p;pc=t;goto out;}
L68140e:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(4u+r6),r0,6820881u);
ST(u32,4,(0u+r6),11u,6820884u);
L68141a:steps+=6;
r0=LD(u32,4,(16u+r6),6820890u);
r1=LD(u32,4,(12u+r6),6820893u);
ST(u32,4,(16u+r6),r1,6820896u);
ST(u32,4,(12u+r6),r0,6820899u);
{u32 x=LD(u32,4,r4,6820902u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6820903u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f681450(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6820944u:goto L681450;
case 6820960u:goto L681460;
case 6820967u:goto L681467;
case 6820975u:goto L68146f;
case 6820984u:goto L681478;
case 6820986u:goto L68147a;
case 6820993u:goto L681481;
case 6820998u:goto L681486;
case 6821018u:goto L68149a;
case 6821026u:goto L6814a2;
case 6821033u:goto L6814a9;
case 6821040u:goto L6814b0;
case 6821049u:goto L6814b9;
case 6821058u:goto L6814c2;
case 6821063u:goto L6814c7;
case 6821071u:goto L6814cf;
case 6821078u:goto L6814d6;
case 6821082u:goto L6814da;
case 6821096u:goto L6814e8;
case 6821104u:goto L6814f0;
case 6821113u:goto L6814f9;
case 6821115u:goto L6814fb;
case 6821122u:goto L681502;
case 6821127u:goto L681507;
case 6821147u:goto L68151b;
case 6821165u:goto L68152d;
case 6821175u:goto L681537;
case 6821180u:goto L68153c;
case 6821192u:goto L681548;
case 6821199u:goto L68154f;
case 6821208u:goto L681558;
case 6821213u:goto L68155d;
case 6821221u:goto L681565;
case 6821228u:goto L68156c;
case 6821232u:goto L681570;
case 6821243u:goto L68157b;
case 6821250u:goto L681582;
case 6821254u:goto L681586;
case 6821263u:goto L68158f;
case 6821268u:goto L681594;
case 6821276u:goto L68159c;
case 6821283u:goto L6815a3;
case 6821287u:goto L6815a7;
case 6821296u:goto L6815b0;
case 6821311u:goto L6815bf;
case 6821323u:goto L6815cb;
default:goto out_flags;}
L681450:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6820944u);r4=p;}
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6820948u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6820949u);r4=p;}
r6=r1;
r7=r2;
if(!(cf|zf))goto L6815cb;
L681460:steps+=1;
{pc=LD(u32,4,(6821328u+(r0<<2)),6820960u);if(steps>=X->end)goto out_flags;goto dispatch;}
L681467:steps+=3;
r0=LD(u32,4,(12u+r6),6820967u);
{u32 x=r0,y=(LD(u32,4,(16u+r6),6820970u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L68147a;
L68146f:steps+=3;
r0=r6;
r1=r7;
{u32 t=6818640u,p=r4-4;ST(u32,4,p,6820984u,6820979u);r4=p;pc=t;goto out;}
L681478:steps+=1;
goto L681481;
L68147a:steps+=2;
r0=r7;
{u32 t=6817552u,p=r4-4;ST(u32,4,p,6820993u,6820988u);r4=p;pc=t;goto out;}
L681481:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6820993u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6814b9;
L681486:steps+=8;
r1=LD(u32,4,(4u+r6),6820998u);
r2=LD(u32,4,(0u+r7),6821001u);
r0=LD(u32,4,(8u+r2),6821003u);
{u32 k=(4u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(0u+r0),6821011u);
{u32 x=r1,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6814b0;
L68149a:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=6821018u;if(X->exec(X->cpu,3,66116726554632ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6821018u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,6821026u,6821021u);r4=p;pc=t;goto out;}
L6814a2:steps+=2;
r2=r7;
{u32 t=6817472u,p=r4-4;ST(u32,4,p,6821033u,6821028u);r4=p;pc=t;goto out;}
L6814a9:steps+=5;
ST(u32,4,(4u+r6),r0,6821033u);
{u32 x=LD(u32,4,r4,6821036u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6821037u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6821038u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6821039u);r4+=4;goto out;}
L6814b0:steps+=2;
{u32 x=r1,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6815cb;
L6814b9:steps+=3;
r0=r6;
r1=r7;
{u32 t=6818640u,p=r4-4;ST(u32,4,p,6821058u,6821053u);r4=p;pc=t;goto out;}
L6814c2:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6821058u),y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6814da;
L6814c7:steps+=3;
r0=LD(u32,4,(4u+r6),6821063u);
{u32 x=r0,y=(LD(u32,4,(52u+r7),6821066u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L6814da;
L6814cf:steps+=2;
{u32 x=r0,y=(250u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L6814da;
L6814d6:steps+=1;
{u32 x=LD(u32,4,(36u+r7),6821078u),y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r7),z,6821078u);}
L6814da:steps+=4;
r0=LD(u32,4,(4u+r6),6821082u);
{u32 k=(15u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(46u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L6815b0;
L6814e8:steps+=3;
r0=LD(u32,4,(12u+r6),6821096u);
{u32 x=r0,y=(LD(u32,4,(16u+r6),6821099u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6814fb;
L6814f0:steps+=3;
r0=r6;
r1=r7;
{u32 t=6818640u,p=r4-4;ST(u32,4,p,6821113u,6821108u);r4=p;pc=t;goto out;}
L6814f9:steps+=1;
goto L681502;
L6814fb:steps+=2;
r0=r7;
{u32 t=6817552u,p=r4-4;ST(u32,4,p,6821122u,6821117u);r4=p;pc=t;goto out;}
L681502:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6821122u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L68154f;
L681507:steps+=8;
r1=LD(u32,4,(4u+r6),6821127u);
r2=LD(u32,4,(0u+r7),6821130u);
r0=LD(u32,4,(8u+r2),6821132u);
{u32 k=(4u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(0u+r0),6821140u);
{u32 x=r1,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L681537;
L68151b:steps+=6;
SAVE_REGS;SAVE_FLAGS;*X->eip=6821147u;if(X->exec(X->cpu,3,66116726554632ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6821147u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6821153u;if(X->exec(X->cpu,56,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6821153u;}LOAD_REGS;LOAD_FLAGS;
r1=r7;
SAVE_REGS;SAVE_FLAGS;*X->eip=6821157u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6821157u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=6817424u,p=r4-4;ST(u32,4,p,6821165u,6821160u);r4=p;pc=t;goto out;}
L68152d:steps+=6;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(4u+r6),r0,6821168u);
{u32 x=LD(u32,4,r4,6821171u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6821172u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6821173u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6821174u);r4+=4;goto out;}
L681537:steps+=2;
{u32 x=r1,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L68154f;
L68153c:steps+=4;
r0=LD(u32,4,(8u+r0),6821180u);
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=r7;
{u32 t=6817472u,p=r4-4;ST(u32,4,p,6821192u,6821187u);r4=p;pc=t;goto out;}
L681548:steps+=5;
ST(u32,4,(4u+r6),r0,6821192u);
{u32 x=LD(u32,4,r4,6821195u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6821196u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6821197u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6821198u);r4+=4;goto out;}
L68154f:steps+=3;
r0=r6;
r1=r7;
{u32 t=6818640u,p=r4-4;ST(u32,4,p,6821208u,6821203u);r4=p;pc=t;goto out;}
L681558:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6821208u),y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L681570;
L68155d:steps+=3;
r0=LD(u32,4,(4u+r6),6821213u);
{u32 x=r0,y=(LD(u32,4,(52u+r7),6821216u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L681570;
L681565:steps+=2;
{u32 x=r0,y=(250u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L681570;
L68156c:steps+=1;
{u32 x=LD(u32,4,(36u+r7),6821228u),y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r7),z,6821228u);}
L681570:steps+=4;
r0=LD(u32,4,(4u+r6),6821232u);
{u32 k=(15u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(18u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L6815b0;
L68157b:steps+=2;
r0=r6;
{u32 t=6820720u,p=r4-4;ST(u32,4,p,6821250u,6821245u);r4=p;pc=t;goto out;}
L681582:steps+=4;
{u32 x=LD(u32,4,r4,6821250u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6821251u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6821252u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6821253u);r4+=4;goto out;}
L681586:steps+=3;
r0=r6;
r1=r7;
{u32 t=6818640u,p=r4-4;ST(u32,4,p,6821263u,6821258u);r4=p;pc=t;goto out;}
L68158f:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6821263u),y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6815a7;
L681594:steps+=3;
r0=LD(u32,4,(4u+r6),6821268u);
{u32 x=r0,y=(LD(u32,4,(52u+r7),6821271u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L6815a7;
L68159c:steps+=2;
{u32 x=r0,y=(250u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L6815a7;
L6815a3:steps+=1;
{u32 x=LD(u32,4,(36u+r7),6821283u),y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r7),z,6821283u);}
L6815a7:steps+=3;
r0=LD(u32,4,(4u+r6),6821287u);
{u32 k=(15u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(20u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6815b0:steps+=6;
r1=LD(u32,4,(12u+r7),6821296u);
r2=LD(u32,4,(8u+r1),6821299u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6821302u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6821303u);r4=p;}
r0=r7;
{u32 t=6822048u,p=r4-4;ST(u32,4,p,6821311u,6821306u);r4=p;pc=t;goto out;}
L6815bf:steps+=3;
ST(u32,4,(0u+r6),11u,6821311u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(4u+r6),r0,6821320u);
L6815cb:steps+=4;
{u32 x=LD(u32,4,r4,6821323u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6821324u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6821325u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6821326u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6815e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6821344u:goto L6815e0;
case 6821356u:goto L6815ec;
case 6821361u:goto L6815f1;
case 6821366u:goto L6815f6;
case 6821375u:goto L6815ff;
case 6821379u:goto L681603;
case 6821384u:goto L681608;
case 6821403u:goto L68161b;
case 6821414u:goto L681626;
case 6821419u:goto L68162b;
case 6821438u:goto L68163e;
case 6821449u:goto L681649;
case 6821456u:goto L681650;
default:goto out_flags;}
L6815e0:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6821344u);r4=p;}
{u32 x=r0,y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6821348u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6821349u);r4=p;}
r7=r1;
r3=r2;
if(zf)goto L681649;
L6815ec:steps+=2;
{u32 x=r0,y=(7u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L681626;
L6815f1:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L681603;
L6815f6:steps+=3;
r0=r7;
r1=r3;
{u32 t=6818720u,p=r4-4;ST(u32,4,p,6821375u,6821370u);r4=p;pc=t;goto out;}
L6815ff:steps+=4;
{u32 x=LD(u32,4,r4,6821375u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6821376u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6821377u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6821378u);r4+=4;goto out;}
L681603:steps+=1;
{u32 t=6820576u,p=r4-4;ST(u32,4,p,6821384u,6821379u);r4=p;pc=t;goto out;}
L681608:steps+=6;
r1=LD(u32,4,(24u+r3),6821384u);
r0=LD(u32,4,(16u+r7),6821387u);
ST(u32,4,(28u+r3),r1,6821390u);
r2=(32u+r3);
r1=r3;
{u32 t=6817008u,p=r4-4;ST(u32,4,p,6821403u,6821398u);r4=p;pc=t;goto out;}
L68161b:steps+=5;
ST(u32,4,(16u+r7),4294967295u,6821403u);
{u32 x=LD(u32,4,r4,6821410u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6821411u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6821412u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6821413u);r4+=4;goto out;}
L681626:steps+=1;
{u32 t=6820432u,p=r4-4;ST(u32,4,p,6821419u,6821414u);r4=p;pc=t;goto out;}
L68162b:steps+=6;
r2=LD(u32,4,(24u+r3),6821419u);
r0=LD(u32,4,(12u+r7),6821422u);
ST(u32,4,(28u+r3),r2,6821425u);
r2=(32u+r3);
r1=r3;
{u32 t=6817008u,p=r4-4;ST(u32,4,p,6821438u,6821433u);r4=p;pc=t;goto out;}
L68163e:steps+=5;
ST(u32,4,(12u+r7),4294967295u,6821438u);
{u32 x=LD(u32,4,r4,6821445u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6821446u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6821447u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6821448u);r4+=4;goto out;}
L681649:steps+=2;
r0=r7;
{u32 t=6818528u,p=r4-4;ST(u32,4,p,6821456u,6821451u);r4=p;pc=t;goto out;}
L681650:steps+=4;
{u32 x=LD(u32,4,r4,6821456u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6821457u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6821458u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6821459u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f681660(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6821472u:goto L681660;
case 6821487u:goto L68166f;
case 6821515u:goto L68168b;
case 6821532u:goto L68169c;
case 6821542u:goto L6816a6;
case 6821550u:goto L6816ae;
case 6821555u:goto L6816b3;
case 6821557u:goto L6816b5;
case 6821572u:goto L6816c4;
default:goto out_flags;}
L681660:steps+=8;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6821472u);r4=p;}
{u32 x=r2,y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6821476u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6821477u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6821478u);r4=p;}
r6=LD(u32,4,(20u+r4),6821479u);
r3=r0;
if(!((sf^of)|zf))goto L68169c;
L68166f:steps+=11;
r0=LD(u32,4,(12u+r6),6821487u);
r0=LD(u32,4,(8u+r0),6821490u);
{u32 k=(9u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(6u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r2,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6821504u);r4=p;}
{u32 x=r1,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6821507u);r4=p;}
r0=r6;
{u32 t=6822048u,p=r4-4;ST(u32,4,p,6821515u,6821510u);r4=p;pc=t;goto out;}
L68168b:steps+=8;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(0u+r7),11u,6821518u);
ST(u32,4,(4u+r7),r0,6821524u);
{u32 x=LD(u32,4,r4,6821527u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6821528u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6821529u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6821530u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6821531u);r4+=4;goto out;}
L68169c:steps+=3;
{u32 x=r2,y=(11u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=1u;
if((sf^of))goto L6816ae;
L6816a6:steps+=4;
r5=r1;
r1=r3;
r3=r5;
goto L6816b5;
L6816ae:steps+=2;
{u32 x=r2,y=(7u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6816b5;
L6816b3:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6816b5:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6821557u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6821558u);r4=p;}
r1=LD(u32,4,(7244004u+(r2<<2)),6821559u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6821566u);r4=p;}
{u32 t=6816368u,p=r4-4;ST(u32,4,p,6821572u,6821567u);r4=p;pc=t;goto out;}
L6816c4:steps+=8;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6821575u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6821576u);r4+=4;r5=x;}
ST(u32,4,(0u+r7),10u,6821577u);
ST(u32,4,(4u+r7),r0,6821583u);
{u32 x=LD(u32,4,r4,6821586u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6821587u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6821588u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6816e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6821600u:goto L6816e0;
case 6821623u:goto L6816f7;
case 6821632u:goto L681700;
case 6821637u:goto L681705;
case 6821646u:goto L68170e;
case 6821657u:goto L681719;
case 6821665u:goto L681721;
case 6821673u:goto L681729;
case 6821681u:goto L681731;
case 6821684u:goto L681734;
case 6821689u:goto L681739;
case 6821697u:goto L681741;
case 6821705u:goto L681749;
case 6821708u:goto L68174c;
case 6821720u:goto L681758;
case 6821728u:goto L681760;
case 6821735u:goto L681767;
case 6821748u:goto L681774;
case 6821775u:goto L68178f;
case 6821782u:goto L681796;
case 6821795u:goto L6817a3;
case 6821822u:goto L6817be;
case 6821830u:goto L6817c6;
case 6821839u:goto L6817cf;
case 6821841u:goto L6817d1;
case 6821848u:goto L6817d8;
case 6821853u:goto L6817dd;
case 6821872u:goto L6817f0;
case 6821877u:goto L6817f5;
case 6821885u:goto L6817fd;
case 6821893u:goto L681805;
case 6821897u:goto L681809;
case 6821937u:goto L681831;
case 6821944u:goto L681838;
case 6821952u:goto L681840;
case 6821960u:goto L681848;
case 6821967u:goto L68184f;
case 6821970u:goto L681852;
case 6821975u:goto L681857;
case 6821983u:goto L68185f;
case 6821990u:goto L681866;
case 6821993u:goto L681869;
case 6822025u:goto L681889;
default:goto out_flags;}
L6816e0:steps+=10;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6821600u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6821601u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6821602u);r4=p;}
r6=r0;
r0=LD(u32,4,(16u+r4),6821605u);
{u32 x=r0,y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6821612u);r4=p;}
r7=r1;
r3=r2;
if(zf)goto L6817be;
L6816f7:steps+=2;
{u32 x=r0,y=(7u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L68178f;
L681700:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L681760;
L681705:steps+=3;
r0=r7;
r1=r3;
{u32 t=6818720u,p=r4-4;ST(u32,4,p,6821646u,6821641u);r4=p;pc=t;goto out;}
L68170e:steps+=4;
r5=r0;
r0=r6;
r1=r3;
{u32 t=6818720u,p=r4-4;ST(u32,4,p,6821657u,6821652u);r4=p;pc=t;goto out;}
L681719:steps+=3;
{u32 x=r2,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u32,4,(0u+r6),6821660u),y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L681734;
L681721:steps+=3;
r6=LD(u32,4,(4u+r6),6821665u);
{u32 x=r6,y=(LD(u32,4,(52u+r3),6821668u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L681734;
L681729:steps+=2;
{u32 x=r6,y=(250u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L681734;
L681731:steps+=1;
{u32 x=LD(u32,4,(36u+r3),6821681u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r3),z,6821681u);}
L681734:steps+=2;
{u32 x=LD(u32,4,(0u+r7),6821684u),y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L68174c;
L681739:steps+=3;
r1=LD(u32,4,(4u+r7),6821689u);
{u32 x=r1,y=(LD(u32,4,(52u+r3),6821692u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L68174c;
L681741:steps+=2;
{u32 x=r1,y=(250u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L68174c;
L681749:steps+=1;
{u32 x=LD(u32,4,(36u+r3),6821705u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r3),z,6821705u);}
L68174c:steps+=4;
r2=LD(u32,4,(20u+r4),6821708u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6821712u);r4=p;}
r1=r5;
{u32 t=6821472u,p=r4-4;ST(u32,4,p,6821720u,6821715u);r4=p;pc=t;goto out;}
L681758:steps+=6;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6821723u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6821724u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6821725u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6821726u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6821727u);r4+=4;goto out;}
L681760:steps+=2;
r0=r3;
{u32 t=6817552u,p=r4-4;ST(u32,4,p,6821735u,6821730u);r4=p;pc=t;goto out;}
L681767:steps+=4;
r0=LD(u32,4,(12u+r6),6821735u);
r2=(12u+r7);
r1=r3;
{u32 t=6817008u,p=r4-4;ST(u32,4,p,6821748u,6821743u);r4=p;pc=t;goto out;}
L681774:steps+=13;
r0=LD(u32,4,(0u+r6),6821748u);
ST(u32,4,(0u+r7),r0,6821750u);
r1=LD(u32,4,(4u+r6),6821752u);
ST(u32,4,(4u+r7),r1,6821755u);
r2=LD(u32,4,(8u+r6),6821758u);
ST(u32,4,(8u+r7),r2,6821761u);
r0=LD(u32,4,(16u+r6),6821764u);
ST(u32,4,(16u+r7),r0,6821767u);
{u32 x=LD(u32,4,r4,6821770u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6821771u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6821772u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6821773u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6821774u);r4+=4;goto out;}
L68178f:steps+=2;
r0=r3;
{u32 t=6817552u,p=r4-4;ST(u32,4,p,6821782u,6821777u);r4=p;pc=t;goto out;}
L681796:steps+=4;
r0=LD(u32,4,(16u+r6),6821782u);
r2=(16u+r7);
r1=r3;
{u32 t=6817008u,p=r4-4;ST(u32,4,p,6821795u,6821790u);r4=p;pc=t;goto out;}
L6817a3:steps+=13;
r1=LD(u32,4,(0u+r6),6821795u);
ST(u32,4,(0u+r7),r1,6821797u);
r2=LD(u32,4,(4u+r6),6821799u);
ST(u32,4,(4u+r7),r2,6821802u);
r0=LD(u32,4,(8u+r6),6821805u);
ST(u32,4,(8u+r7),r0,6821808u);
r1=LD(u32,4,(12u+r6),6821811u);
ST(u32,4,(12u+r7),r1,6821814u);
{u32 x=LD(u32,4,r4,6821817u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6821818u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6821819u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6821820u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6821821u);r4+=4;goto out;}
L6817be:steps+=3;
r2=LD(u32,4,(12u+r6),6821822u);
{u32 x=r2,y=(LD(u32,4,(16u+r6),6821825u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6817d1;
L6817c6:steps+=3;
r0=r6;
r1=r3;
{u32 t=6818640u,p=r4-4;ST(u32,4,p,6821839u,6821834u);r4=p;pc=t;goto out;}
L6817cf:steps+=1;
goto L6817d8;
L6817d1:steps+=2;
r0=r3;
{u32 t=6817552u,p=r4-4;ST(u32,4,p,6821848u,6821843u);r4=p;pc=t;goto out;}
L6817d8:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6821848u),y=(11u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L681831;
L6817dd:steps+=7;
r0=LD(u32,4,(0u+r3),6821853u);
r1=LD(u32,4,(4u+r6),6821855u);
r2=LD(u32,4,(12u+r0),6821858u);
r1=LD(u32,4,(0u+r2+(r1<<2)),6821861u);
{u32 x=r1,y=(63u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=((r1>>0)&255u),y=(21u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L681831;
L6817f0:steps+=2;
{u32 x=LD(u32,4,(0u+r7),6821872u),y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L681809;
L6817f5:steps+=3;
r1=LD(u32,4,(4u+r7),6821877u);
{u32 x=r1,y=(LD(u32,4,(52u+r3),6821880u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L681809;
L6817fd:steps+=2;
{u32 x=r1,y=(250u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L681809;
L681805:steps+=1;
{u32 x=LD(u32,4,(36u+r3),6821893u),y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r3),z,6821893u);}
L681809:steps+=17;
r2=LD(u32,4,(4u+r6),6821897u);
r0=LD(u32,4,(12u+r0),6821900u);
r1=LD(u32,4,(4u+r7),6821903u);
r0=(0u+r0+(r2<<2));
{u32 k=(15u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(LD(u32,4,(0u+r0),6821912u))&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(16744448u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(0u+r0),6821920u),y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r0),z,6821920u);}
r2=LD(u32,4,(0u+r6),6821922u);
ST(u32,4,(0u+r7),r2,6821924u);
r0=LD(u32,4,(4u+r6),6821926u);
ST(u32,4,(4u+r7),r0,6821929u);
{u32 x=LD(u32,4,r4,6821932u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6821933u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6821934u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6821935u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6821936u);r4+=4;goto out;}
L681831:steps+=2;
r0=r6;
{u32 t=6818528u,p=r4-4;ST(u32,4,p,6821944u,6821939u);r4=p;pc=t;goto out;}
L681838:steps+=3;
{u32 x=r2,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u32,4,(0u+r6),6821947u),y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L681852;
L681840:steps+=3;
r0=LD(u32,4,(4u+r6),6821952u);
{u32 x=r0,y=(LD(u32,4,(52u+r3),6821955u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L681852;
L681848:steps+=2;
{u32 x=r0,y=(250u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L681852;
L68184f:steps+=1;
{u32 x=LD(u32,4,(36u+r3),6821967u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r3),z,6821967u);}
L681852:steps+=2;
{u32 x=LD(u32,4,(0u+r7),6821970u),y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L681869;
L681857:steps+=3;
r0=LD(u32,4,(4u+r7),6821975u);
{u32 x=r0,y=(LD(u32,4,(52u+r3),6821978u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L681869;
L68185f:steps+=2;
{u32 x=r0,y=(250u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L681869;
L681866:steps+=1;
{u32 x=LD(u32,4,(36u+r3),6821990u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r3),z,6821990u);}
L681869:steps+=12;
r0=LD(u32,4,(4u+r7),6821993u);
r6=LD(u32,4,(4u+r6),6821996u);
r1=LD(u32,4,(12u+r3),6821999u);
r2=LD(u32,4,(8u+r1),6822002u);
{u32 k=(9u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(6u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(21u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6822016u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6822017u);r4=p;}
r0=r3;
{u32 t=6822048u,p=r4-4;ST(u32,4,p,6822025u,6822020u);r4=p;pc=t;goto out;}
L681889:steps+=8;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(0u+r7),11u,6822028u);
ST(u32,4,(4u+r7),r0,6822034u);
{u32 x=LD(u32,4,r4,6822037u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6822038u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6822039u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6822040u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6822041u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6818a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6822048u:goto L6818a0;
case 6822079u:goto L6818bf;
case 6822102u:goto L6818d6;
case 6822130u:goto L6818f2;
case 6822136u:goto L6818f8;
case 6822162u:goto L681912;
case 6822190u:goto L68192e;
case 6822196u:goto L681934;
default:goto out_flags;}
L6818a0:steps+=13;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6822048u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6822049u);r4=p;}
r3=r0;
r0=LD(u32,4,(24u+r3),6822052u);
r2=LD(u32,4,(32u+r3),6822055u);
r6=LD(u32,4,(0u+r3),6822058u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6822060u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6822061u);r4=p;}
{u32 x=255u,p=r4-4;ST(u32,4,p,x,6822062u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6822067u);r4=p;}
{u32 x=255u,p=r4-4;ST(u32,4,p,x,6822068u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6822073u);r4=p;}
{u32 t=6816672u,p=r4-4;ST(u32,4,p,6822079u,6822074u);r4=p;pc=t;goto out;}
L6818bf:steps+=7;
r0=LD(u32,4,(24u+r3),6822079u);
r7=(48u+r6);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(32u+r3),4294967295u,6822091u);
{u32 x=r0,y=(LD(u32,4,(0u+r7),6822098u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6818f8;
L6818d6:steps+=8;
r1=LD(u32,4,(12u+r6),6822102u);
r2=LD(u32,4,(16u+r3),6822105u);
{u32 x=7428456u,p=r4-4;ST(u32,4,p,x,6822108u);r4=p;}
{u32 x=2147483645u,p=r4-4;ST(u32,4,p,x,6822113u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6822118u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6822119u);r4=p;}
r1=4u;
{u32 t=6815920u,p=r4-4;ST(u32,4,p,6822130u,6822125u);r4=p;pc=t;goto out;}
L6818f2:steps+=2;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(12u+r6),r0,6822133u);
L6818f8:steps+=9;
r0=LD(u32,4,(24u+r3),6822136u);
r1=LD(u32,4,(12u+r6),6822139u);
r2=LD(u32,4,(16u+r4),6822142u);
ST(u32,4,(0u+r1+(r0<<2)),r2,6822146u);
r0=LD(u32,4,(24u+r3),6822149u);
r7=(52u+r6);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(0u+r7),6822158u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L681934;
L681912:steps+=8;
r1=LD(u32,4,(20u+r6),6822162u);
r2=LD(u32,4,(16u+r3),6822165u);
{u32 x=7428456u,p=r4-4;ST(u32,4,p,x,6822168u);r4=p;}
{u32 x=2147483645u,p=r4-4;ST(u32,4,p,x,6822173u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6822178u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6822179u);r4=p;}
r1=4u;
{u32 t=6815920u,p=r4-4;ST(u32,4,p,6822190u,6822185u);r4=p;pc=t;goto out;}
L68192e:steps+=2;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(20u+r6),r0,6822193u);
L681934:steps+=11;
r0=LD(u32,4,(24u+r3),6822196u);
r1=LD(u32,4,(20u+r6),6822199u);
r2=LD(u32,4,(20u+r4),6822202u);
ST(u32,4,(0u+r1+(r0<<2)),r2,6822206u);
r0=LD(u32,4,(24u+r3),6822209u);
{u32 x=LD(u32,4,r4,6822212u);r4+=4;r7=x;}
r1=(1u+r0);
{u32 x=LD(u32,4,r4,6822216u);r4+=4;r6=x;}
ST(u32,4,(24u+r3),r1,6822217u);
{u32 x=LD(u32,4,r4,6822220u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6822221u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f681950(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6822224u:goto L681950;
case 6822258u:goto L681972;
default:goto out_flags;}
L681950:steps+=11;
r2=LD(u32,4,(12u+r0),6822224u);
r2=LD(u32,4,(8u+r2),6822227u);
{u32 k=(9u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(LD(u32,4,(8u+r4),6822233u))&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6822237u);r4=p;}
{u32 k=(9u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(LD(u32,4,(16u+r4),6822241u))&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(6u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(LD(u32,4,(8u+r4),6822248u))&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6822252u);r4=p;}
{u32 t=6822048u,p=r4-4;ST(u32,4,p,6822258u,6822253u);r4=p;pc=t;goto out;}
L681972:steps+=2;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6822261u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f681980(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6822272u:goto L681980;
case 6822300u:goto L68199c;
default:goto out_flags;}
L681980:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6822272u);r4=p;}
r2=LD(u32,4,(12u+r0),6822273u);
r2=LD(u32,4,(8u+r2),6822276u);
{u32 k=(18u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(LD(u32,4,(12u+r4),6822282u))&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6822286u);r4=p;}
{u32 k=(6u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(LD(u32,4,(12u+r4),6822290u))&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6822294u);r4=p;}
{u32 t=6822048u,p=r4-4;ST(u32,4,p,6822300u,6822295u);r4=p;pc=t;goto out;}
L68199c:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6822303u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6822304u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6819b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6822320u:goto L6819b0;
case 6822337u:goto L6819c1;
case 6822342u:goto L6819c6;
case 6822356u:goto L6819d4;
case 6822372u:goto L6819e4;
case 6822377u:goto L6819e9;
case 6822382u:goto L6819ee;
case 6822399u:goto L6819ff;
default:goto out_flags;}
L6819b0:steps+=7;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6822320u);r4=p;}
r6=LD(u32,4,(4u+r7),6822321u);
r0=LD(u32,4,(4u+r6),6822324u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(4294967295u+r0);
ST(u32,4,(4u+r6),r1,6822332u);
if((cf|zf))goto L6819e4;
L6819c1:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6822337u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6819d4;
L6819c6:steps+=5;
r1=LD(u32,4,(8u+r6),6822342u);
r0=LD(u8,1,(0u+r1),6822345u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(8u+r6),r1,6822351u);
goto L6819e9;
L6819d4:steps+=6;
r0=LD(u32,4,(8u+r6),6822356u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6822359u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r6),r0,6822364u);
r0=(u32)(i32)(i8)(((r1>>0)&255u));
goto L6819e9;
L6819e4:steps+=1;
{u32 t=6806752u,p=r4-4;ST(u32,4,p,6822377u,6822372u);r4=p;pc=t;goto out;}
L6819e9:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6819ff;
L6819ee:steps+=6;
r2=LD(u32,4,(16u+r7),6822382u);
r0=LD(u32,4,(0u+r7),6822385u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6822387u);r4=p;}
{u32 x=7428476u,p=r4-4;ST(u32,4,p,x,6822388u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6822393u);r4=p;}
{u32 t=6657792u,p=r4-4;ST(u32,4,p,6822399u,6822394u);r4=p;pc=t;goto out;}
L6819ff:steps+=2;
{u32 x=LD(u32,4,r4,6822399u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6822400u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f681a10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6822416u:goto L681a10;
case 6822434u:goto L681a22;
case 6822448u:goto L681a30;
case 6822467u:goto L681a43;
case 6822472u:goto L681a48;
case 6822486u:goto L681a56;
case 6822497u:goto L681a61;
case 6822502u:goto L681a66;
case 6822518u:goto L681a76;
case 6822525u:goto L681a7d;
case 6822533u:goto L681a85;
case 6822555u:goto L681a9b;
case 6822560u:goto L681aa0;
case 6822561u:goto L681aa1;
case 6822566u:goto L681aa6;
case 6822569u:goto L681aa9;
case 6822574u:goto L681aae;
case 6822587u:goto L681abb;
case 6822592u:goto L681ac0;
case 6822610u:goto L681ad2;
case 6822619u:goto L681adb;
case 6822626u:goto L681ae2;
case 6822644u:goto L681af4;
default:goto out_flags;}
L681a10:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6822416u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6822417u);r4=p;}
r5=LD(u32,4,(12u+r4),6822418u);
{u32 x=LD(u32,4,(12u+r5),6822422u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6822426u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6822427u);r4=p;}
if(zf)goto L681ad2;
L681a22:steps+=4;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=(4294967295u+r0+(r1<<0));
r7=r1;
if(zf)goto L681abb;
L681a30:steps+=7;
r6=LD(u32,4,(4u+r5),6822448u);
r0=LD(u32,4,(4u+r6),6822451u);
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(4294967295u+r0);
ST(u32,4,(4u+r6),r1,6822462u);
if((cf|zf))goto L681a66;
L681a43:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6822467u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L681a56;
L681a48:steps+=5;
r1=LD(u32,4,(8u+r6),6822472u);
r0=LD(u8,1,(0u+r1),6822475u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(8u+r6),r1,6822481u);
goto L681aa9;
L681a56:steps+=4;
r0=LD(u32,4,(8u+r6),6822486u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6822489u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r6),r0,6822494u);
L681a61:steps+=2;
r0=(u32)(i32)(i8)(((r1>>0)&255u));
goto L681aa9;
L681a66:steps+=7;
r0=LD(u32,4,(16u+r6),6822502u);
r1=LD(u32,4,(12u+r6),6822505u);
r2=(20u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6822512u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6822513u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6822514u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6822518u,6822516u);r4=p;pc=t;goto out;}
L681a76:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L681aa6;
L681a7d:steps+=3;
r1=LD(u32,4,(20u+r4),6822525u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L681aa6;
L681a85:steps+=8;
{u32 x=r1,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(8u+r6),r0,6822536u);
ST(u32,4,(4u+r6),r1,6822539u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6822542u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(0u+r6),6822547u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8u+r6),r0,6822550u);
if(zf){if(steps>=X->end){pc=6822497u;goto out_flags;}goto L681a61;}
L681a9b:steps+=2;
{u32 x=((r1>>0)&255u),y=(255u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L681aa1;
L681aa0:steps+=1;

L681aa1:steps+=2;
r0=((r1>>0)&255u);
goto L681aa9;
L681aa6:steps+=1;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L681aa9:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L681ac0;
L681aae:steps+=4;
ST(u8,1,(0u+r3),((r0>>0)&255u),6822574u);
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6822448u;goto out_flags;}goto L681a30;}
L681abb:steps+=5;
{u32 x=LD(u32,4,r4,6822587u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6822588u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6822589u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6822590u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6822591u);r4+=4;goto out;}
L681ac0:steps+=6;
r2=LD(u32,4,(16u+r5),6822592u);
r0=LD(u32,4,(0u+r5),6822595u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6822598u);r4=p;}
{u32 x=7428476u,p=r4-4;ST(u32,4,p,x,6822599u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6822604u);r4=p;}
{u32 t=6657792u,p=r4-4;ST(u32,4,p,6822610u,6822605u);r4=p;pc=t;goto out;}
L681ad2:steps+=3;
r6=LD(u32,4,(4u+r5),6822610u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6822613u);r4=p;}
{u32 t=6806832u,p=r4-4;ST(u32,4,p,6822619u,6822614u);r4=p;pc=t;goto out;}
L681adb:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6822587u;goto out_flags;}goto L681abb;}
L681ae2:steps+=6;
r1=LD(u32,4,(16u+r5),6822626u);
r2=LD(u32,4,(0u+r5),6822629u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6822632u);r4=p;}
{u32 x=7428476u,p=r4-4;ST(u32,4,p,x,6822633u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6822638u);r4=p;}
{u32 t=6657792u,p=r4-4;ST(u32,4,p,6822644u,6822639u);r4=p;pc=t;goto out;}
L681af4:steps+=1;
X->fpc=6822644u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f681b00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6822656u:goto L681b00;
case 6822675u:goto L681b13;
case 6822686u:goto L681b1e;
case 6822704u:goto L681b30;
case 6822720u:goto L681b40;
case 6822739u:goto L681b53;
case 6822744u:goto L681b58;
case 6822758u:goto L681b66;
case 6822769u:goto L681b71;
case 6822774u:goto L681b76;
case 6822790u:goto L681b86;
case 6822797u:goto L681b8d;
case 6822805u:goto L681b95;
case 6822827u:goto L681bab;
case 6822832u:goto L681bb0;
case 6822833u:goto L681bb1;
case 6822838u:goto L681bb6;
case 6822841u:goto L681bb9;
case 6822846u:goto L681bbe;
case 6822859u:goto L681bcb;
case 6822880u:goto L681be0;
case 6822886u:goto L681be6;
case 6822904u:goto L681bf8;
case 6822924u:goto L681c0c;
case 6822931u:goto L681c13;
case 6822949u:goto L681c25;
default:goto out_flags;}
L681b00:steps+=8;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6822656u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6822657u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6822658u);r4=p;}
r5=LD(u32,4,(16u+r4),6822659u);
{u32 x=LD(u32,4,(12u+r5),6822663u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6822667u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6822668u);r4=p;}
if(zf)goto L681bf8;
L681b13:steps+=2;
{u32 x=LD(u32,4,(28u+r4),6822675u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L681be0;
L681b1e:steps+=3;
r3=(3u+r0);
ST(u32,4,(16u+r4),r3,6822689u);
goto L681b30;
L681b30:steps+=3;
{u32 x=LD(u32,4,(28u+r4),6822704u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,6822704u);}
r7=4u;
r3=(0u+r3);
L681b40:steps+=7;
r6=LD(u32,4,(4u+r5),6822720u);
r0=LD(u32,4,(4u+r6),6822723u);
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(4294967295u+r0);
ST(u32,4,(4u+r6),r1,6822734u);
if((cf|zf))goto L681b76;
L681b53:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6822739u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L681b66;
L681b58:steps+=5;
r1=LD(u32,4,(8u+r6),6822744u);
r0=LD(u8,1,(0u+r1),6822747u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(8u+r6),r1,6822753u);
goto L681bb9;
L681b66:steps+=4;
r0=LD(u32,4,(8u+r6),6822758u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6822761u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r6),r0,6822766u);
L681b71:steps+=2;
r0=(u32)(i32)(i8)(((r1>>0)&255u));
goto L681bb9;
L681b76:steps+=7;
r0=LD(u32,4,(16u+r6),6822774u);
r1=LD(u32,4,(12u+r6),6822777u);
r2=(24u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6822784u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6822785u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6822786u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6822790u,6822788u);r4=p;pc=t;goto out;}
L681b86:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L681bb6;
L681b8d:steps+=3;
r1=LD(u32,4,(24u+r4),6822797u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L681bb6;
L681b95:steps+=8;
{u32 x=r1,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(8u+r6),r0,6822808u);
ST(u32,4,(4u+r6),r1,6822811u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6822814u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(0u+r6),6822819u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8u+r6),r0,6822822u);
if(zf){if(steps>=X->end){pc=6822769u;goto out_flags;}goto L681b71;}
L681bab:steps+=2;
{u32 x=((r1>>0)&255u),y=(255u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L681bb1;
L681bb0:steps+=1;

L681bb1:steps+=2;
r0=((r1>>0)&255u);
goto L681bb9;
L681bb6:steps+=1;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L681bb9:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L681be6;
L681bbe:steps+=4;
ST(u8,1,(0u+r3),((r0>>0)&255u),6822846u);
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6822720u;goto out_flags;}goto L681b40;}
L681bcb:steps+=5;
r3=LD(u32,4,(16u+r4),6822859u);
{u32 x=r3,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(28u+r4),6822866u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r3,6822870u);
if(!zf){if(steps>=X->end){pc=6822704u;goto out_flags;}goto L681b30;}
L681be0:steps+=6;
{u32 x=LD(u32,4,r4,6822880u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6822881u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6822882u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6822883u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6822884u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6822885u);r4+=4;goto out;}
L681be6:steps+=6;
r2=LD(u32,4,(16u+r5),6822886u);
r0=LD(u32,4,(0u+r5),6822889u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6822892u);r4=p;}
{u32 x=7428476u,p=r4-4;ST(u32,4,p,x,6822893u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6822898u);r4=p;}
{u32 t=6657792u,p=r4-4;ST(u32,4,p,6822904u,6822899u);r4=p;pc=t;goto out;}
L681bf8:steps+=5;
r1=LD(u32,4,(28u+r4),6822904u);
r6=LD(u32,4,(4u+r5),6822908u);
r2=(0u+(r1<<2));
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6822918u);r4=p;}
{u32 t=6806832u,p=r4-4;ST(u32,4,p,6822924u,6822919u);r4=p;pc=t;goto out;}
L681c0c:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6822880u;goto out_flags;}goto L681be0;}
L681c13:steps+=6;
r0=LD(u32,4,(16u+r5),6822931u);
r1=LD(u32,4,(0u+r5),6822934u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6822937u);r4=p;}
{u32 x=7428476u,p=r4-4;ST(u32,4,p,x,6822938u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6822943u);r4=p;}
{u32 t=6657792u,p=r4-4;ST(u32,4,p,6822949u,6822944u);r4=p;pc=t;goto out;}
L681c25:steps+=1;
X->fpc=6822949u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f681c30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6822960u:goto L681c30;
case 6822986u:goto L681c4a;
case 6822997u:goto L681c55;
case 6823007u:goto L681c5f;
case 6823024u:goto L681c70;
case 6823029u:goto L681c75;
case 6823037u:goto L681c7d;
case 6823049u:goto L681c89;
case 6823061u:goto L681c95;
case 6823074u:goto L681ca2;
case 6823081u:goto L681ca9;
case 6823099u:goto L681cbb;
case 6823112u:goto L681cc8;
default:goto out_flags;}
L681c30:steps+=10;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6822963u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6822964u);r4=p;}
r5=LD(u32,4,(20u+r4),6822965u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6822969u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6822970u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6822971u);r4=p;}
r1=4u;
r0=(24u+r4);
{u32 t=6822416u,p=r4-4;ST(u32,4,p,6822986u,6822981u);r4=p;pc=t;goto out;}
L681c4a:steps+=4;
r7=LD(u32,4,(24u+r4),6822986u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L681c5f;
L681c55:steps+=7;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6822999u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6823000u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6823001u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6823002u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6823006u);r4+=4;goto out;}
L681c5f:steps+=6;
r6=LD(u32,4,(8u+r5),6823007u);
r3=LD(u32,4,(4u+r6),6823010u);
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(0u+r5),6823015u);
ST(u32,4,(20u+r4),r7,6823018u);
if((cf|zf))goto L681c95;
L681c70:steps+=2;
{u32 x=r7,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L681c7d;
L681c75:steps+=1;
ST(u32,4,(20u+r4),32u,6823029u);
L681c7d:steps+=4;
r1=LD(u32,4,(0u+r6),6823037u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6823039u);r4=p;}
r0=LD(u32,4,(24u+r4),6823040u);
{u32 t=6816016u,p=r4-4;ST(u32,4,p,6823049u,6823044u);r4=p;pc=t;goto out;}
L681c89:steps+=4;
ST(u32,4,(0u+r6),r0,6823049u);
r0=LD(u32,4,(24u+r4),6823051u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(4u+r6),r0,6823058u);
L681c95:steps+=5;
r3=LD(u32,4,(0u+r6),6823061u);
r6=LD(u32,4,(4u+r5),6823063u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6823066u);r4=p;}
r0=r3;
{u32 t=6806832u,p=r4-4;ST(u32,4,p,6823074u,6823069u);r4=p;pc=t;goto out;}
L681ca2:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L681cbb;
L681ca9:steps+=6;
r1=LD(u32,4,(16u+r5),6823081u);
r2=LD(u32,4,(0u+r5),6823084u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6823087u);r4=p;}
{u32 x=7428476u,p=r4-4;ST(u32,4,p,x,6823088u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6823093u);r4=p;}
{u32 t=6657792u,p=r4-4;ST(u32,4,p,6823099u,6823094u);r4=p;pc=t;goto out;}
L681cbb:steps+=5;
r1=LD(u32,4,(0u+r5),6823099u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6823102u);r4=p;}
r0=(4294967295u+r7);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6823106u);r4=p;}
{u32 t=6807792u,p=r4-4;ST(u32,4,p,6823112u,6823107u);r4=p;pc=t;goto out;}
L681cc8:steps+=7;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6823115u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6823116u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6823117u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6823118u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6823122u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f681ce0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6823136u:goto L681ce0;
case 6823160u:goto L681cf8;
case 6823171u:goto L681d03;
case 6823172u:goto L681d04;
case 6823186u:goto L681d12;
case 6823190u:goto L681d16;
case 6823195u:goto L681d1b;
case 6823206u:goto L681d26;
case 6823217u:goto L681d31;
case 6823224u:goto L681d38;
case 6823228u:goto L681d3c;
case 6823238u:goto L681d46;
case 6823242u:goto L681d4a;
case 6823248u:goto L681d50;
case 6823265u:goto L681d61;
default:goto out_flags;}
L681ce0:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6823136u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6823137u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6823138u);r4=p;}
r5=LD(u32,4,(16u+r4),6823139u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6823143u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6823144u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6823145u);r4=p;}
r1=4u;
r0=(28u+r4);
{u32 t=6822416u,p=r4-4;ST(u32,4,p,6823160u,6823155u);r4=p;pc=t;goto out;}
L681cf8:steps+=4;
r3=LD(u32,4,(28u+r4),6823160u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L681d04;
L681d03:steps+=1;

L681d04:steps+=4;
r7=LD(u32,4,(0u+r5),6823172u);
r6=(0u+(r3<<2));
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L681d16;
L681d12:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L681d50;
L681d16:steps+=2;
{u32 x=r6,y=(4294967293u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L681d26;
L681d1b:steps+=3;
{u32 x=7428352u,p=r4-4;ST(u32,4,p,x,6823195u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6823200u);r4=p;}
{u32 t=6657792u,p=r4-4;ST(u32,4,p,6823206u,6823201u);r4=p;pc=t;goto out;}
L681d26:steps+=4;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6823206u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6823208u);r4=p;}
r0=r6;
{u32 t=6826240u,p=r4-4;ST(u32,4,p,6823217u,6823212u);r4=p;pc=t;goto out;}
L681d31:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L681d46;
L681d38:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6823186u;goto out_flags;}goto L681d12;}
L681d3c:steps+=3;
r2=(4u+r0);
r1=r7;
{pc=6763216u;goto out_flags;}
L681d46:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L681d50;
L681d4a:steps+=2;
r7=LD(u32,4,(16u+r7),6823242u);
{u32 x=LD(u32,4,(60u+r7),6823245u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r7),z,6823245u);}
L681d50:steps+=6;
r1=LD(u32,4,(28u+r4),6823248u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6823252u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6823253u);r4=p;}
ST(u32,4,(12u+r1),r0,6823254u);
ST(u32,4,(48u+r1),r3,6823257u);
{u32 t=6822656u,p=r4-4;ST(u32,4,p,6823265u,6823260u);r4=p;pc=t;goto out;}
L681d61:steps+=7;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6823268u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6823269u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6823270u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6823271u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6823272u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6823273u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f681d70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6823280u:goto L681d70;
case 6823300u:goto L681d84;
case 6823311u:goto L681d8f;
case 6823312u:goto L681d90;
case 6823328u:goto L681da0;
case 6823332u:goto L681da4;
case 6823337u:goto L681da9;
case 6823348u:goto L681db4;
case 6823359u:goto L681dbf;
case 6823370u:goto L681dca;
case 6823374u:goto L681dce;
case 6823382u:goto L681dd6;
case 6823386u:goto L681dda;
case 6823392u:goto L681de0;
case 6823402u:goto L681dea;
case 6823408u:goto L681df0;
case 6823414u:goto L681df6;
case 6823438u:goto L681e0e;
case 6823449u:goto L681e19;
case 6823450u:goto L681e1a;
case 6823472u:goto L681e30;
case 6823483u:goto L681e3b;
case 6823484u:goto L681e3c;
case 6823499u:goto L681e4b;
default:goto out_flags;}
L681d70:steps+=7;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6823283u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6823284u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6823285u);r4=p;}
r1=4u;
r0=(16u+r4);
{u32 t=6822416u,p=r4-4;ST(u32,4,p,6823300u,6823295u);r4=p;pc=t;goto out;}
L681d84:steps+=4;
r5=LD(u32,4,(16u+r4),6823300u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L681d90;
L681d8f:steps+=1;

L681d90:steps+=6;
r0=LD(u32,4,(0u+r3),6823312u);
r6=(0u+r5+(r5<<1));
{u32 x=r6,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(12u+r4),r0,6823322u);
if(!zf)goto L681da4;
L681da0:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L681de0;
L681da4:steps+=2;
{u32 x=r6,y=(4294967293u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L681db4;
L681da9:steps+=3;
{u32 x=7428352u,p=r4-4;ST(u32,4,p,x,6823337u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6823342u);r4=p;}
{u32 t=6657792u,p=r4-4;ST(u32,4,p,6823348u,6823343u);r4=p;pc=t;goto out;}
L681db4:steps+=4;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6823348u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6823350u);r4=p;}
r0=r6;
{u32 t=6826240u,p=r4-4;ST(u32,4,p,6823359u,6823354u);r4=p;pc=t;goto out;}
L681dbf:steps+=4;
r1=LD(u32,4,(20u+r4),6823359u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L681dd6;
L681dca:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6823328u;goto out_flags;}goto L681da0;}
L681dce:steps+=2;
r2=(4u+r0);
{pc=6763216u;goto out_flags;}
L681dd6:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L681de0;
L681dda:steps+=2;
r1=LD(u32,4,(16u+r1),6823386u);
{u32 x=LD(u32,4,(60u+r1),6823389u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r1),z,6823389u);}
L681de0:steps+=4;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r7),r0,6823394u);
ST(u32,4,(60u+r7),r5,6823397u);
if(((sf^of)|zf))goto L681e4b;
L681dea:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r4=(0u+r4);
L681df0:steps+=2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6823408u);r4=p;}
{u32 t=6822960u,p=r4-4;ST(u32,4,p,6823414u,6823409u);r4=p;pc=t;goto out;}
L681df6:steps+=7;
r1=LD(u32,4,(24u+r7),6823414u);
ST(u32,4,(0u+r6+(r1<<0)),r0,6823417u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6823423u);r4=p;}
r1=4u;
r0=(16u+r4);
{u32 t=6822416u,p=r4-4;ST(u32,4,p,6823438u,6823433u);r4=p;pc=t;goto out;}
L681e0e:steps+=4;
r0=LD(u32,4,(16u+r4),6823438u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L681e1a;
L681e19:steps+=1;

L681e1a:steps+=6;
r2=LD(u32,4,(24u+r7),6823450u);
ST(u32,4,(4u+r6+(r2<<0)),r0,6823453u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6823457u);r4=p;}
r1=4u;
r0=(20u+r4);
{u32 t=6822416u,p=r4-4;ST(u32,4,p,6823472u,6823467u);r4=p;pc=t;goto out;}
L681e30:steps+=4;
r0=LD(u32,4,(20u+r4),6823472u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L681e3c;
L681e3b:steps+=1;

L681e3c:steps+=5;
r1=LD(u32,4,(24u+r7),6823484u);
ST(u32,4,(8u+r6+(r1<<0)),r0,6823487u);
{u32 x=r6,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r5,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
if(!zf){if(steps>=X->end){pc=6823408u;goto out_flags;}goto L681df0;}
L681e4b:steps+=4;
{u32 x=LD(u32,4,r4,6823499u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6823500u);r4+=4;r5=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6823504u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f681e60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6823520u:goto L681e60;
case 6823544u:goto L681e78;
case 6823555u:goto L681e83;
case 6823556u:goto L681e84;
case 6823570u:goto L681e92;
case 6823574u:goto L681e96;
case 6823579u:goto L681e9b;
case 6823590u:goto L681ea6;
case 6823601u:goto L681eb1;
case 6823608u:goto L681eb8;
case 6823612u:goto L681ebc;
case 6823622u:goto L681ec6;
case 6823626u:goto L681eca;
case 6823632u:goto L681ed0;
case 6823649u:goto L681ee1;
default:goto out_flags;}
L681e60:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6823520u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6823521u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6823522u);r4=p;}
r5=LD(u32,4,(16u+r4),6823523u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6823527u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6823528u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6823529u);r4=p;}
r1=4u;
r0=(28u+r4);
{u32 t=6822416u,p=r4-4;ST(u32,4,p,6823544u,6823539u);r4=p;pc=t;goto out;}
L681e78:steps+=4;
r3=LD(u32,4,(28u+r4),6823544u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L681e84;
L681e83:steps+=1;

L681e84:steps+=4;
r7=LD(u32,4,(0u+r5),6823556u);
r6=(0u+(r3<<2));
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L681e96;
L681e92:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L681ed0;
L681e96:steps+=2;
{u32 x=r6,y=(4294967293u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L681ea6;
L681e9b:steps+=3;
{u32 x=7428352u,p=r4-4;ST(u32,4,p,x,6823579u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6823584u);r4=p;}
{u32 t=6657792u,p=r4-4;ST(u32,4,p,6823590u,6823585u);r4=p;pc=t;goto out;}
L681ea6:steps+=4;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6823590u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6823592u);r4=p;}
r0=r6;
{u32 t=6826240u,p=r4-4;ST(u32,4,p,6823601u,6823596u);r4=p;pc=t;goto out;}
L681eb1:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L681ec6;
L681eb8:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6823570u;goto out_flags;}goto L681e92;}
L681ebc:steps+=3;
r2=(4u+r0);
r1=r7;
{pc=6763216u;goto out_flags;}
L681ec6:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L681ed0;
L681eca:steps+=2;
r7=LD(u32,4,(16u+r7),6823626u);
{u32 x=LD(u32,4,(60u+r7),6823629u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r7),z,6823629u);}
L681ed0:steps+=6;
r1=LD(u32,4,(28u+r4),6823632u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6823636u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6823637u);r4=p;}
ST(u32,4,(20u+r1),r0,6823638u);
ST(u32,4,(52u+r1),r3,6823641u);
{u32 t=6822656u,p=r4-4;ST(u32,4,p,6823649u,6823644u);r4=p;pc=t;goto out;}
L681ee1:steps+=7;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6823652u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6823653u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6823654u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6823655u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6823656u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6823657u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f681ef0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6823664u:goto L681ef0;
case 6823688u:goto L681f08;
case 6823699u:goto L681f13;
case 6823700u:goto L681f14;
case 6823702u:goto L681f16;
case 6823714u:goto L681f22;
case 6823734u:goto L681f36;
case 6823748u:goto L681f44;
case 6823752u:goto L681f48;
case 6823757u:goto L681f4d;
case 6823768u:goto L681f58;
case 6823779u:goto L681f63;
case 6823786u:goto L681f6a;
case 6823790u:goto L681f6e;
case 6823800u:goto L681f78;
case 6823804u:goto L681f7c;
case 6823810u:goto L681f82;
case 6823826u:goto L681f92;
case 6823832u:goto L681f98;
case 6823852u:goto L681fac;
default:goto out_flags;}
L681ef0:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6823664u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6823665u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6823666u);r4=p;}
r5=LD(u32,4,(16u+r4),6823667u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6823671u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6823672u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6823673u);r4=p;}
r1=4u;
r0=(20u+r4);
{u32 t=6822416u,p=r4-4;ST(u32,4,p,6823688u,6823683u);r4=p;pc=t;goto out;}
L681f08:steps+=4;
r7=LD(u32,4,(20u+r4),6823688u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L681f14;
L681f13:steps+=1;

L681f14:steps+=1;
if(zf)goto L681f36;
L681f16:steps+=4;
r0=LD(u32,4,(28u+r4),6823702u);
r0=LD(u8,1,(76u+r0),6823706u);
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L681f36;
L681f22:steps+=8;
r1=LD(u32,4,(16u+r5),6823714u);
r2=LD(u32,4,(0u+r5),6823717u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6823720u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6823721u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6823722u);r4=p;}
{u32 x=7428508u,p=r4-4;ST(u32,4,p,x,6823723u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6823728u);r4=p;}
{u32 t=6657792u,p=r4-4;ST(u32,4,p,6823734u,6823729u);r4=p;pc=t;goto out;}
L681f36:steps+=4;
r3=LD(u32,4,(0u+r5),6823734u);
r6=(0u+(r7<<2));
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L681f48;
L681f44:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L681f82;
L681f48:steps+=2;
{u32 x=r6,y=(4294967293u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L681f58;
L681f4d:steps+=3;
{u32 x=7428352u,p=r4-4;ST(u32,4,p,x,6823757u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6823762u);r4=p;}
{u32 t=6657792u,p=r4-4;ST(u32,4,p,6823768u,6823763u);r4=p;pc=t;goto out;}
L681f58:steps+=4;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6823768u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6823770u);r4=p;}
r0=r6;
{u32 t=6826240u,p=r4-4;ST(u32,4,p,6823779u,6823774u);r4=p;pc=t;goto out;}
L681f63:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L681f78;
L681f6a:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6823748u;goto out_flags;}goto L681f44;}
L681f6e:steps+=3;
r2=(4u+r0);
r1=r3;
{pc=6763216u;goto out_flags;}
L681f78:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L681f82;
L681f7c:steps+=2;
r3=LD(u32,4,(16u+r3),6823804u);
{u32 x=LD(u32,4,(60u+r3),6823807u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r3),z,6823807u);}
L681f82:steps+=6;
r1=LD(u32,4,(28u+r4),6823810u);
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r1),r0,6823818u);
ST(u32,4,(40u+r1),r7,6823821u);
if(((sf^of)|zf))goto L681fac;
L681f92:steps+=2;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6823826u);r4=p;}
{u32 t=6822960u,p=r4-4;ST(u32,4,p,6823832u,6823827u);r4=p;pc=t;goto out;}
L681f98:steps+=7;
r1=LD(u32,4,(32u+r4),6823832u);
r2=LD(u32,4,(28u+r1),6823836u);
ST(u32,4,(0u+r2+(r6<<2)),r0,6823839u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6823826u;goto out_flags;}goto L681f92;}
L681fac:steps+=6;
{u32 x=LD(u32,4,r4,6823852u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6823853u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6823854u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6823855u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6823856u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6823857u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f681fc0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6823872u:goto L681fc0;
case 6823898u:goto L681fda;
case 6823909u:goto L681fe5;
case 6823910u:goto L681fe6;
case 6823920u:goto L681ff0;
case 6823924u:goto L681ff4;
case 6823929u:goto L681ff9;
case 6823940u:goto L682004;
case 6823951u:goto L68200f;
case 6823958u:goto L682016;
case 6823962u:goto L68201a;
case 6823972u:goto L682024;
case 6823976u:goto L682028;
case 6823982u:goto L68202e;
case 6824008u:goto L682048;
case 6824016u:goto L682050;
case 6824020u:goto L682054;
case 6824041u:goto L682069;
case 6824046u:goto L68206e;
case 6824060u:goto L68207c;
case 6824071u:goto L682087;
case 6824076u:goto L68208c;
case 6824092u:goto L68209c;
case 6824099u:goto L6820a3;
case 6824107u:goto L6820ab;
case 6824129u:goto L6820c1;
case 6824134u:goto L6820c6;
case 6824135u:goto L6820c7;
case 6824140u:goto L6820cc;
case 6824143u:goto L6820cf;
case 6824152u:goto L6820d8;
case 6824164u:goto L6820e4;
case 6824171u:goto L6820eb;
case 6824192u:goto L682100;
case 6824204u:goto L68210c;
case 6824225u:goto L682121;
case 6824236u:goto L68212c;
case 6824237u:goto L68212d;
case 6824242u:goto L682132;
case 6824254u:goto L68213e;
case 6824262u:goto L682146;
case 6824268u:goto L68214c;
case 6824292u:goto L682164;
case 6824307u:goto L682173;
case 6824318u:goto L68217e;
case 6824319u:goto L68217f;
case 6824333u:goto L68218d;
case 6824337u:goto L682191;
case 6824355u:goto L6821a3;
case 6824374u:goto L6821b6;
case 6824379u:goto L6821bb;
case 6824390u:goto L6821c6;
case 6824401u:goto L6821d1;
case 6824408u:goto L6821d8;
case 6824412u:goto L6821dc;
case 6824422u:goto L6821e6;
case 6824426u:goto L6821ea;
case 6824432u:goto L6821f0;
case 6824448u:goto L682200;
case 6824458u:goto L68220a;
case 6824474u:goto L68221a;
default:goto out_flags;}
L681fc0:steps+=10;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6823875u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6823876u);r4=p;}
r5=LD(u32,4,(40u+r4),6823877u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6823881u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6823882u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6823883u);r4=p;}
r1=4u;
r0=(28u+r4);
{u32 t=6822416u,p=r4-4;ST(u32,4,p,6823898u,6823893u);r4=p;pc=t;goto out;}
L681fda:steps+=4;
r3=LD(u32,4,(28u+r4),6823898u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L681fe6;
L681fe5:steps+=1;

L681fe6:steps+=4;
r7=LD(u32,4,(0u+r5),6823910u);
r6=r3;
{u32 k=(4u)&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
if(!zf)goto L681ff4;
L681ff0:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L68202e;
L681ff4:steps+=2;
{u32 x=r6,y=(4294967293u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L682004;
L681ff9:steps+=3;
{u32 x=7428352u,p=r4-4;ST(u32,4,p,x,6823929u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6823934u);r4=p;}
{u32 t=6657792u,p=r4-4;ST(u32,4,p,6823940u,6823935u);r4=p;pc=t;goto out;}
L682004:steps+=4;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6823940u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6823942u);r4=p;}
r0=r6;
{u32 t=6826240u,p=r4-4;ST(u32,4,p,6823951u,6823946u);r4=p;pc=t;goto out;}
L68200f:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L682024;
L682016:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6823920u;goto out_flags;}goto L681ff0;}
L68201a:steps+=3;
r2=(4u+r0);
r1=r7;
{pc=6763216u;goto out_flags;}
L682024:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L68202e;
L682028:steps+=2;
r7=LD(u32,4,(16u+r7),6823976u);
{u32 x=LD(u32,4,(60u+r7),6823979u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r7),z,6823979u);}
L68202e:steps+=6;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(52u+r4),6823984u);
ST(u32,4,(8u+r1),r0,6823988u);
ST(u32,4,(44u+r1),r3,6823991u);
ST(u32,4,(20u+r4),0u,6823994u);
if(((sf^of)|zf))goto L682164;
L682048:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
goto L682054;
L682050:steps+=1;
r1=LD(u32,4,(52u+r4),6824016u);
L682054:steps+=8;
r6=LD(u32,4,(4u+r5),6824020u);
r7=LD(u32,4,(8u+r1),6824023u);
r0=LD(u32,4,(4u+r6),6824026u);
{u32 x=r7,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(4294967295u+r0);
ST(u32,4,(4u+r6),r1,6824036u);
if((cf|zf))goto L68208c;
L682069:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6824041u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L68207c;
L68206e:steps+=5;
r1=LD(u32,4,(8u+r6),6824046u);
r0=LD(u8,1,(0u+r1),6824049u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(8u+r6),r1,6824055u);
goto L6820cf;
L68207c:steps+=4;
r0=LD(u32,4,(8u+r6),6824060u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6824063u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r6),r0,6824068u);
L682087:steps+=2;
r0=(u32)(i32)(i8)(((r1>>0)&255u));
goto L6820cf;
L68208c:steps+=7;
r0=LD(u32,4,(16u+r6),6824076u);
r1=LD(u32,4,(12u+r6),6824079u);
r2=(48u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6824086u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6824087u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6824088u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6824092u,6824090u);r4=p;pc=t;goto out;}
L68209c:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6820cc;
L6820a3:steps+=3;
r1=LD(u32,4,(48u+r4),6824099u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6820cc;
L6820ab:steps+=8;
{u32 x=r1,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(8u+r6),r0,6824110u);
ST(u32,4,(4u+r6),r1,6824113u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6824116u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(0u+r6),6824121u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8u+r6),r0,6824124u);
if(zf){if(steps>=X->end){pc=6824071u;goto out_flags;}goto L682087;}
L6820c1:steps+=2;
{u32 x=((r1>>0)&255u),y=(255u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6820c7;
L6820c6:steps+=1;

L6820c7:steps+=2;
r0=((r1>>0)&255u);
goto L6820cf;
L6820cc:steps+=1;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6820cf:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L682191;
L6820d8:steps+=3;
r0=((r0>>0)&255u);
{u32 x=r0,y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L6821a3;
L6820e4:steps+=1;
{pc=LD(u32,4,(6824484u+(r0<<2)),6824164u);if(steps>=X->end)goto out_flags;goto dispatch;}
L6820eb:steps+=5;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6824171u);r4=p;}
r1=8u;
r0=(36u+r4);
ST(u32,4,(0u+r7),3u,6824181u);
{u32 t=6822416u,p=r4-4;ST(u32,4,p,6824192u,6824187u);r4=p;pc=t;goto out;}
L682100:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=6824192u;if(X->exec(X->cpu,3,67216238182436ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6824192u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6824196u;if(X->exec(X->cpu,5,68040871903240ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6824196u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L68214c;
L68210c:steps+=5;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6824204u);r4=p;}
r1=4u;
r0=(32u+r4);
ST(u32,4,(0u+r7),4u,6824214u);
{u32 t=6822416u,p=r4-4;ST(u32,4,p,6824225u,6824220u);r4=p;pc=t;goto out;}
L682121:steps+=4;
r0=LD(u32,4,(32u+r4),6824225u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L68212d;
L68212c:steps+=1;

L68212d:steps+=2;
ST(u32,4,(8u+r7),r0,6824237u);
goto L68214c;
L682132:steps+=3;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6824242u);r4=p;}
ST(u32,4,(0u+r7),5u,6824243u);
{u32 t=6822960u,p=r4-4;ST(u32,4,p,6824254u,6824249u);r4=p;pc=t;goto out;}
L68213e:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(8u+r7),r0,6824257u);
goto L68214c;
L682146:steps+=1;
ST(u32,4,(0u+r7),0u,6824262u);
L68214c:steps+=6;
r0=LD(u32,4,(20u+r4),6824268u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(LD(u32,4,(24u+r4),6824278u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,6824282u);
if((sf^of)){if(steps>=X->end){pc=6824016u;goto out_flags;}goto L682050;}
L682164:steps+=4;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6824292u);r4=p;}
r1=4u;
r0=(52u+r4);
{u32 t=6822416u,p=r4-4;ST(u32,4,p,6824307u,6824302u);r4=p;pc=t;goto out;}
L682173:steps+=4;
r7=LD(u32,4,(52u+r4),6824307u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L68217f;
L68217e:steps+=1;

L68217f:steps+=4;
r3=LD(u32,4,(0u+r5),6824319u);
r6=(0u+(r7<<2));
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6821b6;
L68218d:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L6821f0;
L682191:steps+=6;
r2=LD(u32,4,(16u+r5),6824337u);
r0=LD(u32,4,(0u+r5),6824340u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6824343u);r4=p;}
{u32 x=7428476u,p=r4-4;ST(u32,4,p,x,6824344u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6824349u);r4=p;}
{u32 t=6657792u,p=r4-4;ST(u32,4,p,6824355u,6824350u);r4=p;pc=t;goto out;}
L6821a3:steps+=7;
r1=LD(u32,4,(16u+r5),6824355u);
r2=LD(u32,4,(0u+r5),6824358u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6824361u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6824362u);r4=p;}
{u32 x=7428552u,p=r4-4;ST(u32,4,p,x,6824363u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6824368u);r4=p;}
{u32 t=6657792u,p=r4-4;ST(u32,4,p,6824374u,6824369u);r4=p;pc=t;goto out;}
L6821b6:steps+=2;
{u32 x=r6,y=(4294967293u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6821c6;
L6821bb:steps+=3;
{u32 x=7428352u,p=r4-4;ST(u32,4,p,x,6824379u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6824384u);r4=p;}
{u32 t=6657792u,p=r4-4;ST(u32,4,p,6824390u,6824385u);r4=p;pc=t;goto out;}
L6821c6:steps+=4;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6824390u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6824392u);r4=p;}
r0=r6;
{u32 t=6826240u,p=r4-4;ST(u32,4,p,6824401u,6824396u);r4=p;pc=t;goto out;}
L6821d1:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6821e6;
L6821d8:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6824333u;goto out_flags;}goto L68218d;}
L6821dc:steps+=3;
r2=(4u+r0);
r1=r3;
{pc=6763216u;goto out_flags;}
L6821e6:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6821f0;
L6821ea:steps+=2;
r3=LD(u32,4,(16u+r3),6824426u);
{u32 x=LD(u32,4,(60u+r3),6824429u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r3),z,6824429u);}
L6821f0:steps+=6;
r3=LD(u32,4,(52u+r4),6824432u);
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r3),r0,6824440u);
ST(u32,4,(56u+r3),r7,6824443u);
if(((sf^of)|zf))goto L68221a;
L682200:steps+=4;
r0=LD(u32,4,(32u+r3),6824448u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6824451u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6824452u);r4=p;}
{u32 t=6824512u,p=r4-4;ST(u32,4,p,6824458u,6824453u);r4=p;pc=t;goto out;}
L68220a:steps+=6;
r1=LD(u32,4,(16u+r3),6824458u);
ST(u32,4,(0u+r1+(r6<<2)),r0,6824461u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6824448u;goto out_flags;}goto L682200;}
L68221a:steps+=6;
{u32 x=LD(u32,4,r4,6824474u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6824475u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6824476u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6824477u);r4+=4;r3=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6824481u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f682240(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6824512u:goto L682240;
case 6824551u:goto L682267;
case 6824559u:goto L68226f;
case 6824569u:goto L682279;
case 6824575u:goto L68227f;
case 6824584u:goto L682288;
case 6824592u:goto L682290;
case 6824604u:goto L68229c;
case 6824616u:goto L6822a8;
case 6824625u:goto L6822b1;
case 6824640u:goto L6822c0;
case 6824646u:goto L6822c6;
case 6824668u:goto L6822dc;
case 6824679u:goto L6822e7;
case 6824680u:goto L6822e8;
case 6824698u:goto L6822fa;
case 6824709u:goto L682305;
case 6824710u:goto L682306;
case 6824720u:goto L682310;
case 6824728u:goto L682318;
case 6824736u:goto L682320;
case 6824744u:goto L682328;
case 6824754u:goto L682332;
case 6824761u:goto L682339;
case 6824768u:goto L682340;
case 6824775u:goto L682347;
case 6824782u:goto L68234e;
case 6824797u:goto L68235d;
case 6824804u:goto L682364;
case 6824821u:goto L682375;
case 6824831u:goto L68237f;
case 6824835u:goto L682383;
case 6824840u:goto L682388;
case 6824851u:goto L682393;
case 6824862u:goto L68239e;
case 6824869u:goto L6823a5;
case 6824873u:goto L6823a9;
case 6824883u:goto L6823b3;
case 6824887u:goto L6823b7;
case 6824893u:goto L6823bd;
case 6824914u:goto L6823d2;
case 6824936u:goto L6823e8;
default:goto out_flags;}
L682240:steps+=13;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6824512u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(276u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),6824524u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(272u+r4),r0,6824531u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6824538u);r4=p;}
r3=LD(u32,4,(8u+r5),6824539u);
r0=LD(u32,4,(0u+r3),6824542u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6824544u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6824545u);r4=p;}
{u32 t=6805792u,p=r4-4;ST(u32,4,p,6824551u,6824546u);r4=p;pc=t;goto out;}
L682267:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6824551u);r4=p;}
r6=r0;
{u32 t=6822960u,p=r4-4;ST(u32,4,p,6824559u,6824554u);r4=p;pc=t;goto out;}
L68226f:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(32u+r6),r0,6824564u);
if(!zf)goto L68227f;
L682279:steps+=2;
r0=LD(u32,4,(12u+r5),6824569u);
ST(u32,4,(32u+r6),r0,6824572u);
L68227f:steps+=3;
r0=LD(u32,4,(7894252u),6824575u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6822c6;
L682288:steps+=3;
r2=(17u+r4);
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r7=r7;
L682290:steps+=5;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6824592u)))<<0)&255u);
ST(u8,1,(0u+r2+(r0<<0)),((r1>>0)&255u),6824594u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6824592u;goto out_flags;}goto L682290;}
L68229c:steps+=3;
r0=(16u+r4);
ST(u8,1,(16u+r4),64u,6824608u);
r2=(1u+r0);
L6822a8:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6824616u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6824616u;goto out_flags;}goto L6822a8;}
L6822b1:steps+=6;
r1=(16u+r4);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(0u+r3),6824631u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6824633u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6824634u);r4=p;}
{u32 t=6807792u,p=r4-4;ST(u32,4,p,6824640u,6824635u);r4=p;pc=t;goto out;}
L6822c0:steps+=2;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(32u+r6),r0,6824643u);
L6822c6:steps+=6;
r0=LD(u32,4,(32u+r6),6824646u);
{u32 x=LD(u8,1,(5u+r0),6824649u),y=(32u)&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(5u+r0),z,6824649u);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6824653u);r4=p;}
r1=4u;
r0=(16u+r4);
{u32 t=6822416u,p=r4-4;ST(u32,4,p,6824668u,6824663u);r4=p;pc=t;goto out;}
L6822dc:steps+=4;
r0=LD(u32,4,(16u+r4),6824668u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L6822e8;
L6822e7:steps+=1;

L6822e8:steps+=5;
ST(u32,4,(64u+r6),r0,6824680u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6824683u);r4=p;}
r1=4u;
r0=(16u+r4);
{u32 t=6822416u,p=r4-4;ST(u32,4,p,6824698u,6824693u);r4=p;pc=t;goto out;}
L6822fa:steps+=4;
r0=LD(u32,4,(16u+r4),6824698u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L682306;
L682305:steps+=1;

L682306:steps+=3;
r7=r3;
ST(u32,4,(68u+r6),r0,6824712u);
{u32 t=6822320u,p=r4-4;ST(u32,4,p,6824720u,6824715u);r4=p;pc=t;goto out;}
L682310:steps+=2;
ST(u8,1,(76u+r6),((r0>>0)&255u),6824720u);
{u32 t=6822320u,p=r4-4;ST(u32,4,p,6824728u,6824723u);r4=p;pc=t;goto out;}
L682318:steps+=2;
ST(u8,1,(77u+r6),((r0>>0)&255u),6824728u);
{u32 t=6822320u,p=r4-4;ST(u32,4,p,6824736u,6824731u);r4=p;pc=t;goto out;}
L682320:steps+=2;
ST(u8,1,(78u+r6),((r0>>0)&255u),6824736u);
{u32 t=6822320u,p=r4-4;ST(u32,4,p,6824744u,6824739u);r4=p;pc=t;goto out;}
L682328:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6824744u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6824745u);r4=p;}
ST(u8,1,(79u+r6),((r0>>0)&255u),6824746u);
{u32 t=6823520u,p=r4-4;ST(u32,4,p,6824754u,6824749u);r4=p;pc=t;goto out;}
L682332:steps+=2;
r7=r6;
{u32 t=6823280u,p=r4-4;ST(u32,4,p,6824761u,6824756u);r4=p;pc=t;goto out;}
L682339:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6824761u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6824762u);r4=p;}
{u32 t=6823664u,p=r4-4;ST(u32,4,p,6824768u,6824763u);r4=p;pc=t;goto out;}
L682340:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6824768u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6824769u);r4=p;}
{u32 t=6823872u,p=r4-4;ST(u32,4,p,6824775u,6824770u);r4=p;pc=t;goto out;}
L682347:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6824775u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6824776u);r4=p;}
{u32 t=6823136u,p=r4-4;ST(u32,4,p,6824782u,6824777u);r4=p;pc=t;goto out;}
L68234e:steps+=5;
r7=LD(u32,4,(48u+r6),6824782u);
{u32 x=255u,p=r4-4;ST(u32,4,p,x,6824785u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6824790u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6824791u);r4=p;}
{u32 t=6655728u,p=r4-4;ST(u32,4,p,6824797u,6824792u);r4=p;pc=t;goto out;}
L68235d:steps+=3;
{u32 x=r4,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L682375;
L682364:steps+=6;
r0=LD(u32,4,(16u+r3),6824804u);
r1=LD(u32,4,(0u+r3),6824807u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6824809u);r4=p;}
{u32 x=7428584u,p=r4-4;ST(u32,4,p,x,6824810u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6824815u);r4=p;}
{u32 t=6657792u,p=r4-4;ST(u32,4,p,6824821u,6824816u);r4=p;pc=t;goto out;}
L682375:steps+=5;
r3=LD(u32,4,(0u+r3),6824821u);
{u32 x=r7,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf)goto L682383;
L68237f:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L6823bd;
L682383:steps+=2;
{u32 x=r7,y=(4294967293u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L682393;
L682388:steps+=3;
{u32 x=7428352u,p=r4-4;ST(u32,4,p,x,6824840u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6824845u);r4=p;}
{u32 t=6657792u,p=r4-4;ST(u32,4,p,6824851u,6824846u);r4=p;pc=t;goto out;}
L682393:steps+=4;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6824851u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6824853u);r4=p;}
r0=r7;
{u32 t=6826240u,p=r4-4;ST(u32,4,p,6824862u,6824857u);r4=p;pc=t;goto out;}
L68239e:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6823b3;
L6823a5:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6824831u;goto out_flags;}goto L68237f;}
L6823a9:steps+=3;
r2=(4u+r0);
r1=r3;
{pc=6763216u;goto out_flags;}
L6823b3:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6823bd;
L6823b7:steps+=2;
r3=LD(u32,4,(16u+r3),6824887u);
{u32 x=LD(u32,4,(60u+r3),6824890u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r3),z,6824890u);}
L6823bd:steps+=9;
r2=LD(u32,4,(48u+r6),6824893u);
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6824902u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6824903u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6824905u);r4=p;}
ST(u32,4,(80u+r6),r0,6824906u);
{u32 t=6940160u,p=r4-4;ST(u32,4,p,6824914u,6824909u);r4=p;pc=t;goto out;}
L6823d2:steps+=8;
r1=LD(u32,4,(296u+r4),6824914u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6824924u);r4+=4;r7=x;}
r0=r6;
{u32 x=LD(u32,4,r4,6824927u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6824928u);r4+=4;r3=x;}
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,6824936u,6824931u);r4=p;pc=t;goto out;}
L6823e8:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,6824938u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6824939u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6823f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6824944u:goto L6823f0;
case 6824952u:goto L6823f8;
case 6824968u:goto L682408;
case 6824973u:goto L68240d;
case 6824987u:goto L68241b;
case 6824998u:goto L682426;
case 6825003u:goto L68242b;
case 6825019u:goto L68243b;
case 6825026u:goto L682442;
case 6825034u:goto L68244a;
case 6825056u:goto L682460;
case 6825061u:goto L682465;
case 6825062u:goto L682466;
case 6825067u:goto L68246b;
case 6825070u:goto L68246e;
case 6825075u:goto L682473;
case 6825082u:goto L68247a;
case 6825094u:goto L682486;
case 6825098u:goto L68248a;
case 6825115u:goto L68249b;
case 6825120u:goto L6824a0;
case 6825137u:goto L6824b1;
default:goto out_flags;}
L6823f0:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6824944u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6824945u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6824946u);r4=p;}
r7=7422140u;
L6823f8:steps+=6;
r6=LD(u32,4,(4u+r3),6824952u);
r0=LD(u32,4,(4u+r6),6824955u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(4294967295u+r0);
ST(u32,4,(4u+r6),r1,6824963u);
if((cf|zf))goto L68242b;
L682408:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6824968u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L68241b;
L68240d:steps+=5;
r1=LD(u32,4,(8u+r6),6824973u);
r0=LD(u8,1,(0u+r1),6824976u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(8u+r6),r1,6824982u);
goto L68246e;
L68241b:steps+=4;
r0=LD(u32,4,(8u+r6),6824987u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6824990u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r6),r0,6824995u);
L682426:steps+=2;
r0=(u32)(i32)(i8)(((r1>>0)&255u));
goto L68246e;
L68242b:steps+=7;
r0=LD(u32,4,(16u+r6),6825003u);
r1=LD(u32,4,(12u+r6),6825006u);
r2=(8u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6825013u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6825014u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6825015u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6825019u,6825017u);r4=p;pc=t;goto out;}
L68243b:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L68246b;
L682442:steps+=3;
r1=LD(u32,4,(8u+r4),6825026u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L68246b;
L68244a:steps+=8;
{u32 x=r1,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(8u+r6),r0,6825037u);
ST(u32,4,(4u+r6),r1,6825040u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6825043u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(0u+r6),6825048u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8u+r6),r0,6825051u);
if(zf){if(steps>=X->end){pc=6824998u;goto out_flags;}goto L682426;}
L682460:steps+=2;
{u32 x=((r1>>0)&255u),y=(255u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L682466;
L682465:steps+=1;

L682466:steps+=2;
r0=((r1>>0)&255u);
goto L68246e;
L68246b:steps+=1;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L68246e:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L68248a;
L682473:steps+=3;
r2=(u32)(i32)(i8)(LD(u8,1,(0u+r7),6825075u));
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L68249b;
L68247a:steps+=3;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u8,1,(0u+r7),6825085u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6824952u;goto out_flags;}goto L6823f8;}
L682486:steps+=4;
{u32 x=LD(u32,4,r4,6825094u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6825095u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6825096u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6825097u);r4+=4;goto out;}
L68248a:steps+=6;
r0=LD(u32,4,(16u+r3),6825098u);
r1=LD(u32,4,(0u+r3),6825101u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6825103u);r4=p;}
{u32 x=7428476u,p=r4-4;ST(u32,4,p,x,6825104u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6825109u);r4=p;}
{u32 t=6657792u,p=r4-4;ST(u32,4,p,6825115u,6825110u);r4=p;pc=t;goto out;}
L68249b:steps+=2;
{u32 x=LD(u8,1,(0u+r7),6825115u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6825094u;goto out_flags;}goto L682486;}
L6824a0:steps+=6;
r2=LD(u32,4,(16u+r3),6825120u);
r0=LD(u32,4,(0u+r3),6825123u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6825125u);r4=p;}
{u32 x=7428600u,p=r4-4;ST(u32,4,p,x,6825126u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6825131u);r4=p;}
{u32 t=6657792u,p=r4-4;ST(u32,4,p,6825137u,6825132u);r4=p;pc=t;goto out;}
L6824b1:steps+=1;
X->fpc=6825137u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6824c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6825152u:goto L6824c0;
case 6825172u:goto L6824d4;
case 6825177u:goto L6824d9;
case 6825181u:goto L6824dd;
case 6825190u:goto L6824e6;
case 6825195u:goto L6824eb;
case 6825211u:goto L6824fb;
case 6825215u:goto L6824ff;
case 6825226u:goto L68250a;
case 6825231u:goto L68250f;
case 6825239u:goto L682517;
case 6825264u:goto L682530;
case 6825269u:goto L682535;
case 6825277u:goto L68253d;
case 6825302u:goto L682556;
case 6825307u:goto L68255b;
case 6825315u:goto L682563;
case 6825340u:goto L68257c;
case 6825345u:goto L682581;
case 6825353u:goto L682589;
case 6825378u:goto L6825a2;
case 6825383u:goto L6825a7;
case 6825391u:goto L6825af;
case 6825416u:goto L6825c8;
case 6825421u:goto L6825cd;
case 6825429u:goto L6825d5;
case 6825454u:goto L6825ee;
case 6825459u:goto L6825f3;
case 6825467u:goto L6825fb;
case 6825492u:goto L682614;
case 6825497u:goto L682619;
case 6825505u:goto L682621;
case 6825530u:goto L68263a;
case 6825545u:goto L682649;
case 6825557u:goto L682655;
case 6825564u:goto L68265c;
case 6825581u:goto L68266d;
default:goto out_flags;}
L6824c0:steps+=9;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6825152u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6825161u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6825162u);r4=p;}
r7=r0;
r3=r7;
{u32 t=6824944u,p=r4-4;ST(u32,4,p,6825172u,6825167u);r4=p;pc=t;goto out;}
L6824d4:steps+=1;
{u32 t=6822320u,p=r4-4;ST(u32,4,p,6825177u,6825172u);r4=p;pc=t;goto out;}
L6824d9:steps+=2;
{u32 x=((r0>>0)&255u),y=(86u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6824e6;
L6824dd:steps+=6;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6825184u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6825185u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6825188u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6825189u);r4+=4;goto out;}
L6824e6:steps+=1;
{u32 t=6822320u,p=r4-4;ST(u32,4,p,6825195u,6825190u);r4=p;pc=t;goto out;}
L6824eb:steps+=6;
{u32 x=((r0>>0)&255u),y=(1u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 y=((r0>>0)&255u),z=(0u-y)&255u;cf=y!=0;of=((y&z)>>7)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r0,y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(12u+r7),r0,6825203u);
{u32 t=6822320u,p=r4-4;ST(u32,4,p,6825211u,6825206u);r4=p;pc=t;goto out;}
L6824fb:steps+=2;
{u32 x=((r0>>0)&255u),y=(1u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L68250a;
L6824ff:steps+=6;
r0=1u;
{u32 x=LD(u32,4,r4,6825220u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6825221u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6825224u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6825225u);r4+=4;goto out;}
L68250a:steps+=1;
{u32 t=6822320u,p=r4-4;ST(u32,4,p,6825231u,6825226u);r4=p;pc=t;goto out;}
L68250f:steps+=3;
r0=((r0>>0)&255u);
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L682530;
L682517:steps+=9;
r1=LD(u32,4,(0u+r7),6825239u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6825241u);r4=p;}
r0=LD(u32,4,(16u+r7),6825242u);
{u32 x=4u,p=r4-4;ST(u32,4,p,x,6825245u);r4=p;}
{u32 x=7421692u,p=r4-4;ST(u32,4,p,x,6825247u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6825252u);r4=p;}
{u32 x=7428620u,p=r4-4;ST(u32,4,p,x,6825253u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6825258u);r4=p;}
{u32 t=6657792u,p=r4-4;ST(u32,4,p,6825264u,6825259u);r4=p;pc=t;goto out;}
L682530:steps+=1;
{u32 t=6822320u,p=r4-4;ST(u32,4,p,6825269u,6825264u);r4=p;pc=t;goto out;}
L682535:steps+=3;
r0=((r0>>0)&255u);
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L682556;
L68253d:steps+=9;
r2=LD(u32,4,(16u+r7),6825277u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6825280u);r4=p;}
r0=LD(u32,4,(0u+r7),6825281u);
{u32 x=4u,p=r4-4;ST(u32,4,p,x,6825283u);r4=p;}
{u32 x=7428684u,p=r4-4;ST(u32,4,p,x,6825285u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6825290u);r4=p;}
{u32 x=7428620u,p=r4-4;ST(u32,4,p,x,6825291u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6825296u);r4=p;}
{u32 t=6657792u,p=r4-4;ST(u32,4,p,6825302u,6825297u);r4=p;pc=t;goto out;}
L682556:steps+=1;
{u32 t=6822320u,p=r4-4;ST(u32,4,p,6825307u,6825302u);r4=p;pc=t;goto out;}
L68255b:steps+=3;
r0=((r0>>0)&255u);
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L68257c;
L682563:steps+=9;
r1=LD(u32,4,(16u+r7),6825315u);
r2=LD(u32,4,(0u+r7),6825318u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6825320u);r4=p;}
{u32 x=4u,p=r4-4;ST(u32,4,p,x,6825321u);r4=p;}
{u32 x=7428692u,p=r4-4;ST(u32,4,p,x,6825323u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6825328u);r4=p;}
{u32 x=7428620u,p=r4-4;ST(u32,4,p,x,6825329u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6825334u);r4=p;}
{u32 t=6657792u,p=r4-4;ST(u32,4,p,6825340u,6825335u);r4=p;pc=t;goto out;}
L68257c:steps+=1;
{u32 t=6822320u,p=r4-4;ST(u32,4,p,6825345u,6825340u);r4=p;pc=t;goto out;}
L682581:steps+=3;
r0=((r0>>0)&255u);
{u32 x=r0,y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6825a2;
L682589:steps+=9;
r1=LD(u32,4,(0u+r7),6825353u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6825355u);r4=p;}
r0=LD(u32,4,(16u+r7),6825356u);
{u32 x=6u,p=r4-4;ST(u32,4,p,x,6825359u);r4=p;}
{u32 x=7428704u,p=r4-4;ST(u32,4,p,x,6825361u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6825366u);r4=p;}
{u32 x=7428620u,p=r4-4;ST(u32,4,p,x,6825367u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6825372u);r4=p;}
{u32 t=6657792u,p=r4-4;ST(u32,4,p,6825378u,6825373u);r4=p;pc=t;goto out;}
L6825a2:steps+=1;
{u32 t=6822320u,p=r4-4;ST(u32,4,p,6825383u,6825378u);r4=p;pc=t;goto out;}
L6825a7:steps+=3;
r0=((r0>>0)&255u);
{u32 x=r0,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6825c8;
L6825af:steps+=9;
r2=LD(u32,4,(16u+r7),6825391u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6825394u);r4=p;}
r0=LD(u32,4,(0u+r7),6825395u);
{u32 x=8u,p=r4-4;ST(u32,4,p,x,6825397u);r4=p;}
{u32 x=7306576u,p=r4-4;ST(u32,4,p,x,6825399u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6825404u);r4=p;}
{u32 x=7428620u,p=r4-4;ST(u32,4,p,x,6825405u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6825410u);r4=p;}
{u32 t=6657792u,p=r4-4;ST(u32,4,p,6825416u,6825411u);r4=p;pc=t;goto out;}
L6825c8:steps+=1;
{u32 t=6822320u,p=r4-4;ST(u32,4,p,6825421u,6825416u);r4=p;pc=t;goto out;}
L6825cd:steps+=3;
r0=((r0>>0)&255u);
{u32 x=r0,y=(9u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6825ee;
L6825d5:steps+=9;
r1=LD(u32,4,(16u+r7),6825429u);
r2=LD(u32,4,(0u+r7),6825432u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6825434u);r4=p;}
{u32 x=9u,p=r4-4;ST(u32,4,p,x,6825435u);r4=p;}
{u32 x=7307796u,p=r4-4;ST(u32,4,p,x,6825437u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6825442u);r4=p;}
{u32 x=7428620u,p=r4-4;ST(u32,4,p,x,6825443u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6825448u);r4=p;}
{u32 t=6657792u,p=r4-4;ST(u32,4,p,6825454u,6825449u);r4=p;pc=t;goto out;}
L6825ee:steps+=1;
{u32 t=6822320u,p=r4-4;ST(u32,4,p,6825459u,6825454u);r4=p;pc=t;goto out;}
L6825f3:steps+=3;
r0=((r0>>0)&255u);
{u32 x=r0,y=(9u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L682614;
L6825fb:steps+=9;
r1=LD(u32,4,(0u+r7),6825467u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6825469u);r4=p;}
r0=LD(u32,4,(16u+r7),6825470u);
{u32 x=9u,p=r4-4;ST(u32,4,p,x,6825473u);r4=p;}
{u32 x=7306516u,p=r4-4;ST(u32,4,p,x,6825475u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6825480u);r4=p;}
{u32 x=7428620u,p=r4-4;ST(u32,4,p,x,6825481u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6825486u);r4=p;}
{u32 t=6657792u,p=r4-4;ST(u32,4,p,6825492u,6825487u);r4=p;pc=t;goto out;}
L682614:steps+=1;
{u32 t=6822320u,p=r4-4;ST(u32,4,p,6825497u,6825492u);r4=p;pc=t;goto out;}
L682619:steps+=3;
r0=((r0>>0)&255u);
{u32 x=r0,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L68263a;
L682621:steps+=9;
r2=LD(u32,4,(16u+r7),6825505u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6825508u);r4=p;}
r0=LD(u32,4,(0u+r7),6825509u);
{u32 x=8u,p=r4-4;ST(u32,4,p,x,6825511u);r4=p;}
{u32 x=7421684u,p=r4-4;ST(u32,4,p,x,6825513u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6825518u);r4=p;}
{u32 x=7428620u,p=r4-4;ST(u32,4,p,x,6825519u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6825524u);r4=p;}
{u32 t=6657792u,p=r4-4;ST(u32,4,p,6825530u,6825525u);r4=p;pc=t;goto out;}
L68263a:steps+=4;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6825530u);r4=p;}
r1=8u;
r0=(12u+r4);
{u32 t=6822416u,p=r4-4;ST(u32,4,p,6825545u,6825540u);r4=p;pc=t;goto out;}
L682649:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=6825545u;if(X->exec(X->cpu,3,67216238182412ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6825545u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 t=7031568u,p=r4-4;ST(u32,4,p,6825557u,6825552u);r4=p;pc=t;goto out;}
L682655:steps+=2;
{u32 x=r0,y=(31415926u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L68266d;
L68265c:steps+=6;
r1=LD(u32,4,(16u+r7),6825564u);
r2=LD(u32,4,(0u+r7),6825567u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6825569u);r4=p;}
{u32 x=7428708u,p=r4-4;ST(u32,4,p,x,6825570u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6825575u);r4=p;}
{u32 t=6657792u,p=r4-4;ST(u32,4,p,6825581u,6825576u);r4=p;pc=t;goto out;}
L68266d:steps+=6;
{u32 x=LD(u32,4,r4,6825581u);r4+=4;r7=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6825584u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6825587u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6825588u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f682680(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6825600u:goto L682680;
case 6825612u:goto L68268c;
case 6825616u:goto L682690;
case 6825620u:goto L682694;
case 6825630u:goto L68269e;
case 6825633u:goto L6826a1;
case 6825637u:goto L6826a5;
case 6825664u:goto L6826c0;
case 6825668u:goto L6826c4;
case 6825674u:goto L6826ca;
case 6825685u:goto L6826d5;
default:goto out_flags;}
L682680:steps+=5;
r1=LD(u32,4,(20u+r2),6825600u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r1),6825603u)))<<0)&255u);
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(64u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L68269e;
L68268c:steps+=2;
{u32 x=((r0>>0)&255u),y=(61u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L68269e;
L682690:steps+=2;
{u32 x=((r0>>0)&255u),y=(27u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6826a1;
L682694:steps+=2;
ST(u32,4,(16u+r4),7428736u,6825620u);
goto L6826a5;
L68269e:steps+=1;
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L6826a1:steps+=1;
ST(u32,4,(16u+r4),r1,6825633u);
L6826a5:steps+=7;
r0=LD(u32,4,(24u+r4),6825637u);
r1=LD(u32,4,(28u+r4),6825641u);
ST(u32,4,(0u+r4),r0,6825645u);
r0=(0u+r4);
ST(u32,4,(4u+r4),r2,6825651u);
ST(u32,4,(8u+r4),r1,6825655u);
{u32 t=6825152u,p=r4-4;ST(u32,4,p,6825664u,6825659u);r4=p;pc=t;goto out;}
L6826c0:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6826ca;
L6826c4:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6825673u);r4+=4;goto out;}
L6826ca:steps+=4;
r2=(0u+r4);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6825677u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6825679u);r4=p;}
{u32 t=6824512u,p=r4-4;ST(u32,4,p,6825685u,6825680u);r4=p;pc=t;goto out;}
L6826d5:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6825691u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6826e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6825696u:goto L6826e0;
default:goto out_flags;}
L6826e0:steps+=8;
r0=r1;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r0),r1,6825700u);
ST(u32,4,(4u+r0),r1,6825702u);
ST(u32,4,(8u+r0),r1,6825705u);
ST(u32,4,(12u+r0),r1,6825708u);
ST(u32,4,(16u+r0),256u,6825711u);
{pc=LD(u32,4,r4,6825718u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f682700(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6825728u:goto L682700;
case 6825738u:goto L68270a;
case 6825744u:goto L682710;
case 6825756u:goto L68271c;
case 6825768u:goto L682728;
case 6825778u:goto L682732;
case 6825785u:goto L682739;
case 6825791u:goto L68273f;
case 6825794u:goto L682742;
case 6825801u:goto L682749;
case 6825807u:goto L68274f;
case 6825810u:goto L682752;
default:goto out_flags;}
L682700:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6825728u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6825729u);r4=p;}
r6=r1;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(0u+r6),6825734u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L682732;
L68270a:steps+=1;
r3=(0u+r3);
L682710:steps+=4;
r0=LD(u32,4,(8u+r6),6825744u);
r1=LD(u32,4,(0u+r0+(r7<<2)),6825747u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6825750u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6825756u,6825751u);r4=p;pc=t;goto out;}
L68271c:steps+=4;
r2=LD(u32,4,(12u+r6),6825756u);
r0=LD(u32,4,(0u+r2+(r7<<2)),6825759u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6825762u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6825768u,6825763u);r4=p;pc=t;goto out;}
L682728:steps+=4;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(LD(u32,4,(0u+r6),6825774u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6825744u;goto out_flags;}goto L682710;}
L682732:steps+=3;
r0=LD(u32,4,(8u+r6),6825778u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L682742;
L682739:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6825785u);r4=p;}
{u32 t=6902612u,p=r4-4;ST(u32,4,p,6825791u,6825786u);r4=p;pc=t;goto out;}
L68273f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L682742:steps+=3;
r6=LD(u32,4,(12u+r6),6825794u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L682752;
L682749:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6825801u);r4=p;}
{u32 t=6902612u,p=r4-4;ST(u32,4,p,6825807u,6825802u);r4=p;pc=t;goto out;}
L68274f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L682752:steps+=3;
{u32 x=LD(u32,4,r4,6825810u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6825811u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6825812u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f682760(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6825824u:goto L682760;
case 6825861u:goto L682785;
case 6825874u:goto L682792;
case 6825896u:goto L6827a8;
case 6825923u:goto L6827c3;
case 6825951u:goto L6827df;
case 6825952u:goto L6827e0;
case 6825964u:goto L6827ec;
default:goto out_flags;}
L682760:steps+=16;
r0=32768u;
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=6825830u;if(X->exec(X->cpu,21,67697274519568ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6825830u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(8u+r6),6825833u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6825836u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6825837u);r4=p;}
r7=LD(u32,4,(0u+r6),6825838u);
r5=r0;
{u32 x=LD(u32,4,(4u+r6),6825842u),y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r6),z,6825842u);}
r0=(1u+r7);
ST(u32,4,(0u+r6),r0,6825848u);
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6825854u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6825855u);r4=p;}
{u32 t=6903028u,p=r4-4;ST(u32,4,p,6825861u,6825856u);r4=p;pc=t;goto out;}
L682785:steps+=3;
{u32 x=32768u,p=r4-4;ST(u32,4,p,x,6825861u);r4=p;}
ST(u32,4,(8u+r6),r0,6825866u);
{u32 t=6826676u,p=r4-4;ST(u32,4,p,6825874u,6825869u);r4=p;pc=t;goto out;}
L682792:steps+=9;
r2=LD(u32,4,(8u+r6),6825874u);
ST(u32,4,(0u+r2+(r7<<2)),r0,6825877u);
r0=LD(u32,4,(0u+r6),6825880u);
r1=LD(u32,4,(12u+r6),6825882u);
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6825889u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6825890u);r4=p;}
{u32 t=6903028u,p=r4-4;ST(u32,4,p,6825896u,6825891u);r4=p;pc=t;goto out;}
L6827a8:steps+=10;
ST(u32,4,(12u+r6),r0,6825896u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=r5;
r2=4u;
SAVE_REGS;SAVE_FLAGS;*X->eip=6825908u;if(X->exec(X->cpu,0,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6825908u;}LOAD_REGS;LOAD_FLAGS;
r1=(r1&4294967040u)|((((u32)(of))<<0)&255u);
{u32 y=r1,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6825917u);r4=p;}
{u32 t=6826676u,p=r4-4;ST(u32,4,p,6825923u,6825918u);r4=p;pc=t;goto out;}
L6827c3:steps+=12;
r1=LD(u32,4,(12u+r6),6825923u);
ST(u32,4,(0u+r1+(r7<<2)),r0,6825926u);
r2=LD(u32,4,(12u+r6),6825929u);
r0=LD(u32,4,(0u+r2),6825932u);
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r5;
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r2=(0u+r0+(r5<<2));
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6825947u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6825948u);r4+=4;r5=x;}
if(zf)goto L6827ec;
L6827df:steps+=1;

L6827e0:steps+=5;
ST(u32,4,(0u+r0),r1,6825952u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6825952u;goto out_flags;}goto L6827e0;}
L6827ec:steps+=1;
{pc=LD(u32,4,r4,6825964u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6827f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6825968u:goto L6827f0;
case 6825979u:goto L6827fb;
case 6825984u:goto L682800;
default:goto out_flags;}
L6827f0:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6825968u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6825969u);r4=p;}
r6=r0;
{u32 x=LD(u32,4,(4u+r6),6825972u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6825976u);r4=p;}
if(!zf)goto L682800;
L6827fb:steps+=1;
{u32 t=6825824u,p=r4-4;ST(u32,4,p,6825984u,6825979u);r4=p;pc=t;goto out;}
L682800:steps+=23;
r1=LD(u32,4,(16u+r6),6825984u);
r0=32768u;
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=6825993u;if(X->exec(X->cpu,21,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6825993u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,(4u+r6),6825995u),y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r6),z,6825995u);}
r3=LD(u32,4,(12u+r6),6825999u);
r7=r0;
r0=LD(u32,4,(4u+r6),6826004u);
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=6826008u;if(X->exec(X->cpu,21,1997159792640ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6826008u;}LOAD_REGS;LOAD_FLAGS;
r6=LD(u32,4,(8u+r6),6826010u);
r0=LD(u32,4,(0u+r3+(r0<<2)),6826013u);
r0=LD(u32,4,(0u+r0+(r2<<2)),6826016u);
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=6826020u;if(X->exec(X->cpu,21,1997159792640ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6826020u;}LOAD_REGS;LOAD_FLAGS;
r7=r0;
r0=r1;
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(LD(u32,4,(0u+r6+(r7<<2)),6826029u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6826032u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6826033u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6826034u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6826035u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f682840(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6826048u:goto L682840;
case 6826078u:goto L68285e;
case 6826085u:goto L682865;
case 6826091u:goto L68286b;
case 6826099u:goto L682873;
case 6826109u:goto L68287d;
case 6826115u:goto L682883;
case 6826152u:goto L6828a8;
default:goto out_flags;}
L682840:steps+=12;
r1=LD(u32,4,(16u+r6),6826048u);
r0=32768u;
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=6826057u;if(X->exec(X->cpu,21,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6826057u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(0u+r6),6826059u);
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6826064u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6826065u);r4=p;}
r5=LD(u32,4,(12u+r4),6826066u);
r3=r0;
ST(u32,4,(12u+r4),r3,6826072u);
if(sf)goto L6828a8;
L68285e:steps+=3;
r0=LD(u32,4,(8u+r6),6826078u);
r0=(0u+r0+(r1<<2));
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6826084u);r4=p;}
L682865:steps+=3;
r7=r5;
{u32 x=r7,y=(LD(u32,4,(0u+r0),6826087u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(sf)goto L682873;
L68286b:steps+=2;
{u32 x=r7,y=(32768u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L682883;
L682873:steps+=4;
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of)){if(steps>=X->end){pc=6826085u;goto out_flags;}goto L682865;}
L68287d:steps+=4;
{u32 x=LD(u32,4,r4,6826109u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6826110u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6826111u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6826112u);r4+=8;goto out;}
L682883:steps+=15;
r0=LD(u32,4,(4u+r6),6826115u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(16u+r4),6826118u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=6826124u;if(X->exec(X->cpu,21,897648164864ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6826124u;}LOAD_REGS;LOAD_FLAGS;
r5=r0;
r3=r2;
r0=r7;
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=6826133u;if(X->exec(X->cpu,21,67697274519568ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6826133u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,r4,6826136u);r4+=4;r7=x;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(12u+r6),6826139u);
r2=LD(u32,4,(0u+r1+(r5<<2)),6826142u);
ST(u32,4,(0u+r2+(r3<<2)),r0,6826145u);
{u32 x=LD(u32,4,(4u+r6),6826148u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r6),z,6826148u);}
L6828a8:steps+=3;
{u32 x=LD(u32,4,r4,6826152u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6826153u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6826154u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6828b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6826160u:goto L6828b0;
case 6826165u:goto L6828b5;
case 6826168u:goto L6828b8;
case 6826173u:goto L6828bd;
case 6826179u:goto L6828c3;
case 6826184u:goto L6828c8;
case 6826190u:goto L6828ce;
case 6826197u:goto L6828d5;
case 6826203u:goto L6828db;
case 6826210u:goto L6828e2;
case 6826216u:goto L6828e8;
default:goto out_flags;}
L6828b0:steps+=2;
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L6828b8;
L6828b5:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6826167u);r4+=4;goto out;}
L6828b8:steps+=2;
{u32 x=r0,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L6828c3;
L6828bd:steps+=2;
r0=1u;
{pc=LD(u32,4,r4,6826178u);r4+=4;goto out;}
L6828c3:steps+=2;
{u32 x=r0,y=(64u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L6828ce;
L6828c8:steps+=2;
r0=2u;
{pc=LD(u32,4,r4,6826189u);r4+=4;goto out;}
L6828ce:steps+=2;
{u32 x=r0,y=(128u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L6828db;
L6828d5:steps+=2;
r0=3u;
{pc=LD(u32,4,r4,6826202u);r4+=4;goto out;}
L6828db:steps+=2;
{u32 x=r0,y=(256u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L6828e8;
L6828e2:steps+=2;
r0=4u;
{pc=LD(u32,4,r4,6826215u);r4+=4;goto out;}
L6828e8:steps+=8;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(384u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(!((sf^of)|zf)))<<0)&255u);
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(6u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=r1;
{pc=LD(u32,4,r4,6826237u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f682900(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6826240u:goto L682900;
case 6826257u:goto L682911;
case 6826324u:goto L682954;
case 6826332u:goto L68295c;
case 6826342u:goto L682966;
case 6826349u:goto L68296d;
case 6826356u:goto L682974;
case 6826360u:goto L682978;
case 6826366u:goto L68297e;
case 6826374u:goto L682986;
case 6826379u:goto L68298b;
case 6826392u:goto L682998;
case 6826397u:goto L68299d;
case 6826412u:goto L6829ac;
case 6826422u:goto L6829b6;
case 6826424u:goto L6829b8;
case 6826432u:goto L6829c0;
case 6826441u:goto L6829c9;
case 6826453u:goto L6829d5;
case 6826463u:goto L6829df;
case 6826478u:goto L6829ee;
case 6826485u:goto L6829f5;
case 6826490u:goto L6829fa;
case 6826495u:goto L6829ff;
case 6826508u:goto L682a0c;
case 6826514u:goto L682a12;
case 6826532u:goto L682a24;
case 6826538u:goto L682a2a;
case 6826544u:goto L682a30;
case 6826550u:goto L682a36;
case 6826562u:goto L682a42;
case 6826575u:goto L682a4f;
case 6826591u:goto L682a5f;
case 6826612u:goto L682a74;
case 6826613u:goto L682a75;
case 6826625u:goto L682a81;
case 6826638u:goto L682a8e;
case 6826654u:goto L682a9e;
case 6826675u:goto L682ab3;
case 6826676u:goto L682ab4;
case 6826681u:goto L682ab9;
case 6826705u:goto L682ad1;
case 6826714u:goto L682ada;
case 6826724u:goto L682ae4;
case 6826739u:goto L682af3;
case 6826749u:goto L682afd;
case 6826764u:goto L682b0c;
default:goto out_flags;}
L682900:steps+=6;
{u32 x=LD(u8,1,(7894246u),6826240u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6826247u);r4=p;}
r5=LD(u32,4,(8u+r4),6826248u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6826252u);r4=p;}
r6=r0;
if(!zf)goto L682954;
L682911:steps+=7;
ST(u32,4,(8127968u),16u,6826257u);
ST(u32,4,(8127988u),32u,6826267u);
ST(u32,4,(8128008u),64u,6826277u);
ST(u32,4,(8128028u),128u,6826287u);
ST(u32,4,(8128048u),256u,6826297u);
ST(u32,4,(8128068u),384u,6826307u);
ST(u8,1,(7894246u),1u,6826317u);
L682954:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6829f5;
L68295c:steps+=3;
r0=LD(u32,4,(16u+r4),6826332u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6826336u);r4=p;}
{u32 t=6826160u,p=r4-4;ST(u32,4,p,6826342u,6826337u);r4=p;pc=t;goto out;}
L682966:steps+=3;
r7=r0;
{u32 x=r7,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L68297e;
L68296d:steps+=2;
r0=r6;
{u32 t=6826160u,p=r4-4;ST(u32,4,p,6826356u,6826351u);r4=p;pc=t;goto out;}
L682974:steps+=2;
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L68297e;
L682978:steps+=5;
{u32 x=LD(u32,4,r4,6826360u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6826361u);r4+=4;r6=x;}
r0=r5;
{u32 x=LD(u32,4,r4,6826364u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6826365u);r4+=4;goto out;}
L68297e:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6826366u);r4=p;}
r0=r6;
{u32 t=6826160u,p=r4-4;ST(u32,4,p,6826374u,6826369u);r4=p;pc=t;goto out;}
L682986:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L68299d;
L68298b:steps+=3;
{u32 x=LD(u32,4,(7894320u),6826379u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(7894320u),z,6826379u);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6826386u);r4=p;}
{u32 t=6902833u,p=r4-4;ST(u32,4,p,6826392u,6826387u);r4=p;pc=t;goto out;}
L682998:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L6829ac;
L68299d:steps+=3;
r0=(0u+r0+(r0<<2));
r0=(8127952u+(r0<<2));
{u32 t=6825968u,p=r4-4;ST(u32,4,p,6826412u,6826407u);r4=p;pc=t;goto out;}
L6829ac:steps+=4;
r3=r0;
r0=LD(u32,4,(24u+r4),6826414u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L6829b8;
L6829b6:steps+=1;
r6=r0;
L6829b8:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6826424u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6826425u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6826426u);r4=p;}
{u32 t=6945648u,p=r4-4;ST(u32,4,p,6826432u,6826427u);r4=p;pc=t;goto out;}
L6829c0:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6826438u);r4=p;}
if(!zf)goto L6829df;
L6829c9:steps+=2;
{u32 x=LD(u32,4,(7894324u),6826441u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(7894324u),z,6826441u);}
{u32 t=6902612u,p=r4-4;ST(u32,4,p,6826453u,6826448u);r4=p;pc=t;goto out;}
L6829d5:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r3;
{u32 x=LD(u32,4,r4,6826458u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6826459u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6826460u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6826461u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6826462u);r4+=4;goto out;}
L6829df:steps+=3;
r6=(0u+r7+(r7<<2));
r6=(8127952u+(r6<<2));
{u32 t=6826048u,p=r4-4;ST(u32,4,p,6826478u,6826473u);r4=p;pc=t;goto out;}
L6829ee:steps+=6;
r0=r3;
{u32 x=LD(u32,4,r4,6826480u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6826481u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6826482u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6826483u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6826484u);r4+=4;goto out;}
L6829f5:steps+=1;
{u32 t=6826160u,p=r4-4;ST(u32,4,p,6826490u,6826485u);r4=p;pc=t;goto out;}
L6829fa:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L682a12;
L6829ff:steps+=3;
{u32 x=LD(u32,4,(7894320u),6826495u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(7894320u),z,6826495u);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6826502u);r4=p;}
{u32 t=6902833u,p=r4-4;ST(u32,4,p,6826508u,6826503u);r4=p;pc=t;goto out;}
L682a0c:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6826511u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6826512u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6826513u);r4+=4;goto out;}
L682a12:steps+=5;
r0=(0u+r0+(r0<<2));
{u32 x=LD(u32,4,r4,6826517u);r4+=4;r6=x;}
r0=(8127952u+(r0<<2));
{u32 x=LD(u32,4,r4,6826525u);r4+=4;r5=x;}
{pc=6825968u;goto out_flags;}
L682a24:steps+=1;
{pc=LD(u32,4,(7230600u),6826532u);if(steps>=X->end)goto out_flags;goto dispatch;}
L682a2a:steps+=1;
{pc=LD(u32,4,(7230592u),6826538u);if(steps>=X->end)goto out_flags;goto dispatch;}
L682a30:steps+=1;
{pc=LD(u32,4,(7230596u),6826544u);if(steps>=X->end)goto out_flags;goto dispatch;}
L682a36:steps+=3;
{u32 x=68u,p=r4-4;ST(u32,4,p,x,6826550u);r4=p;}
r0=7052344u;
{u32 t=6939964u,p=r4-4;ST(u32,4,p,6826562u,6826557u);r4=p;pc=t;goto out;}
L682a42:steps+=3;
{u32 x=7231152u,p=r4-4;ST(u32,4,p,x,6826562u);r4=p;}
r1=(4294967256u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,6826575u,6826570u);r4=p;pc=t;goto out;}
L682a4f:steps+=5;
{u32 x=LD(u32,4,(4294967292u+r5),6826575u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6826575u);}
r0=(4294967256u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6826582u);r4=p;}
r1=(4294967216u+r5);
{u32 t=4202800u,p=r4-4;ST(u32,4,p,6826591u,6826586u);r4=p;pc=t;goto out;}
L682a5f:steps+=5;
{u32 x=7556408u,p=r4-4;ST(u32,4,p,x,6826591u);r4=p;}
r0=(4294967216u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6826599u);r4=p;}
ST(u32,4,(4294967216u+r5),7231132u,6826600u);
{u32 t=6938923u,p=r4-4;ST(u32,4,p,6826612u,6826607u);r4=p;pc=t;goto out;}
L682a74:steps+=1;
X->fpc=6826612u;X->fault=2;goto fault;
L682a75:steps+=3;
{u32 x=68u,p=r4-4;ST(u32,4,p,x,6826613u);r4=p;}
r0=7052379u;
{u32 t=6939964u,p=r4-4;ST(u32,4,p,6826625u,6826620u);r4=p;pc=t;goto out;}
L682a81:steps+=3;
{u32 x=7231168u,p=r4-4;ST(u32,4,p,x,6826625u);r4=p;}
r1=(4294967256u+r5);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,6826638u,6826633u);r4=p;pc=t;goto out;}
L682a8e:steps+=5;
{u32 x=LD(u32,4,(4294967292u+r5),6826638u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6826638u);}
r0=(4294967256u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6826645u);r4=p;}
r1=(4294967216u+r5);
{u32 t=4202800u,p=r4-4;ST(u32,4,p,6826654u,6826649u);r4=p;pc=t;goto out;}
L682a9e:steps+=5;
{u32 x=7556348u,p=r4-4;ST(u32,4,p,x,6826654u);r4=p;}
r0=(4294967216u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6826662u);r4=p;}
ST(u32,4,(4294967216u+r5),7231144u,6826663u);
{u32 t=6938923u,p=r4-4;ST(u32,4,p,6826675u,6826670u);r4=p;pc=t;goto out;}
L682ab3:steps+=1;
X->fpc=6826675u;X->fault=2;goto fault;
L682ab4:steps+=1;
{pc=6896783u;goto out_flags;}
L682ab9:steps+=7;
r2=LD(u32,4,(7781952u),6826681u);
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6826689u);r4=p;}
r6=7781656u;
r0=r1;
ST(u32,4,(7781956u),r6,6826697u);
if(zf)goto L682ada;
L682ad1:steps+=3;
r1=LD(u32,4,(0u+r2),6826705u);
r1=LD(u32,4,(4u+r1),6826707u);
ST(u32,4,(44u+r1+(r2<<0)),r6,6826710u);
L682ada:steps+=3;
r2=LD(u32,4,(7781960u),6826714u);
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L682af3;
L682ae4:steps+=4;
r1=LD(u32,4,(0u+r2),6826724u);
r1=LD(u32,4,(4u+r1),6826726u);
r6=LD(u32,4,(7781956u),6826729u);
ST(u32,4,(44u+r1+(r2<<0)),r6,6826735u);
L682af3:steps+=3;
r2=LD(u32,4,(7781964u),6826739u);
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L682b0c;
L682afd:steps+=4;
r1=LD(u32,4,(0u+r2),6826749u);
r1=LD(u32,4,(4u+r1),6826751u);
r6=LD(u32,4,(7781956u),6826754u);
ST(u32,4,(44u+r1+(r2<<0)),r6,6826760u);
L682b0c:steps+=2;
{u32 x=LD(u32,4,r4,6826764u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6826765u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f682b0e(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6826766u:goto L682b0e;
case 6826778u:goto L682b1a;
case 6826793u:goto L682b29;
case 6826816u:goto L682b40;
case 6826846u:goto L682b5e;
case 6826853u:goto L682b65;
case 6826856u:goto L682b68;
case 6826866u:goto L682b72;
case 6826874u:goto L682b7a;
case 6826880u:goto L682b80;
case 6826890u:goto L682b8a;
case 6826897u:goto L682b91;
default:goto out_flags;}
L682b0e:steps+=3;
{u32 x=8u,p=r4-4;ST(u32,4,p,x,6826766u);r4=p;}
r0=7052434u;
{u32 t=6939964u,p=r4-4;ST(u32,4,p,6826778u,6826773u);r4=p;pc=t;goto out;}
L682b1a:steps+=6;
r6=r1;
ST(u32,4,(4294967276u+r5),r6,6826780u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(16u+r5),6826785u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967280u+r5),r0,6826788u);
if(zf)goto L682b40;
L682b29:steps+=4;
ST(u32,4,(0u+r6),7369648u,6826793u);
ST(u32,4,(4u+r6),7231220u,6826799u);
ST(u32,4,(4294967292u+r5),r0,6826806u);
ST(u32,4,(4294967280u+r5),1u,6826809u);
L682b40:steps+=9;
r0=LD(u32,4,(0u+r6),6826816u);
r0=LD(u32,4,(4u+r0),6826818u);
{u32 x=LD(u32,4,(12u+r5),6826821u),p=r4-4;ST(u32,4,p,x,6826821u);r4=p;}
ST(u32,4,(0u+r6+(r0<<0)),7231212u,6826824u);
r0=LD(u32,4,(0u+r6),6826831u);
r1=LD(u32,4,(4u+r0),6826833u);
{u32 x=LD(u32,4,(8u+r5),6826836u),p=r4-4;ST(u32,4,p,x,6826836u);r4=p;}
{u32 x=r1,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=5386768u,p=r4-4;ST(u32,4,p,6826846u,6826841u);r4=p;pc=t;goto out;}
L682b5e:steps+=2;
r0=r6;
{u32 t=6940123u,p=r4-4;ST(u32,4,p,6826853u,6826848u);r4=p;pc=t;goto out;}
L682b65:steps+=1;
{pc=LD(u32,4,r4,6826853u);r4+=16;goto out;}
L682b68:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6826856u);r4=p;}
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6826857u);r4=p;}
r6=r1;
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6826866u,6826861u);r4=p;pc=t;goto out;}
L682b72:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6826866u);r4=p;}
ST(u32,4,(0u+r6),r0,6826867u);
{u32 t=6835203u,p=r4-4;ST(u32,4,p,6826874u,6826869u);r4=p;pc=t;goto out;}
L682b7a:steps+=5;
{u32 x=LD(u32,4,r4,6826874u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6826875u);r4+=4;r1=x;}
r0=r6;
{u32 x=LD(u32,4,r4,6826878u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6826879u);r4+=4;goto out;}
L682b80:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6826880u);r4=p;}
r6=r1;
{u32 x=LD(u32,4,(0u+r6),6826883u),p=r4-4;ST(u32,4,p,x,6826883u);r4=p;}
{u32 t=6835214u,p=r4-4;ST(u32,4,p,6826890u,6826885u);r4=p;pc=t;goto out;}
L682b8a:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6826890u),p=r4-4;ST(u32,4,p,x,6826890u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6826897u,6826892u);r4=p;pc=t;goto out;}
L682b91:steps+=4;
{u32 x=LD(u32,4,r4,6826897u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6826898u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6826899u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6826900u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f682b95(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6826901u:goto L682b95;
case 6826908u:goto L682b9c;
default:goto out_flags;}
L682b95:steps+=2;
{u32 x=LD(u32,4,(0u+r1),6826901u),p=r4-4;ST(u32,4,p,x,6826901u);r4=p;}
{u32 t=6835225u,p=r4-4;ST(u32,4,p,6826908u,6826903u);r4=p;pc=t;goto out;}
L682b9c:steps+=2;
{u32 x=LD(u32,4,r4,6826908u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6826909u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f682b9e(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6826910u:goto L682b9e;
case 6826917u:goto L682ba5;
case 6826919u:goto L682ba7;
case 6826924u:goto L682bac;
case 6826938u:goto L682bba;
case 6826943u:goto L682bbf;
case 6826954u:goto L682bca;
case 6826956u:goto L682bcc;
case 6826964u:goto L682bd4;
case 6826973u:goto L682bdd;
case 6826988u:goto L682bec;
case 6826996u:goto L682bf4;
case 6827008u:goto L682c00;
case 6827012u:goto L682c04;
case 6827018u:goto L682c0a;
case 6827023u:goto L682c0f;
case 6827028u:goto L682c14;
case 6827041u:goto L682c21;
case 6827045u:goto L682c25;
case 6827057u:goto L682c31;
case 6827072u:goto L682c40;
case 6827100u:goto L682c5c;
case 6827104u:goto L682c60;
case 6827122u:goto L682c72;
case 6827132u:goto L682c7c;
case 6827163u:goto L682c9b;
case 6827170u:goto L682ca2;
case 6827174u:goto L682ca6;
case 6827179u:goto L682cab;
case 6827185u:goto L682cb1;
case 6827196u:goto L682cbc;
case 6827197u:goto L682cbd;
case 6827200u:goto L682cc0;
case 6827208u:goto L682cc8;
case 6827212u:goto L682ccc;
case 6827220u:goto L682cd4;
case 6827221u:goto L682cd5;
case 6827231u:goto L682cdf;
case 6827236u:goto L682ce4;
case 6827240u:goto L682ce8;
case 6827248u:goto L682cf0;
case 6827249u:goto L682cf1;
case 6827263u:goto L682cff;
case 6827273u:goto L682d09;
case 6827289u:goto L682d19;
default:goto out_flags;}
L682b9e:steps+=2;
{u32 x=LD(u32,4,(0u+r1),6826910u),p=r4-4;ST(u32,4,p,x,6826910u);r4=p;}
{u32 t=6835236u,p=r4-4;ST(u32,4,p,6826917u,6826912u);r4=p;pc=t;goto out;}
L682ba5:steps+=2;
{u32 x=LD(u32,4,r4,6826917u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6826918u);r4+=4;goto out;}
L682ba7:steps+=1;
{pc=6940902u;goto out_flags;}
L682bac:steps+=7;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6826924u);r4=p;}
r5=r4;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6826930u);r4=p;}
r6=LD(u32,4,(12u+r5),6826931u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L682bcc;
L682bba:steps+=1;
{u32 t=6945605u,p=r4-4;ST(u32,4,p,6826943u,6826938u);r4=p;pc=t;goto out;}
L682bbf:steps+=3;
r0=LD(u32,4,(8u+r0),6826943u);
ST(u32,4,(4294967284u+r5),r0,6826946u);
{u32 t=6945529u,p=r4-4;ST(u32,4,p,6826954u,6826949u);r4=p;pc=t;goto out;}
L682bca:steps+=1;
goto L682bd4;
L682bcc:steps+=3;
r0=LD(u32,4,(0u+r6),6826956u);
ST(u32,4,(4294967284u+r5),r0,6826958u);
r0=LD(u32,4,(4u+r6),6826961u);
L682bd4:steps+=3;
{u32 x=LD(u32,4,(4294967284u+r5),6826964u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967280u+r5),r0,6826968u);
if(!zf)goto L682bf4;
L682bdd:steps+=4;
r0=LD(u32,4,(8u+r5),6826973u);
r1=(4294967199u+r0);
{u32 x=r1,y=(25u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L682cbd;
L682bec:steps+=2;
{u32 x=r0,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L682cbd;
L682bf4:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6826996u);r4=p;}
r3=LD(u32,4,(8u+r5),6826997u);
{u32 x=r3,y=(256u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L682c21;
L682c00:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L682c14;
L682c04:steps+=2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6827012u);r4=p;}
{u32 t=6906758u,p=r4-4;ST(u32,4,p,6827018u,6827013u);r4=p;pc=t;goto out;}
L682c0a:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6827020u);r4+=4;r1=x;}
if(!zf)goto L682c25;
L682c0f:steps+=1;
goto L682ca2;
L682c14:steps+=3;
r0=LD(u32,4,(8u+r6),6827028u);
{u32 x=LD(u8,1,(0u+r0+(r3<<1)),6827031u),y=(2u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L682ca2;
L682c21:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L682c40;
L682c25:steps+=3;
ST(u32,4,(4294967288u+r5),r3,6827045u);
{u32 k=(8u)&31;if(k){u32 x=LD(u32,4,(4294967288u+r5),6827048u);i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967288u+r5),z,6827048u);}}
{u32 t=6944508u,p=r4-4;ST(u32,4,p,6827057u,6827052u);r4=p;pc=t;goto out;}
L682c31:steps+=4;
r1=LD(u8,1,(4294967288u+r5),6827057u);
r0=LD(u16,2,(0u+r0+(r1<<1)),6827061u);
{u32 x=r0,y=(32768u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L682c5c;
L682c40:steps+=8;
r1=LD(u32,4,(8u+r6),6827072u);
ST(u32,4,(4294967288u+r5),r3,6827075u);
{u32 k=(8u)&31;if(k){u32 x=LD(u32,4,(4294967288u+r5),6827078u);i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967288u+r5),z,6827078u);}}
r0=LD(u32,4,(4294967288u+r5),6827082u);
{u32 x=r0,y=(255u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r0=LD(u16,2,(0u+r1+(r0<<1)),6827090u);
{u32 k=(15u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(1u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L682c5c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L682c72;
L682c60:steps+=7;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(4294967288u+r5),6827104u)))<<0)&255u);
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6827107u);r4=p;}
ST(u8,1,(12u+r5),((r0>>0)&255u),6827109u);
ST(u8,1,(13u+r5),((r3>>0)&255u),6827112u);
ST(u8,1,(14u+r5),0u,6827115u);
{u32 x=LD(u32,4,r4,6827119u);r4+=4;r0=x;}
goto L682c7c;
L682c72:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u8,1,(12u+r5),((r3>>0)&255u),6827124u);
ST(u8,1,(13u+r5),0u,6827127u);
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L682c7c:steps+=12;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6827132u);r4=p;}
{u32 x=LD(u32,4,(4294967280u+r5),6827134u),p=r4-4;ST(u32,4,p,x,6827134u);r4=p;}
r1=(4294967292u+r5);
{u32 x=3u,p=r4-4;ST(u32,4,p,x,6827140u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6827142u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6827143u);r4=p;}
r0=(12u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6827147u);r4=p;}
{u32 x=512u,p=r4-4;ST(u32,4,p,x,6827148u);r4=p;}
{u32 x=LD(u32,4,(4294967284u+r5),6827153u),p=r4-4;ST(u32,4,p,x,6827153u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6827156u);r4=p;}
{u32 t=6944441u,p=r4-4;ST(u32,4,p,6827163u,6827158u);r4=p;pc=t;goto out;}
L682c9b:steps+=3;
{u32 x=r4,y=(36u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L682ca6;
L682ca2:steps+=2;
r0=r3;
goto L682cbc;
L682ca6:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L682cb1;
L682cab:steps+=2;
r0=LD(u8,1,(4294967292u+r5),6827179u);
goto L682cbc;
L682cb1:steps+=4;
r1=LD(u8,1,(4294967293u+r5),6827185u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r0=(r0&4294902015u)|((((u32)(LD(u8,1,(4294967292u+r5),6827191u)))<<8)&65280u);
{u32 x=r0,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L682cbc:steps+=1;
{u32 x=LD(u32,4,r4,6827196u);r4+=4;r3=x;}
L682cbd:steps+=3;
{u32 x=LD(u32,4,r4,6827197u);r4+=4;r6=x;}
r4=r5;r5=LD(u32,4,r4,6827198u);r4+=4;
{pc=LD(u32,4,r4,6827199u);r4+=4;goto out;}
L682cc0:steps+=2;
r1=LD(u32,4,(4u+r1),6827200u);
{u32 t=5358352u,p=r4-4;ST(u32,4,p,6827208u,6827203u);r4=p;pc=t;goto out;}
L682cc8:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L682cd4;
L682ccc:steps+=4;
r2=LD(u32,4,(0u+r0),6827212u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6827214u);r4=p;}
r1=r0;
{u32 t=LD(u32,4,(0u+r2),6827218u),p=r4-4;ST(u32,4,p,6827220u,6827218u);r4=p;pc=t;goto out;}
L682cd4:steps+=1;
{pc=LD(u32,4,r4,6827220u);r4+=4;goto out;}
L682cd5:steps+=4;
r0=LD(u32,4,(4u+r4),6827221u);
r1=LD(u32,4,(0u+r0),6827225u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L682cf0;
L682cdf:steps+=1;
{u32 t=5358352u,p=r4-4;ST(u32,4,p,6827236u,6827231u);r4=p;pc=t;goto out;}
L682ce4:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L682cf0;
L682ce8:steps+=4;
r2=LD(u32,4,(0u+r0),6827240u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6827242u);r4=p;}
r1=r0;
{u32 t=LD(u32,4,(0u+r2),6827246u),p=r4-4;ST(u32,4,p,6827248u,6827246u);r4=p;pc=t;goto out;}
L682cf0:steps+=1;
{pc=LD(u32,4,r4,6827248u);r4+=4;goto out;}
L682cf1:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6827249u);r4=p;}
r5=r4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6827252u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6827253u);r4=p;}
r1=(4294967292u+r5);
{u32 t=6827905u,p=r4-4;ST(u32,4,p,6827263u,6827258u);r4=p;pc=t;goto out;}
L682cff:steps+=2;
{u32 x=7781716u,p=r4-4;ST(u32,4,p,x,6827263u);r4=p;}
{u32 t=6827221u,p=r4-4;ST(u32,4,p,6827273u,6827268u);r4=p;pc=t;goto out;}
L682d09:steps+=4;
{u32 x=LD(u32,4,(7781716u),6827273u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(7781716u),z,6827273u);}
{u32 x=LD(u32,4,r4,6827280u);r4+=4;r1=x;}
r1=(4294967292u+r5);
{u32 t=6827938u,p=r4-4;ST(u32,4,p,6827289u,6827284u);r4=p;pc=t;goto out;}
L682d19:steps+=2;
r4=r5;r5=LD(u32,4,r4,6827289u);r4+=4;
{pc=LD(u32,4,r4,6827290u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f682d1b(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6827291u:goto L682d1b;
default:goto out_flags;}
L682d1b:steps+=2;
r0=LD(u32,4,(7781716u),6827291u);
{pc=LD(u32,4,r4,6827296u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f682d21(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6827297u:goto L682d21;
case 6827306u:goto L682d2a;
case 6827323u:goto L682d3b;
case 6827324u:goto L682d3c;
case 6827334u:goto L682d46;
case 6827346u:goto L682d52;
case 6827356u:goto L682d5c;
case 6827368u:goto L682d68;
case 6827380u:goto L682d74;
case 6827387u:goto L682d7b;
case 6827391u:goto L682d7f;
case 6827399u:goto L682d87;
case 6827403u:goto L682d8b;
case 6827411u:goto L682d93;
case 6827424u:goto L682da0;
case 6827429u:goto L682da5;
case 6827430u:goto L682da6;
case 6827444u:goto L682db4;
case 6827453u:goto L682dbd;
case 6827454u:goto L682dbe;
case 6827470u:goto L682dce;
case 6827476u:goto L682dd4;
case 6827486u:goto L682dde;
case 6827487u:goto L682ddf;
case 6827495u:goto L682de7;
case 6827497u:goto L682de9;
case 6827506u:goto L682df2;
case 6827516u:goto L682dfc;
case 6827517u:goto L682dfd;
case 6827524u:goto L682e04;
case 6827529u:goto L682e09;
case 6827546u:goto L682e1a;
case 6827548u:goto L682e1c;
case 6827554u:goto L682e22;
case 6827564u:goto L682e2c;
case 6827570u:goto L682e32;
case 6827575u:goto L682e37;
case 6827578u:goto L682e3a;
case 6827586u:goto L682e42;
case 6827588u:goto L682e44;
case 6827589u:goto L682e45;
case 6827601u:goto L682e51;
case 6827612u:goto L682e5c;
case 6827621u:goto L682e65;
case 6827635u:goto L682e73;
case 6827642u:goto L682e7a;
case 6827656u:goto L682e88;
case 6827662u:goto L682e8e;
case 6827666u:goto L682e92;
case 6827668u:goto L682e94;
case 6827678u:goto L682e9e;
case 6827700u:goto L682eb4;
case 6827713u:goto L682ec1;
case 6827723u:goto L682ecb;
case 6827735u:goto L682ed7;
case 6827742u:goto L682ede;
case 6827743u:goto L682edf;
case 6827752u:goto L682ee8;
case 6827758u:goto L682eee;
case 6827763u:goto L682ef3;
case 6827777u:goto L682f01;
case 6827784u:goto L682f08;
case 6827795u:goto L682f13;
case 6827801u:goto L682f19;
case 6827806u:goto L682f1e;
case 6827815u:goto L682f27;
case 6827817u:goto L682f29;
case 6827831u:goto L682f37;
case 6827835u:goto L682f3b;
case 6827841u:goto L682f41;
case 6827847u:goto L682f47;
case 6827859u:goto L682f53;
case 6827860u:goto L682f54;
case 6827864u:goto L682f58;
case 6827875u:goto L682f63;
case 6827879u:goto L682f67;
case 6827885u:goto L682f6d;
case 6827891u:goto L682f73;
case 6827903u:goto L682f7f;
case 6827904u:goto L682f80;
case 6827905u:goto L682f81;
case 6827931u:goto L682f9b;
case 6827938u:goto L682fa2;
case 6827954u:goto L682fb2;
case 6827956u:goto L682fb4;
case 6827970u:goto L682fc2;
case 6827975u:goto L682fc7;
case 6827986u:goto L682fd2;
case 6827988u:goto L682fd4;
case 6827996u:goto L682fdc;
case 6828005u:goto L682fe5;
case 6828020u:goto L682ff4;
case 6828028u:goto L682ffc;
case 6828042u:goto L68300a;
case 6828046u:goto L68300e;
case 6828052u:goto L683014;
case 6828057u:goto L683019;
case 6828062u:goto L68301e;
case 6828071u:goto L683027;
case 6828075u:goto L68302b;
case 6828087u:goto L683037;
case 6828102u:goto L683046;
case 6828130u:goto L683062;
case 6828134u:goto L683066;
case 6828152u:goto L683078;
case 6828162u:goto L683082;
case 6828189u:goto L68309d;
case 6828196u:goto L6830a4;
case 6828200u:goto L6830a8;
case 6828205u:goto L6830ad;
case 6828211u:goto L6830b3;
case 6828222u:goto L6830be;
case 6828224u:goto L6830c0;
case 6828227u:goto L6830c3;
case 6828233u:goto L6830c9;
case 6828247u:goto L6830d7;
case 6828262u:goto L6830e6;
case 6828271u:goto L6830ef;
case 6828281u:goto L6830f9;
case 6828290u:goto L683102;
case 6828302u:goto L68310e;
case 6828307u:goto L683113;
case 6828314u:goto L68311a;
case 6828318u:goto L68311e;
case 6828366u:goto L68314e;
case 6828371u:goto L683153;
case 6828381u:goto L68315d;
case 6828384u:goto L683160;
case 6828393u:goto L683169;
case 6828403u:goto L683173;
case 6828405u:goto L683175;
case 6828429u:goto L68318d;
case 6828436u:goto L683194;
case 6828440u:goto L683198;
case 6828455u:goto L6831a7;
case 6828462u:goto L6831ae;
case 6828481u:goto L6831c1;
case 6828484u:goto L6831c4;
case 6828497u:goto L6831d1;
case 6828499u:goto L6831d3;
case 6828526u:goto L6831ee;
case 6828529u:goto L6831f1;
case 6828534u:goto L6831f6;
case 6828537u:goto L6831f9;
case 6828548u:goto L683204;
case 6828552u:goto L683208;
case 6828564u:goto L683214;
case 6828578u:goto L683222;
case 6828582u:goto L683226;
case 6828586u:goto L68322a;
case 6828591u:goto L68322f;
case 6828607u:goto L68323f;
case 6828614u:goto L683246;
case 6828615u:goto L683247;
case 6828620u:goto L68324c;
case 6828623u:goto L68324f;
case 6828640u:goto L683260;
case 6828649u:goto L683269;
case 6828653u:goto L68326d;
case 6828663u:goto L683277;
case 6828670u:goto L68327e;
case 6828673u:goto L683281;
case 6828675u:goto L683283;
case 6828680u:goto L683288;
case 6828727u:goto L6832b7;
case 6828734u:goto L6832be;
case 6828738u:goto L6832c2;
case 6828756u:goto L6832d4;
case 6828759u:goto L6832d7;
case 6828769u:goto L6832e1;
case 6828771u:goto L6832e3;
case 6828780u:goto L6832ec;
case 6828791u:goto L6832f7;
case 6828796u:goto L6832fc;
case 6828800u:goto L683300;
case 6828805u:goto L683305;
case 6828820u:goto L683314;
case 6828827u:goto L68331b;
case 6828835u:goto L683323;
case 6828842u:goto L68332a;
case 6828853u:goto L683335;
case 6828861u:goto L68333d;
case 6828868u:goto L683344;
case 6828875u:goto L68334b;
case 6828889u:goto L683359;
case 6828899u:goto L683363;
case 6828913u:goto L683371;
case 6828917u:goto L683375;
case 6828926u:goto L68337e;
case 6828953u:goto L683399;
case 6828955u:goto L68339b;
case 6828966u:goto L6833a6;
case 6828987u:goto L6833bb;
case 6828993u:goto L6833c1;
case 6829001u:goto L6833c9;
case 6829008u:goto L6833d0;
case 6829014u:goto L6833d6;
case 6829015u:goto L6833d7;
case 6829017u:goto L6833d9;
case 6829029u:goto L6833e5;
case 6829034u:goto L6833ea;
case 6829042u:goto L6833f2;
case 6829046u:goto L6833f6;
case 6829051u:goto L6833fb;
case 6829055u:goto L6833ff;
case 6829065u:goto L683409;
case 6829075u:goto L683413;
case 6829085u:goto L68341d;
case 6829098u:goto L68342a;
case 6829118u:goto L68343e;
case 6829122u:goto L683442;
case 6829128u:goto L683448;
case 6829133u:goto L68344d;
case 6829142u:goto L683456;
case 6829146u:goto L68345a;
case 6829152u:goto L683460;
case 6829160u:goto L683468;
case 6829166u:goto L68346e;
case 6829181u:goto L68347d;
default:goto out_flags;}
L682d21:steps+=2;
{u32 x=LD(u8,1,(7781752u),6827297u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L682d3c;
L682d2a:steps+=3;
{u32 x=6827249u,p=r4-4;ST(u32,4,p,x,6827306u);r4=p;}
ST(u8,1,(7781752u),1u,6827311u);
{u32 t=6835134u,p=r4-4;ST(u32,4,p,6827323u,6827318u);r4=p;pc=t;goto out;}
L682d3b:steps+=1;
{u32 x=LD(u32,4,r4,6827323u);r4+=4;r1=x;}
L682d3c:steps+=3;
r0=LD(u32,4,(4u+r4),6827324u);
ST(u32,4,(7781716u),r0,6827328u);
{pc=LD(u32,4,r4,6827333u);r4+=4;goto out;}
L682d46:steps+=3;
{u32 x=4u,p=r4-4;ST(u32,4,p,x,6827334u);r4=p;}
r0=7052469u;
{u32 t=6939964u,p=r4-4;ST(u32,4,p,6827346u,6827341u);r4=p;pc=t;goto out;}
L682d52:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6827346u);r4=p;}
r1=(4294967280u+r5);
{u32 t=6827905u,p=r4-4;ST(u32,4,p,6827356u,6827351u);r4=p;pc=t;goto out;}
L682d5c:steps+=4;
r7=LD(u32,4,(8u+r5),6827356u);
{u32 x=LD(u32,4,(4294967292u+r5),6827359u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6827359u);}
r6=LD(u32,4,(12u+r7),6827363u);
goto L682d87;
L682d68:steps+=5;
r0=LD(u32,4,(8u+r7),6827368u);
{u32 x=r6,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=(0u+r0+(r6<<2));
{u32 x=LD(u32,4,(0u+r0),6827375u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L682d87;
L682d74:steps+=2;
r1=LD(u32,4,(0u+r0),6827380u);
{u32 t=5358352u,p=r4-4;ST(u32,4,p,6827387u,6827382u);r4=p;pc=t;goto out;}
L682d7b:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L682d87;
L682d7f:steps+=4;
r2=LD(u32,4,(0u+r0),6827391u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6827393u);r4=p;}
r1=r0;
{u32 t=LD(u32,4,(0u+r2),6827397u),p=r4-4;ST(u32,4,p,6827399u,6827397u);r4=p;pc=t;goto out;}
L682d87:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf)){if(steps>=X->end){pc=6827368u;goto out_flags;}goto L682d68;}
L682d8b:steps+=2;
{u32 x=LD(u32,4,(8u+r7),6827403u),p=r4-4;ST(u32,4,p,x,6827403u);r4=p;}
{u32 t=6902612u,p=r4-4;ST(u32,4,p,6827411u,6827406u);r4=p;pc=t;goto out;}
L682d93:steps+=4;
{u32 x=LD(u32,4,(4294967292u+r5),6827411u),y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6827411u);}
{u32 x=LD(u32,4,r4,6827415u);r4+=4;r1=x;}
r1=(4294967280u+r5);
{u32 t=6827938u,p=r4-4;ST(u32,4,p,6827424u,6827419u);r4=p;pc=t;goto out;}
L682da0:steps+=1;
{u32 t=6940123u,p=r4-4;ST(u32,4,p,6827429u,6827424u);r4=p;pc=t;goto out;}
L682da5:steps+=1;
{pc=LD(u32,4,r4,6827429u);r4+=4;goto out;}
L682da6:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6827430u);r4=p;}
r5=r4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6827433u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6827434u);r4=p;}
r1=(4294967292u+r5);
{u32 t=6827905u,p=r4-4;ST(u32,4,p,6827444u,6827439u);r4=p;pc=t;goto out;}
L682db4:steps+=3;
r0=LD(u32,4,(7781712u),6827444u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L682ddf;
L682dbd:steps+=1;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6827453u);r4=p;}
L682dbe:steps+=5;
r6=r0;
r0=LD(u32,4,(0u+r0),6827456u);
r1=r6;
ST(u32,4,(7781712u),r0,6827460u);
{u32 t=6827200u,p=r4-4;ST(u32,4,p,6827470u,6827465u);r4=p;pc=t;goto out;}
L682dce:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6827470u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6827476u,6827471u);r4=p;pc=t;goto out;}
L682dd4:steps+=4;
r0=LD(u32,4,(7781712u),6827476u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6827483u);r4+=4;r1=x;}
if(!zf){if(steps>=X->end){pc=6827454u;goto out_flags;}goto L682dbe;}
L682dde:steps+=1;
{u32 x=LD(u32,4,r4,6827486u);r4+=4;r6=x;}
L682ddf:steps+=2;
r1=(4294967292u+r5);
{u32 t=6827938u,p=r4-4;ST(u32,4,p,6827495u,6827490u);r4=p;pc=t;goto out;}
L682de7:steps+=2;
r4=r5;r5=LD(u32,4,r4,6827495u);r4+=4;
{pc=LD(u32,4,r4,6827496u);r4+=4;goto out;}
L682de9:steps+=2;
{u32 x=LD(u32,4,(7781712u),6827497u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L682dfd;
L682df2:steps+=2;
{u32 x=6827430u,p=r4-4;ST(u32,4,p,x,6827506u);r4=p;}
{u32 t=6835134u,p=r4-4;ST(u32,4,p,6827516u,6827511u);r4=p;pc=t;goto out;}
L682dfc:steps+=1;
{u32 x=LD(u32,4,r4,6827516u);r4+=4;r1=x;}
L682dfd:steps+=2;
{u32 x=8u,p=r4-4;ST(u32,4,p,x,6827517u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6827524u,6827519u);r4=p;pc=t;goto out;}
L682e04:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6827526u);r4+=4;r1=x;}
if(zf)goto L682e1a;
L682e09:steps+=5;
r1=LD(u32,4,(7781712u),6827529u);
ST(u32,4,(0u+r0),r1,6827535u);
r1=LD(u32,4,(4u+r4),6827537u);
ST(u32,4,(4u+r0),r1,6827541u);
goto L682e1c;
L682e1a:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L682e1c:steps+=2;
ST(u32,4,(7781712u),r0,6827548u);
{pc=LD(u32,4,r4,6827553u);r4+=4;goto out;}
L682e22:steps+=3;
r0=LD(u32,4,(4u+r4),6827554u);
{u32 x=LD(u32,4,(80u+r0),6827558u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L682e44;
L682e2c:steps+=2;
{u32 x=LD(u32,4,(84u+r0),6827564u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L682e37;
L682e32:steps+=2;
r0=LD(u32,4,(64u+r0),6827570u);
goto L682e3a;
L682e37:steps+=1;
{u32 x=r0,y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L682e3a:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6827578u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6827579u);r4=p;}
{u32 t=6935429u,p=r4-4;ST(u32,4,p,6827586u,6827581u);r4=p;pc=t;goto out;}
L682e42:steps+=2;
{u32 x=LD(u32,4,r4,6827586u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6827587u);r4+=4;r1=x;}
L682e44:steps+=1;
{pc=LD(u32,4,r4,6827588u);r4+=4;goto out;}
L682e45:steps+=3;
{u32 x=8u,p=r4-4;ST(u32,4,p,x,6827589u);r4=p;}
r0=7052514u;
{u32 t=6939964u,p=r4-4;ST(u32,4,p,6827601u,6827596u);r4=p;pc=t;goto out;}
L682e51:steps+=4;
r0=LD(u32,4,(7781716u),6827601u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r0;
if(!zf)goto L682ed7;
L682e5c:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6827612u);r4=p;}
r1=(4294967280u+r5);
{u32 t=6827905u,p=r4-4;ST(u32,4,p,6827621u,6827616u);r4=p;pc=t;goto out;}
L682e65:steps+=5;
r0=LD(u32,4,(7781716u),6827621u);
{u32 x=LD(u32,4,(4294967292u+r5),6827626u),y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6827626u);}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r0;
if(!zf)goto L682ecb;
L682e73:steps+=2;
{u32 x=52u,p=r4-4;ST(u32,4,p,x,6827635u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6827642u,6827637u);r4=p;pc=t;goto out;}
L682e7a:steps+=6;
{u32 x=LD(u32,4,r4,6827642u);r4+=4;r1=x;}
r1=r0;
ST(u32,4,(4294967276u+r5),r1,6827645u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(4294967292u+r5),1u,6827650u);
if(zf)goto L682e92;
L682e88:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6827656u);r4=p;}
{u32 t=5388192u,p=r4-4;ST(u32,4,p,6827662u,6827657u);r4=p;pc=t;goto out;}
L682e8e:steps+=2;
r6=r0;
goto L682e94;
L682e92:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L682e94:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6827668u);r4=p;}
ST(u8,1,(4294967292u+r5),0u,6827669u);
{u32 t=6827297u,p=r4-4;ST(u32,4,p,6827678u,6827673u);r4=p;pc=t;goto out;}
L682e9e:steps+=4;
r1=(24u+r6);
ST(u32,4,(16u+r6),63u,6827681u);
ST(u32,4,(0u+r4),7306516u,6827688u);
{u32 t=4201200u,p=r4-4;ST(u32,4,p,6827700u,6827695u);r4=p;pc=t;goto out;}
L682eb4:steps+=3;
r1=r6;
ST(u32,4,(7781720u),r6,6827702u);
{u32 t=5358304u,p=r4-4;ST(u32,4,p,6827713u,6827708u);r4=p;pc=t;goto out;}
L682ec1:steps+=2;
r0=LD(u32,4,(7781720u),6827713u);
ST(u32,4,(7781744u),r0,6827718u);
L682ecb:steps+=3;
{u32 x=LD(u32,4,(4294967292u+r5),6827723u),y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6827723u);}
r1=(4294967280u+r5);
{u32 t=6827938u,p=r4-4;ST(u32,4,p,6827735u,6827730u);r4=p;pc=t;goto out;}
L682ed7:steps+=2;
r0=r6;
{u32 t=6940123u,p=r4-4;ST(u32,4,p,6827742u,6827737u);r4=p;pc=t;goto out;}
L682ede:steps+=1;
{pc=LD(u32,4,r4,6827742u);r4+=4;goto out;}
L682edf:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6827743u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6827745u);r4=p;}
{u32 t=6935429u,p=r4-4;ST(u32,4,p,6827752u,6827747u);r4=p;pc=t;goto out;}
L682ee8:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6827754u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6827755u);r4+=4;r1=x;}
if(!zf)goto L682ef3;
L682eee:steps+=1;
r0=7301825u;
L682ef3:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6827763u);r4=p;}
r6=LD(u32,4,(8u+r4),6827764u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6827768u);r4=p;}
r1=(60u+r6);
{u32 t=4201200u,p=r4-4;ST(u32,4,p,6827777u,6827772u);r4=p;pc=t;goto out;}
L682f01:steps+=2;
{u32 x=LD(u32,4,(12u+r4),6827777u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L682f19;
L682f08:steps+=3;
{u32 x=LD(u32,4,(12u+r4),6827784u),p=r4-4;ST(u32,4,p,x,6827784u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6827788u);r4=p;}
{u32 t=6935429u,p=r4-4;ST(u32,4,p,6827795u,6827790u);r4=p;pc=t;goto out;}
L682f13:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6827797u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6827798u);r4+=4;r1=x;}
if(!zf)goto L682f1e;
L682f19:steps+=1;
r0=7370672u;
L682f1e:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6827806u);r4=p;}
r1=(88u+r6);
{u32 t=4201200u,p=r4-4;ST(u32,4,p,6827815u,6827810u);r4=p;pc=t;goto out;}
L682f27:steps+=2;
{u32 x=LD(u32,4,r4,6827815u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6827816u);r4+=4;goto out;}
L682f29:steps+=4;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6827817u);r4=p;}
{u32 x=7716884u,p=r4-4;ST(u32,4,p,x,6827818u);r4=p;}
r7=r1;
{u32 t=LD(u32,4,(7229888u),6827825u),p=r4-4;ST(u32,4,p,6827831u,6827825u);r4=p;pc=t;goto out;}
L682f37:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L682f54;
L682f3b:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6827835u);r4=p;}
r6=7781760u;
L682f41:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6827841u);r4=p;}
{u32 t=6835203u,p=r4-4;ST(u32,4,p,6827847u,6827842u);r4=p;pc=t;goto out;}
L682f47:steps+=4;
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(7781856u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6827856u);r4+=4;r1=x;}
if((sf^of)){if(steps>=X->end){pc=6827841u;goto out_flags;}goto L682f41;}
L682f53:steps+=1;
{u32 x=LD(u32,4,r4,6827859u);r4+=4;r6=x;}
L682f54:steps+=3;
r0=r7;
{u32 x=LD(u32,4,r4,6827862u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,6827863u);r4+=4;goto out;}
L682f58:steps+=2;
{u32 x=7716884u,p=r4-4;ST(u32,4,p,x,6827864u);r4=p;}
{u32 t=LD(u32,4,(7229792u),6827869u),p=r4-4;ST(u32,4,p,6827875u,6827869u);r4=p;pc=t;goto out;}
L682f63:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L682f80;
L682f67:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6827879u);r4=p;}
r6=7781760u;
L682f6d:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6827885u);r4=p;}
{u32 t=6835214u,p=r4-4;ST(u32,4,p,6827891u,6827886u);r4=p;pc=t;goto out;}
L682f73:steps+=4;
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(7781856u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6827900u);r4+=4;r1=x;}
if((sf^of)){if(steps>=X->end){pc=6827885u;goto out_flags;}goto L682f6d;}
L682f7f:steps+=1;
{u32 x=LD(u32,4,r4,6827903u);r4+=4;r6=x;}
L682f80:steps+=1;
{pc=LD(u32,4,r4,6827904u);r4+=4;goto out;}
L682f81:steps+=9;
r0=LD(u32,4,(4u+r4),6827905u);
{u32 x=r0,y=(3u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6827912u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),r0,6827915u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(24u);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(7781760u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6827925u);r4=p;}
{u32 t=6835225u,p=r4-4;ST(u32,4,p,6827931u,6827926u);r4=p;pc=t;goto out;}
L682f9b:steps+=4;
{u32 x=LD(u32,4,r4,6827931u);r4+=4;r1=x;}
r0=r6;
{u32 x=LD(u32,4,r4,6827934u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6827935u);r4+=8;goto out;}
L682fa2:steps+=5;
r0=LD(u32,4,(0u+r1),6827938u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(24u);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(7781760u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6827948u);r4=p;}
{u32 t=6835236u,p=r4-4;ST(u32,4,p,6827954u,6827949u);r4=p;pc=t;goto out;}
L682fb2:steps+=2;
{u32 x=LD(u32,4,r4,6827954u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6827955u);r4+=4;goto out;}
L682fb4:steps+=7;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6827956u);r4=p;}
r5=r4;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6827962u);r4=p;}
r6=LD(u32,4,(12u+r5),6827963u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L682fd4;
L682fc2:steps+=1;
{u32 t=6945605u,p=r4-4;ST(u32,4,p,6827975u,6827970u);r4=p;pc=t;goto out;}
L682fc7:steps+=3;
r0=LD(u32,4,(8u+r0),6827975u);
ST(u32,4,(4294967284u+r5),r0,6827978u);
{u32 t=6945529u,p=r4-4;ST(u32,4,p,6827986u,6827981u);r4=p;pc=t;goto out;}
L682fd2:steps+=1;
goto L682fdc;
L682fd4:steps+=3;
r0=LD(u32,4,(0u+r6),6827988u);
ST(u32,4,(4294967284u+r5),r0,6827990u);
r0=LD(u32,4,(4u+r6),6827993u);
L682fdc:steps+=3;
{u32 x=LD(u32,4,(4294967284u+r5),6827996u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967280u+r5),r0,6828000u);
if(!zf)goto L682ffc;
L682fe5:steps+=4;
r0=LD(u32,4,(8u+r5),6828005u);
r1=(4294967231u+r0);
{u32 x=r1,y=(25u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L6830c0;
L682ff4:steps+=2;
{u32 x=r0,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L6830c0;
L682ffc:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6828028u);r4=p;}
r3=LD(u32,4,(8u+r5),6828029u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6828032u);r4=p;}
r7=256u;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L683027;
L68300a:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L68301e;
L68300e:steps+=2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6828046u);r4=p;}
{u32 t=6906638u,p=r4-4;ST(u32,4,p,6828052u,6828047u);r4=p;pc=t;goto out;}
L683014:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6828054u);r4+=4;r1=x;}
if(!zf)goto L68302b;
L683019:steps+=1;
goto L6830a4;
L68301e:steps+=3;
r0=LD(u32,4,(8u+r6),6828062u);
{u32 x=LD(u8,1,(0u+r0+(r3<<1)),6828065u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6830a4;
L683027:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L683046;
L68302b:steps+=3;
ST(u32,4,(4294967288u+r5),r3,6828075u);
{u32 k=(8u)&31;if(k){u32 x=LD(u32,4,(4294967288u+r5),6828078u);i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967288u+r5),z,6828078u);}}
{u32 t=6944508u,p=r4-4;ST(u32,4,p,6828087u,6828082u);r4=p;pc=t;goto out;}
L683037:steps+=4;
r1=LD(u8,1,(4294967288u+r5),6828087u);
r0=LD(u16,2,(0u+r0+(r1<<1)),6828091u);
{u32 x=r0,y=(32768u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L683062;
L683046:steps+=8;
r1=LD(u32,4,(8u+r6),6828102u);
ST(u32,4,(4294967288u+r5),r3,6828105u);
{u32 k=(8u)&31;if(k){u32 x=LD(u32,4,(4294967288u+r5),6828108u);i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967288u+r5),z,6828108u);}}
r0=LD(u32,4,(4294967288u+r5),6828112u);
{u32 x=r0,y=(255u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r0=LD(u16,2,(0u+r1+(r0<<1)),6828120u);
{u32 k=(15u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(1u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L683062:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L683078;
L683066:steps+=7;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(4294967288u+r5),6828134u)))<<0)&255u);
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6828137u);r4=p;}
ST(u8,1,(12u+r5),((r0>>0)&255u),6828139u);
ST(u8,1,(13u+r5),((r3>>0)&255u),6828142u);
ST(u8,1,(14u+r5),0u,6828145u);
{u32 x=LD(u32,4,r4,6828149u);r4+=4;r0=x;}
goto L683082;
L683078:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u8,1,(12u+r5),((r3>>0)&255u),6828154u);
ST(u8,1,(13u+r5),0u,6828157u);
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L683082:steps+=12;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6828162u);r4=p;}
{u32 x=LD(u32,4,(4294967280u+r5),6828164u),p=r4-4;ST(u32,4,p,x,6828164u);r4=p;}
r1=(4294967292u+r5);
{u32 x=3u,p=r4-4;ST(u32,4,p,x,6828170u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6828172u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6828173u);r4=p;}
r0=(12u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6828177u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6828178u);r4=p;}
{u32 x=LD(u32,4,(4294967284u+r5),6828179u),p=r4-4;ST(u32,4,p,x,6828179u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6828182u);r4=p;}
{u32 t=6944441u,p=r4-4;ST(u32,4,p,6828189u,6828184u);r4=p;pc=t;goto out;}
L68309d:steps+=3;
{u32 x=r4,y=(36u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6830a8;
L6830a4:steps+=2;
r0=r3;
goto L6830be;
L6830a8:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6830b3;
L6830ad:steps+=2;
r0=LD(u8,1,(4294967292u+r5),6828205u);
goto L6830be;
L6830b3:steps+=4;
r1=LD(u8,1,(4294967293u+r5),6828211u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r0=(r0&4294902015u)|((((u32)(LD(u8,1,(4294967292u+r5),6828217u)))<<8)&65280u);
{u32 x=r0,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6830be:steps+=2;
{u32 x=LD(u32,4,r4,6828222u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6828223u);r4+=4;r3=x;}
L6830c0:steps+=3;
{u32 x=LD(u32,4,r4,6828224u);r4+=4;r6=x;}
r4=r5;r5=LD(u32,4,r4,6828225u);r4+=4;
{pc=LD(u32,4,r4,6828226u);r4+=4;goto out;}
L6830c3:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6828227u);r4=p;}
{u32 t=6945605u,p=r4-4;ST(u32,4,p,6828233u,6828228u);r4=p;pc=t;goto out;}
L6830c9:steps+=4;
r0=LD(u32,4,(4u+r0),6828233u);
r6=LD(u32,4,(8u+r4),6828236u);
ST(u32,4,(0u+r6),r0,6828240u);
{u32 t=6945529u,p=r4-4;ST(u32,4,p,6828247u,6828242u);r4=p;pc=t;goto out;}
L6830d7:steps+=4;
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6828247u);r4=p;}
{u32 x=256u,p=r4-4;ST(u32,4,p,x,6828249u);r4=p;}
ST(u32,4,(4u+r6),r0,6828254u);
{u32 t=6946581u,p=r4-4;ST(u32,4,p,6828262u,6828257u);r4=p;pc=t;goto out;}
L6830e6:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6828264u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6828265u);r4+=4;r1=x;}
ST(u32,4,(8u+r6),r0,6828266u);
if(zf)goto L68310e;
L6830ef:steps+=2;
{u32 x=512u,p=r4-4;ST(u32,4,p,x,6828271u);r4=p;}
{u32 t=6944508u,p=r4-4;ST(u32,4,p,6828281u,6828276u);r4=p;pc=t;goto out;}
L6830f9:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6828281u);r4=p;}
{u32 x=LD(u32,4,(8u+r6),6828282u),p=r4-4;ST(u32,4,p,x,6828282u);r4=p;}
{u32 t=6945648u,p=r4-4;ST(u32,4,p,6828290u,6828285u);r4=p;pc=t;goto out;}
L683102:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(12u+r6),1u,6828293u);
goto L68311a;
L68310e:steps+=1;
{u32 t=6944508u,p=r4-4;ST(u32,4,p,6828307u,6828302u);r4=p;pc=t;goto out;}
L683113:steps+=2;
{u32 x=LD(u32,4,(12u+r6),6828307u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(12u+r6),z,6828307u);}
ST(u32,4,(8u+r6),r0,6828311u);
L68311a:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6828316u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6828317u);r4+=4;goto out;}
L68311e:steps+=16;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6828318u);r4=p;}
r5=r4;
{u32 x=r4,y=(288u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),6828327u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4294967292u+r5),r0,6828334u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6828337u);r4=p;}
r3=LD(u32,4,(12u+r5),6828338u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6828341u);r4=p;}
r6=LD(u32,4,(8u+r5),6828342u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6828345u);r4=p;}
r0=(4294967008u+r5);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6828354u);r4=p;}
ST(u32,4,(4294967008u+r5),r7,6828355u);
{u32 t=6900274u,p=r4-4;ST(u32,4,p,6828366u,6828361u);r4=p;pc=t;goto out;}
L68314e:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6828368u);r4+=4;r1=x;}
if(zf)goto L683160;
L683153:steps+=6;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6828371u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6828372u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6828373u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6828374u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6828375u);r4=p;}
{u32 t=6897447u,p=r4-4;ST(u32,4,p,6828381u,6828376u);r4=p;pc=t;goto out;}
L68315d:steps+=1;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L683160:steps+=2;
{u32 x=LD(u32,4,(4294967008u+r5),6828384u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L683175;
L683169:steps+=4;
{u32 x=LD(u32,4,(16u+r5),6828393u),p=r4-4;ST(u32,4,p,x,6828393u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6828396u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6828397u);r4=p;}
{u32 t=6914650u,p=r4-4;ST(u32,4,p,6828403u,6828398u);r4=p;pc=t;goto out;}
L683173:steps+=1;
goto L6831c1;
L683175:steps+=7;
{u32 x=259u,p=r4-4;ST(u32,4,p,x,6828405u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6828410u);r4=p;}
{u32 x=260u,p=r4-4;ST(u32,4,p,x,6828411u);r4=p;}
r0=(4294967012u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6828422u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6828423u);r4=p;}
{u32 t=6925330u,p=r4-4;ST(u32,4,p,6828429u,6828424u);r4=p;pc=t;goto out;}
L68318d:steps+=3;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L683198;
L683194:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L6831c4;
L683198:steps+=7;
{u32 x=19u,p=r4-4;ST(u32,4,p,x,6828440u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6828442u);r4=p;}
{u32 x=20u,p=r4-4;ST(u32,4,p,x,6828443u);r4=p;}
r0=(4294967272u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6828448u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6828449u);r4=p;}
{u32 t=6925330u,p=r4-4;ST(u32,4,p,6828455u,6828450u);r4=p;pc=t;goto out;}
L6831a7:steps+=3;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6828436u;goto out_flags;}goto L683194;}
L6831ae:steps+=6;
{u32 x=LD(u32,4,(16u+r5),6828462u),p=r4-4;ST(u32,4,p,x,6828462u);r4=p;}
r0=(4294967272u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6828468u);r4=p;}
r0=(4294967012u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6828475u);r4=p;}
{u32 t=6902019u,p=r4-4;ST(u32,4,p,6828481u,6828476u);r4=p;pc=t;goto out;}
L6831c1:steps+=1;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6831c4:steps+=6;
r1=LD(u32,4,(4294967292u+r5),6828484u);
{u32 x=LD(u32,4,r4,6828487u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6828488u);r4+=4;r6=x;}
{u32 x=r1,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,r4,6828491u);r4+=4;r3=x;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,6828497u,6828492u);r4=p;pc=t;goto out;}
L6831d1:steps+=2;
r4=r5;r5=LD(u32,4,r4,6828497u);r4+=4;
{pc=LD(u32,4,r4,6828498u);r4+=4;goto out;}
L6831d3:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6828499u);r4=p;}
r5=r4;
r2=LD(u32,4,(12u+r5),6828502u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6828505u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6828506u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6828507u);r4=p;}
r3=r2;
r7=r2;
{u32 x=r3,y=(4u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(128u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=((r2>>0)&255u),y=(64u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6831f1;
L6831ee:steps+=1;
{u32 x=r2,y=(1u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L6831f1:steps+=2;
{u32 x=((r2>>0)&255u),y=(8u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6831f9;
L6831f6:steps+=1;
{u32 x=r2,y=(2u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L6831f9:steps+=4;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(4294967099u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L683204:steps+=2;
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L683214;
L683208:steps+=4;
r1=LD(u32,4,(7231468u+(r0<<2)),6828552u);
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6828548u;goto out_flags;}goto L683204;}
L683214:steps+=4;
r6=r0;
{u32 k=(2u)&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=LD(u32,4,(7231464u+r6),6828569u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L683226;
L683222:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L683283;
L683226:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L68324f;
L68322a:steps+=2;
{u32 x=((r2>>0)&255u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L68324f;
L68322f:steps+=4;
{u32 x=LD(u32,4,(16u+r5),6828591u),p=r4-4;ST(u32,4,p,x,6828591u);r4=p;}
{u32 x=7231460u,p=r4-4;ST(u32,4,p,x,6828594u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),6828599u),p=r4-4;ST(u32,4,p,x,6828599u);r4=p;}
{u32 t=6828318u,p=r4-4;ST(u32,4,p,6828607u,6828602u);r4=p;pc=t;goto out;}
L68323f:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L68324f;
L683246:steps+=1;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6828614u);r4=p;}
L683247:steps+=1;
{u32 t=6901895u,p=r4-4;ST(u32,4,p,6828620u,6828615u);r4=p;pc=t;goto out;}
L68324c:steps+=2;
{u32 x=LD(u32,4,r4,6828620u);r4+=4;r1=x;}
{if(steps>=X->end){pc=6828578u;goto out_flags;}goto L683222;}
L68324f:steps+=4;
{u32 x=LD(u32,4,(16u+r5),6828623u),p=r4-4;ST(u32,4,p,x,6828623u);r4=p;}
{u32 x=LD(u32,4,(7716892u+r6),6828626u),p=r4-4;ST(u32,4,p,x,6828626u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),6828632u),p=r4-4;ST(u32,4,p,x,6828632u);r4=p;}
{u32 t=6828318u,p=r4-4;ST(u32,4,p,6828640u,6828635u);r4=p;pc=t;goto out;}
L683260:steps+=4;
r6=r0;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6828578u;goto out_flags;}goto L683222;}
L683269:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L683281;
L68326d:steps+=4;
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6828653u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6828655u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6828657u);r4=p;}
{u32 t=6907795u,p=r4-4;ST(u32,4,p,6828663u,6828658u);r4=p;pc=t;goto out;}
L683277:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L683281;
L68327e:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6828670u);r4=p;}
{if(steps>=X->end){pc=6828615u;goto out_flags;}goto L683247;}
L683281:steps+=1;
r0=r6;
L683283:steps+=5;
{u32 x=LD(u32,4,r4,6828675u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6828676u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6828677u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6828678u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6828679u);r4+=4;goto out;}
L683288:steps+=14;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6828680u);r4=p;}
r5=r4;
{u32 x=r4,y=(524u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),6828689u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4294967292u+r5),r0,6828696u);
r0=LD(u32,4,(8u+r5),6828699u);
{u32 x=259u,p=r4-4;ST(u32,4,p,x,6828702u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6828707u);r4=p;}
{u32 x=260u,p=r4-4;ST(u32,4,p,x,6828708u);r4=p;}
r0=(4294966772u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6828719u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6828720u);r4=p;}
{u32 t=6915526u,p=r4-4;ST(u32,4,p,6828727u,6828722u);r4=p;pc=t;goto out;}
L6832b7:steps+=3;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6832c2;
L6832be:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L6832d7;
L6832c2:steps+=5;
{u32 x=LD(u32,4,(16u+r5),6828738u),p=r4-4;ST(u32,4,p,x,6828738u);r4=p;}
r0=(4294966772u+r5);
{u32 x=LD(u32,4,(12u+r5),6828747u),p=r4-4;ST(u32,4,p,x,6828747u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6828750u);r4=p;}
{u32 t=6828499u,p=r4-4;ST(u32,4,p,6828756u,6828751u);r4=p;pc=t;goto out;}
L6832d4:steps+=1;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6832d7:steps+=3;
r1=LD(u32,4,(4294967292u+r5),6828759u);
{u32 x=r1,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,6828769u,6828764u);r4=p;pc=t;goto out;}
L6832e1:steps+=2;
r4=r5;r5=LD(u32,4,r4,6828769u);r4+=4;
{pc=LD(u32,4,r4,6828770u);r4+=4;goto out;}
L6832e3:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6828771u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6828772u);r4=p;}
r7=r1;
r6=LD(u32,4,(32u+r7),6828775u);
goto L6832fc;
L6832ec:steps+=4;
{u32 x=LD(u32,4,(4u+r6),6828780u),p=r4-4;ST(u32,4,p,x,6828780u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6828783u);r4=p;}
{u32 x=LD(u32,4,(20u+r4),6828784u),p=r4-4;ST(u32,4,p,x,6828784u);r4=p;}
{u32 t=LD(u32,4,(8u+r6),6828788u),p=r4-4;ST(u32,4,p,6828791u,6828788u);r4=p;pc=t;goto out;}
L6832f7:steps+=2;
r6=LD(u32,4,(0u+r6),6828791u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6832fc:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6828780u;goto out_flags;}goto L6832ec;}
L683300:steps+=3;
{u32 x=LD(u32,4,r4,6828800u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6828801u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6828802u);r4+=8;goto out;}
L683305:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6828805u);r4=p;}
r6=LD(u32,4,(8u+r4),6828806u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6828810u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6828811u);r4=p;}
r1=r6;
{u32 t=6828771u,p=r4-4;ST(u32,4,p,6828820u,6828815u);r4=p;pc=t;goto out;}
L683314:steps+=3;
r0=LD(u32,4,(28u+r6),6828820u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L68332a;
L68331b:steps+=3;
r7=LD(u32,4,(0u+r0),6828827u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6828829u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6828835u,6828830u);r4=p;pc=t;goto out;}
L683323:steps+=4;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6828837u);r4+=4;r1=x;}
r0=r7;
if(!zf){if(steps>=X->end){pc=6828827u;goto out_flags;}goto L68331b;}
L68332a:steps+=4;
r0=LD(u32,4,(32u+r6),6828842u);
{u32 x=LD(u32,4,(28u+r6),6828845u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r6),z,6828845u);}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L683344;
L683335:steps+=3;
r7=LD(u32,4,(0u+r0),6828853u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6828855u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6828861u,6828856u);r4=p;pc=t;goto out;}
L68333d:steps+=4;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6828863u);r4+=4;r1=x;}
r0=r7;
if(!zf){if(steps>=X->end){pc=6828853u;goto out_flags;}goto L683335;}
L683344:steps+=4;
{u32 x=LD(u32,4,(32u+r6),6828868u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(32u+r6),z,6828868u);}
{u32 x=LD(u32,4,r4,6828872u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6828873u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6828874u);r4+=4;goto out;}
L68334b:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6828875u);r4=p;}
r5=r4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6828878u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6828879u);r4=p;}
r1=(4294967292u+r5);
{u32 t=6827905u,p=r4-4;ST(u32,4,p,6828889u,6828884u);r4=p;pc=t;goto out;}
L683359:steps+=2;
r0=LD(u32,4,(8u+r5),6828889u);
ST(u32,4,(4u+r0),1u,6828892u);
L683363:steps+=4;
r1=LD(u32,4,(4u+r0),6828899u);
r1=LD(u32,4,(7781876u+(r1<<2)),6828902u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L68337e;
L683371:steps+=2;
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L68337e;
L683375:steps+=3;
{u32 x=LD(u32,4,(4u+r0),6828917u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r0),z,6828917u);}
{u32 x=LD(u32,4,(4u+r0),6828920u),y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=6828899u;goto out_flags;}goto L683363;}
L68337e:steps+=6;
r1=LD(u32,4,(4u+r0),6828926u);
ST(u32,4,(7781876u+(r1<<2)),r0,6828929u);
r0=LD(u32,4,(4u+r0),6828936u);
{u32 x=LD(u8,1,(7781916u+r0),6828939u),z=(x+1u)&255u;of=((~(x^1u)&(x^z))>>7)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(7781916u+r0),z,6828939u);}
r1=(4294967292u+r5);
{u32 t=6827938u,p=r4-4;ST(u32,4,p,6828953u,6828948u);r4=p;pc=t;goto out;}
L683399:steps+=2;
r4=r5;r5=LD(u32,4,r4,6828953u);r4+=4;
{pc=LD(u32,4,r4,6828954u);r4+=4;goto out;}
L68339b:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6828955u);r4=p;}
r6=LD(u32,4,(8u+r4),6828956u);
{u32 x=LD(u32,4,(4u+r6),6828960u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L6833bb;
L6833a6:steps+=5;
r0=LD(u32,4,(4u+r6),6828966u);
{u32 x=LD(u8,1,(7781916u+r0),6828969u),z=(x-1u)&255u;of=(((x^1u)&(x^z))>>7)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(7781916u+r0),z,6828969u);}
r0=LD(u32,4,(4u+r6),6828975u);
{u32 x=LD(u8,1,(7781916u+r0),6828978u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L6833d7;
L6833bb:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6828987u);r4=p;}
{u32 t=6828805u,p=r4-4;ST(u32,4,p,6828993u,6828988u);r4=p;pc=t;goto out;}
L6833c1:steps+=4;
r6=LD(u32,4,(36u+r6),6828993u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6828998u);r4+=4;r1=x;}
if(zf)goto L6833d7;
L6833c9:steps+=2;
r1=r6;
{u32 t=5358416u,p=r4-4;ST(u32,4,p,6829008u,6829003u);r4=p;pc=t;goto out;}
L6833d0:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6829008u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6829014u,6829009u);r4=p;pc=t;goto out;}
L6833d6:steps+=1;
{u32 x=LD(u32,4,r4,6829014u);r4+=4;r1=x;}
L6833d7:steps+=2;
{u32 x=LD(u32,4,r4,6829015u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6829016u);r4+=4;goto out;}
L6833d9:steps+=7;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6829017u);r4=p;}
r5=r4;
r0=LD(u32,4,(20u+r5),6829020u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6829025u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6829026u);r4=p;}
if(!zf)goto L6833f6;
L6833e5:steps+=1;
{u32 t=6945605u,p=r4-4;ST(u32,4,p,6829034u,6829029u);r4=p;pc=t;goto out;}
L6833ea:steps+=2;
r6=LD(u32,4,(8u+r0),6829034u);
{u32 t=6945529u,p=r4-4;ST(u32,4,p,6829042u,6829037u);r4=p;pc=t;goto out;}
L6833f2:steps+=2;
r7=r0;
goto L6833fb;
L6833f6:steps+=2;
r6=LD(u32,4,(0u+r0),6829046u);
r7=LD(u32,4,(4u+r0),6829048u);
L6833fb:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L683413;
L6833ff:steps+=3;
r0=(r0&4294901760u)|((((u32)(LD(u16,2,(12u+r5),6829055u)))<<0)&65535u);
{u32 x=((r0>>0)&65535u),y=(255u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L683448;
L683409:steps+=5;
r1=LD(u32,4,(8u+r5),6829065u);
ST(u8,1,(0u+r1),((r0>>0)&255u),6829068u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L683456;
L683413:steps+=3;
{u32 x=LD(u32,4,(20u+r5),6829075u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r5),z,6829075u);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6829079u);r4=p;}
{u32 t=6835311u,p=r4-4;ST(u32,4,p,6829085u,6829080u);r4=p;pc=t;goto out;}
L68341d:steps+=6;
{u32 x=LD(u32,4,r4,6829085u);r4+=4;r1=x;}
r1=(20u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6829089u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6829090u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6829092u);r4=p;}
{u32 t=6945507u,p=r4-4;ST(u32,4,p,6829098u,6829093u);r4=p;pc=t;goto out;}
L68342a:steps+=9;
{u32 x=LD(u32,4,r4,6829098u);r4+=4;r1=x;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6829099u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),6829100u),p=r4-4;ST(u32,4,p,x,6829100u);r4=p;}
r0=(12u+r5);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6829106u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6829108u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6829109u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6829111u);r4=p;}
{u32 t=LD(u32,4,(7229764u),6829112u),p=r4-4;ST(u32,4,p,6829118u,6829112u);r4=p;pc=t;goto out;}
L68343e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L683448;
L683442:steps+=2;
{u32 x=LD(u32,4,(20u+r5),6829122u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L683456;
L683448:steps+=1;
{u32 t=6918313u,p=r4-4;ST(u32,4,p,6829133u,6829128u);r4=p;pc=t;goto out;}
L68344d:steps+=2;
ST(u32,4,(0u+r0),42u,6829133u);
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L683456:steps+=4;
{u32 x=LD(u32,4,r4,6829142u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6829143u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6829144u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6829145u);r4+=4;goto out;}
L68345a:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6829146u);r4=p;}
{u32 t=6945605u,p=r4-4;ST(u32,4,p,6829152u,6829147u);r4=p;pc=t;goto out;}
L683460:steps+=2;
r6=LD(u32,4,(8u+r0),6829152u);
{u32 t=6945529u,p=r4-4;ST(u32,4,p,6829160u,6829155u);r4=p;pc=t;goto out;}
L683468:steps+=4;
r2=r0;
r0=r6;
{u32 x=LD(u32,4,r4,6829164u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6829165u);r4+=4;goto out;}
L68346e:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6829166u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6829167u);r4=p;}
{u32 x=7716960u,p=r4-4;ST(u32,4,p,x,6829169u);r4=p;}
r6=r1;
{u32 t=6896984u,p=r4-4;ST(u32,4,p,6829181u,6829176u);r4=p;pc=t;goto out;}
L68347d:steps+=4;
ST(u32,4,(0u+r6),7231108u,6829181u);
r0=r6;
{u32 x=LD(u32,4,r4,6829189u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6829190u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f683487(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6829191u:goto L683487;
case 6829216u:goto L6834a0;
case 6829222u:goto L6834a6;
case 6829234u:goto L6834b2;
case 6829244u:goto L6834bc;
case 6829259u:goto L6834cb;
case 6829267u:goto L6834d3;
case 6829270u:goto L6834d6;
case 6829284u:goto L6834e4;
case 6829290u:goto L6834ea;
case 6829304u:goto L6834f8;
case 6829318u:goto L683506;
case 6829328u:goto L683510;
case 6829329u:goto L683511;
case 6829338u:goto L68351a;
case 6829359u:goto L68352f;
case 6829364u:goto L683534;
case 6829377u:goto L683541;
case 6829382u:goto L683546;
case 6829390u:goto L68354e;
case 6829405u:goto L68355d;
case 6829412u:goto L683564;
case 6829416u:goto L683568;
case 6829424u:goto L683570;
case 6829445u:goto L683585;
case 6829450u:goto L68358a;
default:goto out_flags;}
L683487:steps+=7;
r0=LD(u32,4,(8u+r4),6829191u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6829195u);r4=p;}
{u32 x=LD(u32,4,(8u+r4),6829196u),p=r4-4;ST(u32,4,p,x,6829196u);r4=p;}
r6=r1;
ST(u32,4,(4u+r6),r0,6829202u);
ST(u32,4,(0u+r6),7231372u,6829205u);
{u32 t=5358976u,p=r4-4;ST(u32,4,p,6829216u,6829211u);r4=p;pc=t;goto out;}
L6834a0:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6829218u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6829219u);r4+=12;goto out;}
L6834a6:steps+=3;
{u32 x=16u,p=r4-4;ST(u32,4,p,x,6829222u);r4=p;}
r0=7052549u;
{u32 t=6939964u,p=r4-4;ST(u32,4,p,6829234u,6829229u);r4=p;pc=t;goto out;}
L6834b2:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6829234u);r4=p;}
r1=(4294967280u+r5);
{u32 t=6827905u,p=r4-4;ST(u32,4,p,6829244u,6829239u);r4=p;pc=t;goto out;}
L6834bc:steps+=5;
r6=LD(u32,4,(8u+r5),6829244u);
r3=LD(u32,4,(16u+r5),6829247u);
{u32 x=LD(u32,4,(4294967292u+r5),6829250u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6829250u);}
{u32 x=LD(u32,4,(12u+r6),6829254u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L683546;
L6834cb:steps+=3;
r7=(1u+r3);
{u32 x=r7,y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6834d6;
L6834d3:steps+=2;
{u32 x=40u,p=r4-4;ST(u32,4,p,x,6829267u);r4=p;}
{u32 x=LD(u32,4,r4,6829269u);r4+=4;r7=x;}
L6834d6:steps+=5;
r0=r7;
{u32 k=(2u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6829275u);r4=p;}
{u32 x=LD(u32,4,(8u+r6),6829276u),p=r4-4;ST(u32,4,p,x,6829276u);r4=p;}
{u32 t=6946653u,p=r4-4;ST(u32,4,p,6829284u,6829279u);r4=p;pc=t;goto out;}
L6834e4:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6829286u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6829287u);r4+=4;r1=x;}
if(!zf)goto L68352f;
L6834ea:steps+=3;
{u32 x=LD(u8,1,(7781940u),6829290u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=7781928u;
if(!zf)goto L683511;
L6834f8:steps+=3;
{u32 x=LD(u32,4,(7781940u),6829304u),y=(1u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(7781940u),z,6829304u);}
r1=r6;
{u32 t=6829166u,p=r4-4;ST(u32,4,p,6829318u,6829313u);r4=p;pc=t;goto out;}
L683506:steps+=2;
{u32 x=7227286u,p=r4-4;ST(u32,4,p,x,6829318u);r4=p;}
{u32 t=6898043u,p=r4-4;ST(u32,4,p,6829328u,6829323u);r4=p;pc=t;goto out;}
L683510:steps+=1;
{u32 x=LD(u32,4,r4,6829328u);r4+=4;r1=x;}
L683511:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6829329u);r4=p;}
r1=(4294967268u+r5);
{u32 t=6897008u,p=r4-4;ST(u32,4,p,6829338u,6829333u);r4=p;pc=t;goto out;}
L68351a:steps+=5;
{u32 x=7556260u,p=r4-4;ST(u32,4,p,x,6829338u);r4=p;}
r0=(4294967268u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6829346u);r4=p;}
ST(u32,4,(4294967268u+r5),7231108u,6829347u);
{u32 t=6938923u,p=r4-4;ST(u32,4,p,6829359u,6829354u);r4=p;pc=t;goto out;}
L68352f:steps+=2;
ST(u32,4,(8u+r6),r0,6829359u);
goto L683541;
L683534:steps+=4;
r0=LD(u32,4,(12u+r6),6829364u);
r1=LD(u32,4,(8u+r6),6829367u);
{u32 x=LD(u32,4,(0u+r1+(r0<<2)),6829370u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r1+(r0<<2)),z,6829370u);}
{u32 x=LD(u32,4,(12u+r6),6829374u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(12u+r6),z,6829374u);}
L683541:steps+=2;
{u32 x=LD(u32,4,(12u+r6),6829377u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=6829364u;goto out_flags;}goto L683534;}
L683546:steps+=2;
r1=LD(u32,4,(12u+r5),6829382u);
{u32 t=5358304u,p=r4-4;ST(u32,4,p,6829390u,6829385u);r4=p;pc=t;goto out;}
L68354e:steps+=6;
r0=LD(u32,4,(8u+r6),6829390u);
r7=r3;
{u32 k=(2u)&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(0u+r0),6829400u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L683570;
L68355d:steps+=2;
r1=LD(u32,4,(0u+r0),6829405u);
{u32 t=5358352u,p=r4-4;ST(u32,4,p,6829412u,6829407u);r4=p;pc=t;goto out;}
L683564:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L683570;
L683568:steps+=4;
r2=LD(u32,4,(0u+r0),6829416u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6829418u);r4=p;}
r1=r0;
{u32 t=LD(u32,4,(0u+r2),6829422u),p=r4-4;ST(u32,4,p,6829424u,6829422u);r4=p;pc=t;goto out;}
L683570:steps+=6;
r0=LD(u32,4,(8u+r6),6829424u);
r1=LD(u32,4,(12u+r5),6829427u);
{u32 x=LD(u32,4,(4294967292u+r5),6829430u),y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6829430u);}
ST(u32,4,(0u+r7+(r0<<0)),r1,6829434u);
r1=(4294967280u+r5);
{u32 t=6827938u,p=r4-4;ST(u32,4,p,6829445u,6829440u);r4=p;pc=t;goto out;}
L683585:steps+=1;
{u32 t=6940123u,p=r4-4;ST(u32,4,p,6829450u,6829445u);r4=p;pc=t;goto out;}
L68358a:steps+=1;
{pc=LD(u32,4,r4,6829450u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f68358b(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6829451u:goto L68358b;
case 6829472u:goto L6835a0;
default:goto out_flags;}
L68358b:steps+=6;
r0=LD(u32,4,(8u+r4),6829451u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6829455u);r4=p;}
r6=r1;
ST(u32,4,(4u+r6),r0,6829458u);
ST(u32,4,(0u+r6),7231604u,6829461u);
{u32 t=6829146u,p=r4-4;ST(u32,4,p,6829472u,6829467u);r4=p;pc=t;goto out;}
L6835a0:steps+=5;
ST(u32,4,(8u+r6),r0,6829472u);
ST(u32,4,(12u+r6),r2,6829475u);
r0=r6;
{u32 x=LD(u32,4,r4,6829480u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6829481u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6835ac(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6829484u:goto L6835ac;
case 6829505u:goto L6835c1;
case 6829517u:goto L6835cd;
case 6829527u:goto L6835d7;
case 6829532u:goto L6835dc;
case 6829537u:goto L6835e1;
case 6829543u:goto L6835e7;
case 6829553u:goto L6835f1;
case 6829563u:goto L6835fb;
case 6829568u:goto L683600;
case 6829573u:goto L683605;
case 6829578u:goto L68360a;
case 6829582u:goto L68360e;
case 6829591u:goto L683617;
case 6829601u:goto L683621;
case 6829606u:goto L683626;
case 6829616u:goto L683630;
case 6829623u:goto L683637;
case 6829630u:goto L68363e;
case 6829635u:goto L683643;
case 6829639u:goto L683647;
case 6829645u:goto L68364d;
case 6829650u:goto L683652;
case 6829652u:goto L683654;
default:goto out_flags;}
L6835ac:steps+=6;
r0=LD(u32,4,(8u+r4),6829484u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6829488u);r4=p;}
r6=r1;
ST(u32,4,(4u+r6),r0,6829491u);
ST(u32,4,(0u+r6),7231656u,6829494u);
{u32 t=6829146u,p=r4-4;ST(u32,4,p,6829505u,6829500u);r4=p;pc=t;goto out;}
L6835c1:steps+=5;
ST(u32,4,(8u+r6),r0,6829505u);
ST(u32,4,(12u+r6),r2,6829508u);
r0=r6;
{u32 x=LD(u32,4,r4,6829513u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6829514u);r4+=12;goto out;}
L6835cd:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6829517u);r4=p;}
r6=r1;
r1=LD(u32,4,(4u+r6),6829520u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6835e7;
L6835d7:steps+=1;
{u32 t=5384736u,p=r4-4;ST(u32,4,p,6829532u,6829527u);r4=p;pc=t;goto out;}
L6835dc:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6835e7;
L6835e1:steps+=3;
ST(u8,1,(8u+r6),0u,6829537u);
{u32 x=LD(u32,4,r4,6829541u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6829542u);r4+=4;goto out;}
L6835e7:steps+=4;
{u32 x=LD(u32,4,(4u+r6),6829543u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r6),z,6829543u);}
ST(u8,1,(8u+r6),1u,6829547u);
{u32 x=LD(u32,4,r4,6829551u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6829552u);r4+=4;goto out;}
L6835f1:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6829553u);r4=p;}
r6=r1;
r1=LD(u32,4,(4u+r6),6829556u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L68360a;
L6835fb:steps+=1;
{u32 t=5379616u,p=r4-4;ST(u32,4,p,6829568u,6829563u);r4=p;pc=t;goto out;}
L683600:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L68360a;
L683605:steps+=2;
ST(u8,1,(9u+r6),((r0>>0)&255u),6829573u);
goto L68360e;
L68360a:steps+=1;
{u32 x=LD(u32,4,(4u+r6),6829578u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r6),z,6829578u);}
L68360e:steps+=4;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(9u+r6),6829582u)))<<0)&255u);
ST(u8,1,(8u+r6),1u,6829585u);
{u32 x=LD(u32,4,r4,6829589u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6829590u);r4+=4;goto out;}
L683617:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6829591u);r4=p;}
r6=r1;
{u32 x=LD(u8,1,(8u+r6),6829594u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6829598u);r4=p;}
if(!zf)goto L683626;
L683621:steps+=1;
{u32 t=6829553u,p=r4-4;ST(u32,4,p,6829606u,6829601u);r4=p;pc=t;goto out;}
L683626:steps+=3;
r7=LD(u32,4,(12u+r4),6829606u);
{u32 x=LD(u8,1,(8u+r7),6829610u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L683637;
L683630:steps+=2;
r1=r7;
{u32 t=6829553u,p=r4-4;ST(u32,4,p,6829623u,6829618u);r4=p;pc=t;goto out;}
L683637:steps+=3;
r6=LD(u32,4,(4u+r6),6829623u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L683647;
L68363e:steps+=2;
{u32 x=LD(u32,4,(4u+r7),6829630u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L68364d;
L683643:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L683652;
L683647:steps+=2;
{u32 x=LD(u32,4,(4u+r7),6829639u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L683652;
L68364d:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L683654;
L683652:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L683654:steps+=3;
{u32 x=LD(u32,4,r4,6829652u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6829653u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6829654u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f683659(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6829657u:goto L683659;
case 6829669u:goto L683665;
case 6829698u:goto L683682;
case 6829705u:goto L683689;
case 6829708u:goto L68368c;
case 6829717u:goto L683695;
case 6829722u:goto L68369a;
case 6829727u:goto L68369f;
case 6829739u:goto L6836ab;
case 6829760u:goto L6836c0;
case 6829764u:goto L6836c4;
case 6829768u:goto L6836c8;
case 6829771u:goto L6836cb;
case 6829778u:goto L6836d2;
case 6829791u:goto L6836df;
case 6829809u:goto L6836f1;
case 6829827u:goto L683703;
case 6829834u:goto L68370a;
case 6829836u:goto L68370c;
case 6829840u:goto L683710;
case 6829848u:goto L683718;
case 6829859u:goto L683723;
case 6829864u:goto L683728;
case 6829875u:goto L683733;
case 6829882u:goto L68373a;
case 6829892u:goto L683744;
case 6829896u:goto L683748;
case 6829907u:goto L683753;
case 6829911u:goto L683757;
case 6829919u:goto L68375f;
case 6829924u:goto L683764;
case 6829930u:goto L68376a;
case 6829938u:goto L683772;
case 6829941u:goto L683775;
case 6829952u:goto L683780;
case 6829956u:goto L683784;
case 6829964u:goto L68378c;
case 6829967u:goto L68378f;
case 6829978u:goto L68379a;
case 6829986u:goto L6837a2;
case 6830001u:goto L6837b1;
case 6830007u:goto L6837b7;
case 6830018u:goto L6837c2;
case 6830022u:goto L6837c6;
case 6830033u:goto L6837d1;
case 6830042u:goto L6837da;
case 6830054u:goto L6837e6;
case 6830062u:goto L6837ee;
case 6830063u:goto L6837ef;
case 6830079u:goto L6837ff;
case 6830084u:goto L683804;
case 6830089u:goto L683809;
case 6830092u:goto L68380c;
case 6830098u:goto L683812;
case 6830100u:goto L683814;
case 6830116u:goto L683824;
case 6830123u:goto L68382b;
case 6830125u:goto L68382d;
case 6830131u:goto L683833;
case 6830132u:goto L683834;
case 6830138u:goto L68383a;
case 6830146u:goto L683842;
case 6830159u:goto L68384f;
case 6830177u:goto L683861;
case 6830181u:goto L683865;
case 6830184u:goto L683868;
case 6830189u:goto L68386d;
default:goto out_flags;}
L683659:steps+=3;
{u32 x=4u,p=r4-4;ST(u32,4,p,x,6829657u);r4=p;}
r0=7052584u;
{u32 t=6939964u,p=r4-4;ST(u32,4,p,6829669u,6829664u);r4=p;pc=t;goto out;}
L683665:steps+=8;
r6=r1;
ST(u32,4,(4294967280u+r5),r6,6829671u);
r0=LD(u32,4,(12u+r5),6829674u);
ST(u32,4,(4u+r6),r0,6829677u);
{u32 x=LD(u32,4,(8u+r5),6829680u),p=r4-4;ST(u32,4,p,x,6829680u);r4=p;}
{u32 x=LD(u32,4,(4294967292u+r5),6829683u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6829683u);}
ST(u32,4,(0u+r6),7231696u,6829687u);
{u32 t=5535344u,p=r4-4;ST(u32,4,p,6829698u,6829693u);r4=p;pc=t;goto out;}
L683682:steps+=2;
r0=r6;
{u32 t=6940123u,p=r4-4;ST(u32,4,p,6829705u,6829700u);r4=p;pc=t;goto out;}
L683689:steps+=1;
{pc=LD(u32,4,r4,6829705u);r4+=12;goto out;}
L68368c:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6829708u);r4=p;}
r6=r1;
{u32 x=LD(u8,1,(8u+r6),6829711u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L68369a;
L683695:steps+=1;
{u32 t=6829553u,p=r4-4;ST(u32,4,p,6829722u,6829717u);r4=p;pc=t;goto out;}
L68369a:steps+=3;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(9u+r6),6829722u)))<<0)&255u);
{u32 x=LD(u32,4,r4,6829725u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6829726u);r4+=4;goto out;}
L68369f:steps+=3;
{u32 x=56u,p=r4-4;ST(u32,4,p,x,6829727u);r4=p;}
r0=7052619u;
{u32 t=6940069u,p=r4-4;ST(u32,4,p,6829739u,6829734u);r4=p;pc=t;goto out;}
L6836ab:steps+=8;
r0=LD(u32,4,(8u+r5),6829739u);
r7=LD(u32,4,(20u+r5),6829742u);
ST(u32,4,(4294967236u+r5),r0,6829745u);
r0=LD(u32,4,(12u+r5),6829748u);
ST(u32,4,(4294967228u+r5),r0,6829751u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r7),6829754u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6836d2;
L6836c0:steps+=2;
r1=(r1&4294967040u)|((((u32)(((r0>>0)&255u)))<<0)&255u);
r2=r7;
L6836c4:steps+=2;
{u32 x=((r1>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6836cb;
L6836c8:steps+=1;
{u32 x=LD(u32,4,(16u+r5),6829768u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r5),z,6829768u);}
L6836cb:steps+=4;
{u32 x=r2,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r2),6829772u)))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6829764u;goto out_flags;}goto L6836c4;}
L6836d2:steps+=4;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6829778u);r4=p;}
{u32 x=LD(u32,4,(16u+r5),6829780u),p=r4-4;ST(u32,4,p,x,6829780u);r4=p;}
r1=(4294967252u+r5);
{u32 t=4872864u,p=r4-4;ST(u32,4,p,6829791u,6829786u);r4=p;pc=t;goto out;}
L6836df:steps+=3;
{u32 x=LD(u32,4,(4294967292u+r5),6829791u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6829791u);}
ST(u32,4,(4294967232u+r5),4294967294u,6829795u);
ST(u32,4,(4294967240u+r5),1u,6829802u);
L6836f1:steps+=5;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,(16u+r5),6829811u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(4294967251u+r5),0u,6829814u);
ST(u32,4,(4294967244u+r5),r6,6829818u);
if((cf|zf))goto L6837da;
L683703:steps+=3;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r6+(r7<<0)),6829827u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L683718;
L68370a:steps+=1;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r7),6829834u)))<<0)&255u);
L68370c:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L683718;
L683710:steps+=4;
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r6+(r7<<0)),6829841u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6829836u;goto out_flags;}goto L68370c;}
L683718:steps+=3;
{u32 x=LD(u32,4,(4294967244u+r5),6829848u),p=r4-4;ST(u32,4,p,x,6829848u);r4=p;}
r1=(4294967252u+r5);
{u32 t=4212160u,p=r4-4;ST(u32,4,p,6829859u,6829854u);r4=p;pc=t;goto out;}
L683723:steps+=2;
{u32 x=LD(u8,1,(0u+r0),6829859u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L68373a;
L683728:steps+=3;
{u32 x=LD(u32,4,(4294967244u+r5),6829864u),p=r4-4;ST(u32,4,p,x,6829864u);r4=p;}
r1=(4294967252u+r5);
{u32 t=4212160u,p=r4-4;ST(u32,4,p,6829875u,6829870u);r4=p;pc=t;goto out;}
L683733:steps+=3;
r0=(u32)(i32)(i8)(LD(u8,1,(0u+r0),6829875u));
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L6837a2;
L68373a:steps+=4;
{u32 x=r6,y=(LD(u32,4,(4294967240u+r5),6829882u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r6+(r7<<0)),6829885u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(LD(u8,1,(0u+r7),6829888u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L683784;
L683744:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L683784;
L683748:steps+=3;
{u32 x=LD(u32,4,(4294967228u+r5),6829896u),p=r4-4;ST(u32,4,p,x,6829896u);r4=p;}
r1=LD(u32,4,(4294967236u+r5),6829899u);
{u32 t=6829591u,p=r4-4;ST(u32,4,p,6829907u,6829902u);r4=p;pc=t;goto out;}
L683753:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L68376a;
L683757:steps+=2;
r1=LD(u32,4,(4294967236u+r5),6829911u);
{u32 t=6829708u,p=r4-4;ST(u32,4,p,6829919u,6829914u);r4=p;pc=t;goto out;}
L68375f:steps+=2;
{u32 x=LD(u8,1,(0u+r6+(r7<<0)),6829919u),y=(((r0>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L68376a;
L683764:steps+=2;
ST(u8,1,(4294967251u+r5),1u,6829924u);
goto L6837a2;
L68376a:steps+=4;
{u32 x=127u,p=r4-4;ST(u32,4,p,x,6829930u);r4=p;}
{u32 x=LD(u32,4,r4,6829932u);r4+=4;r3=x;}
{u32 x=LD(u32,4,(4294967240u+r5),6829933u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L683775;
L683772:steps+=1;
r3=LD(u32,4,(4294967240u+r5),6829938u);
L683775:steps+=3;
{u32 x=LD(u32,4,(4294967244u+r5),6829941u),p=r4-4;ST(u32,4,p,x,6829941u);r4=p;}
r1=(4294967252u+r5);
{u32 t=4212160u,p=r4-4;ST(u32,4,p,6829952u,6829947u);r4=p;pc=t;goto out;}
L683780:steps+=2;
ST(u8,1,(0u+r0),((r3>>0)&255u),6829952u);
goto L6837a2;
L683784:steps+=4;
{u32 x=127u,p=r4-4;ST(u32,4,p,x,6829956u);r4=p;}
{u32 x=LD(u32,4,r4,6829958u);r4+=4;r3=x;}
{u32 x=LD(u32,4,(4294967240u+r5),6829959u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L68378f;
L68378c:steps+=1;
r3=LD(u32,4,(4294967240u+r5),6829964u);
L68378f:steps+=3;
{u32 x=LD(u32,4,(4294967244u+r5),6829967u),p=r4-4;ST(u32,4,p,x,6829967u);r4=p;}
r1=(4294967252u+r5);
{u32 t=4212160u,p=r4-4;ST(u32,4,p,6829978u,6829973u);r4=p;pc=t;goto out;}
L68379a:steps+=3;
ST(u8,1,(0u+r0),((r3>>0)&255u),6829978u);
r0=LD(u32,4,(4294967244u+r5),6829980u);
ST(u32,4,(4294967232u+r5),r0,6829983u);
L6837a2:steps+=4;
{u32 x=LD(u32,4,(4294967244u+r5),6829986u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967244u+r5),z,6829986u);}
r0=LD(u32,4,(4294967244u+r5),6829989u);
{u32 x=r0,y=(LD(u32,4,(16u+r5),6829992u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=6829827u;goto out_flags;}goto L683703;}
L6837b1:steps+=2;
{u32 x=LD(u8,1,(4294967251u+r5),6830001u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6837da;
L6837b7:steps+=3;
{u32 x=LD(u32,4,(4294967228u+r5),6830007u),p=r4-4;ST(u32,4,p,x,6830007u);r4=p;}
r1=LD(u32,4,(4294967236u+r5),6830010u);
{u32 t=6829591u,p=r4-4;ST(u32,4,p,6830018u,6830013u);r4=p;pc=t;goto out;}
L6837c2:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6837da;
L6837c6:steps+=3;
r1=LD(u32,4,(4294967236u+r5),6830022u);
{u32 x=LD(u32,4,(4294967240u+r5),6830025u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967240u+r5),z,6830025u);}
{u32 t=6829517u,p=r4-4;ST(u32,4,p,6830033u,6830028u);r4=p;pc=t;goto out;}
L6837d1:steps+=2;
{u32 x=LD(u32,4,(4294967232u+r5),6830033u),y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967232u+r5),z,6830033u);}
{if(steps>=X->end){pc=6829809u;goto out_flags;}goto L6836f1;}
L6837da:steps+=4;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6830042u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6830044u);r4=p;}
r1=(4294967252u+r5);
{u32 t=4201280u,p=r4-4;ST(u32,4,p,6830054u,6830049u);r4=p;pc=t;goto out;}
L6837e6:steps+=2;
r0=LD(u32,4,(4294967232u+r5),6830054u);
{u32 t=6940143u,p=r4-4;ST(u32,4,p,6830062u,6830057u);r4=p;pc=t;goto out;}
L6837ee:steps+=1;
{pc=LD(u32,4,r4,6830062u);r4+=4;goto out;}
L6837ef:steps+=9;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6830063u);r4=p;}
r5=r4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6830066u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6830067u);r4=p;}
r6=LD(u32,4,(16u+r5),6830068u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(0u+r6),6830073u),y=(42u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6830076u);r4=p;}
if(!zf)goto L683804;
L6837ff:steps+=2;
{u32 x=LD(u8,1,(1u+r6),6830079u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L683842;
L683804:steps+=2;
{u32 x=LD(u32,4,(12u+r5),6830084u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L68380c;
L683809:steps+=2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6830089u);r4=p;}
goto L683834;
L68380c:steps+=2;
{u32 x=LD(u32,4,(12u+r5),6830092u),y=(63u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L683833;
L683812:steps+=1;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L683814:steps+=8;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r7;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r1=LD(u32,4,(12u+r5),6830107u);
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r1,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L68382d;
L683824:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6830116u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6830117u);r4=p;}
{u32 t=6935429u,p=r4-4;ST(u32,4,p,6830123u,6830118u);r4=p;pc=t;goto out;}
L68382b:steps+=2;
{u32 x=LD(u32,4,r4,6830123u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6830124u);r4+=4;r1=x;}
L68382d:steps+=3;
{u32 x=r7,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf)){if(steps>=X->end){pc=6830100u;goto out_flags;}goto L683814;}
L683833:steps+=1;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6830131u);r4=p;}
L683834:steps+=2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6830132u);r4=p;}
{u32 t=6935429u,p=r4-4;ST(u32,4,p,6830138u,6830133u);r4=p;pc=t;goto out;}
L68383a:steps+=5;
r7=r0;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6830142u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6830143u);r4+=4;r1=x;}
if(!zf)goto L68384f;
L683842:steps+=4;
r3=LD(u32,4,(8u+r5),6830146u);
{u32 x=7370672u,p=r4-4;ST(u32,4,p,x,6830149u);r4=p;}
r1=(88u+r3);
goto L683868;
L68384f:steps+=5;
r3=LD(u32,4,(8u+r5),6830159u);
r6=(88u+r3);
{u32 x=7370672u,p=r4-4;ST(u32,4,p,x,6830165u);r4=p;}
r1=r6;
{u32 t=4301680u,p=r4-4;ST(u32,4,p,6830177u,6830172u);r4=p;pc=t;goto out;}
L683861:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L68386d;
L683865:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6830181u);r4=p;}
r1=r6;
L683868:steps+=1;
{u32 t=4201200u,p=r4-4;ST(u32,4,p,6830189u,6830184u);r4=p;pc=t;goto out;}
L68386d:steps+=6;
{u32 x=LD(u32,4,r4,6830189u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6830190u);r4+=4;r6=x;}
r0=r3;
{u32 x=LD(u32,4,r4,6830193u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6830194u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6830195u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f683874(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6830196u:goto L683874;
case 6830208u:goto L683880;
case 6830248u:goto L6838a8;
case 6830253u:goto L6838ad;
case 6830270u:goto L6838be;
case 6830277u:goto L6838c5;
case 6830280u:goto L6838c8;
case 6830289u:goto L6838d1;
case 6830295u:goto L6838d7;
case 6830300u:goto L6838dc;
case 6830314u:goto L6838ea;
case 6830328u:goto L6838f8;
default:goto out_flags;}
L683874:steps+=3;
{u32 x=124u,p=r4-4;ST(u32,4,p,x,6830196u);r4=p;}
r0=7052667u;
{u32 t=6940069u,p=r4-4;ST(u32,4,p,6830208u,6830203u);r4=p;pc=t;goto out;}
L683880:steps+=9;
r0=LD(u32,4,(8u+r5),6830208u);
r6=r1;
ST(u32,4,(4294967160u+r5),r6,6830213u);
ST(u32,4,(4u+r6),r0,6830219u);
{u32 x=LD(u32,4,(4294967292u+r5),6830222u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6830222u);}
{u32 x=7306516u,p=r4-4;ST(u32,4,p,x,6830226u);r4=p;}
r1=(4294967164u+r5);
ST(u32,4,(0u+r6),7231604u,6830237u);
{u32 t=5357760u,p=r4-4;ST(u32,4,p,6830248u,6830243u);r4=p;pc=t;goto out;}
L6838a8:steps+=1;
{u32 t=6829146u,p=r4-4;ST(u32,4,p,6830253u,6830248u);r4=p;pc=t;goto out;}
L6838ad:steps+=4;
r1=(4294967164u+r5);
ST(u32,4,(8u+r6),r0,6830259u);
ST(u32,4,(12u+r6),r2,6830262u);
{u32 t=5357968u,p=r4-4;ST(u32,4,p,6830270u,6830265u);r4=p;pc=t;goto out;}
L6838be:steps+=2;
r0=r6;
{u32 t=6940143u,p=r4-4;ST(u32,4,p,6830277u,6830272u);r4=p;pc=t;goto out;}
L6838c5:steps+=1;
{pc=LD(u32,4,r4,6830277u);r4+=8;goto out;}
L6838c8:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6830280u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6830282u);r4=p;}
{u32 t=6935429u,p=r4-4;ST(u32,4,p,6830289u,6830284u);r4=p;pc=t;goto out;}
L6838d1:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6830291u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6830292u);r4+=4;r1=x;}
if(!zf)goto L6838dc;
L6838d7:steps+=1;
r0=7301825u;
L6838dc:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6830300u);r4=p;}
r6=LD(u32,4,(8u+r4),6830301u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6830305u);r4=p;}
r1=(60u+r6);
{u32 t=4201200u,p=r4-4;ST(u32,4,p,6830314u,6830309u);r4=p;pc=t;goto out;}
L6838ea:steps+=4;
{u32 x=LD(u32,4,(16u+r4),6830314u),p=r4-4;ST(u32,4,p,x,6830314u);r4=p;}
{u32 x=LD(u32,4,(16u+r4),6830318u),p=r4-4;ST(u32,4,p,x,6830318u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6830322u);r4=p;}
{u32 t=6830063u,p=r4-4;ST(u32,4,p,6830328u,6830323u);r4=p;pc=t;goto out;}
L6838f8:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6830331u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6830332u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6838fd(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6830333u:goto L6838fd;
case 6830345u:goto L683909;
case 6830352u:goto L683910;
case 6830357u:goto L683915;
case 6830364u:goto L68391c;
case 6830378u:goto L68392a;
case 6830385u:goto L683931;
case 6830387u:goto L683933;
case 6830389u:goto L683935;
case 6830391u:goto L683937;
case 6830399u:goto L68393f;
default:goto out_flags;}
L6838fd:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6830333u);r4=p;}
r0=7052717u;
{u32 t=6939964u,p=r4-4;ST(u32,4,p,6830345u,6830340u);r4=p;pc=t;goto out;}
L683909:steps+=3;
r6=LD(u32,4,(8u+r5),6830345u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L683937;
L683910:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6830352u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L683937;
L683915:steps+=2;
{u32 x=16u,p=r4-4;ST(u32,4,p,x,6830357u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6830364u,6830359u);r4=p;pc=t;goto out;}
L68391c:steps+=6;
{u32 x=LD(u32,4,r4,6830364u);r4+=4;r1=x;}
r1=r0;
ST(u32,4,(8u+r5),r1,6830367u);
{u32 x=LD(u32,4,(4294967292u+r5),6830370u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6830370u);}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L683933;
L68392a:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6830378u);r4=p;}
{u32 t=6830196u,p=r4-4;ST(u32,4,p,6830385u,6830380u);r4=p;pc=t;goto out;}
L683931:steps+=1;
goto L683935;
L683933:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L683935:steps+=1;
ST(u32,4,(0u+r6),r0,6830389u);
L683937:steps+=3;
{u32 x=4u,p=r4-4;ST(u32,4,p,x,6830391u);r4=p;}
{u32 x=LD(u32,4,r4,6830393u);r4+=4;r0=x;}
{u32 t=6940123u,p=r4-4;ST(u32,4,p,6830399u,6830394u);r4=p;pc=t;goto out;}
L68393f:steps+=1;
{pc=LD(u32,4,r4,6830399u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f683940(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6830400u:goto L683940;
case 6830412u:goto L68394c;
case 6830422u:goto L683956;
case 6830445u:goto L68396d;
case 6830454u:goto L683976;
case 6830460u:goto L68397c;
case 6830464u:goto L683980;
case 6830468u:goto L683984;
case 6830477u:goto L68398d;
case 6830483u:goto L683993;
case 6830496u:goto L6839a0;
case 6830510u:goto L6839ae;
case 6830526u:goto L6839be;
case 6830532u:goto L6839c4;
case 6830533u:goto L6839c5;
case 6830545u:goto L6839d1;
case 6830552u:goto L6839d8;
case 6830553u:goto L6839d9;
case 6830565u:goto L6839e5;
case 6830582u:goto L6839f6;
case 6830587u:goto L6839fb;
case 6830594u:goto L683a02;
case 6830599u:goto L683a07;
case 6830610u:goto L683a12;
case 6830614u:goto L683a16;
case 6830616u:goto L683a18;
case 6830626u:goto L683a22;
case 6830634u:goto L683a2a;
case 6830639u:goto L683a2f;
case 6830649u:goto L683a39;
case 6830659u:goto L683a43;
case 6830667u:goto L683a4b;
case 6830670u:goto L683a4e;
case 6830681u:goto L683a59;
case 6830686u:goto L683a5e;
case 6830693u:goto L683a65;
case 6830698u:goto L683a6a;
case 6830709u:goto L683a75;
case 6830713u:goto L683a79;
case 6830715u:goto L683a7b;
case 6830725u:goto L683a85;
case 6830733u:goto L683a8d;
case 6830738u:goto L683a92;
case 6830748u:goto L683a9c;
case 6830758u:goto L683aa6;
case 6830766u:goto L683aae;
case 6830769u:goto L683ab1;
case 6830778u:goto L683aba;
case 6830783u:goto L683abf;
case 6830790u:goto L683ac6;
case 6830795u:goto L683acb;
case 6830806u:goto L683ad6;
case 6830810u:goto L683ada;
case 6830812u:goto L683adc;
case 6830822u:goto L683ae6;
case 6830830u:goto L683aee;
case 6830835u:goto L683af3;
case 6830845u:goto L683afd;
case 6830855u:goto L683b07;
case 6830863u:goto L683b0f;
case 6830866u:goto L683b12;
case 6830871u:goto L683b17;
case 6830876u:goto L683b1c;
case 6830883u:goto L683b23;
case 6830900u:goto L683b34;
case 6830909u:goto L683b3d;
case 6830913u:goto L683b41;
case 6830915u:goto L683b43;
case 6830929u:goto L683b51;
case 6830937u:goto L683b59;
case 6830942u:goto L683b5e;
case 6830952u:goto L683b68;
case 6830962u:goto L683b72;
case 6830970u:goto L683b7a;
case 6830973u:goto L683b7d;
case 6830978u:goto L683b82;
case 6830983u:goto L683b87;
case 6830990u:goto L683b8e;
case 6830995u:goto L683b93;
case 6831008u:goto L683ba0;
case 6831010u:goto L683ba2;
case 6831020u:goto L683bac;
case 6831028u:goto L683bb4;
case 6831033u:goto L683bb9;
case 6831043u:goto L683bc3;
case 6831053u:goto L683bcd;
case 6831061u:goto L683bd5;
case 6831064u:goto L683bd8;
case 6831080u:goto L683be8;
case 6831093u:goto L683bf5;
case 6831106u:goto L683c02;
case 6831126u:goto L683c16;
case 6831145u:goto L683c29;
case 6831156u:goto L683c34;
case 6831163u:goto L683c3b;
case 6831164u:goto L683c3c;
case 6831176u:goto L683c48;
case 6831200u:goto L683c60;
case 6831214u:goto L683c6e;
case 6831224u:goto L683c78;
case 6831230u:goto L683c7e;
case 6831237u:goto L683c85;
case 6831240u:goto L683c88;
case 6831253u:goto L683c95;
case 6831257u:goto L683c99;
case 6831264u:goto L683ca0;
case 6831270u:goto L683ca6;
case 6831274u:goto L683caa;
case 6831279u:goto L683caf;
case 6831283u:goto L683cb3;
case 6831287u:goto L683cb7;
case 6831296u:goto L683cc0;
case 6831317u:goto L683cd5;
case 6831322u:goto L683cda;
case 6831329u:goto L683ce1;
case 6831338u:goto L683cea;
case 6831347u:goto L683cf3;
case 6831365u:goto L683d05;
case 6831369u:goto L683d09;
case 6831376u:goto L683d10;
case 6831380u:goto L683d14;
case 6831391u:goto L683d1f;
case 6831401u:goto L683d29;
case 6831405u:goto L683d2d;
case 6831412u:goto L683d34;
case 6831416u:goto L683d38;
case 6831423u:goto L683d3f;
case 6831427u:goto L683d43;
case 6831433u:goto L683d49;
case 6831439u:goto L683d4f;
case 6831457u:goto L683d61;
case 6831459u:goto L683d63;
case 6831465u:goto L683d69;
case 6831468u:goto L683d6c;
case 6831474u:goto L683d72;
case 6831479u:goto L683d77;
case 6831499u:goto L683d8b;
case 6831502u:goto L683d8e;
case 6831515u:goto L683d9b;
case 6831537u:goto L683db1;
case 6831545u:goto L683db9;
case 6831552u:goto L683dc0;
case 6831574u:goto L683dd6;
case 6831581u:goto L683ddd;
case 6831587u:goto L683de3;
case 6831595u:goto L683deb;
case 6831600u:goto L683df0;
case 6831607u:goto L683df7;
case 6831620u:goto L683e04;
case 6831625u:goto L683e09;
case 6831634u:goto L683e12;
case 6831638u:goto L683e16;
case 6831647u:goto L683e1f;
case 6831652u:goto L683e24;
case 6831658u:goto L683e2a;
case 6831665u:goto L683e31;
case 6831670u:goto L683e36;
case 6831682u:goto L683e42;
case 6831683u:goto L683e43;
case 6831690u:goto L683e4a;
case 6831700u:goto L683e54;
case 6831708u:goto L683e5c;
case 6831712u:goto L683e60;
case 6831721u:goto L683e69;
case 6831726u:goto L683e6e;
case 6831729u:goto L683e71;
case 6831733u:goto L683e75;
case 6831742u:goto L683e7e;
case 6831745u:goto L683e81;
case 6831751u:goto L683e87;
case 6831755u:goto L683e8b;
case 6831760u:goto L683e90;
case 6831763u:goto L683e93;
case 6831772u:goto L683e9c;
case 6831778u:goto L683ea2;
case 6831782u:goto L683ea6;
case 6831791u:goto L683eaf;
case 6831797u:goto L683eb5;
case 6831805u:goto L683ebd;
case 6831809u:goto L683ec1;
case 6831815u:goto L683ec7;
case 6831826u:goto L683ed2;
case 6831832u:goto L683ed8;
case 6831850u:goto L683eea;
case 6831862u:goto L683ef6;
case 6831870u:goto L683efe;
case 6831871u:goto L683eff;
case 6831883u:goto L683f0b;
case 6831907u:goto L683f23;
case 6831922u:goto L683f32;
case 6831941u:goto L683f45;
case 6831945u:goto L683f49;
case 6831952u:goto L683f50;
case 6831958u:goto L683f56;
case 6831962u:goto L683f5a;
case 6831967u:goto L683f5f;
case 6831971u:goto L683f63;
case 6831975u:goto L683f67;
case 6831984u:goto L683f70;
case 6832005u:goto L683f85;
case 6832008u:goto L683f88;
case 6832017u:goto L683f91;
case 6832026u:goto L683f9a;
case 6832029u:goto L683f9d;
case 6832038u:goto L683fa6;
case 6832046u:goto L683fae;
case 6832062u:goto L683fbe;
case 6832078u:goto L683fce;
case 6832086u:goto L683fd6;
case 6832093u:goto L683fdd;
case 6832097u:goto L683fe1;
case 6832104u:goto L683fe8;
case 6832108u:goto L683fec;
case 6832118u:goto L683ff6;
case 6832123u:goto L683ffb;
case 6832130u:goto L684002;
case 6832134u:goto L684006;
case 6832139u:goto L68400b;
case 6832146u:goto L684012;
case 6832157u:goto L68401d;
case 6832166u:goto L684026;
case 6832171u:goto L68402b;
case 6832180u:goto L684034;
case 6832184u:goto L684038;
case 6832193u:goto L684041;
case 6832198u:goto L684046;
case 6832204u:goto L68404c;
case 6832211u:goto L684053;
case 6832216u:goto L684058;
case 6832227u:goto L684063;
case 6832228u:goto L684064;
case 6832235u:goto L68406b;
case 6832245u:goto L684075;
case 6832253u:goto L68407d;
case 6832257u:goto L684081;
case 6832266u:goto L68408a;
case 6832271u:goto L68408f;
case 6832274u:goto L684092;
case 6832278u:goto L684096;
case 6832287u:goto L68409f;
case 6832290u:goto L6840a2;
case 6832296u:goto L6840a8;
case 6832300u:goto L6840ac;
case 6832305u:goto L6840b1;
case 6832308u:goto L6840b4;
case 6832317u:goto L6840bd;
case 6832323u:goto L6840c3;
case 6832327u:goto L6840c7;
case 6832336u:goto L6840d0;
case 6832342u:goto L6840d6;
case 6832350u:goto L6840de;
case 6832354u:goto L6840e2;
case 6832358u:goto L6840e6;
case 6832374u:goto L6840f6;
case 6832376u:goto L6840f8;
case 6832384u:goto L684100;
case 6832388u:goto L684104;
case 6832395u:goto L68410b;
case 6832399u:goto L68410f;
case 6832406u:goto L684116;
case 6832410u:goto L68411a;
case 6832416u:goto L684120;
case 6832421u:goto L684125;
case 6832428u:goto L68412c;
case 6832432u:goto L684130;
case 6832438u:goto L684136;
case 6832445u:goto L68413d;
case 6832456u:goto L684148;
case 6832467u:goto L684153;
case 6832477u:goto L68415d;
case 6832481u:goto L684161;
case 6832487u:goto L684167;
case 6832493u:goto L68416d;
case 6832502u:goto L684176;
case 6832512u:goto L684180;
case 6832516u:goto L684184;
case 6832524u:goto L68418c;
case 6832533u:goto L684195;
case 6832537u:goto L684199;
case 6832542u:goto L68419e;
case 6832561u:goto L6841b1;
case 6832570u:goto L6841ba;
case 6832575u:goto L6841bf;
case 6832582u:goto L6841c6;
case 6832586u:goto L6841ca;
case 6832600u:goto L6841d8;
case 6832608u:goto L6841e0;
case 6832612u:goto L6841e4;
case 6832621u:goto L6841ed;
case 6832630u:goto L6841f6;
case 6832637u:goto L6841fd;
case 6832641u:goto L684201;
case 6832648u:goto L684208;
case 6832652u:goto L68420c;
case 6832658u:goto L684212;
case 6832665u:goto L684219;
case 6832671u:goto L68421f;
case 6832682u:goto L68422a;
case 6832690u:goto L684232;
case 6832694u:goto L684236;
case 6832704u:goto L684240;
case 6832712u:goto L684248;
case 6832720u:goto L684250;
case 6832727u:goto L684257;
case 6832731u:goto L68425b;
case 6832738u:goto L684262;
case 6832746u:goto L68426a;
case 6832757u:goto L684275;
case 6832773u:goto L684285;
case 6832777u:goto L684289;
case 6832784u:goto L684290;
case 6832790u:goto L684296;
case 6832794u:goto L68429a;
case 6832799u:goto L68429f;
case 6832803u:goto L6842a3;
case 6832807u:goto L6842a7;
case 6832813u:goto L6842ad;
case 6832821u:goto L6842b5;
case 6832825u:goto L6842b9;
case 6832832u:goto L6842c0;
case 6832836u:goto L6842c4;
case 6832847u:goto L6842cf;
case 6832855u:goto L6842d7;
case 6832859u:goto L6842db;
case 6832865u:goto L6842e1;
case 6832871u:goto L6842e7;
case 6832878u:goto L6842ee;
case 6832882u:goto L6842f2;
case 6832889u:goto L6842f9;
case 6832893u:goto L6842fd;
case 6832899u:goto L684303;
case 6832906u:goto L68430a;
case 6832912u:goto L684310;
case 6832923u:goto L68431b;
case 6832931u:goto L684323;
case 6832935u:goto L684327;
case 6832941u:goto L68432d;
case 6832947u:goto L684333;
case 6832950u:goto L684336;
case 6832965u:goto L684345;
case 6832973u:goto L68434d;
case 6832974u:goto L68434e;
case 6832986u:goto L68435a;
case 6833032u:goto L684388;
case 6833041u:goto L684391;
case 6833052u:goto L68439c;
case 6833070u:goto L6843ae;
case 6833080u:goto L6843b8;
case 6833095u:goto L6843c7;
case 6833110u:goto L6843d6;
case 6833123u:goto L6843e3;
case 6833133u:goto L6843ed;
case 6833145u:goto L6843f9;
case 6833160u:goto L684408;
case 6833173u:goto L684415;
case 6833182u:goto L68441e;
case 6833185u:goto L684421;
case 6833201u:goto L684431;
case 6833220u:goto L684444;
case 6833222u:goto L684446;
case 6833236u:goto L684454;
case 6833272u:goto L684478;
case 6833289u:goto L684489;
case 6833306u:goto L68449a;
case 6833314u:goto L6844a2;
case 6833319u:goto L6844a7;
case 6833323u:goto L6844ab;
case 6833326u:goto L6844ae;
case 6833338u:goto L6844ba;
case 6833345u:goto L6844c1;
case 6833347u:goto L6844c3;
case 6833352u:goto L6844c8;
case 6833357u:goto L6844cd;
case 6833365u:goto L6844d5;
case 6833381u:goto L6844e5;
default:goto out_flags;}
L683940:steps+=3;
{u32 x=20u,p=r4-4;ST(u32,4,p,x,6830400u);r4=p;}
r0=7052752u;
{u32 t=6939964u,p=r4-4;ST(u32,4,p,6830412u,6830407u);r4=p;pc=t;goto out;}
L68394c:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6830412u);r4=p;}
r1=(4294967276u+r5);
{u32 t=6827905u,p=r4-4;ST(u32,4,p,6830422u,6830417u);r4=p;pc=t;goto out;}
L683956:steps+=5;
r6=LD(u32,4,(7781944u),6830422u);
{u32 x=LD(u32,4,(4294967292u+r5),6830428u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6830428u);}
r1=7781948u;
ST(u32,4,(4294967280u+r5),r6,6830437u);
{u32 t=5358240u,p=r4-4;ST(u32,4,p,6830445u,6830440u);r4=p;pc=t;goto out;}
L68396d:steps+=3;
r1=LD(u32,4,(8u+r5),6830445u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6830448u);r4=p;}
{u32 t=5358496u,p=r4-4;ST(u32,4,p,6830454u,6830449u);r4=p;pc=t;goto out;}
L683976:steps+=3;
r7=r0;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6839c5;
L68397c:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L683984;
L683980:steps+=2;
r7=r6;
goto L6839c5;
L683984:steps+=3;
r0=(4294967280u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6830471u);r4=p;}
{u32 t=6830333u,p=r4-4;ST(u32,4,p,6830477u,6830472u);r4=p;pc=t;goto out;}
L68398d:steps+=3;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6830480u);r4+=4;r1=x;}
if(!zf)goto L6839ae;
L683993:steps+=3;
{u32 x=7369628u,p=r4-4;ST(u32,4,p,x,6830483u);r4=p;}
r1=(4294967264u+r5);
{u32 t=6897131u,p=r4-4;ST(u32,4,p,6830496u,6830491u);r4=p;pc=t;goto out;}
L6839a0:steps+=4;
{u32 x=7556636u,p=r4-4;ST(u32,4,p,x,6830496u);r4=p;}
r0=(4294967264u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6830504u);r4=p;}
{u32 t=6938923u,p=r4-4;ST(u32,4,p,6830510u,6830505u);r4=p;pc=t;goto out;}
L6839ae:steps+=4;
r7=LD(u32,4,(4294967280u+r5),6830510u);
r1=r7;
ST(u32,4,(7781944u),r7,6830515u);
{u32 t=5358304u,p=r4-4;ST(u32,4,p,6830526u,6830521u);r4=p;pc=t;goto out;}
L6839be:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6830526u);r4=p;}
{u32 t=6827497u,p=r4-4;ST(u32,4,p,6830532u,6830527u);r4=p;pc=t;goto out;}
L6839c4:steps+=1;
{u32 x=LD(u32,4,r4,6830532u);r4+=4;r1=x;}
L6839c5:steps+=3;
{u32 x=LD(u32,4,(4294967292u+r5),6830533u),y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6830533u);}
r1=(4294967276u+r5);
{u32 t=6827938u,p=r4-4;ST(u32,4,p,6830545u,6830540u);r4=p;pc=t;goto out;}
L6839d1:steps+=2;
r0=r7;
{u32 t=6940123u,p=r4-4;ST(u32,4,p,6830552u,6830547u);r4=p;pc=t;goto out;}
L6839d8:steps+=1;
{pc=LD(u32,4,r4,6830552u);r4+=4;goto out;}
L6839d9:steps+=3;
{u32 x=32u,p=r4-4;ST(u32,4,p,x,6830553u);r4=p;}
r0=7052797u;
{u32 t=6939964u,p=r4-4;ST(u32,4,p,6830565u,6830560u);r4=p;pc=t;goto out;}
L6839e5:steps+=7;
r0=LD(u32,4,(12u+r5),6830565u);
r6=LD(u32,4,(16u+r5),6830568u);
{u32 x=r0,y=(2u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6830574u);r4=p;}
ST(u32,4,(4294967280u+r5),r0,6830576u);
{u32 x=LD(u32,4,r4,6830579u);r4+=4;r3=x;}
if(zf)goto L683a4e;
L6839f6:steps+=2;
{u32 x=LD(u32,4,(20u+r5),6830582u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L683a2f;
L6839fb:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6830587u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6830594u,6830589u);r4=p;pc=t;goto out;}
L683a02:steps+=3;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6830596u);r4+=4;r1=x;}
if(zf)goto L683a16;
L683a07:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6830599u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),6830600u),p=r4-4;ST(u32,4,p,x,6830600u);r4=p;}
r1=r0;
{u32 t=6829191u,p=r4-4;ST(u32,4,p,6830610u,6830605u);r4=p;pc=t;goto out;}
L683a12:steps+=2;
r7=r0;
goto L683a18;
L683a16:steps+=1;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L683a18:steps+=2;
r1=7781728u;
{u32 t=5358240u,p=r4-4;ST(u32,4,p,6830626u,6830621u);r4=p;pc=t;goto out;}
L683a22:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6830626u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6830627u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6830628u);r4=p;}
{u32 t=6829222u,p=r4-4;ST(u32,4,p,6830634u,6830629u);r4=p;pc=t;goto out;}
L683a2a:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L683a4e;
L683a2f:steps+=2;
r1=7781728u;
{u32 t=5358240u,p=r4-4;ST(u32,4,p,6830649u,6830644u);r4=p;pc=t;goto out;}
L683a39:steps+=3;
{u32 x=LD(u32,4,(20u+r5),6830649u),p=r4-4;ST(u32,4,p,x,6830649u);r4=p;}
r7=r0;
{u32 t=5386864u,p=r4-4;ST(u32,4,p,6830659u,6830654u);r4=p;pc=t;goto out;}
L683a43:steps+=4;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6830659u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6830660u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6830661u);r4=p;}
{u32 t=6829222u,p=r4-4;ST(u32,4,p,6830667u,6830662u);r4=p;pc=t;goto out;}
L683a4b:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L683a4e:steps+=4;
r0=LD(u32,4,(12u+r5),6830670u);
{u32 x=r0,y=(8u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(16u+r5),r0,6830676u);
if(zf)goto L683ab1;
L683a59:steps+=2;
{u32 x=LD(u32,4,(20u+r5),6830681u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L683a92;
L683a5e:steps+=2;
{u32 x=16u,p=r4-4;ST(u32,4,p,x,6830686u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6830693u,6830688u);r4=p;pc=t;goto out;}
L683a65:steps+=3;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6830695u);r4+=4;r1=x;}
if(zf)goto L683a79;
L683a6a:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6830698u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),6830699u),p=r4-4;ST(u32,4,p,x,6830699u);r4=p;}
r1=r0;
{u32 t=6829451u,p=r4-4;ST(u32,4,p,6830709u,6830704u);r4=p;pc=t;goto out;}
L683a75:steps+=2;
r7=r0;
goto L683a7b;
L683a79:steps+=1;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L683a7b:steps+=2;
r1=7781948u;
{u32 t=5358240u,p=r4-4;ST(u32,4,p,6830725u,6830720u);r4=p;pc=t;goto out;}
L683a85:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6830725u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6830726u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6830727u);r4=p;}
{u32 t=6829222u,p=r4-4;ST(u32,4,p,6830733u,6830728u);r4=p;pc=t;goto out;}
L683a8d:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L683ab1;
L683a92:steps+=2;
r1=7781948u;
{u32 t=5358240u,p=r4-4;ST(u32,4,p,6830748u,6830743u);r4=p;pc=t;goto out;}
L683a9c:steps+=3;
{u32 x=LD(u32,4,(20u+r5),6830748u),p=r4-4;ST(u32,4,p,x,6830748u);r4=p;}
r7=r0;
{u32 t=6830400u,p=r4-4;ST(u32,4,p,6830758u,6830753u);r4=p;pc=t;goto out;}
L683aa6:steps+=4;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6830758u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6830759u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6830760u);r4=p;}
{u32 t=6829222u,p=r4-4;ST(u32,4,p,6830766u,6830761u);r4=p;pc=t;goto out;}
L683aae:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L683ab1:steps+=2;
{u32 x=LD(u32,4,(16u+r5),6830769u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L683b7d;
L683aba:steps+=2;
{u32 x=LD(u32,4,(20u+r5),6830778u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L683af3;
L683abf:steps+=2;
{u32 x=16u,p=r4-4;ST(u32,4,p,x,6830783u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6830790u,6830785u);r4=p;pc=t;goto out;}
L683ac6:steps+=3;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6830792u);r4+=4;r1=x;}
if(zf)goto L683ada;
L683acb:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6830795u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),6830796u),p=r4-4;ST(u32,4,p,x,6830796u);r4=p;}
r1=r0;
{u32 t=6829484u,p=r4-4;ST(u32,4,p,6830806u,6830801u);r4=p;pc=t;goto out;}
L683ad6:steps+=2;
r7=r0;
goto L683adc;
L683ada:steps+=1;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L683adc:steps+=2;
r1=8198200u;
{u32 t=5358240u,p=r4-4;ST(u32,4,p,6830822u,6830817u);r4=p;pc=t;goto out;}
L683ae6:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6830822u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6830823u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6830824u);r4=p;}
{u32 t=6829222u,p=r4-4;ST(u32,4,p,6830830u,6830825u);r4=p;pc=t;goto out;}
L683aee:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L683b12;
L683af3:steps+=2;
r1=8198200u;
{u32 t=5358240u,p=r4-4;ST(u32,4,p,6830845u,6830840u);r4=p;pc=t;goto out;}
L683afd:steps+=3;
{u32 x=LD(u32,4,(20u+r5),6830845u),p=r4-4;ST(u32,4,p,x,6830845u);r4=p;}
r7=r0;
{u32 t=5649344u,p=r4-4;ST(u32,4,p,6830855u,6830850u);r4=p;pc=t;goto out;}
L683b07:steps+=4;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6830855u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6830856u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6830857u);r4=p;}
{u32 t=6829222u,p=r4-4;ST(u32,4,p,6830863u,6830858u);r4=p;pc=t;goto out;}
L683b0f:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L683b12:steps+=2;
{u32 x=LD(u32,4,(16u+r5),6830866u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L683b7d;
L683b17:steps+=2;
{u32 x=LD(u32,4,(20u+r5),6830871u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L683b5e;
L683b1c:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6830876u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6830883u,6830878u);r4=p;pc=t;goto out;}
L683b23:steps+=6;
{u32 x=LD(u32,4,r4,6830883u);r4+=4;r1=x;}
r1=r0;
ST(u32,4,(16u+r5),r1,6830886u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967292u+r5),4u,6830891u);
if(zf)goto L683b41;
L683b34:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6830900u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),6830901u),p=r4-4;ST(u32,4,p,x,6830901u);r4=p;}
{u32 t=6829657u,p=r4-4;ST(u32,4,p,6830909u,6830904u);r4=p;pc=t;goto out;}
L683b3d:steps+=2;
r7=r0;
goto L683b43;
L683b41:steps+=1;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L683b43:steps+=3;
{u32 x=LD(u32,4,(4294967292u+r5),6830915u),y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6830915u);}
r1=8198196u;
{u32 t=5358240u,p=r4-4;ST(u32,4,p,6830929u,6830924u);r4=p;pc=t;goto out;}
L683b51:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6830929u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6830930u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6830931u);r4=p;}
{u32 t=6829222u,p=r4-4;ST(u32,4,p,6830937u,6830932u);r4=p;pc=t;goto out;}
L683b59:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L683b7d;
L683b5e:steps+=2;
r1=8198196u;
{u32 t=5358240u,p=r4-4;ST(u32,4,p,6830952u,6830947u);r4=p;pc=t;goto out;}
L683b68:steps+=3;
{u32 x=LD(u32,4,(20u+r5),6830952u),p=r4-4;ST(u32,4,p,x,6830952u);r4=p;}
r7=r0;
{u32 t=5530352u,p=r4-4;ST(u32,4,p,6830962u,6830957u);r4=p;pc=t;goto out;}
L683b72:steps+=4;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6830962u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6830963u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6830964u);r4=p;}
{u32 t=6829222u,p=r4-4;ST(u32,4,p,6830970u,6830965u);r4=p;pc=t;goto out;}
L683b7a:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L683b7d:steps+=2;
{u32 x=LD(u32,4,(4294967280u+r5),6830973u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L683bd8;
L683b82:steps+=2;
{u32 x=LD(u32,4,(20u+r5),6830978u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L683bb9;
L683b87:steps+=2;
{u32 x=8u,p=r4-4;ST(u32,4,p,x,6830983u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6830990u,6830985u);r4=p;pc=t;goto out;}
L683b8e:steps+=3;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6830992u);r4+=4;r1=x;}
if(zf)goto L683ba0;
L683b93:steps+=4;
ST(u32,4,(4u+r0),r3,6830995u);
ST(u32,4,(0u+r0),7231420u,6830998u);
r7=r0;
goto L683ba2;
L683ba0:steps+=1;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L683ba2:steps+=2;
r1=8198192u;
{u32 t=5358240u,p=r4-4;ST(u32,4,p,6831020u,6831015u);r4=p;pc=t;goto out;}
L683bac:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6831020u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6831021u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6831022u);r4=p;}
{u32 t=6829222u,p=r4-4;ST(u32,4,p,6831028u,6831023u);r4=p;pc=t;goto out;}
L683bb4:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L683bd8;
L683bb9:steps+=2;
r1=8198192u;
{u32 t=5358240u,p=r4-4;ST(u32,4,p,6831043u,6831038u);r4=p;pc=t;goto out;}
L683bc3:steps+=3;
{u32 x=LD(u32,4,(20u+r5),6831043u),p=r4-4;ST(u32,4,p,x,6831043u);r4=p;}
r7=r0;
{u32 t=5387168u,p=r4-4;ST(u32,4,p,6831053u,6831048u);r4=p;pc=t;goto out;}
L683bcd:steps+=4;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6831053u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6831054u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6831055u);r4=p;}
{u32 t=6829222u,p=r4-4;ST(u32,4,p,6831061u,6831056u);r4=p;pc=t;goto out;}
L683bd5:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L683bd8:steps+=6;
{u32 x=LD(u32,4,(20u+r5),6831064u),p=r4-4;ST(u32,4,p,x,6831064u);r4=p;}
r7=LD(u32,4,(8u+r5),6831067u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6831070u);r4=p;}
{u32 x=LD(u32,4,(12u+r5),6831071u),p=r4-4;ST(u32,4,p,x,6831071u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6831074u);r4=p;}
{u32 t=6889634u,p=r4-4;ST(u32,4,p,6831080u,6831075u);r4=p;pc=t;goto out;}
L683be8:steps+=5;
{u32 x=LD(u32,4,(20u+r5),6831080u),p=r4-4;ST(u32,4,p,x,6831080u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6831083u);r4=p;}
{u32 x=LD(u32,4,(12u+r5),6831084u),p=r4-4;ST(u32,4,p,x,6831084u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6831087u);r4=p;}
{u32 t=6865223u,p=r4-4;ST(u32,4,p,6831093u,6831088u);r4=p;pc=t;goto out;}
L683bf5:steps+=5;
{u32 x=LD(u32,4,(20u+r5),6831093u),p=r4-4;ST(u32,4,p,x,6831093u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6831096u);r4=p;}
{u32 x=LD(u32,4,(12u+r5),6831097u),p=r4-4;ST(u32,4,p,x,6831097u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6831100u);r4=p;}
{u32 t=6866527u,p=r4-4;ST(u32,4,p,6831106u,6831101u);r4=p;pc=t;goto out;}
L683c02:steps+=7;
r0=LD(u32,4,(12u+r5),6831106u);
{u32 x=LD(u32,4,(16u+r6),6831109u),y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r6),z,6831109u);}
{u32 x=r4,y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=(4294967252u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6831118u);r4=p;}
r1=r7;
{u32 t=5388016u,p=r4-4;ST(u32,4,p,6831126u,6831121u);r4=p;pc=t;goto out;}
L683c16:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6831126u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6831128u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6831129u);r4=p;}
r1=(24u+r6);
ST(u32,4,(4294967292u+r5),6u,6831133u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,6831145u,6831140u);r4=p;pc=t;goto out;}
L683c29:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6831145u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6831146u);r4=p;}
r1=(4294967252u+r5);
{u32 t=4201280u,p=r4-4;ST(u32,4,p,6831156u,6831151u);r4=p;pc=t;goto out;}
L683c34:steps+=2;
r0=r6;
{u32 t=6940123u,p=r4-4;ST(u32,4,p,6831163u,6831158u);r4=p;pc=t;goto out;}
L683c3b:steps+=1;
{pc=LD(u32,4,r4,6831163u);r4+=4;goto out;}
L683c3c:steps+=3;
{u32 x=88u,p=r4-4;ST(u32,4,p,x,6831164u);r4=p;}
r0=7052840u;
{u32 t=6940069u,p=r4-4;ST(u32,4,p,6831176u,6831171u);r4=p;pc=t;goto out;}
L683c48:steps+=8;
r0=LD(u32,4,(20u+r5),6831176u);
r3=LD(u32,4,(12u+r5),6831179u);
r7=LD(u32,4,(16u+r5),6831182u);
ST(u32,4,(4294967204u+r5),r0,6831185u);
r0=LD(u32,4,(28u+r5),6831188u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6831191u);r4=p;}
ST(u32,4,(4294967200u+r5),r3,6831192u);
{u32 t=5530352u,p=r4-4;ST(u32,4,p,6831200u,6831195u);r4=p;pc=t;goto out;}
L683c60:steps+=6;
r6=r0;
{u32 x=LD(u32,4,r4,6831202u);r4+=4;r1=x;}
r0=(4294967224u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6831206u);r4=p;}
r1=r6;
{u32 t=5502960u,p=r4-4;ST(u32,4,p,6831214u,6831209u);r4=p;pc=t;goto out;}
L683c6e:steps+=3;
{u32 x=LD(u32,4,(4294967292u+r5),6831214u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6831214u);}
{u32 x=LD(u32,4,(4294967244u+r5),6831218u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L683c7e;
L683c78:steps+=2;
ST(u8,1,(4294967222u+r5),0u,6831224u);
goto L683c88;
L683c7e:steps+=3;
r0=LD(u32,4,(0u+r6),6831230u);
r1=r6;
{u32 t=LD(u32,4,(8u+r0),6831234u),p=r4-4;ST(u32,4,p,6831237u,6831234u);r4=p;pc=t;goto out;}
L683c85:steps+=1;
ST(u8,1,(4294967222u+r5),((r0>>0)&255u),6831237u);
L683c88:steps+=4;
{u32 x=LD(u32,4,(4294967204u+r5),6831240u),p=r4-4;ST(u32,4,p,x,6831240u);r4=p;}
r1=r7;
ST(u32,4,(4294967216u+r5),r3,6831245u);
{u32 t=6829591u,p=r4-4;ST(u32,4,p,6831253u,6831248u);r4=p;pc=t;goto out;}
L683c95:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L683cc0;
L683c99:steps+=2;
r1=r7;
{u32 t=6829708u,p=r4-4;ST(u32,4,p,6831264u,6831259u);r4=p;pc=t;goto out;}
L683ca0:steps+=3;
{u32 x=((r0>>0)&255u),y=(43u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r1=r7;
if(!zf)goto L683caa;
L683ca6:steps+=2;
ST(u8,1,(0u+r3),((r0>>0)&255u),6831270u);
goto L683cb7;
L683caa:steps+=1;
{u32 t=6829708u,p=r4-4;ST(u32,4,p,6831279u,6831274u);r4=p;pc=t;goto out;}
L683caf:steps+=2;
{u32 x=((r0>>0)&255u),y=(45u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L683cc0;
L683cb3:steps+=2;
ST(u8,1,(0u+r3),((r0>>0)&255u),6831283u);
r1=r7;
L683cb7:steps+=3;
{u32 x=r3,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(4294967216u+r5),r3,6831288u);
{u32 t=6829517u,p=r4-4;ST(u32,4,p,6831296u,6831291u);r4=p;pc=t;goto out;}
L683cc0:steps+=8;
r0=LD(u32,4,(24u+r5),6831296u);
{u32 x=8u,p=r4-4;ST(u32,4,p,x,6831299u);r4=p;}
{u32 x=LD(u32,4,r4,6831301u);r4+=4;r3=x;}
{u32 x=r0,y=(3584u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(1024u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=10u,p=r4-4;ST(u32,4,p,x,6831312u);r4=p;}
{u32 x=LD(u32,4,r4,6831314u);r4+=4;r6=x;}
if(!zf)goto L683cda;
L683cd5:steps+=2;
ST(u32,4,(4294967212u+r5),r3,6831317u);
goto L683cf3;
L683cda:steps+=2;
{u32 x=r0,y=(2048u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L683cea;
L683ce1:steps+=2;
ST(u32,4,(4294967212u+r5),16u,6831329u);
goto L683cf3;
L683cea:steps+=4;
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4294967212u+r5),r0,6831344u);
L683cf3:steps+=5;
{u32 x=LD(u32,4,(4294967204u+r5),6831347u),p=r4-4;ST(u32,4,p,x,6831347u);r4=p;}
r1=r7;
ST(u8,1,(4294967208u+r5),0u,6831352u);
ST(u8,1,(4294967223u+r5),0u,6831356u);
{u32 t=6829591u,p=r4-4;ST(u32,4,p,6831365u,6831360u);r4=p;pc=t;goto out;}
L683d05:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L683d6c;
L683d09:steps+=2;
r1=r7;
{u32 t=6829708u,p=r4-4;ST(u32,4,p,6831376u,6831371u);r4=p;pc=t;goto out;}
L683d10:steps+=2;
{u32 x=((r0>>0)&255u),y=(48u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L683d6c;
L683d14:steps+=3;
r1=r7;
ST(u8,1,(4294967208u+r5),1u,6831382u);
{u32 t=6829517u,p=r4-4;ST(u32,4,p,6831391u,6831386u);r4=p;pc=t;goto out;}
L683d1f:steps+=3;
{u32 x=LD(u32,4,(4294967204u+r5),6831391u),p=r4-4;ST(u32,4,p,x,6831391u);r4=p;}
r1=r7;
{u32 t=6829591u,p=r4-4;ST(u32,4,p,6831401u,6831396u);r4=p;pc=t;goto out;}
L683d29:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L683d63;
L683d2d:steps+=2;
r1=r7;
{u32 t=6829708u,p=r4-4;ST(u32,4,p,6831412u,6831407u);r4=p;pc=t;goto out;}
L683d34:steps+=2;
{u32 x=((r0>>0)&255u),y=(120u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L683d43;
L683d38:steps+=2;
r1=r7;
{u32 t=6829708u,p=r4-4;ST(u32,4,p,6831423u,6831418u);r4=p;pc=t;goto out;}
L683d3f:steps+=2;
{u32 x=((r0>>0)&255u),y=(88u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L683d63;
L683d43:steps+=2;
{u32 x=LD(u32,4,(4294967212u+r5),6831427u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L683d4f;
L683d49:steps+=2;
{u32 x=LD(u32,4,(4294967212u+r5),6831433u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L683d63;
L683d4f:steps+=4;
r1=r7;
ST(u32,4,(4294967212u+r5),16u,6831441u);
ST(u8,1,(4294967208u+r5),0u,6831448u);
{u32 t=6829517u,p=r4-4;ST(u32,4,p,6831457u,6831452u);r4=p;pc=t;goto out;}
L683d61:steps+=1;
goto L683d77;
L683d63:steps+=2;
{u32 x=LD(u32,4,(4294967212u+r5),6831459u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L683d72;
L683d69:steps+=1;
ST(u32,4,(4294967212u+r5),r3,6831465u);
L683d6c:steps+=2;
{u32 x=LD(u32,4,(4294967212u+r5),6831468u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L683d8b;
L683d72:steps+=2;
{u32 x=LD(u32,4,(4294967212u+r5),6831474u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L683d8b;
L683d77:steps+=8;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(4294967212u+r5),6831481u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(4294967282u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(22u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4294967196u+r5),r0,6831494u);
goto L683d8e;
L683d8b:steps+=1;
ST(u32,4,(4294967196u+r5),r6,6831499u);
L683d8e:steps+=4;
{u32 x=LD(u32,4,(4294967208u+r5),6831502u),p=r4-4;ST(u32,4,p,x,6831502u);r4=p;}
r1=(4294967252u+r5);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6831508u);r4=p;}
{u32 t=4872864u,p=r4-4;ST(u32,4,p,6831515u,6831510u);r4=p;pc=t;goto out;}
L683d9b:steps+=7;
r6=LD(u32,4,(4294967200u+r5),6831515u);
{u32 x=LD(u32,4,(4294967204u+r5),6831518u),p=r4-4;ST(u32,4,p,x,6831518u);r4=p;}
r1=r7;
ST(u8,1,(4294967292u+r5),1u,6831523u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(31u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 t=6829591u,p=r4-4;ST(u32,4,p,6831537u,6831532u);r4=p;pc=t;goto out;}
L683db1:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L683e75;
L683db9:steps+=2;
r1=r7;
{u32 t=6829708u,p=r4-4;ST(u32,4,p,6831552u,6831547u);r4=p;pc=t;goto out;}
L683dc0:steps+=7;
r1=LD(u32,4,(4294967216u+r5),6831552u);
{u32 x=LD(u32,4,(4294967196u+r5),6831555u),p=r4-4;ST(u32,4,p,x,6831555u);r4=p;}
ST(u8,1,(0u+r1),((r0>>0)&255u),6831558u);
r0=(u32)(i32)(i8)(((r0>>0)&255u));
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6831563u);r4=p;}
{u32 x=7231720u,p=r4-4;ST(u32,4,p,x,6831564u);r4=p;}
{u32 t=6898064u,p=r4-4;ST(u32,4,p,6831574u,6831569u);r4=p;pc=t;goto out;}
L683dd6:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L683e16;
L683ddd:steps+=2;
{u32 x=LD(u8,1,(4294967223u+r5),6831581u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L683deb;
L683de3:steps+=3;
r0=LD(u32,4,(4294967216u+r5),6831587u);
{u32 x=LD(u8,1,(0u+r0),6831590u),y=(48u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L683df7;
L683deb:steps+=2;
{u32 x=LD(u32,4,(4294967216u+r5),6831595u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L683df7;
L683df0:steps+=2;
{u32 x=LD(u32,4,(4294967216u+r5),6831600u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967216u+r5),z,6831600u);}
ST(u8,1,(4294967223u+r5),1u,6831603u);
L683df7:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6831607u);r4=p;}
r1=(4294967252u+r5);
ST(u8,1,(4294967208u+r5),1u,6831611u);
{u32 t=4212160u,p=r4-4;ST(u32,4,p,6831620u,6831615u);r4=p;pc=t;goto out;}
L683e04:steps+=2;
{u32 x=LD(u8,1,(0u+r0),6831620u),y=(127u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L683e43;
L683e09:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6831625u);r4=p;}
r1=(4294967252u+r5);
{u32 t=4212160u,p=r4-4;ST(u32,4,p,6831634u,6831629u);r4=p;pc=t;goto out;}
L683e12:steps+=2;
{u32 x=LD(u8,1,(0u+r0),6831634u),z=(x+1u)&255u;of=((~(x^1u)&(x^z))>>7)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r0),z,6831634u);}
goto L683e43;
L683e16:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6831638u);r4=p;}
r1=(4294967252u+r5);
{u32 t=4212160u,p=r4-4;ST(u32,4,p,6831647u,6831642u);r4=p;pc=t;goto out;}
L683e1f:steps+=2;
{u32 x=LD(u8,1,(0u+r0),6831647u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L683e5c;
L683e24:steps+=2;
{u32 x=LD(u8,1,(4294967222u+r5),6831652u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L683e5c;
L683e2a:steps+=2;
r1=r7;
{u32 t=6829708u,p=r4-4;ST(u32,4,p,6831665u,6831660u);r4=p;pc=t;goto out;}
L683e31:steps+=2;
{u32 x=((r0>>0)&255u),y=(LD(u8,1,(4294967222u+r5),6831665u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L683e5c;
L683e36:steps+=4;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6831670u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6831672u);r4=p;}
r1=(4294967252u+r5);
{u32 t=4304160u,p=r4-4;ST(u32,4,p,6831682u,6831677u);r4=p;pc=t;goto out;}
L683e42:steps+=1;
{u32 x=r3,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L683e43:steps+=2;
r1=r7;
{u32 t=6829517u,p=r4-4;ST(u32,4,p,6831690u,6831685u);r4=p;pc=t;goto out;}
L683e4a:steps+=3;
{u32 x=LD(u32,4,(4294967204u+r5),6831690u),p=r4-4;ST(u32,4,p,x,6831690u);r4=p;}
r1=r7;
{u32 t=6829591u,p=r4-4;ST(u32,4,p,6831700u,6831695u);r4=p;pc=t;goto out;}
L683e54:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6831545u;goto out_flags;}goto L683db9;}
L683e5c:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L683e75;
L683e60:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6831712u);r4=p;}
r1=(4294967252u+r5);
{u32 t=4212160u,p=r4-4;ST(u32,4,p,6831721u,6831716u);r4=p;pc=t;goto out;}
L683e69:steps+=2;
{u32 x=LD(u8,1,(0u+r0),6831721u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L683e71;
L683e6e:steps+=2;
{u32 x=r3,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
goto L683e75;
L683e71:steps+=1;
ST(u8,1,(4294967208u+r5),0u,6831729u);
L683e75:steps+=3;
{u32 x=LD(u32,4,(4294967248u+r5),6831733u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4294967228u+r5),6831737u);
if(!cf)goto L683e81;
L683e7e:steps+=1;
r6=(4294967228u+r5);
L683e81:steps+=2;
{u32 x=LD(u8,1,(4294967208u+r5),6831745u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L683ed2;
L683e87:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L683ec1;
L683e8b:steps+=2;
{u32 x=LD(u8,1,(0u+r6),6831755u),y=(127u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L683ec1;
L683e90:steps+=2;
{u32 x=r3,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
if(zf)goto L683ea2;
L683e93:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6831763u);r4=p;}
r1=(4294967252u+r5);
{u32 t=4212160u,p=r4-4;ST(u32,4,p,6831772u,6831767u);r4=p;pc=t;goto out;}
L683e9c:steps+=3;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r6),6831772u)))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(LD(u8,1,(0u+r0),6831774u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L683ed2;
L683ea2:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L683eb5;
L683ea6:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6831782u);r4=p;}
r1=(4294967252u+r5);
{u32 t=4212160u,p=r4-4;ST(u32,4,p,6831791u,6831786u);r4=p;pc=t;goto out;}
L683eaf:steps+=3;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r6),6831791u)))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(LD(u8,1,(0u+r0),6831793u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L683ed2;
L683eb5:steps+=3;
r0=(1u+r6);
{u32 x=LD(u8,1,(0u+r0),6831800u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf)){if(steps>=X->end){pc=6831751u;goto out_flags;}goto L683e87;}
L683ebd:steps+=2;
r6=r0;
{if(steps>=X->end){pc=6831751u;goto out_flags;}goto L683e87;}
L683ec1:steps+=2;
{u32 x=LD(u8,1,(4294967223u+r5),6831809u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L683ed8;
L683ec7:steps+=4;
r0=LD(u32,4,(4294967216u+r5),6831815u);
{u32 x=LD(u32,4,(4294967216u+r5),6831818u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967216u+r5),z,6831818u);}
ST(u8,1,(0u+r0),48u,6831821u);
goto L683ed8;
L683ed2:steps+=2;
r0=LD(u32,4,(4294967200u+r5),6831826u);
ST(u32,4,(4294967216u+r5),r0,6831829u);
L683ed8:steps+=6;
r0=LD(u32,4,(4294967216u+r5),6831832u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6831835u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6831837u);r4=p;}
r1=(4294967252u+r5);
ST(u8,1,(0u+r0),0u,6831842u);
{u32 t=4201280u,p=r4-4;ST(u32,4,p,6831850u,6831845u);r4=p;pc=t;goto out;}
L683eea:steps+=4;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6831850u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6831852u);r4=p;}
r1=(4294967224u+r5);
{u32 t=4201280u,p=r4-4;ST(u32,4,p,6831862u,6831857u);r4=p;pc=t;goto out;}
L683ef6:steps+=2;
r0=LD(u32,4,(4294967212u+r5),6831862u);
{u32 t=6940143u,p=r4-4;ST(u32,4,p,6831870u,6831865u);r4=p;pc=t;goto out;}
L683efe:steps+=1;
{pc=LD(u32,4,r4,6831870u);r4+=4;goto out;}
L683eff:steps+=3;
{u32 x=92u,p=r4-4;ST(u32,4,p,x,6831871u);r4=p;}
r0=7052893u;
{u32 t=6940069u,p=r4-4;ST(u32,4,p,6831883u,6831878u);r4=p;pc=t;goto out;}
L683f0b:steps+=8;
r0=LD(u32,4,(24u+r5),6831883u);
r7=LD(u32,4,(12u+r5),6831886u);
r3=LD(u32,4,(20u+r5),6831889u);
r6=LD(u32,4,(16u+r5),6831892u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6831895u);r4=p;}
ST(u32,4,(4294967192u+r5),r7,6831896u);
ST(u32,4,(4294967200u+r5),r3,6831899u);
{u32 t=5530352u,p=r4-4;ST(u32,4,p,6831907u,6831902u);r4=p;pc=t;goto out;}
L683f23:steps+=6;
{u32 x=LD(u32,4,r4,6831907u);r4+=4;r1=x;}
r1=r0;
r0=(4294967252u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6831913u);r4=p;}
ST(u32,4,(4294967196u+r5),r1,6831914u);
{u32 t=5502960u,p=r4-4;ST(u32,4,p,6831922u,6831917u);r4=p;pc=t;goto out;}
L683f32:steps+=6;
{u32 x=LD(u32,4,(4294967292u+r5),6831922u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6831922u);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6831926u);r4=p;}
r1=r6;
ST(u32,4,(4294967216u+r5),r7,6831929u);
ST(u8,1,(4294967222u+r5),0u,6831932u);
{u32 t=6829591u,p=r4-4;ST(u32,4,p,6831941u,6831936u);r4=p;pc=t;goto out;}
L683f45:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L683f70;
L683f49:steps+=2;
r1=r6;
{u32 t=6829708u,p=r4-4;ST(u32,4,p,6831952u,6831947u);r4=p;pc=t;goto out;}
L683f50:steps+=3;
{u32 x=((r0>>0)&255u),y=(43u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r1=r6;
if(!zf)goto L683f5a;
L683f56:steps+=2;
ST(u8,1,(0u+r7),((r0>>0)&255u),6831958u);
goto L683f67;
L683f5a:steps+=1;
{u32 t=6829708u,p=r4-4;ST(u32,4,p,6831967u,6831962u);r4=p;pc=t;goto out;}
L683f5f:steps+=2;
{u32 x=((r0>>0)&255u),y=(45u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L683f70;
L683f63:steps+=2;
ST(u8,1,(0u+r7),((r0>>0)&255u),6831971u);
r1=r6;
L683f67:steps+=3;
{u32 x=r7,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(4294967216u+r5),r7,6831976u);
{u32 t=6829517u,p=r4-4;ST(u32,4,p,6831984u,6831979u);r4=p;pc=t;goto out;}
L683f70:steps+=6;
{u32 x=LD(u32,4,(4294967212u+r5),6831984u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967212u+r5),z,6831984u);}
{u32 x=LD(u32,4,(4294967204u+r5),6831988u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967204u+r5),z,6831988u);}
{u32 x=LD(u32,4,(4294967276u+r5),6831992u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(4294967256u+r5),6831996u);
ST(u8,1,(4294967223u+r5),0u,6831999u);
if(!cf)goto L683f88;
L683f85:steps+=1;
r0=(4294967256u+r5);
L683f88:steps+=2;
{u32 x=LD(u8,1,(0u+r0),6832008u),y=(127u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6840f8;
L683f91:steps+=3;
{u32 x=LD(u32,4,(4294967276u+r5),6832017u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(4294967256u+r5),6832021u);
if(!cf)goto L683f9d;
L683f9a:steps+=1;
r0=(4294967256u+r5);
L683f9d:steps+=2;
{u32 x=LD(u8,1,(0u+r0),6832029u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6840f8;
L683fa6:steps+=3;
r1=LD(u32,4,(4294967196u+r5),6832038u);
r0=LD(u32,4,(0u+r1),6832041u);
{u32 t=LD(u32,4,(8u+r0),6832043u),p=r4-4;ST(u32,4,p,6832046u,6832043u);r4=p;pc=t;goto out;}
L683fae:steps+=6;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6832048u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6832049u);r4=p;}
r1=(4294967224u+r5);
ST(u8,1,(4294967211u+r5),((r0>>0)&255u),6832054u);
{u32 t=4872864u,p=r4-4;ST(u32,4,p,6832062u,6832057u);r4=p;pc=t;goto out;}
L683fbe:steps+=5;
{u32 x=LD(u32,4,(4294967200u+r5),6832062u),p=r4-4;ST(u32,4,p,x,6832062u);r4=p;}
r1=r6;
ST(u8,1,(4294967292u+r5),1u,6832067u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 t=6829591u,p=r4-4;ST(u32,4,p,6832078u,6832073u);r4=p;pc=t;goto out;}
L683fce:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L684096;
L683fd6:steps+=2;
r1=r6;
{u32 t=6829708u,p=r4-4;ST(u32,4,p,6832093u,6832088u);r4=p;pc=t;goto out;}
L683fdd:steps+=2;
{u32 x=((r0>>0)&255u),y=(48u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L684038;
L683fe1:steps+=2;
r1=r6;
{u32 t=6829708u,p=r4-4;ST(u32,4,p,6832104u,6832099u);r4=p;pc=t;goto out;}
L683fe8:steps+=2;
{u32 x=((r0>>0)&255u),y=(57u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L684038;
L683fec:steps+=3;
{u32 x=LD(u32,4,(4294967212u+r5),6832108u),y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(4294967223u+r5),1u,6832112u);
if((sf^of))goto L683ffb;
L683ff6:steps+=2;
{u32 x=LD(u32,4,(4294967204u+r5),6832118u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967204u+r5),z,6832118u);}
goto L68401d;
L683ffb:steps+=2;
r1=r6;
{u32 t=6829708u,p=r4-4;ST(u32,4,p,6832130u,6832125u);r4=p;pc=t;goto out;}
L684002:steps+=2;
{u32 x=((r0>>0)&255u),y=(48u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L68400b;
L684006:steps+=2;
{u32 x=LD(u32,4,(4294967212u+r5),6832134u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L68401d;
L68400b:steps+=2;
r1=r6;
{u32 t=6829708u,p=r4-4;ST(u32,4,p,6832146u,6832141u);r4=p;pc=t;goto out;}
L684012:steps+=4;
r1=LD(u32,4,(4294967216u+r5),6832146u);
{u32 x=LD(u32,4,(4294967216u+r5),6832149u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967216u+r5),z,6832149u);}
{u32 x=LD(u32,4,(4294967212u+r5),6832152u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967212u+r5),z,6832152u);}
ST(u8,1,(0u+r1),((r0>>0)&255u),6832155u);
L68401d:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6832157u);r4=p;}
r1=(4294967224u+r5);
{u32 t=4212160u,p=r4-4;ST(u32,4,p,6832166u,6832161u);r4=p;pc=t;goto out;}
L684026:steps+=2;
{u32 x=LD(u8,1,(0u+r0),6832166u),y=(127u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L684064;
L68402b:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6832171u);r4=p;}
r1=(4294967224u+r5);
{u32 t=4212160u,p=r4-4;ST(u32,4,p,6832180u,6832175u);r4=p;pc=t;goto out;}
L684034:steps+=2;
{u32 x=LD(u8,1,(0u+r0),6832180u),z=(x+1u)&255u;of=((~(x^1u)&(x^z))>>7)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r0),z,6832180u);}
goto L684064;
L684038:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6832184u);r4=p;}
r1=(4294967224u+r5);
{u32 t=4212160u,p=r4-4;ST(u32,4,p,6832193u,6832188u);r4=p;pc=t;goto out;}
L684041:steps+=2;
{u32 x=LD(u8,1,(0u+r0),6832193u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L68407d;
L684046:steps+=2;
{u32 x=LD(u8,1,(4294967211u+r5),6832198u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L68407d;
L68404c:steps+=2;
r1=r6;
{u32 t=6829708u,p=r4-4;ST(u32,4,p,6832211u,6832206u);r4=p;pc=t;goto out;}
L684053:steps+=2;
{u32 x=((r0>>0)&255u),y=(LD(u8,1,(4294967211u+r5),6832211u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L68407d;
L684058:steps+=4;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6832216u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6832217u);r4=p;}
r1=(4294967224u+r5);
{u32 t=4304160u,p=r4-4;ST(u32,4,p,6832227u,6832222u);r4=p;pc=t;goto out;}
L684063:steps+=1;
{u32 x=r3,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L684064:steps+=2;
r1=r6;
{u32 t=6829517u,p=r4-4;ST(u32,4,p,6832235u,6832230u);r4=p;pc=t;goto out;}
L68406b:steps+=3;
{u32 x=LD(u32,4,(4294967200u+r5),6832235u),p=r4-4;ST(u32,4,p,x,6832235u);r4=p;}
r1=r6;
{u32 t=6829591u,p=r4-4;ST(u32,4,p,6832245u,6832240u);r4=p;pc=t;goto out;}
L684075:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6832086u;goto out_flags;}goto L683fd6;}
L68407d:steps+=2;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L684096;
L684081:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6832257u);r4=p;}
r1=(4294967224u+r5);
{u32 t=4212160u,p=r4-4;ST(u32,4,p,6832266u,6832261u);r4=p;pc=t;goto out;}
L68408a:steps+=2;
{u32 x=LD(u8,1,(0u+r0),6832266u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L684092;
L68408f:steps+=2;
{u32 x=r3,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
goto L684096;
L684092:steps+=1;
ST(u8,1,(4294967222u+r5),1u,6832274u);
L684096:steps+=3;
{u32 x=LD(u32,4,(4294967276u+r5),6832278u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(4294967256u+r5),6832282u);
if(!cf)goto L6840a2;
L68409f:steps+=1;
r7=(4294967256u+r5);
L6840a2:steps+=2;
{u32 x=LD(u8,1,(4294967222u+r5),6832290u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6840e6;
L6840a8:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L6840e6;
L6840ac:steps+=2;
{u32 x=LD(u8,1,(0u+r7),6832300u),y=(127u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6840e6;
L6840b1:steps+=2;
{u32 x=r3,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
if(zf)goto L6840c3;
L6840b4:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6832308u);r4=p;}
r1=(4294967224u+r5);
{u32 t=4212160u,p=r4-4;ST(u32,4,p,6832317u,6832312u);r4=p;pc=t;goto out;}
L6840bd:steps+=3;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r7),6832317u)))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(LD(u8,1,(0u+r0),6832319u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6840e2;
L6840c3:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6840d6;
L6840c7:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6832327u);r4=p;}
r1=(4294967224u+r5);
{u32 t=4212160u,p=r4-4;ST(u32,4,p,6832336u,6832331u);r4=p;pc=t;goto out;}
L6840d0:steps+=3;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r7),6832336u)))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(LD(u8,1,(0u+r0),6832338u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L6840e2;
L6840d6:steps+=3;
r0=(1u+r7);
{u32 x=LD(u8,1,(0u+r0),6832345u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf)){if(steps>=X->end){pc=6832296u;goto out_flags;}goto L6840a8;}
L6840de:steps+=2;
r7=r0;
{if(steps>=X->end){pc=6832296u;goto out_flags;}goto L6840a8;}
L6840e2:steps+=1;
ST(u8,1,(4294967222u+r5),1u,6832354u);
L6840e6:steps+=5;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6832358u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6832360u);r4=p;}
r1=(4294967224u+r5);
ST(u8,1,(4294967292u+r5),0u,6832365u);
{u32 t=4201280u,p=r4-4;ST(u32,4,p,6832374u,6832369u);r4=p;pc=t;goto out;}
L6840f6:steps+=1;
goto L684161;
L6840f8:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6832376u);r4=p;}
r1=r6;
{u32 t=6829591u,p=r4-4;ST(u32,4,p,6832384u,6832379u);r4=p;pc=t;goto out;}
L684100:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L684176;
L684104:steps+=2;
r1=r6;
{u32 t=6829708u,p=r4-4;ST(u32,4,p,6832395u,6832390u);r4=p;pc=t;goto out;}
L68410b:steps+=2;
{u32 x=((r0>>0)&255u),y=(48u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L684161;
L68410f:steps+=2;
r1=r6;
{u32 t=6829708u,p=r4-4;ST(u32,4,p,6832406u,6832401u);r4=p;pc=t;goto out;}
L684116:steps+=2;
{u32 x=((r0>>0)&255u),y=(57u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L684161;
L68411a:steps+=2;
{u32 x=LD(u32,4,(4294967212u+r5),6832410u),y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L684125;
L684120:steps+=2;
{u32 x=LD(u32,4,(4294967204u+r5),6832416u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967204u+r5),z,6832416u);}
goto L684148;
L684125:steps+=2;
r1=r6;
{u32 t=6829708u,p=r4-4;ST(u32,4,p,6832428u,6832423u);r4=p;pc=t;goto out;}
L68412c:steps+=2;
{u32 x=((r0>>0)&255u),y=(48u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L684136;
L684130:steps+=2;
{u32 x=LD(u32,4,(4294967212u+r5),6832432u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L684148;
L684136:steps+=2;
r1=r6;
{u32 t=6829708u,p=r4-4;ST(u32,4,p,6832445u,6832440u);r4=p;pc=t;goto out;}
L68413d:steps+=4;
r1=LD(u32,4,(4294967216u+r5),6832445u);
{u32 x=LD(u32,4,(4294967216u+r5),6832448u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967216u+r5),z,6832448u);}
{u32 x=LD(u32,4,(4294967212u+r5),6832451u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967212u+r5),z,6832451u);}
ST(u8,1,(0u+r1),((r0>>0)&255u),6832454u);
L684148:steps+=3;
r1=r6;
ST(u8,1,(4294967223u+r5),1u,6832458u);
{u32 t=6829517u,p=r4-4;ST(u32,4,p,6832467u,6832462u);r4=p;pc=t;goto out;}
L684153:steps+=3;
{u32 x=LD(u32,4,(4294967200u+r5),6832467u),p=r4-4;ST(u32,4,p,x,6832467u);r4=p;}
r1=r6;
{u32 t=6829591u,p=r4-4;ST(u32,4,p,6832477u,6832472u);r4=p;pc=t;goto out;}
L68415d:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6832388u;goto out_flags;}goto L684104;}
L684161:steps+=2;
{u32 x=LD(u8,1,(4294967223u+r5),6832481u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L684176;
L684167:steps+=2;
{u32 x=LD(u32,4,(4294967212u+r5),6832487u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L684176;
L68416d:steps+=3;
r0=LD(u32,4,(4294967216u+r5),6832493u);
{u32 x=LD(u32,4,(4294967216u+r5),6832496u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967216u+r5),z,6832496u);}
ST(u8,1,(0u+r0),48u,6832499u);
L684176:steps+=3;
{u32 x=LD(u32,4,(4294967200u+r5),6832502u),p=r4-4;ST(u32,4,p,x,6832502u);r4=p;}
r1=r6;
{u32 t=6829591u,p=r4-4;ST(u32,4,p,6832512u,6832507u);r4=p;pc=t;goto out;}
L684180:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6841b1;
L684184:steps+=3;
r1=LD(u32,4,(4294967196u+r5),6832516u);
r0=LD(u32,4,(0u+r1),6832519u);
{u32 t=LD(u32,4,(4u+r0),6832521u),p=r4-4;ST(u32,4,p,6832524u,6832521u);r4=p;pc=t;goto out;}
L68418c:steps+=3;
r1=r6;
r3=(r3&4294967040u)|((((u32)(((r0>>0)&255u)))<<0)&255u);
{u32 t=6829708u,p=r4-4;ST(u32,4,p,6832533u,6832528u);r4=p;pc=t;goto out;}
L684195:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6841b1;
L684199:steps+=1;
{u32 t=6916653u,p=r4-4;ST(u32,4,p,6832542u,6832537u);r4=p;pc=t;goto out;}
L68419e:steps+=7;
r0=LD(u32,4,(0u+r0),6832542u);
r1=LD(u32,4,(4294967216u+r5),6832544u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6832547u)))<<0)&255u);
{u32 x=LD(u32,4,(4294967216u+r5),6832549u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967216u+r5),z,6832549u);}
ST(u8,1,(0u+r1),((r0>>0)&255u),6832552u);
r1=r6;
{u32 t=6829517u,p=r4-4;ST(u32,4,p,6832561u,6832556u);r4=p;pc=t;goto out;}
L6841b1:steps+=3;
{u32 x=LD(u32,4,(4294967212u+r5),6832561u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=LD(u32,4,(4294967200u+r5),6832565u);
if(zf)goto L6841d8;
L6841ba:steps+=2;
r7=LD(u32,4,(4294967216u+r5),6832570u);
goto L68422a;
L6841bf:steps+=2;
r1=r6;
{u32 t=6829708u,p=r4-4;ST(u32,4,p,6832582u,6832577u);r4=p;pc=t;goto out;}
L6841c6:steps+=2;
{u32 x=((r0>>0)&255u),y=(48u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6841e4;
L6841ca:steps+=4;
{u32 x=LD(u32,4,(4294967204u+r5),6832586u),z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967204u+r5),z,6832586u);}
r1=r6;
ST(u8,1,(4294967223u+r5),1u,6832591u);
{u32 t=6829517u,p=r4-4;ST(u32,4,p,6832600u,6832595u);r4=p;pc=t;goto out;}
L6841d8:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6832600u);r4=p;}
r1=r6;
{u32 t=6829591u,p=r4-4;ST(u32,4,p,6832608u,6832603u);r4=p;pc=t;goto out;}
L6841e0:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6832575u;goto out_flags;}goto L6841bf;}
L6841e4:steps+=3;
{u32 x=LD(u32,4,(4294967204u+r5),6832612u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(4294967216u+r5),6832616u);
if(!(sf^of))goto L68422a;
L6841ed:steps+=4;
ST(u8,1,(0u+r7),48u,6832621u);
{u32 x=r7,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(4294967204u+r5),6832625u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967204u+r5),z,6832625u);}
goto L68422a;
L6841f6:steps+=2;
r1=r6;
{u32 t=6829708u,p=r4-4;ST(u32,4,p,6832637u,6832632u);r4=p;pc=t;goto out;}
L6841fd:steps+=2;
{u32 x=((r0>>0)&255u),y=(48u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L684236;
L684201:steps+=2;
r1=r6;
{u32 t=6829708u,p=r4-4;ST(u32,4,p,6832648u,6832643u);r4=p;pc=t;goto out;}
L684208:steps+=2;
{u32 x=((r0>>0)&255u),y=(57u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L684236;
L68420c:steps+=2;
{u32 x=LD(u32,4,(4294967212u+r5),6832652u),y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L68421f;
L684212:steps+=2;
r1=r6;
{u32 t=6829708u,p=r4-4;ST(u32,4,p,6832665u,6832660u);r4=p;pc=t;goto out;}
L684219:steps+=3;
ST(u8,1,(0u+r7),((r0>>0)&255u),6832665u);
{u32 x=r7,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(4294967212u+r5),6832668u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967212u+r5),z,6832668u);}
L68421f:steps+=3;
r1=r6;
ST(u8,1,(4294967223u+r5),1u,6832673u);
{u32 t=6829517u,p=r4-4;ST(u32,4,p,6832682u,6832677u);r4=p;pc=t;goto out;}
L68422a:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6832682u);r4=p;}
r1=r6;
{u32 t=6829591u,p=r4-4;ST(u32,4,p,6832690u,6832685u);r4=p;pc=t;goto out;}
L684232:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6832630u;goto out_flags;}goto L6841f6;}
L684236:steps+=2;
{u32 x=LD(u8,1,(4294967223u+r5),6832694u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L684327;
L684240:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6832704u);r4=p;}
r1=r6;
{u32 t=6829591u,p=r4-4;ST(u32,4,p,6832712u,6832707u);r4=p;pc=t;goto out;}
L684248:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L684327;
L684250:steps+=2;
r1=r6;
{u32 t=6829708u,p=r4-4;ST(u32,4,p,6832727u,6832722u);r4=p;pc=t;goto out;}
L684257:steps+=2;
{u32 x=((r0>>0)&255u),y=(101u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L68426a;
L68425b:steps+=2;
r1=r6;
{u32 t=6829708u,p=r4-4;ST(u32,4,p,6832738u,6832733u);r4=p;pc=t;goto out;}
L684262:steps+=2;
{u32 x=((r0>>0)&255u),y=(69u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L684327;
L68426a:steps+=4;
ST(u8,1,(0u+r7),101u,6832746u);
r1=r6;
{u32 x=r7,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 t=6829517u,p=r4-4;ST(u32,4,p,6832757u,6832752u);r4=p;pc=t;goto out;}
L684275:steps+=5;
{u32 x=LD(u32,4,(4294967212u+r5),6832757u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967212u+r5),z,6832757u);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6832761u);r4=p;}
r1=r6;
ST(u8,1,(4294967223u+r5),0u,6832764u);
{u32 t=6829591u,p=r4-4;ST(u32,4,p,6832773u,6832768u);r4=p;pc=t;goto out;}
L684285:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6842ad;
L684289:steps+=2;
r1=r6;
{u32 t=6829708u,p=r4-4;ST(u32,4,p,6832784u,6832779u);r4=p;pc=t;goto out;}
L684290:steps+=3;
{u32 x=((r0>>0)&255u),y=(43u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r1=r6;
if(!zf)goto L68429a;
L684296:steps+=2;
ST(u8,1,(0u+r7),((r0>>0)&255u),6832790u);
goto L6842a7;
L68429a:steps+=1;
{u32 t=6829708u,p=r4-4;ST(u32,4,p,6832799u,6832794u);r4=p;pc=t;goto out;}
L68429f:steps+=2;
{u32 x=((r0>>0)&255u),y=(45u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6842ad;
L6842a3:steps+=2;
ST(u8,1,(0u+r7),((r0>>0)&255u),6832803u);
r1=r6;
L6842a7:steps+=2;
{u32 x=r7,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 t=6829517u,p=r4-4;ST(u32,4,p,6832813u,6832808u);r4=p;pc=t;goto out;}
L6842ad:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6832813u);r4=p;}
r1=r6;
{u32 t=6829591u,p=r4-4;ST(u32,4,p,6832821u,6832816u);r4=p;pc=t;goto out;}
L6842b5:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L68431b;
L6842b9:steps+=2;
r1=r6;
{u32 t=6829708u,p=r4-4;ST(u32,4,p,6832832u,6832827u);r4=p;pc=t;goto out;}
L6842c0:steps+=2;
{u32 x=((r0>>0)&255u),y=(48u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6842db;
L6842c4:steps+=3;
r1=r6;
ST(u8,1,(4294967223u+r5),1u,6832838u);
{u32 t=6829517u,p=r4-4;ST(u32,4,p,6832847u,6832842u);r4=p;pc=t;goto out;}
L6842cf:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6832847u);r4=p;}
r1=r6;
{u32 t=6829591u,p=r4-4;ST(u32,4,p,6832855u,6832850u);r4=p;pc=t;goto out;}
L6842d7:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6832825u;goto out_flags;}goto L6842b9;}
L6842db:steps+=2;
{u32 x=LD(u8,1,(4294967223u+r5),6832859u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L68431b;
L6842e1:steps+=3;
ST(u8,1,(0u+r7),48u,6832865u);
{u32 x=r7,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L68431b;
L6842e7:steps+=2;
r1=r6;
{u32 t=6829708u,p=r4-4;ST(u32,4,p,6832878u,6832873u);r4=p;pc=t;goto out;}
L6842ee:steps+=2;
{u32 x=((r0>>0)&255u),y=(48u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L684327;
L6842f2:steps+=2;
r1=r6;
{u32 t=6829708u,p=r4-4;ST(u32,4,p,6832889u,6832884u);r4=p;pc=t;goto out;}
L6842f9:steps+=2;
{u32 x=((r0>>0)&255u),y=(57u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L684327;
L6842fd:steps+=2;
{u32 x=LD(u32,4,(4294967212u+r5),6832893u),y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L684310;
L684303:steps+=2;
r1=r6;
{u32 t=6829708u,p=r4-4;ST(u32,4,p,6832906u,6832901u);r4=p;pc=t;goto out;}
L68430a:steps+=3;
ST(u8,1,(0u+r7),((r0>>0)&255u),6832906u);
{u32 x=r7,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(4294967212u+r5),6832909u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967212u+r5),z,6832909u);}
L684310:steps+=3;
r1=r6;
ST(u8,1,(4294967223u+r5),1u,6832914u);
{u32 t=6829517u,p=r4-4;ST(u32,4,p,6832923u,6832918u);r4=p;pc=t;goto out;}
L68431b:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6832923u);r4=p;}
r1=r6;
{u32 t=6829591u,p=r4-4;ST(u32,4,p,6832931u,6832926u);r4=p;pc=t;goto out;}
L684323:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6832871u;goto out_flags;}goto L6842e7;}
L684327:steps+=2;
{u32 x=LD(u8,1,(4294967222u+r5),6832935u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L684333;
L68432d:steps+=2;
{u32 x=LD(u8,1,(4294967223u+r5),6832941u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L684336;
L684333:steps+=1;
r7=LD(u32,4,(4294967192u+r5),6832947u);
L684336:steps+=5;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6832950u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6832952u);r4=p;}
r1=(4294967252u+r5);
ST(u8,1,(0u+r7),0u,6832957u);
{u32 t=4201280u,p=r4-4;ST(u32,4,p,6832965u,6832960u);r4=p;pc=t;goto out;}
L684345:steps+=2;
r0=LD(u32,4,(4294967204u+r5),6832965u);
{u32 t=6940143u,p=r4-4;ST(u32,4,p,6832973u,6832968u);r4=p;pc=t;goto out;}
L68434d:steps+=1;
{pc=LD(u32,4,r4,6832973u);r4+=4;goto out;}
L68434e:steps+=3;
{u32 x=96u,p=r4-4;ST(u32,4,p,x,6832974u);r4=p;}
r0=7052970u;
{u32 t=6940069u,p=r4-4;ST(u32,4,p,6832986u,6832981u);r4=p;pc=t;goto out;}
L68435a:steps+=15;
r0=LD(u32,4,(8u+r5),6832986u);
r6=LD(u32,4,(36u+r5),6832989u);
{u32 x=LD(u32,4,(4294967216u+r5),6832992u),y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967216u+r5),z,6832992u);}
ST(u32,4,(4294967192u+r5),r0,6832996u);
r0=LD(u32,4,(40u+r5),6832999u);
ST(u32,4,(4294967208u+r5),r0,6833002u);
r0=LD(u32,4,(44u+r5),6833005u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(4294967188u+r5),r0,6833010u);
r0=LD(u32,4,(16u+r6),6833013u);
{u32 x=r3,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=((r0>>0)&65535u),y=(16384u)&65535u,z=(x&y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967212u+r5),r1,6833021u);
r1=r6;
if(zf)goto L684446;
L684388:steps+=3;
r0=(4294967212u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6833035u);r4=p;}
{u32 t=5359536u,p=r4-4;ST(u32,4,p,6833041u,6833036u);r4=p;pc=t;goto out;}
L684391:steps+=4;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6833043u);r4=p;}
ST(u32,4,(4294967292u+r5),r7,6833044u);
{u32 t=5530352u,p=r4-4;ST(u32,4,p,6833052u,6833047u);r4=p;pc=t;goto out;}
L68439c:steps+=6;
{u32 x=LD(u32,4,r4,6833052u);r4+=4;r1=x;}
{u32 x=r6,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r1=(4294967212u+r5);
ST(u32,4,(4294967216u+r5),r0,6833059u);
ST(u32,4,(4294967292u+r5),r6,6833062u);
{u32 t=5358416u,p=r4-4;ST(u32,4,p,6833070u,6833065u);r4=p;pc=t;goto out;}
L6843ae:steps+=4;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6833070u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6833071u);r4=p;}
r1=(4294967220u+r5);
{u32 t=4872864u,p=r4-4;ST(u32,4,p,6833080u,6833075u);r4=p;pc=t;goto out;}
L6843b8:steps+=5;
r1=LD(u32,4,(4294967216u+r5),6833080u);
r0=(4294967252u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6833086u);r4=p;}
ST(u32,4,(4294967292u+r5),r3,6833087u);
{u32 t=5639888u,p=r4-4;ST(u32,4,p,6833095u,6833090u);r4=p;pc=t;goto out;}
L6843c7:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6833095u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6833096u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6833097u);r4=p;}
r1=(4294967220u+r5);
ST(u8,1,(4294967292u+r5),2u,6833101u);
{u32 t=4202400u,p=r4-4;ST(u32,4,p,6833110u,6833105u);r4=p;pc=t;goto out;}
L6843d6:steps+=5;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6833110u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6833111u);r4=p;}
r1=(4294967252u+r5);
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),6833115u);
{u32 t=4201280u,p=r4-4;ST(u32,4,p,6833123u,6833118u);r4=p;pc=t;goto out;}
L6843e3:steps+=4;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6833123u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6833124u);r4=p;}
r1=(4294967220u+r5);
{u32 t=4304160u,p=r4-4;ST(u32,4,p,6833133u,6833128u);r4=p;pc=t;goto out;}
L6843ed:steps+=4;
r1=LD(u32,4,(4294967216u+r5),6833133u);
r0=(4294967252u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6833139u);r4=p;}
{u32 t=5639920u,p=r4-4;ST(u32,4,p,6833145u,6833140u);r4=p;pc=t;goto out;}
L6843f9:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6833145u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6833146u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6833147u);r4=p;}
r1=(4294967220u+r5);
ST(u8,1,(4294967292u+r5),3u,6833151u);
{u32 t=4202400u,p=r4-4;ST(u32,4,p,6833160u,6833155u);r4=p;pc=t;goto out;}
L684408:steps+=5;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6833160u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6833161u);r4=p;}
r1=(4294967252u+r5);
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),6833165u);
{u32 t=4201280u,p=r4-4;ST(u32,4,p,6833173u,6833168u);r4=p;pc=t;goto out;}
L684415:steps+=3;
{u32 x=LD(u32,4,(4294967244u+r5),6833173u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(4294967224u+r5),6833177u);
if(!cf)goto L684421;
L68441e:steps+=1;
r0=(4294967224u+r5);
L684421:steps+=7;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6833185u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6833186u);r4=p;}
r0=(24u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6833191u);r4=p;}
r0=(12u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6833195u);r4=p;}
{u32 t=6829727u,p=r4-4;ST(u32,4,p,6833201u,6833196u);r4=p;pc=t;goto out;}
L684431:steps+=7;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6833204u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6833205u);r4=p;}
r1=(4294967220u+r5);
ST(u32,4,(4294967216u+r5),r0,6833209u);
ST(u32,4,(4294967292u+r5),r6,6833212u);
{u32 t=4201280u,p=r4-4;ST(u32,4,p,6833220u,6833215u);r4=p;pc=t;goto out;}
L684444:steps+=1;
goto L6844ae;
L684446:steps+=5;
r0=(4294967200u+r5);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6833227u);r4=p;}
ST(u32,4,(4294967204u+r5),r7,6833228u);
{u32 t=5359536u,p=r4-4;ST(u32,4,p,6833236u,6833231u);r4=p;pc=t;goto out;}
L684454:steps+=14;
r6=LD(u32,4,(16u+r6),6833236u);
r1=(4294967204u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6833242u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6833243u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6833244u);r4=p;}
r0=(24u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6833248u);r4=p;}
r0=(12u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6833252u);r4=p;}
r0=(4294967248u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6833256u);r4=p;}
{u32 x=LD(u32,4,(4294967212u+r5),6833257u),p=r4-4;ST(u32,4,p,x,6833257u);r4=p;}
ST(u32,4,(4294967292u+r5),4u,6833260u);
{u32 t=6831164u,p=r4-4;ST(u32,4,p,6833272u,6833267u);r4=p;pc=t;goto out;}
L684478:steps+=7;
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6833275u);r4=p;}
r0=(4294967196u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6833279u);r4=p;}
r0=(4294967248u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6833283u);r4=p;}
{u32 t=6894689u,p=r4-4;ST(u32,4,p,6833289u,6833284u);r4=p;pc=t;goto out;}
L684489:steps+=5;
{u32 x=LD(u32,4,(4294967292u+r5),6833289u),y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6833289u);}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=(4294967200u+r5);
r6=r0;
{u32 t=5358416u,p=r4-4;ST(u32,4,p,6833306u,6833301u);r4=p;pc=t;goto out;}
L68449a:steps+=3;
r0=(4294967248u+r5);
{u32 x=LD(u32,4,(4294967196u+r5),6833309u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6844ae;
L6844a2:steps+=2;
{u32 x=LD(u32,4,(4294967204u+r5),6833314u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6844ae;
L6844a7:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L6844ae;
L6844ab:steps+=1;
ST(u32,4,(4294967216u+r5),r6,6833323u);
L6844ae:steps+=4;
r0=(24u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6833329u);r4=p;}
r1=(12u+r5);
{u32 t=6829591u,p=r4-4;ST(u32,4,p,6833338u,6833333u);r4=p;pc=t;goto out;}
L6844ba:steps+=3;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(4294967208u+r5),6833340u);
if(zf)goto L6844c3;
L6844c1:steps+=1;
{u32 x=LD(u32,4,(0u+r0),6833345u),y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r0),z,6833345u);}
L6844c3:steps+=2;
{u32 x=LD(u32,4,(4294967216u+r5),6833347u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L6844cd;
L6844c8:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6833352u),y=(2u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r0),z,6833352u);}
goto L6844d5;
L6844cd:steps+=3;
r1=LD(u32,4,(4294967188u+r5),6833357u);
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
ST(u8,1,(0u+r1),((r0>>0)&255u),6833363u);
L6844d5:steps+=7;
r0=LD(u32,4,(4294967192u+r5),6833365u);
r6=(12u+r5);
r7=r0;
SAVE_REGS;SAVE_FLAGS;*X->eip=6833373u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6833373u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6833374u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6833374u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6833375u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6833375u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=6940143u,p=r4-4;ST(u32,4,p,6833381u,6833376u);r4=p;pc=t;goto out;}
L6844e5:steps+=1;
{pc=LD(u32,4,r4,6833381u);r4+=44;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
