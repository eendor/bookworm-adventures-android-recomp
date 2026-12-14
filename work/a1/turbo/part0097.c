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
u32 a1_f5c1230(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6033968u:goto L5c1230;
case 6034003u:goto L5c1253;
case 6034007u:goto L5c1257;
case 6034015u:goto L5c125f;
case 6034025u:goto L5c1269;
case 6034033u:goto L5c1271;
case 6034039u:goto L5c1277;
case 6034067u:goto L5c1293;
case 6034097u:goto L5c12b1;
case 6034127u:goto L5c12cf;
case 6034134u:goto L5c12d6;
case 6034166u:goto L5c12f6;
case 6034173u:goto L5c12fd;
case 6034177u:goto L5c1301;
default:goto out_flags;}
L5c1230:steps+=15;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6033968u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8u+r5),6033977u);
r2=LD(u32,4,(4u+r0),6033980u);
{u32 x=r2,y=(LD(u32,4,(36u+r0),6033983u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6033986u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6033987u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6033988u);r4=p;}
r6=(32u+r0);
r7=(64u+r0);
r1=r0;
ST(u32,4,(12u+r4),r7,6033997u);
if(((sf^of)|zf))goto L5c1257;
L5c1253:steps+=2;
r1=r6;
r6=r0;
L5c1257:steps+=3;
r0=LD(u32,4,(4u+r6),6034007u);
{u32 x=r0,y=(LD(u32,4,(4u+r7),6034010u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5c1269;
L5c125f:steps+=4;
r0=r6;
r6=r7;
ST(u32,4,(12u+r4),r0,6034019u);
r7=r0;
L5c1269:steps+=3;
r2=LD(u32,4,(4u+r1),6034025u);
{u32 x=r2,y=(LD(u32,4,(4u+r6),6034028u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5c1277;
L5c1271:steps+=3;
r0=r1;
r1=r6;
r6=r0;
L5c1277:steps+=8;
r0=LD(u32,4,(4u+r7),6034039u);
r2=LD(u32,4,(4u+r1),6034042u);
{u32 x=r2,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r7=(65535u+r0);
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(16u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5c1301;
L5c1293:steps+=11;
r2=LD(u32,4,(4u+r1),6034067u);
r3=LD(u32,4,(0u+r1),6034070u);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(16u+r4),r2,6034074u);
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6034079u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6034080u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,6034081u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6034086u);r4=p;}
ST(u32,4,(44u+r4),r3,6034088u);
{u32 t=7670400u,p=r4-4;ST(u32,4,p,6034097u,6034092u);r4=p;pc=t;goto out;}
L5c12b1:steps+=13;
r1=r0;
r0=r2;
r2=LD(u32,4,(12u+r4),6034101u);
ST(u32,4,(12u+r4),r0,6034105u);
r0=LD(u32,4,(0u+r2),6034109u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6034114u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6034115u);r4=p;}
r0=LD(u32,4,(20u+r4),6034116u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6034120u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6034121u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6034127u,6034122u);r4=p;pc=t;goto out;}
L5c12cf:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6034134u,6034129u);r4=p;pc=t;goto out;}
L5c12d6:steps+=14;
r1=r0;
r0=LD(u32,4,(4u+r6),6034136u);
{u32 x=r0,y=(LD(u32,4,(16u+r4),6034139u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r3=r0;
ST(u32,4,(20u+r4),r2,6034146u);
r0=r1;
r1=LD(u32,4,(20u+r4),6034152u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6034156u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6034158u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6034159u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6034160u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6034166u,6034161u);r4=p;pc=t;goto out;}
L5c12f6:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6034173u,6034168u);r4=p;pc=t;goto out;}
L5c12fd:steps+=1;
{u32 x=r0,y=(LD(u32,4,(28u+r4),6034173u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L5c1301:steps+=6;
{u32 x=LD(u32,4,r4,6034177u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6034178u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6034179u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6034182u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6034183u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5c1310(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6034192u:goto L5c1310;
case 6034227u:goto L5c1333;
case 6034231u:goto L5c1337;
case 6034239u:goto L5c133f;
case 6034249u:goto L5c1349;
case 6034257u:goto L5c1351;
case 6034263u:goto L5c1357;
case 6034291u:goto L5c1373;
case 6034321u:goto L5c1391;
case 6034351u:goto L5c13af;
case 6034358u:goto L5c13b6;
case 6034390u:goto L5c13d6;
case 6034397u:goto L5c13dd;
case 6034401u:goto L5c13e1;
default:goto out_flags;}
L5c1310:steps+=15;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6034192u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8u+r5),6034201u);
r2=LD(u32,4,(4u+r0),6034204u);
{u32 x=r2,y=(LD(u32,4,(36u+r0),6034207u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6034210u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6034211u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6034212u);r4=p;}
r6=(32u+r0);
r7=(64u+r0);
r1=r0;
ST(u32,4,(12u+r4),r7,6034221u);
if(((sf^of)|zf))goto L5c1337;
L5c1333:steps+=2;
r1=r6;
r6=r0;
L5c1337:steps+=3;
r0=LD(u32,4,(4u+r6),6034231u);
{u32 x=r0,y=(LD(u32,4,(4u+r7),6034234u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5c1349;
L5c133f:steps+=4;
r0=r6;
r6=r7;
ST(u32,4,(12u+r4),r0,6034243u);
r7=r0;
L5c1349:steps+=3;
r2=LD(u32,4,(4u+r1),6034249u);
{u32 x=r2,y=(LD(u32,4,(4u+r6),6034252u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5c1357;
L5c1351:steps+=3;
r0=r1;
r1=r6;
r6=r0;
L5c1357:steps+=8;
r0=LD(u32,4,(4u+r7),6034263u);
r2=LD(u32,4,(4u+r1),6034266u);
{u32 x=r2,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r7=(65535u+r0);
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(16u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5c13e1;
L5c1373:steps+=11;
r2=LD(u32,4,(4u+r1),6034291u);
r3=LD(u32,4,(0u+r1),6034294u);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(16u+r4),r2,6034298u);
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6034303u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6034304u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,6034305u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6034310u);r4=p;}
ST(u32,4,(44u+r4),r3,6034312u);
{u32 t=7670400u,p=r4-4;ST(u32,4,p,6034321u,6034316u);r4=p;pc=t;goto out;}
L5c1391:steps+=13;
r1=r0;
r0=r2;
r2=LD(u32,4,(12u+r4),6034325u);
ST(u32,4,(12u+r4),r0,6034329u);
r0=LD(u32,4,(0u+r2),6034333u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6034338u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6034339u);r4=p;}
r0=LD(u32,4,(20u+r4),6034340u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6034344u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6034345u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6034351u,6034346u);r4=p;pc=t;goto out;}
L5c13af:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6034358u,6034353u);r4=p;pc=t;goto out;}
L5c13b6:steps+=14;
r1=r0;
r0=LD(u32,4,(4u+r6),6034360u);
{u32 x=r0,y=(LD(u32,4,(16u+r4),6034363u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r3=r0;
ST(u32,4,(20u+r4),r2,6034370u);
r0=r1;
r1=LD(u32,4,(20u+r4),6034376u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6034380u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6034382u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6034383u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6034384u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6034390u,6034385u);r4=p;pc=t;goto out;}
L5c13d6:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6034397u,6034392u);r4=p;pc=t;goto out;}
L5c13dd:steps+=1;
{u32 x=r0,y=(LD(u32,4,(28u+r4),6034397u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L5c13e1:steps+=6;
{u32 x=LD(u32,4,r4,6034401u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6034402u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6034403u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6034406u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6034407u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5c13f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6034416u:goto L5c13f0;
case 6034451u:goto L5c1413;
case 6034455u:goto L5c1417;
case 6034463u:goto L5c141f;
case 6034473u:goto L5c1429;
case 6034481u:goto L5c1431;
case 6034487u:goto L5c1437;
case 6034515u:goto L5c1453;
case 6034545u:goto L5c1471;
case 6034575u:goto L5c148f;
case 6034582u:goto L5c1496;
case 6034614u:goto L5c14b6;
case 6034621u:goto L5c14bd;
case 6034625u:goto L5c14c1;
default:goto out_flags;}
L5c13f0:steps+=15;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6034416u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8u+r5),6034425u);
r2=LD(u32,4,(4u+r0),6034428u);
{u32 x=r2,y=(LD(u32,4,(36u+r0),6034431u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6034434u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6034435u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6034436u);r4=p;}
r6=(32u+r0);
r7=(64u+r0);
r1=r0;
ST(u32,4,(12u+r4),r7,6034445u);
if(((sf^of)|zf))goto L5c1417;
L5c1413:steps+=2;
r1=r6;
r6=r0;
L5c1417:steps+=3;
r0=LD(u32,4,(4u+r6),6034455u);
{u32 x=r0,y=(LD(u32,4,(4u+r7),6034458u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5c1429;
L5c141f:steps+=4;
r0=r6;
r6=r7;
ST(u32,4,(12u+r4),r0,6034467u);
r7=r0;
L5c1429:steps+=3;
r2=LD(u32,4,(4u+r1),6034473u);
{u32 x=r2,y=(LD(u32,4,(4u+r6),6034476u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5c1437;
L5c1431:steps+=3;
r0=r1;
r1=r6;
r6=r0;
L5c1437:steps+=8;
r0=LD(u32,4,(4u+r7),6034487u);
r2=LD(u32,4,(4u+r1),6034490u);
{u32 x=r2,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r7=(65535u+r0);
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(16u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5c14c1;
L5c1453:steps+=11;
r2=LD(u32,4,(4u+r1),6034515u);
r3=LD(u32,4,(0u+r1),6034518u);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(16u+r4),r2,6034522u);
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6034527u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6034528u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,6034529u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6034534u);r4=p;}
ST(u32,4,(44u+r4),r3,6034536u);
{u32 t=7670400u,p=r4-4;ST(u32,4,p,6034545u,6034540u);r4=p;pc=t;goto out;}
L5c1471:steps+=13;
r1=r0;
r0=r2;
r2=LD(u32,4,(12u+r4),6034549u);
ST(u32,4,(12u+r4),r0,6034553u);
r0=LD(u32,4,(0u+r2),6034557u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6034562u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6034563u);r4=p;}
r0=LD(u32,4,(20u+r4),6034564u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6034568u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6034569u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6034575u,6034570u);r4=p;pc=t;goto out;}
L5c148f:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6034582u,6034577u);r4=p;pc=t;goto out;}
L5c1496:steps+=14;
r1=r0;
r0=LD(u32,4,(4u+r6),6034584u);
{u32 x=r0,y=(LD(u32,4,(16u+r4),6034587u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r3=r0;
ST(u32,4,(20u+r4),r2,6034594u);
r0=r1;
r1=LD(u32,4,(20u+r4),6034600u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6034604u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6034606u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6034607u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6034608u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6034614u,6034609u);r4=p;pc=t;goto out;}
L5c14b6:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6034621u,6034616u);r4=p;pc=t;goto out;}
L5c14bd:steps+=1;
{u32 x=r0,y=(LD(u32,4,(28u+r4),6034621u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L5c14c1:steps+=6;
{u32 x=LD(u32,4,r4,6034625u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6034626u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6034627u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6034630u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6034631u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5c14d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6034640u:goto L5c14d0;
case 6034675u:goto L5c14f3;
case 6034679u:goto L5c14f7;
case 6034687u:goto L5c14ff;
case 6034697u:goto L5c1509;
case 6034705u:goto L5c1511;
case 6034711u:goto L5c1517;
case 6034739u:goto L5c1533;
case 6034769u:goto L5c1551;
case 6034799u:goto L5c156f;
case 6034806u:goto L5c1576;
case 6034838u:goto L5c1596;
case 6034845u:goto L5c159d;
case 6034849u:goto L5c15a1;
default:goto out_flags;}
L5c14d0:steps+=15;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6034640u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8u+r5),6034649u);
r2=LD(u32,4,(4u+r0),6034652u);
{u32 x=r2,y=(LD(u32,4,(36u+r0),6034655u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6034658u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6034659u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6034660u);r4=p;}
r6=(32u+r0);
r7=(64u+r0);
r1=r0;
ST(u32,4,(12u+r4),r7,6034669u);
if(((sf^of)|zf))goto L5c14f7;
L5c14f3:steps+=2;
r1=r6;
r6=r0;
L5c14f7:steps+=3;
r0=LD(u32,4,(4u+r6),6034679u);
{u32 x=r0,y=(LD(u32,4,(4u+r7),6034682u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5c1509;
L5c14ff:steps+=4;
r0=r6;
r6=r7;
ST(u32,4,(12u+r4),r0,6034691u);
r7=r0;
L5c1509:steps+=3;
r2=LD(u32,4,(4u+r1),6034697u);
{u32 x=r2,y=(LD(u32,4,(4u+r6),6034700u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5c1517;
L5c1511:steps+=3;
r0=r1;
r1=r6;
r6=r0;
L5c1517:steps+=8;
r0=LD(u32,4,(4u+r7),6034711u);
r2=LD(u32,4,(4u+r1),6034714u);
{u32 x=r2,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r7=(65535u+r0);
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(16u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5c15a1;
L5c1533:steps+=11;
r2=LD(u32,4,(4u+r1),6034739u);
r3=LD(u32,4,(0u+r1),6034742u);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(16u+r4),r2,6034746u);
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6034751u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6034752u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,6034753u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6034758u);r4=p;}
ST(u32,4,(44u+r4),r3,6034760u);
{u32 t=7670400u,p=r4-4;ST(u32,4,p,6034769u,6034764u);r4=p;pc=t;goto out;}
L5c1551:steps+=13;
r1=r0;
r0=r2;
r2=LD(u32,4,(12u+r4),6034773u);
ST(u32,4,(12u+r4),r0,6034777u);
r0=LD(u32,4,(0u+r2),6034781u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6034786u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6034787u);r4=p;}
r0=LD(u32,4,(20u+r4),6034788u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6034792u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6034793u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6034799u,6034794u);r4=p;pc=t;goto out;}
L5c156f:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6034806u,6034801u);r4=p;pc=t;goto out;}
L5c1576:steps+=14;
r1=r0;
r0=LD(u32,4,(4u+r6),6034808u);
{u32 x=r0,y=(LD(u32,4,(16u+r4),6034811u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r3=r0;
ST(u32,4,(20u+r4),r2,6034818u);
r0=r1;
r1=LD(u32,4,(20u+r4),6034824u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6034828u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6034830u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6034831u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6034832u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6034838u,6034833u);r4=p;pc=t;goto out;}
L5c1596:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6034845u,6034840u);r4=p;pc=t;goto out;}
L5c159d:steps+=1;
{u32 x=r0,y=(LD(u32,4,(28u+r4),6034845u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L5c15a1:steps+=6;
{u32 x=LD(u32,4,r4,6034849u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6034850u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6034851u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6034854u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6034855u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5c15b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6034864u:goto L5c15b0;
case 6034922u:goto L5c15ea;
case 6034930u:goto L5c15f2;
case 6034938u:goto L5c15fa;
case 6034958u:goto L5c160e;
case 6034966u:goto L5c1616;
case 6034976u:goto L5c1620;
case 6035019u:goto L5c164b;
case 6035055u:goto L5c166f;
case 6035086u:goto L5c168e;
case 6035093u:goto L5c1695;
case 6035123u:goto L5c16b3;
case 6035130u:goto L5c16ba;
case 6035160u:goto L5c16d8;
case 6035167u:goto L5c16df;
case 6035197u:goto L5c16fd;
case 6035204u:goto L5c1704;
case 6035234u:goto L5c1722;
case 6035241u:goto L5c1729;
case 6035293u:goto L5c175d;
case 6035300u:goto L5c1764;
case 6035326u:goto L5c177e;
case 6035361u:goto L5c17a1;
case 6035368u:goto L5c17a8;
case 6035424u:goto L5c17e0;
case 6035431u:goto L5c17e7;
case 6035485u:goto L5c181d;
case 6035492u:goto L5c1824;
case 6035546u:goto L5c185a;
case 6035553u:goto L5c1861;
case 6035607u:goto L5c1897;
case 6035614u:goto L5c189e;
case 6035643u:goto L5c18bb;
case 6035672u:goto L5c18d8;
case 6035679u:goto L5c18df;
case 6035725u:goto L5c190d;
case 6035732u:goto L5c1914;
case 6035766u:goto L5c1936;
case 6035773u:goto L5c193d;
case 6035819u:goto L5c196b;
case 6035826u:goto L5c1972;
case 6035860u:goto L5c1994;
case 6035867u:goto L5c199b;
case 6035913u:goto L5c19c9;
case 6035920u:goto L5c19d0;
case 6035954u:goto L5c19f2;
case 6035961u:goto L5c19f9;
case 6036007u:goto L5c1a27;
case 6036014u:goto L5c1a2e;
case 6036064u:goto L5c1a60;
case 6036099u:goto L5c1a83;
case 6036112u:goto L5c1a90;
case 6036119u:goto L5c1a97;
case 6036141u:goto L5c1aad;
case 6036148u:goto L5c1ab4;
case 6036172u:goto L5c1acc;
case 6036183u:goto L5c1ad7;
case 6036279u:goto L5c1b37;
case 6036326u:goto L5c1b66;
case 6036333u:goto L5c1b6d;
case 6036367u:goto L5c1b8f;
case 6036374u:goto L5c1b96;
case 6036406u:goto L5c1bb6;
case 6036413u:goto L5c1bbd;
case 6036445u:goto L5c1bdd;
case 6036452u:goto L5c1be4;
case 6036511u:goto L5c1c1f;
case 6036512u:goto L5c1c20;
case 6036523u:goto L5c1c2b;
case 6036574u:goto L5c1c5e;
case 6036586u:goto L5c1c6a;
case 6036736u:goto L5c1d00;
case 6036790u:goto L5c1d36;
case 6036881u:goto L5c1d91;
case 6036886u:goto L5c1d96;
case 6036892u:goto L5c1d9c;
case 6036903u:goto L5c1da7;
case 6036992u:goto L5c1e00;
case 6037041u:goto L5c1e31;
case 6037048u:goto L5c1e38;
case 6037075u:goto L5c1e53;
case 6037082u:goto L5c1e5a;
case 6037116u:goto L5c1e7c;
case 6037123u:goto L5c1e83;
case 6037155u:goto L5c1ea3;
case 6037162u:goto L5c1eaa;
case 6037223u:goto L5c1ee7;
case 6037232u:goto L5c1ef0;
case 6037243u:goto L5c1efb;
case 6037292u:goto L5c1f2c;
case 6037304u:goto L5c1f38;
case 6037450u:goto L5c1fca;
case 6037504u:goto L5c2000;
case 6037604u:goto L5c2064;
case 6037625u:goto L5c2079;
case 6037665u:goto L5c20a1;
case 6037697u:goto L5c20c1;
case 6037704u:goto L5c20c8;
case 6037730u:goto L5c20e2;
case 6037746u:goto L5c20f2;
case 6037757u:goto L5c20fd;
case 6037856u:goto L5c2160;
case 6037860u:goto L5c2164;
case 6037909u:goto L5c2195;
case 6037916u:goto L5c219c;
case 6037943u:goto L5c21b7;
case 6037950u:goto L5c21be;
case 6037984u:goto L5c21e0;
case 6037991u:goto L5c21e7;
case 6038023u:goto L5c2207;
case 6038030u:goto L5c220e;
case 6038085u:goto L5c2245;
case 6038096u:goto L5c2250;
case 6038140u:goto L5c227c;
case 6038152u:goto L5c2288;
case 6038287u:goto L5c230f;
case 6038344u:goto L5c2348;
case 6038433u:goto L5c23a1;
case 6038440u:goto L5c23a8;
case 6038446u:goto L5c23ae;
case 6038457u:goto L5c23b9;
case 6038560u:goto L5c2420;
case 6038564u:goto L5c2424;
case 6038613u:goto L5c2455;
case 6038620u:goto L5c245c;
case 6038647u:goto L5c2477;
case 6038654u:goto L5c247e;
case 6038688u:goto L5c24a0;
case 6038695u:goto L5c24a7;
case 6038727u:goto L5c24c7;
case 6038734u:goto L5c24ce;
case 6038791u:goto L5c2507;
case 6038800u:goto L5c2510;
case 6038811u:goto L5c251b;
case 6038855u:goto L5c2547;
case 6038867u:goto L5c2553;
case 6039000u:goto L5c25d8;
case 6039057u:goto L5c2611;
case 6039146u:goto L5c266a;
default:goto out_flags;}
L5c15b0:steps+=19;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6034864u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(188u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(16u+r5),6034876u);
{u32 k=(2u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6034882u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6034883u);r4=p;}
ST(u32,4,(180u+r4),r0,6034884u);
r0=LD(u32,4,(8u+r5),6034891u);
r2=LD(u32,4,(4u+r0),6034894u);
{u32 x=r2,y=(LD(u32,4,(36u+r0),6034897u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(32u+r0);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6034903u);r4=p;}
r7=(64u+r0);
r6=r0;
ST(u32,4,(40u+r4),r1,6034909u);
ST(u32,4,(132u+r4),r7,6034913u);
if(((sf^of)|zf))goto L5c15f2;
L5c15ea:steps+=3;
r6=r1;
ST(u32,4,(40u+r4),r0,6034924u);
r1=r0;
L5c15f2:steps+=3;
r0=LD(u32,4,(4u+r1),6034930u);
{u32 x=r0,y=(LD(u32,4,(4u+r7),6034933u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5c160e;
L5c15fa:steps+=4;
ST(u32,4,(132u+r4),r1,6034938u);
ST(u32,4,(40u+r4),r7,6034945u);
r1=r7;
r7=LD(u32,4,(132u+r4),6034951u);
L5c160e:steps+=3;
r2=LD(u32,4,(4u+r6),6034958u);
{u32 x=r2,y=(LD(u32,4,(4u+r1),6034961u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5c1620;
L5c1616:steps+=4;
r0=r6;
r6=r1;
ST(u32,4,(40u+r4),r0,6034970u);
r1=r0;
L5c1620:steps+=10;
r0=LD(u32,4,(4u+r6),6034976u);
r2=(65535u+r0);
r0=LD(u32,4,(4u+r7),6034985u);
r7=(65535u+r0);
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(16u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r2,6035002u);
ST(u32,4,(196u+r4),r7,6035006u);
if(zf)goto L5c266a;
L5c164b:steps+=12;
r1=LD(u32,4,(4u+r1),6035019u);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(92u+r4),r1,6035031u);
r1=LD(u32,4,(4u+r6),6035035u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6035041u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6035042u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,6035043u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6035048u);r4=p;}
{u32 t=7670400u,p=r4-4;ST(u32,4,p,6035055u,6035050u);r4=p;pc=t;goto out;}
L5c166f:steps+=13;
r1=LD(u32,4,(0u+r6),6035055u);
r3=r0;
r0=LD(u32,4,(132u+r4),6035059u);
r0=LD(u32,4,(0u+r0),6035066u);
r7=r2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6035070u);r4=p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6035074u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6035075u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6035076u);r4=p;}
ST(u32,4,(112u+r4),r1,6035077u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6035086u,6035081u);r4=p;pc=t;goto out;}
L5c168e:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6035093u,6035088u);r4=p;pc=t;goto out;}
L5c1695:steps+=10;
r1=LD(u32,4,(132u+r4),6035093u);
ST(u32,4,(180u+r4),r0,6035100u);
r0=LD(u32,4,(8u+r1),6035107u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),6035110u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6035113u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6035115u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6035116u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6035117u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6035123u,6035118u);r4=p;pc=t;goto out;}
L5c16b3:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6035130u,6035125u);r4=p;pc=t;goto out;}
L5c16ba:steps+=10;
r2=LD(u32,4,(132u+r4),6035130u);
ST(u32,4,(176u+r4),r0,6035137u);
r0=LD(u32,4,(12u+r2),6035144u);
{u32 x=r0,y=(LD(u32,4,(12u+r6),6035147u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6035150u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6035152u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6035153u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6035154u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6035160u,6035155u);r4=p;pc=t;goto out;}
L5c16d8:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6035167u,6035162u);r4=p;pc=t;goto out;}
L5c16df:steps+=10;
ST(u32,4,(172u+r4),r0,6035167u);
r0=LD(u32,4,(132u+r4),6035174u);
r0=LD(u32,4,(16u+r0),6035181u);
{u32 x=r0,y=(LD(u32,4,(16u+r6),6035184u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6035187u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6035189u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6035190u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6035191u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6035197u,6035192u);r4=p;pc=t;goto out;}
L5c16fd:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6035204u,6035199u);r4=p;pc=t;goto out;}
L5c1704:steps+=10;
r1=LD(u32,4,(132u+r4),6035204u);
ST(u32,4,(188u+r4),r0,6035211u);
r0=LD(u32,4,(20u+r1),6035218u);
{u32 x=r0,y=(LD(u32,4,(20u+r6),6035221u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6035224u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6035226u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6035227u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6035228u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6035234u,6035229u);r4=p;pc=t;goto out;}
L5c1722:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6035241u,6035236u);r4=p;pc=t;goto out;}
L5c1729:steps+=17;
r2=LD(u32,4,(40u+r4),6035241u);
ST(u32,4,(192u+r4),r0,6035245u);
r0=LD(u32,4,(4u+r2),6035252u);
{u32 x=r0,y=(LD(u32,4,(4u+r6),6035255u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r3=r0;
r0=LD(u32,4,(180u+r4),6035261u);
r1=r2;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6035270u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6035272u);r4=p;}
r7=r0;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6035275u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6035276u);r4=p;}
ST(u32,4,(124u+r4),r1,6035277u);
ST(u32,4,(172u+r4),r2,6035281u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6035293u,6035288u);r4=p;pc=t;goto out;}
L5c175d:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6035300u,6035295u);r4=p;pc=t;goto out;}
L5c1764:steps+=7;
{u32 x=r0,y=(LD(u32,4,(96u+r4),6035300u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(40u+r4),6035304u);
r1=LD(u32,4,(0u+r1),6035308u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(88u+r4),r0,6035312u);
ST(u32,4,(100u+r4),r1,6035316u);
if(zf)goto L5c266a;
L5c177e:steps+=12;
r0=LD(u32,4,(16u+r4),6035326u);
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(4u+r6),6035333u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6035337u);r4=p;}
ST(u32,4,(56u+r4),r2,6035338u);
r2=LD(u32,4,(160u+r4),6035342u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6035349u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6035350u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6035351u);r4=p;}
ST(u32,4,(64u+r4),r0,6035352u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6035361u,6035356u);r4=p;pc=t;goto out;}
L5c17a1:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6035368u,6035363u);r4=p;pc=t;goto out;}
L5c17a8:steps+=16;
r1=LD(u32,4,(8u+r6),6035368u);
ST(u32,4,(24u+r4),r1,6035371u);
r1=LD(u32,4,(52u+r4),6035375u);
r7=r0;
r0=LD(u32,4,(176u+r4),6035381u);
{u32 x=r7,y=(LD(u32,4,(96u+r4),6035388u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6035392u);r4=p;}
r1=LD(u32,4,(52u+r4),6035393u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6035398u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6035399u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6035400u);r4=p;}
ST(u32,4,(72u+r4),r7,6035401u);
ST(u32,4,(128u+r4),r0,6035405u);
ST(u32,4,(132u+r4),r2,6035412u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6035424u,6035419u);r4=p;pc=t;goto out;}
L5c17e0:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6035431u,6035426u);r4=p;pc=t;goto out;}
L5c17e7:steps+=15;
{u32 x=r0,y=(LD(u32,4,(24u+r4),6035431u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(12u+r6),6035435u);
ST(u32,4,(32u+r4),r1,6035438u);
r1=LD(u32,4,(52u+r4),6035442u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6035446u);r4=p;}
r1=LD(u32,4,(52u+r4),6035447u);
ST(u32,4,(72u+r4),r0,6035451u);
r0=LD(u32,4,(176u+r4),6035455u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6035463u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6035464u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6035465u);r4=p;}
ST(u32,4,(160u+r4),r0,6035466u);
ST(u32,4,(164u+r4),r2,6035473u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6035485u,6035480u);r4=p;pc=t;goto out;}
L5c181d:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6035492u,6035487u);r4=p;pc=t;goto out;}
L5c1824:steps+=15;
{u32 x=r0,y=(LD(u32,4,(32u+r4),6035492u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(16u+r6),6035496u);
ST(u32,4,(44u+r4),r1,6035499u);
r1=LD(u32,4,(52u+r4),6035503u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6035507u);r4=p;}
r1=LD(u32,4,(52u+r4),6035508u);
ST(u32,4,(88u+r4),r0,6035512u);
r0=LD(u32,4,(192u+r4),6035516u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6035524u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6035525u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6035526u);r4=p;}
ST(u32,4,(176u+r4),r0,6035527u);
ST(u32,4,(180u+r4),r2,6035534u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6035546u,6035541u);r4=p;pc=t;goto out;}
L5c185a:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6035553u,6035548u);r4=p;pc=t;goto out;}
L5c1861:steps+=15;
{u32 x=r0,y=(LD(u32,4,(44u+r4),6035553u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(52u+r4),6035557u);
r6=LD(u32,4,(20u+r6),6035561u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6035564u);r4=p;}
r1=LD(u32,4,(52u+r4),6035565u);
ST(u32,4,(68u+r4),r0,6035569u);
r0=LD(u32,4,(196u+r4),6035573u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6035581u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6035582u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6035583u);r4=p;}
ST(u32,4,(152u+r4),r0,6035584u);
ST(u32,4,(156u+r4),r2,6035591u);
ST(u32,4,(52u+r4),r6,6035598u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6035607u,6035602u);r4=p;pc=t;goto out;}
L5c1897:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6035614u,6035609u);r4=p;pc=t;goto out;}
L5c189e:steps+=10;
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(60u+r4),r0,6035616u);
r0=LD(u32,4,(100u+r4),6035620u);
{u32 x=r0,y=(LD(u32,4,(88u+r4),6035624u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6035629u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6035630u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,6035631u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6035636u);r4=p;}
{u32 t=7670400u,p=r4-4;ST(u32,4,p,6035643u,6035638u);r4=p;pc=t;goto out;}
L5c18bb:steps+=10;
r1=LD(u32,4,(112u+r4),6035643u);
ST(u32,4,(76u+r4),r2,6035647u);
r2=LD(u32,4,(108u+r4),6035651u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6035655u);r4=p;}
ST(u32,4,(76u+r4),r0,6035656u);
r0=LD(u32,4,(120u+r4),6035660u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6035664u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6035665u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6035666u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6035672u,6035667u);r4=p;pc=t;goto out;}
L5c18d8:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6035679u,6035674u);r4=p;pc=t;goto out;}
L5c18df:steps+=20;
r6=r2;
r2=LD(u32,4,(40u+r4),6035681u);
r1=r0;
r0=LD(u32,4,(8u+r2),6035687u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(24u+r4),6035697u);
r6=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(72u+r4),6035706u);
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=LD(u32,4,(76u+r4),6035712u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6035716u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6035717u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6035718u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6035719u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6035725u,6035720u);r4=p;pc=t;goto out;}
L5c190d:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6035732u,6035727u);r4=p;pc=t;goto out;}
L5c1914:steps+=9;
r1=LD(u32,4,(108u+r4),6035732u);
r2=LD(u32,4,(148u+r4),6035736u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6035743u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6035744u);r4=p;}
ST(u32,4,(128u+r4),r0,6035745u);
r0=LD(u32,4,(152u+r4),6035752u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6035759u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6035760u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6035766u,6035761u);r4=p;pc=t;goto out;}
L5c1936:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6035773u,6035768u);r4=p;pc=t;goto out;}
L5c193d:steps+=20;
r6=r2;
r2=LD(u32,4,(40u+r4),6035775u);
r1=r0;
r0=LD(u32,4,(12u+r2),6035781u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(32u+r4),6035791u);
r6=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(72u+r4),6035800u);
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=LD(u32,4,(76u+r4),6035806u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6035810u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6035811u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6035812u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6035813u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6035819u,6035814u);r4=p;pc=t;goto out;}
L5c196b:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6035826u,6035821u);r4=p;pc=t;goto out;}
L5c1972:steps+=9;
r1=LD(u32,4,(108u+r4),6035826u);
r2=LD(u32,4,(164u+r4),6035830u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6035837u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6035838u);r4=p;}
ST(u32,4,(136u+r4),r0,6035839u);
r0=LD(u32,4,(168u+r4),6035846u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6035853u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6035854u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6035860u,6035855u);r4=p;pc=t;goto out;}
L5c1994:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6035867u,6035862u);r4=p;pc=t;goto out;}
L5c199b:steps+=20;
r6=r2;
r2=LD(u32,4,(40u+r4),6035869u);
r1=r0;
r0=LD(u32,4,(16u+r2),6035875u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(44u+r4),6035885u);
r6=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(72u+r4),6035894u);
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=LD(u32,4,(76u+r4),6035900u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6035904u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6035905u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6035906u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6035907u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6035913u,6035908u);r4=p;pc=t;goto out;}
L5c19c9:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6035920u,6035915u);r4=p;pc=t;goto out;}
L5c19d0:steps+=9;
r1=LD(u32,4,(108u+r4),6035920u);
r2=LD(u32,4,(140u+r4),6035924u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6035931u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6035932u);r4=p;}
ST(u32,4,(132u+r4),r0,6035933u);
r0=LD(u32,4,(144u+r4),6035940u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6035947u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6035948u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6035954u,6035949u);r4=p;pc=t;goto out;}
L5c19f2:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6035961u,6035956u);r4=p;pc=t;goto out;}
L5c19f9:steps+=20;
r6=r2;
r2=LD(u32,4,(40u+r4),6035963u);
r1=r0;
r0=LD(u32,4,(20u+r2),6035969u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(36u+r4),6035979u);
r6=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(72u+r4),6035988u);
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=LD(u32,4,(76u+r4),6035994u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6035998u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6035999u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6036000u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6036001u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6036007u,6036002u);r4=p;pc=t;goto out;}
L5c1a27:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6036014u,6036009u);r4=p;pc=t;goto out;}
L5c1a2e:steps+=11;
r1=LD(u32,4,(16u+r4),6036014u);
r2=r1;
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(184u+r4),6036020u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
ST(u32,4,(160u+r4),r0,6036028u);
r0=LD(u32,4,(12u+r5),6036035u);
r2=(0u+r0+(r2<<2));
r0=LD(u32,4,(92u+r4),6036041u);
ST(u32,4,(136u+r4),r2,6036045u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(28u+r4),r0,6036054u);
if(zf)goto L5c2064;
L5c1a60:steps+=12;
r0=LD(u32,4,(100u+r4),6036064u);
{u32 x=r0,y=(LD(u32,4,(96u+r4),6036068u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(108u+r4),6036072u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6036076u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6036078u);r4=p;}
r6=r0;
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,6036081u);r4=p;}
r0=r2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6036088u);r4=p;}
ST(u32,4,(28u+r4),r0,6036090u);
{u32 t=7670400u,p=r4-4;ST(u32,4,p,6036099u,6036094u);r4=p;pc=t;goto out;}
L5c1a83:steps+=6;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6036099u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6036100u);r4=p;}
r0=LD(u32,4,(20u+r4),6036101u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6036105u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6036106u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6036112u,6036107u);r4=p;pc=t;goto out;}
L5c1a90:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6036119u,6036114u);r4=p;pc=t;goto out;}
L5c1a97:steps+=9;
r1=LD(u32,4,(52u+r4),6036119u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6036123u);r4=p;}
r1=LD(u32,4,(52u+r4),6036124u);
ST(u32,4,(16u+r4),r0,6036128u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6036133u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6036134u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6036135u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6036141u,6036136u);r4=p;pc=t;goto out;}
L5c1aad:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6036148u,6036143u);r4=p;pc=t;goto out;}
L5c1ab4:steps+=7;
r2=LD(u32,4,(40u+r4),6036148u);
r1=r0;
r0=LD(u32,4,(0u+r2),6036154u);
r2=LD(u32,4,(88u+r4),6036156u);
{u32 x=r1,y=(LD(u32,4,(96u+r4),6036160u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L5c1d96;
L5c1acc:steps+=2;
{u32 x=LD(u32,4,(28u+r4),6036172u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5c2064;
L5c1ad7:steps+=23;
r0=LD(u32,4,(120u+r4),6036183u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(112u+r4),r0,6036188u);
r0=LD(u32,4,(128u+r4),6036192u);
ST(u32,4,(116u+r4),r2,6036199u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(104u+r4),r0,6036204u);
r0=LD(u32,4,(124u+r4),6036208u);
ST(u32,4,(108u+r4),r2,6036212u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(72u+r4),r0,6036217u);
r0=LD(u32,4,(160u+r4),6036221u);
ST(u32,4,(76u+r4),r2,6036228u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(48u+r4),r0,6036233u);
r0=LD(u32,4,(184u+r4),6036237u);
ST(u32,4,(52u+r4),r2,6036244u);
r2=(0u+(r0<<2));
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=(65535u+r7);
ST(u32,4,(96u+r4),r2,6036267u);
ST(u32,4,(24u+r4),r1,6036271u);
ST(u32,4,(32u+r4),r0,6036275u);
L5c1b37:steps+=15;
r0=LD(u32,4,(32u+r4),6036279u);
r1=LD(u32,4,(116u+r4),6036283u);
{u32 x=LD(u32,4,(28u+r4),6036287u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,6036287u);}
{u32 x=r0,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(36u+r4),r0,6036297u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6036304u);r4=p;}
r3=r0;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6036307u);r4=p;}
ST(u32,4,(164u+r4),r2,6036308u);
r2=LD(u32,4,(120u+r4),6036315u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6036319u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6036320u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6036326u,6036321u);r4=p;pc=t;goto out;}
L5c1b66:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6036333u,6036328u);r4=p;pc=t;goto out;}
L5c1b6d:steps+=11;
r1=LD(u32,4,(108u+r4),6036333u);
r2=LD(u32,4,(104u+r4),6036337u);
r6=r0;
r0=LD(u32,4,(156u+r4),6036343u);
{u32 x=r6,y=(LD(u32,4,(68u+r4),6036350u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6036354u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6036355u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6036356u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6036357u);r4=p;}
ST(u32,4,(36u+r4),r6,6036358u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6036367u,6036362u);r4=p;pc=t;goto out;}
L5c1b8f:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6036374u,6036369u);r4=p;pc=t;goto out;}
L5c1b96:steps+=10;
{u32 x=r0,y=(LD(u32,4,(84u+r4),6036374u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(76u+r4),6036378u);
r2=LD(u32,4,(72u+r4),6036382u);
ST(u32,4,(100u+r4),r0,6036386u);
r0=LD(u32,4,(156u+r4),6036390u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6036397u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6036398u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6036399u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6036400u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6036406u,6036401u);r4=p;pc=t;goto out;}
L5c1bb6:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6036413u,6036408u);r4=p;pc=t;goto out;}
L5c1bbd:steps+=10;
{u32 x=r0,y=(LD(u32,4,(64u+r4),6036413u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(52u+r4),6036417u);
r2=LD(u32,4,(48u+r4),6036421u);
ST(u32,4,(16u+r4),r0,6036425u);
r0=LD(u32,4,(156u+r4),6036429u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6036436u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6036437u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6036438u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6036439u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6036445u,6036440u);r4=p;pc=t;goto out;}
L5c1bdd:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6036452u,6036447u);r4=p;pc=t;goto out;}
L5c1be4:steps+=14;
r3=LD(u32,4,(24u+r4),6036452u);
r2=LD(u32,4,(136u+r4),6036456u);
r1=r0;
r0=LD(u32,4,(36u+r4),6036465u);
{u32 x=r1,y=(LD(u32,4,(60u+r4),6036469u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(LD(u32,4,(36u+r4),6036479u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(16u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(0u+r2+(r0<<2));
ST(u32,4,(44u+r4),r1,6036494u);
ST(u32,4,(144u+r4),r0,6036498u);
if(((sf^of)|zf))goto L5c1d36;
L5c1c1f:steps+=1;

L5c1c20:steps+=3;
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(15728640u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5c1c5e;
L5c1c2b:steps+=13;
r0=LD(u32,4,(16u+r4),6036523u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r2=(r2&4294902015u)|((((u32)(LD(u8,1,(46u+r4),6036529u)))<<8)&65280u);
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=LD(u32,4,(100u+r4),6036540u);
{u32 x=r0,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=LD(u32,4,(144u+r4),6036554u);
{u32 x=r2,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(0u+r0),r2,6036567u);
goto L5c1d00;
L5c1c5e:steps+=2;
{u32 x=r6,y=(524288u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5c1d00;
L5c1c6a:steps+=39;
r2=LD(u32,4,(100u+r4),6036586u);
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r2,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(16u+r4),6036601u);
r0=r6;
r6=LD(u32,4,(144u+r4),6036607u);
r6=LD(u32,4,(0u+r6),6036614u);
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r7=255u;
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=r6;
{u32 x=r0,y=(4294902015u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
ST(u32,4,(36u+r4),r7,6036648u);
r7=r6;
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(36u+r4),6036660u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r6,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(LD(u32,4,(36u+r4),6036671u));cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r0,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=LD(u32,4,(56u+r4),6036678u);
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=LD(u32,4,(20u+r4),6036701u);
{u32 x=r2,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(144u+r4),6036718u);
{u32 x=r0,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(0u+r1),r0,6036730u);
r1=LD(u32,4,(44u+r4),6036732u);
L5c1d00:steps+=11;
{u32 x=r6,y=(LD(u32,4,(120u+r4),6036736u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=LD(u32,4,(128u+r4),6036740u);
r0=LD(u32,4,(124u+r4),6036747u);
{u32 x=r1,y=(LD(u32,4,(160u+r4),6036751u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(144u+r4),6036758u),y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(144u+r4),z,6036758u);}
{u32 x=LD(u32,4,(100u+r4),6036766u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(100u+r4),z,6036766u);}
{u32 x=LD(u32,4,(16u+r4),6036770u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,6036770u);}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r6,6036776u);
ST(u32,4,(44u+r4),r1,6036780u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=6036512u;goto out_flags;}goto L5c1c20;}
L5c1d36:steps+=18;
r0=LD(u32,4,(180u+r4),6036790u);
{u32 x=LD(u32,4,(32u+r4),6036797u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(32u+r4),z,6036797u);}
r1=LD(u32,4,(12u+r4),6036801u);
r2=LD(u32,4,(96u+r4),6036805u);
{u32 x=LD(u32,4,(24u+r4),6036809u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,6036809u);}
{u32 x=LD(u32,4,(136u+r4),6036813u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(136u+r4),z,6036813u);}
r1=LD(u32,4,(172u+r4),6036820u);
r2=LD(u32,4,(188u+r4),6036827u);
{u32 x=LD(u32,4,(84u+r4),6036834u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(84u+r4),z,6036834u);}
{u32 x=LD(u32,4,(64u+r4),6036838u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(64u+r4),z,6036838u);}
{u32 x=r7,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=LD(u32,4,(176u+r4),6036844u);
{u32 x=LD(u32,4,(68u+r4),6036851u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r4),z,6036851u);}
r0=LD(u32,4,(192u+r4),6036855u);
{u32 x=LD(u32,4,(60u+r4),6036862u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r4),z,6036862u);}
{u32 x=LD(u32,4,(28u+r4),6036866u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(56u+r4),r7,6036871u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=6036279u;goto out_flags;}goto L5c1b37;}
L5c1d91:steps+=1;
goto L5c2064;
L5c1d96:steps+=1;
if(((sf^of)|zf))goto L5c2064;
L5c1d9c:steps+=2;
{u32 x=LD(u32,4,(28u+r4),6036892u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5c2064;
L5c1da7:steps+=21;
r0=LD(u32,4,(120u+r4),6036903u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(112u+r4),r0,6036908u);
r0=LD(u32,4,(128u+r4),6036912u);
ST(u32,4,(116u+r4),r2,6036919u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(104u+r4),r0,6036924u);
r0=LD(u32,4,(124u+r4),6036928u);
ST(u32,4,(108u+r4),r2,6036932u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(72u+r4),r0,6036937u);
r0=LD(u32,4,(160u+r4),6036941u);
ST(u32,4,(76u+r4),r2,6036948u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(52u+r4),r2,6036953u);
r2=(65535u+r7);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(48u+r4),r0,6036969u);
ST(u32,4,(32u+r4),r2,6036973u);
ST(u32,4,(44u+r4),r1,6036977u);
goto L5c1e00;
L5c1e00:steps+=16;
r0=LD(u32,4,(44u+r4),6036992u);
r1=LD(u32,4,(112u+r4),6036996u);
{u32 x=LD(u32,4,(28u+r4),6037000u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,6037000u);}
{u32 x=r0,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(20u+r4),r0,6037010u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r7=r2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6037019u);r4=p;}
r3=r0;
r0=LD(u32,4,(120u+r4),6037022u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6037026u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6037027u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6037028u);r4=p;}
ST(u32,4,(172u+r4),r7,6037029u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6037041u,6037036u);r4=p;pc=t;goto out;}
L5c1e31:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6037048u,6037043u);r4=p;pc=t;goto out;}
L5c1e38:steps+=10;
r2=LD(u32,4,(108u+r4),6037048u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6037052u);r4=p;}
r6=r0;
r0=LD(u32,4,(108u+r4),6037055u);
{u32 x=r6,y=(LD(u32,4,(72u+r4),6037059u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6037063u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6037064u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6037065u);r4=p;}
ST(u32,4,(52u+r4),r6,6037066u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6037075u,6037070u);r4=p;pc=t;goto out;}
L5c1e53:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6037082u,6037077u);r4=p;pc=t;goto out;}
L5c1e5a:steps+=11;
r1=LD(u32,4,(156u+r4),6037082u);
r2=LD(u32,4,(76u+r4),6037089u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6037093u);r4=p;}
r7=r0;
r0=LD(u32,4,(76u+r4),6037096u);
{u32 x=r7,y=(LD(u32,4,(88u+r4),6037100u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6037104u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6037105u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6037106u);r4=p;}
ST(u32,4,(116u+r4),r7,6037107u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6037116u,6037111u);r4=p;pc=t;goto out;}
L5c1e7c:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6037123u,6037118u);r4=p;pc=t;goto out;}
L5c1e83:steps+=10;
r1=LD(u32,4,(156u+r4),6037123u);
{u32 x=r0,y=(LD(u32,4,(64u+r4),6037130u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(52u+r4),6037134u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6037138u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6037139u);r4=p;}
ST(u32,4,(24u+r4),r0,6037140u);
r0=LD(u32,4,(56u+r4),6037144u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6037148u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6037149u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6037155u,6037150u);r4=p;pc=t;goto out;}
L5c1ea3:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6037162u,6037157u);r4=p;pc=t;goto out;}
L5c1eaa:steps+=15;
r3=LD(u32,4,(32u+r4),6037162u);
r1=r2;
r1=LD(u32,4,(136u+r4),6037168u);
r2=r0;
r0=LD(u32,4,(20u+r4),6037177u);
{u32 x=r2,y=(LD(u32,4,(60u+r4),6037181u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r3,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(LD(u32,4,(20u+r4),6037191u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(16u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(0u+r1+(r0<<2));
ST(u32,4,(24u+r4),r2,6037206u);
ST(u32,4,(144u+r4),r0,6037210u);
if(((sf^of)|zf))goto L5c2000;
L5c1ee7:steps+=1;
goto L5c1ef0;
L5c1ef0:steps+=3;
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(15728640u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5c1f2c;
L5c1efb:steps+=13;
r0=LD(u32,4,(16u+r4),6037243u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r1=(r1&4294902015u)|((((u32)(LD(u8,1,(26u+r4),6037249u)))<<8)&65280u);
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=r7;
{u32 x=r0,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(144u+r4),6037272u);
{u32 x=r1,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r0),r1,6037285u);
goto L5c1fca;
L5c1f2c:steps+=2;
{u32 x=r6,y=(524288u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5c1fca;
L5c1f38:steps+=38;
r1=LD(u32,4,(16u+r4),6037304u);
{u32 x=r7,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(16u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=r6;
r6=LD(u32,4,(144u+r4),6037321u);
r6=LD(u32,4,(0u+r6),6037328u);
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r7=255u;
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=r6;
{u32 x=r0,y=(4294902015u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
ST(u32,4,(20u+r4),r7,6037362u);
r7=r6;
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(20u+r4),6037374u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r6,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(LD(u32,4,(20u+r4),6037385u));cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r0,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=LD(u32,4,(100u+r4),6037392u);
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r0,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=LD(u32,4,(36u+r4),6037409u);
{u32 x=r2,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=LD(u32,4,(24u+r4),6037427u);
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(144u+r4),6037436u);
{u32 x=r0,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(0u+r1),r0,6037448u);
L5c1fca:steps+=11;
{u32 x=r6,y=(LD(u32,4,(120u+r4),6037450u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(LD(u32,4,(128u+r4),6037454u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=LD(u32,4,(124u+r4),6037461u);
{u32 x=r2,y=(LD(u32,4,(160u+r4),6037465u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u32,4,(144u+r4),6037472u),y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(144u+r4),z,6037472u);}
{u32 x=LD(u32,4,(16u+r4),6037480u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,6037480u);}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(36u+r4),r6,6037486u);
ST(u32,4,(100u+r4),r7,6037490u);
ST(u32,4,(24u+r4),r2,6037494u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=6037232u;goto out_flags;}goto L5c1ef0;}
L5c2000:steps+=20;
r0=LD(u32,4,(180u+r4),6037504u);
{u32 x=LD(u32,4,(56u+r4),6037511u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(56u+r4),z,6037511u);}
{u32 x=LD(u32,4,(32u+r4),6037515u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(32u+r4),z,6037515u);}
r0=LD(u32,4,(184u+r4),6037519u);
r1=LD(u32,4,(12u+r4),6037526u);
r2=LD(u32,4,(176u+r4),6037530u);
{u32 x=LD(u32,4,(44u+r4),6037537u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(44u+r4),z,6037537u);}
{u32 x=LD(u32,4,(68u+r4),6037541u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r4),z,6037541u);}
r1=LD(u32,4,(188u+r4),6037545u);
r2=LD(u32,4,(192u+r4),6037552u);
{u32 x=LD(u32,4,(64u+r4),6037559u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(64u+r4),z,6037559u);}
{u32 x=LD(u32,4,(60u+r4),6037563u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r4),z,6037563u);}
r7=LD(u32,4,(56u+r4),6037567u);
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(136u+r4),6037575u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(136u+r4),z,6037575u);}
r0=LD(u32,4,(172u+r4),6037582u);
{u32 x=LD(u32,4,(84u+r4),6037589u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(84u+r4),z,6037589u);}
{u32 x=LD(u32,4,(28u+r4),6037593u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=6036992u;goto out_flags;}goto L5c1e00;}
L5c2064:steps+=4;
r0=LD(u32,4,(196u+r4),6037604u);
{u32 x=r0,y=(LD(u32,4,(92u+r4),6037611u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(28u+r4),r0,6037615u);
if(zf)goto L5c266a;
L5c2079:steps+=13;
r0=LD(u32,4,(40u+r4),6037625u);
r1=LD(u32,4,(4u+r0),6037629u);
r6=LD(u32,4,(0u+r0),6037632u);
r3=LD(u32,4,(132u+r4),6037634u);
r0=LD(u32,4,(4u+r3),6037641u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6037647u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6037648u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,6037649u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6037654u);r4=p;}
ST(u32,4,(28u+r4),r1,6037656u);
{u32 t=7670400u,p=r4-4;ST(u32,4,p,6037665u,6037660u);r4=p;pc=t;goto out;}
L5c20a1:steps+=12;
r1=r0;
r0=r2;
ST(u32,4,(196u+r4),r0,6037669u);
r0=LD(u32,4,(0u+r3),6037676u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6037681u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6037682u);r4=p;}
r0=LD(u32,4,(204u+r4),6037683u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6037690u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6037691u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6037697u,6037692u);r4=p;pc=t;goto out;}
L5c20c1:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6037704u,6037699u);r4=p;pc=t;goto out;}
L5c20c8:steps+=8;
r1=r0;
r0=LD(u32,4,(92u+r4),6037706u);
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(12u+r4),6037713u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(44u+r4),r1,6037717u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6037721u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6037721u;}LOAD_REGS;LOAD_FLAGS;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6037730u,6037725u);r4=p;pc=t;goto out;}
L5c20e2:steps+=5;
r1=r0;
r0=LD(u32,4,(88u+r4),6037732u);
{u32 x=r1,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L5c23a8;
L5c20f2:steps+=2;
{u32 x=LD(u32,4,(28u+r4),6037746u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5c266a;
L5c20fd:steps+=24;
r0=LD(u32,4,(120u+r4),6037757u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(112u+r4),r0,6037762u);
r0=LD(u32,4,(128u+r4),6037766u);
ST(u32,4,(116u+r4),r2,6037773u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(104u+r4),r0,6037778u);
r0=LD(u32,4,(124u+r4),6037782u);
ST(u32,4,(108u+r4),r2,6037786u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(72u+r4),r0,6037791u);
r0=LD(u32,4,(160u+r4),6037795u);
ST(u32,4,(76u+r4),r2,6037802u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(52u+r4),r2,6037813u);
r2=LD(u32,4,(184u+r4),6037817u);
ST(u32,4,(48u+r4),r0,6037824u);
ST(u32,4,(24u+r4),r1,6037828u);
r0=(0u+(r2<<2));
r1=(65535u+r7);
ST(u32,4,(96u+r4),r0,6037845u);
ST(u32,4,(92u+r4),r1,6037849u);
goto L5c2164;
L5c2160:steps+=1;
r7=LD(u32,4,(56u+r4),6037856u);
L5c2164:steps+=16;
r0=LD(u32,4,(92u+r4),6037860u);
{u32 x=LD(u32,4,(28u+r4),6037864u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,6037864u);}
{u32 x=r0,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(12u+r4),r0,6037874u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r3=r2;
r2=LD(u32,4,(116u+r4),6037883u);
r6=r0;
r0=LD(u32,4,(112u+r4),6037889u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6037893u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6037894u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6037895u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6037896u);r4=p;}
ST(u32,4,(172u+r4),r3,6037897u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6037909u,6037904u);r4=p;pc=t;goto out;}
L5c2195:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6037916u,6037911u);r4=p;pc=t;goto out;}
L5c219c:steps+=10;
r1=LD(u32,4,(108u+r4),6037916u);
r2=LD(u32,4,(104u+r4),6037920u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6037924u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6037925u);r4=p;}
r7=r0;
{u32 x=r7,y=(LD(u32,4,(76u+r4),6037928u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6037932u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6037933u);r4=p;}
ST(u32,4,(52u+r4),r7,6037934u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6037943u,6037938u);r4=p;pc=t;goto out;}
L5c21b7:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6037950u,6037945u);r4=p;pc=t;goto out;}
L5c21be:steps+=11;
r1=LD(u32,4,(72u+r4),6037950u);
r2=LD(u32,4,(156u+r4),6037954u);
r3=r0;
r0=LD(u32,4,(76u+r4),6037963u);
{u32 x=r3,y=(LD(u32,4,(84u+r4),6037967u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6037971u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6037972u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6037973u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6037974u);r4=p;}
ST(u32,4,(48u+r4),r3,6037975u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6037984u,6037979u);r4=p;pc=t;goto out;}
L5c21e0:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6037991u,6037986u);r4=p;pc=t;goto out;}
L5c21e7:steps+=10;
{u32 x=r0,y=(LD(u32,4,(64u+r4),6037991u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(52u+r4),6037995u);
r2=LD(u32,4,(48u+r4),6037999u);
ST(u32,4,(16u+r4),r0,6038003u);
r0=LD(u32,4,(156u+r4),6038007u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6038014u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6038015u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6038016u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6038017u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6038023u,6038018u);r4=p;pc=t;goto out;}
L5c2207:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6038030u,6038025u);r4=p;pc=t;goto out;}
L5c220e:steps+=14;
r2=LD(u32,4,(136u+r4),6038030u);
r1=r0;
r0=LD(u32,4,(12u+r4),6038039u);
{u32 x=r1,y=(LD(u32,4,(60u+r4),6038043u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r6=(0u+r2+(r0<<2));
r0=LD(u32,4,(24u+r4),6038053u);
{u32 x=r0,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(12u+r4),6038062u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(88u+r4),r1,6038066u);
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r6,6038075u);
if(((sf^of)|zf))goto L5c2348;
L5c2245:steps+=3;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(15728640u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5c227c;
L5c2250:steps+=12;
r2=LD(u32,4,(16u+r4),6038096u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r1=(r1&4294902015u)|((((u32)(LD(u8,1,(90u+r4),6038102u)))<<8)&65280u);
{u32 x=r2,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=r3;
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r2,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r6),r1,6038133u);
goto L5c230f;
L5c227c:steps+=2;
{u32 x=r7,y=(524288u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5c230f;
L5c2288:steps+=36;
r6=LD(u32,4,(0u+r6),6038152u);
r2=r3;
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r2,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(16u+r4),6038170u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r3=255u;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r7=r6;
{u32 x=r7,y=(4294902015u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
ST(u32,4,(12u+r4),r3,6038204u);
r3=r6;
{u32 x=r3,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(LD(u32,4,(12u+r4),6038216u));cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r6,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(LD(u32,4,(12u+r4),6038227u));cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r7,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r3=LD(u32,4,(32u+r4),6038234u);
{u32 x=r7,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r7,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r6=LD(u32,4,(20u+r4),6038249u);
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(0u+r6),r7,6038281u);
r7=LD(u32,4,(36u+r4),6038283u);
L5c230f:steps+=13;
r1=LD(u32,4,(124u+r4),6038287u);
{u32 x=LD(u32,4,(16u+r4),6038291u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,6038291u);}
r1=LD(u32,4,(88u+r4),6038295u);
{u32 x=r7,y=(LD(u32,4,(120u+r4),6038299u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,y=(LD(u32,4,(128u+r4),6038303u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,y=(LD(u32,4,(160u+r4),6038310u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r6,6038322u);
ST(u32,4,(36u+r4),r7,6038326u);
ST(u32,4,(32u+r4),r3,6038330u);
ST(u32,4,(88u+r4),r1,6038334u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=6038085u;goto out_flags;}goto L5c2245;}
L5c2348:steps+=17;
r0=LD(u32,4,(180u+r4),6038344u);
{u32 x=LD(u32,4,(56u+r4),6038351u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(56u+r4),z,6038351u);}
{u32 x=LD(u32,4,(92u+r4),6038355u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(92u+r4),z,6038355u);}
r2=LD(u32,4,(44u+r4),6038359u);
r0=LD(u32,4,(96u+r4),6038363u);
r1=LD(u32,4,(176u+r4),6038367u);
{u32 x=LD(u32,4,(24u+r4),6038374u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,6038374u);}
{u32 x=LD(u32,4,(136u+r4),6038378u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(136u+r4),z,6038378u);}
{u32 x=LD(u32,4,(68u+r4),6038385u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r4),z,6038385u);}
r2=LD(u32,4,(172u+r4),6038389u);
r0=LD(u32,4,(188u+r4),6038396u);
r1=LD(u32,4,(192u+r4),6038403u);
{u32 x=LD(u32,4,(84u+r4),6038410u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(84u+r4),z,6038410u);}
{u32 x=LD(u32,4,(64u+r4),6038414u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(64u+r4),z,6038414u);}
{u32 x=LD(u32,4,(60u+r4),6038418u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r4),z,6038418u);}
{u32 x=LD(u32,4,(28u+r4),6038422u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=6037856u;goto out_flags;}goto L5c2160;}
L5c23a1:steps+=6;
{u32 x=LD(u32,4,r4,6038433u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6038434u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6038435u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6038438u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6038439u);r4+=4;goto out;}
L5c23a8:steps+=1;
if(((sf^of)|zf))goto L5c266a;
L5c23ae:steps+=2;
{u32 x=LD(u32,4,(28u+r4),6038446u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5c266a;
L5c23b9:steps+=24;
r0=LD(u32,4,(120u+r4),6038457u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(112u+r4),r0,6038462u);
r0=LD(u32,4,(128u+r4),6038466u);
ST(u32,4,(116u+r4),r2,6038473u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(104u+r4),r0,6038478u);
r0=LD(u32,4,(124u+r4),6038482u);
ST(u32,4,(108u+r4),r2,6038486u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(72u+r4),r0,6038491u);
r0=LD(u32,4,(160u+r4),6038495u);
ST(u32,4,(76u+r4),r2,6038502u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(52u+r4),r2,6038507u);
r2=LD(u32,4,(184u+r4),6038511u);
ST(u32,4,(48u+r4),r0,6038518u);
r0=(0u+(r2<<2));
r2=(65535u+r7);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(96u+r4),r0,6038541u);
ST(u32,4,(92u+r4),r2,6038545u);
ST(u32,4,(24u+r4),r1,6038549u);
goto L5c2424;
L5c2420:steps+=1;
r7=LD(u32,4,(56u+r4),6038560u);
L5c2424:steps+=16;
r0=LD(u32,4,(24u+r4),6038564u);
r1=LD(u32,4,(112u+r4),6038568u);
{u32 x=LD(u32,4,(28u+r4),6038572u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,6038572u);}
{u32 x=r0,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(12u+r4),r0,6038582u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r6=r0;
r0=LD(u32,4,(116u+r4),6038591u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6038595u);r4=p;}
r3=r2;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6038598u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6038599u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6038600u);r4=p;}
ST(u32,4,(172u+r4),r3,6038601u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6038613u,6038608u);r4=p;pc=t;goto out;}
L5c2455:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6038620u,6038615u);r4=p;pc=t;goto out;}
L5c245c:steps+=10;
r2=LD(u32,4,(108u+r4),6038620u);
r7=r0;
r0=LD(u32,4,(104u+r4),6038626u);
{u32 x=r7,y=(LD(u32,4,(68u+r4),6038630u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6038634u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6038635u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6038636u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6038637u);r4=p;}
ST(u32,4,(52u+r4),r7,6038638u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6038647u,6038642u);r4=p;pc=t;goto out;}
L5c2477:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6038654u,6038649u);r4=p;pc=t;goto out;}
L5c247e:steps+=11;
r1=LD(u32,4,(76u+r4),6038654u);
r2=LD(u32,4,(72u+r4),6038658u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6038662u);r4=p;}
r3=r0;
r0=LD(u32,4,(160u+r4),6038665u);
{u32 x=r3,y=(LD(u32,4,(88u+r4),6038672u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6038676u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6038677u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6038678u);r4=p;}
ST(u32,4,(48u+r4),r3,6038679u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6038688u,6038683u);r4=p;pc=t;goto out;}
L5c24a0:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6038695u,6038690u);r4=p;pc=t;goto out;}
L5c24a7:steps+=10;
{u32 x=r0,y=(LD(u32,4,(64u+r4),6038695u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(52u+r4),6038699u);
r2=LD(u32,4,(48u+r4),6038703u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6038707u);r4=p;}
ST(u32,4,(20u+r4),r0,6038708u);
r0=LD(u32,4,(160u+r4),6038712u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6038719u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6038720u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6038721u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6038727u,6038722u);r4=p;pc=t;goto out;}
L5c24c7:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6038734u,6038729u);r4=p;pc=t;goto out;}
L5c24ce:steps+=15;
r1=r2;
r1=LD(u32,4,(136u+r4),6038736u);
r2=r0;
r0=LD(u32,4,(12u+r4),6038745u);
{u32 x=r2,y=(LD(u32,4,(60u+r4),6038749u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r6=(0u+r1+(r0<<2));
r0=LD(u32,4,(92u+r4),6038759u);
{u32 x=r0,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(12u+r4),6038768u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(88u+r4),r2,6038772u);
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r6,6038781u);
if(((sf^of)|zf))goto L5c2611;
L5c2507:steps+=1;
goto L5c2510;
L5c2510:steps+=3;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(15728640u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5c2547;
L5c251b:steps+=12;
r1=LD(u32,4,(16u+r4),6038811u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r2=(r2&4294902015u)|((((u32)(LD(u8,1,(90u+r4),6038817u)))<<8)&65280u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r3;
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r1,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(0u+r6),r2,6038848u);
goto L5c25d8;
L5c2547:steps+=2;
{u32 x=r7,y=(524288u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5c25d8;
L5c2553:steps+=35;
r6=LD(u32,4,(0u+r6),6038867u);
r1=LD(u32,4,(16u+r4),6038869u);
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r3,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(16u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r3=255u;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r7=r6;
{u32 x=r7,y=(4294902015u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
ST(u32,4,(12u+r4),r3,6038917u);
r3=r6;
{u32 x=r3,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(LD(u32,4,(12u+r4),6038929u));cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r6,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(LD(u32,4,(12u+r4),6038940u));cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r7,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r3=LD(u32,4,(32u+r4),6038947u);
{u32 x=r7,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r7,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r6=LD(u32,4,(20u+r4),6038962u);
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(0u+r6),r7,6038994u);
r7=LD(u32,4,(36u+r4),6038996u);
L5c25d8:steps+=13;
r2=LD(u32,4,(124u+r4),6039000u);
{u32 x=LD(u32,4,(16u+r4),6039004u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,6039004u);}
r2=LD(u32,4,(88u+r4),6039008u);
{u32 x=r7,y=(LD(u32,4,(120u+r4),6039012u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,y=(LD(u32,4,(128u+r4),6039016u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r2,y=(LD(u32,4,(160u+r4),6039023u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r6,6039035u);
ST(u32,4,(36u+r4),r7,6039039u);
ST(u32,4,(32u+r4),r3,6039043u);
ST(u32,4,(88u+r4),r2,6039047u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=6038800u;goto out_flags;}goto L5c2510;}
L5c2611:steps+=17;
r0=LD(u32,4,(180u+r4),6039057u);
{u32 x=LD(u32,4,(56u+r4),6039064u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(56u+r4),z,6039064u);}
{u32 x=LD(u32,4,(92u+r4),6039068u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(92u+r4),z,6039068u);}
r0=LD(u32,4,(44u+r4),6039072u);
r1=LD(u32,4,(96u+r4),6039076u);
r2=LD(u32,4,(176u+r4),6039080u);
{u32 x=LD(u32,4,(24u+r4),6039087u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,6039087u);}
{u32 x=LD(u32,4,(136u+r4),6039091u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(136u+r4),z,6039091u);}
{u32 x=LD(u32,4,(68u+r4),6039098u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r4),z,6039098u);}
r0=LD(u32,4,(172u+r4),6039102u);
r1=LD(u32,4,(188u+r4),6039109u);
r2=LD(u32,4,(192u+r4),6039116u);
{u32 x=LD(u32,4,(84u+r4),6039123u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(84u+r4),z,6039123u);}
{u32 x=LD(u32,4,(64u+r4),6039127u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(64u+r4),z,6039127u);}
{u32 x=LD(u32,4,(60u+r4),6039131u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r4),z,6039131u);}
{u32 x=LD(u32,4,(28u+r4),6039135u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=6038560u;goto out_flags;}goto L5c2420;}
L5c266a:steps+=6;
{u32 x=LD(u32,4,r4,6039146u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6039147u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6039148u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6039151u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6039152u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5c2680(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6039168u:goto L5c2680;
case 6039226u:goto L5c26ba;
case 6039234u:goto L5c26c2;
case 6039242u:goto L5c26ca;
case 6039262u:goto L5c26de;
case 6039270u:goto L5c26e6;
case 6039280u:goto L5c26f0;
case 6039323u:goto L5c271b;
case 6039359u:goto L5c273f;
case 6039390u:goto L5c275e;
case 6039397u:goto L5c2765;
case 6039427u:goto L5c2783;
case 6039434u:goto L5c278a;
case 6039464u:goto L5c27a8;
case 6039471u:goto L5c27af;
case 6039501u:goto L5c27cd;
case 6039508u:goto L5c27d4;
case 6039538u:goto L5c27f2;
case 6039545u:goto L5c27f9;
case 6039597u:goto L5c282d;
case 6039604u:goto L5c2834;
case 6039630u:goto L5c284e;
case 6039665u:goto L5c2871;
case 6039672u:goto L5c2878;
case 6039728u:goto L5c28b0;
case 6039735u:goto L5c28b7;
case 6039789u:goto L5c28ed;
case 6039796u:goto L5c28f4;
case 6039850u:goto L5c292a;
case 6039857u:goto L5c2931;
case 6039911u:goto L5c2967;
case 6039918u:goto L5c296e;
case 6039947u:goto L5c298b;
case 6039976u:goto L5c29a8;
case 6039983u:goto L5c29af;
case 6040029u:goto L5c29dd;
case 6040036u:goto L5c29e4;
case 6040070u:goto L5c2a06;
case 6040077u:goto L5c2a0d;
case 6040123u:goto L5c2a3b;
case 6040130u:goto L5c2a42;
case 6040164u:goto L5c2a64;
case 6040171u:goto L5c2a6b;
case 6040217u:goto L5c2a99;
case 6040224u:goto L5c2aa0;
case 6040258u:goto L5c2ac2;
case 6040265u:goto L5c2ac9;
case 6040311u:goto L5c2af7;
case 6040318u:goto L5c2afe;
case 6040368u:goto L5c2b30;
case 6040403u:goto L5c2b53;
case 6040416u:goto L5c2b60;
case 6040423u:goto L5c2b67;
case 6040445u:goto L5c2b7d;
case 6040452u:goto L5c2b84;
case 6040476u:goto L5c2b9c;
case 6040487u:goto L5c2ba7;
case 6040583u:goto L5c2c07;
case 6040630u:goto L5c2c36;
case 6040637u:goto L5c2c3d;
case 6040671u:goto L5c2c5f;
case 6040678u:goto L5c2c66;
case 6040710u:goto L5c2c86;
case 6040717u:goto L5c2c8d;
case 6040749u:goto L5c2cad;
case 6040756u:goto L5c2cb4;
case 6040815u:goto L5c2cef;
case 6040816u:goto L5c2cf0;
case 6040827u:goto L5c2cfb;
case 6040878u:goto L5c2d2e;
case 6040890u:goto L5c2d3a;
case 6041040u:goto L5c2dd0;
case 6041094u:goto L5c2e06;
case 6041134u:goto L5c2e2e;
case 6041185u:goto L5c2e61;
case 6041190u:goto L5c2e66;
case 6041196u:goto L5c2e6c;
case 6041207u:goto L5c2e77;
case 6041296u:goto L5c2ed0;
case 6041345u:goto L5c2f01;
case 6041352u:goto L5c2f08;
case 6041379u:goto L5c2f23;
case 6041386u:goto L5c2f2a;
case 6041420u:goto L5c2f4c;
case 6041427u:goto L5c2f53;
case 6041459u:goto L5c2f73;
case 6041466u:goto L5c2f7a;
case 6041527u:goto L5c2fb7;
case 6041536u:goto L5c2fc0;
case 6041547u:goto L5c2fcb;
case 6041596u:goto L5c2ffc;
case 6041608u:goto L5c3008;
case 6041754u:goto L5c309a;
case 6041808u:goto L5c30d0;
case 6041908u:goto L5c3134;
case 6041929u:goto L5c3149;
case 6041969u:goto L5c3171;
case 6042001u:goto L5c3191;
case 6042008u:goto L5c3198;
case 6042034u:goto L5c31b2;
case 6042050u:goto L5c31c2;
case 6042061u:goto L5c31cd;
case 6042160u:goto L5c3230;
case 6042164u:goto L5c3234;
case 6042213u:goto L5c3265;
case 6042220u:goto L5c326c;
case 6042247u:goto L5c3287;
case 6042254u:goto L5c328e;
case 6042288u:goto L5c32b0;
case 6042295u:goto L5c32b7;
case 6042327u:goto L5c32d7;
case 6042334u:goto L5c32de;
case 6042389u:goto L5c3315;
case 6042400u:goto L5c3320;
case 6042444u:goto L5c334c;
case 6042456u:goto L5c3358;
case 6042591u:goto L5c33df;
case 6042648u:goto L5c3418;
case 6042737u:goto L5c3471;
case 6042744u:goto L5c3478;
case 6042750u:goto L5c347e;
case 6042761u:goto L5c3489;
case 6042864u:goto L5c34f0;
case 6042868u:goto L5c34f4;
case 6042917u:goto L5c3525;
case 6042924u:goto L5c352c;
case 6042951u:goto L5c3547;
case 6042958u:goto L5c354e;
case 6042992u:goto L5c3570;
case 6042999u:goto L5c3577;
case 6043031u:goto L5c3597;
case 6043038u:goto L5c359e;
case 6043095u:goto L5c35d7;
case 6043104u:goto L5c35e0;
case 6043115u:goto L5c35eb;
case 6043159u:goto L5c3617;
case 6043171u:goto L5c3623;
case 6043304u:goto L5c36a8;
case 6043361u:goto L5c36e1;
case 6043450u:goto L5c373a;
default:goto out_flags;}
L5c2680:steps+=19;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6039168u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(188u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(16u+r5),6039180u);
{u32 k=(2u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6039186u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6039187u);r4=p;}
ST(u32,4,(180u+r4),r0,6039188u);
r0=LD(u32,4,(8u+r5),6039195u);
r2=LD(u32,4,(4u+r0),6039198u);
{u32 x=r2,y=(LD(u32,4,(36u+r0),6039201u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(32u+r0);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6039207u);r4=p;}
r7=(64u+r0);
r6=r0;
ST(u32,4,(40u+r4),r1,6039213u);
ST(u32,4,(132u+r4),r7,6039217u);
if(((sf^of)|zf))goto L5c26c2;
L5c26ba:steps+=3;
r6=r1;
ST(u32,4,(40u+r4),r0,6039228u);
r1=r0;
L5c26c2:steps+=3;
r0=LD(u32,4,(4u+r1),6039234u);
{u32 x=r0,y=(LD(u32,4,(4u+r7),6039237u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5c26de;
L5c26ca:steps+=4;
ST(u32,4,(132u+r4),r1,6039242u);
ST(u32,4,(40u+r4),r7,6039249u);
r1=r7;
r7=LD(u32,4,(132u+r4),6039255u);
L5c26de:steps+=3;
r2=LD(u32,4,(4u+r6),6039262u);
{u32 x=r2,y=(LD(u32,4,(4u+r1),6039265u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5c26f0;
L5c26e6:steps+=4;
r0=r6;
r6=r1;
ST(u32,4,(40u+r4),r0,6039274u);
r1=r0;
L5c26f0:steps+=10;
r0=LD(u32,4,(4u+r6),6039280u);
r2=(65535u+r0);
r0=LD(u32,4,(4u+r7),6039289u);
r7=(65535u+r0);
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(16u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r2,6039306u);
ST(u32,4,(196u+r4),r7,6039310u);
if(zf)goto L5c373a;
L5c271b:steps+=12;
r1=LD(u32,4,(4u+r1),6039323u);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(92u+r4),r1,6039335u);
r1=LD(u32,4,(4u+r6),6039339u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6039345u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6039346u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,6039347u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6039352u);r4=p;}
{u32 t=7670400u,p=r4-4;ST(u32,4,p,6039359u,6039354u);r4=p;pc=t;goto out;}
L5c273f:steps+=13;
r1=LD(u32,4,(0u+r6),6039359u);
r3=r0;
r0=LD(u32,4,(132u+r4),6039363u);
r0=LD(u32,4,(0u+r0),6039370u);
r7=r2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6039374u);r4=p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6039378u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6039379u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6039380u);r4=p;}
ST(u32,4,(112u+r4),r1,6039381u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6039390u,6039385u);r4=p;pc=t;goto out;}
L5c275e:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6039397u,6039392u);r4=p;pc=t;goto out;}
L5c2765:steps+=10;
r1=LD(u32,4,(132u+r4),6039397u);
ST(u32,4,(180u+r4),r0,6039404u);
r0=LD(u32,4,(8u+r1),6039411u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),6039414u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6039417u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6039419u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6039420u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6039421u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6039427u,6039422u);r4=p;pc=t;goto out;}
L5c2783:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6039434u,6039429u);r4=p;pc=t;goto out;}
L5c278a:steps+=10;
r2=LD(u32,4,(132u+r4),6039434u);
ST(u32,4,(176u+r4),r0,6039441u);
r0=LD(u32,4,(12u+r2),6039448u);
{u32 x=r0,y=(LD(u32,4,(12u+r6),6039451u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6039454u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6039456u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6039457u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6039458u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6039464u,6039459u);r4=p;pc=t;goto out;}
L5c27a8:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6039471u,6039466u);r4=p;pc=t;goto out;}
L5c27af:steps+=10;
ST(u32,4,(172u+r4),r0,6039471u);
r0=LD(u32,4,(132u+r4),6039478u);
r0=LD(u32,4,(16u+r0),6039485u);
{u32 x=r0,y=(LD(u32,4,(16u+r6),6039488u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6039491u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6039493u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6039494u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6039495u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6039501u,6039496u);r4=p;pc=t;goto out;}
L5c27cd:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6039508u,6039503u);r4=p;pc=t;goto out;}
L5c27d4:steps+=10;
r1=LD(u32,4,(132u+r4),6039508u);
ST(u32,4,(188u+r4),r0,6039515u);
r0=LD(u32,4,(20u+r1),6039522u);
{u32 x=r0,y=(LD(u32,4,(20u+r6),6039525u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6039528u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6039530u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6039531u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6039532u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6039538u,6039533u);r4=p;pc=t;goto out;}
L5c27f2:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6039545u,6039540u);r4=p;pc=t;goto out;}
L5c27f9:steps+=17;
r2=LD(u32,4,(40u+r4),6039545u);
ST(u32,4,(192u+r4),r0,6039549u);
r0=LD(u32,4,(4u+r2),6039556u);
{u32 x=r0,y=(LD(u32,4,(4u+r6),6039559u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r3=r0;
r0=LD(u32,4,(180u+r4),6039565u);
r1=r2;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6039574u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6039576u);r4=p;}
r7=r0;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6039579u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6039580u);r4=p;}
ST(u32,4,(124u+r4),r1,6039581u);
ST(u32,4,(172u+r4),r2,6039585u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6039597u,6039592u);r4=p;pc=t;goto out;}
L5c282d:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6039604u,6039599u);r4=p;pc=t;goto out;}
L5c2834:steps+=7;
{u32 x=r0,y=(LD(u32,4,(96u+r4),6039604u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(40u+r4),6039608u);
r1=LD(u32,4,(0u+r1),6039612u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(88u+r4),r0,6039616u);
ST(u32,4,(100u+r4),r1,6039620u);
if(zf)goto L5c373a;
L5c284e:steps+=12;
r0=LD(u32,4,(16u+r4),6039630u);
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(4u+r6),6039637u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6039641u);r4=p;}
ST(u32,4,(56u+r4),r2,6039642u);
r2=LD(u32,4,(160u+r4),6039646u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6039653u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6039654u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6039655u);r4=p;}
ST(u32,4,(64u+r4),r0,6039656u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6039665u,6039660u);r4=p;pc=t;goto out;}
L5c2871:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6039672u,6039667u);r4=p;pc=t;goto out;}
L5c2878:steps+=16;
r1=LD(u32,4,(8u+r6),6039672u);
ST(u32,4,(24u+r4),r1,6039675u);
r1=LD(u32,4,(52u+r4),6039679u);
r7=r0;
r0=LD(u32,4,(176u+r4),6039685u);
{u32 x=r7,y=(LD(u32,4,(96u+r4),6039692u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6039696u);r4=p;}
r1=LD(u32,4,(52u+r4),6039697u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6039702u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6039703u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6039704u);r4=p;}
ST(u32,4,(72u+r4),r7,6039705u);
ST(u32,4,(128u+r4),r0,6039709u);
ST(u32,4,(132u+r4),r2,6039716u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6039728u,6039723u);r4=p;pc=t;goto out;}
L5c28b0:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6039735u,6039730u);r4=p;pc=t;goto out;}
L5c28b7:steps+=15;
{u32 x=r0,y=(LD(u32,4,(24u+r4),6039735u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(12u+r6),6039739u);
ST(u32,4,(32u+r4),r1,6039742u);
r1=LD(u32,4,(52u+r4),6039746u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6039750u);r4=p;}
r1=LD(u32,4,(52u+r4),6039751u);
ST(u32,4,(72u+r4),r0,6039755u);
r0=LD(u32,4,(176u+r4),6039759u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6039767u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6039768u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6039769u);r4=p;}
ST(u32,4,(160u+r4),r0,6039770u);
ST(u32,4,(164u+r4),r2,6039777u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6039789u,6039784u);r4=p;pc=t;goto out;}
L5c28ed:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6039796u,6039791u);r4=p;pc=t;goto out;}
L5c28f4:steps+=15;
{u32 x=r0,y=(LD(u32,4,(32u+r4),6039796u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(16u+r6),6039800u);
ST(u32,4,(44u+r4),r1,6039803u);
r1=LD(u32,4,(52u+r4),6039807u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6039811u);r4=p;}
r1=LD(u32,4,(52u+r4),6039812u);
ST(u32,4,(88u+r4),r0,6039816u);
r0=LD(u32,4,(192u+r4),6039820u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6039828u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6039829u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6039830u);r4=p;}
ST(u32,4,(176u+r4),r0,6039831u);
ST(u32,4,(180u+r4),r2,6039838u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6039850u,6039845u);r4=p;pc=t;goto out;}
L5c292a:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6039857u,6039852u);r4=p;pc=t;goto out;}
L5c2931:steps+=15;
{u32 x=r0,y=(LD(u32,4,(44u+r4),6039857u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(52u+r4),6039861u);
r6=LD(u32,4,(20u+r6),6039865u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6039868u);r4=p;}
r1=LD(u32,4,(52u+r4),6039869u);
ST(u32,4,(68u+r4),r0,6039873u);
r0=LD(u32,4,(196u+r4),6039877u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6039885u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6039886u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6039887u);r4=p;}
ST(u32,4,(152u+r4),r0,6039888u);
ST(u32,4,(156u+r4),r2,6039895u);
ST(u32,4,(52u+r4),r6,6039902u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6039911u,6039906u);r4=p;pc=t;goto out;}
L5c2967:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6039918u,6039913u);r4=p;pc=t;goto out;}
L5c296e:steps+=10;
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(60u+r4),r0,6039920u);
r0=LD(u32,4,(100u+r4),6039924u);
{u32 x=r0,y=(LD(u32,4,(88u+r4),6039928u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6039933u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6039934u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,6039935u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6039940u);r4=p;}
{u32 t=7670400u,p=r4-4;ST(u32,4,p,6039947u,6039942u);r4=p;pc=t;goto out;}
L5c298b:steps+=10;
r1=LD(u32,4,(112u+r4),6039947u);
ST(u32,4,(76u+r4),r2,6039951u);
r2=LD(u32,4,(108u+r4),6039955u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6039959u);r4=p;}
ST(u32,4,(76u+r4),r0,6039960u);
r0=LD(u32,4,(120u+r4),6039964u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6039968u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6039969u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6039970u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6039976u,6039971u);r4=p;pc=t;goto out;}
L5c29a8:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6039983u,6039978u);r4=p;pc=t;goto out;}
L5c29af:steps+=20;
r6=r2;
r2=LD(u32,4,(40u+r4),6039985u);
r1=r0;
r0=LD(u32,4,(8u+r2),6039991u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(24u+r4),6040001u);
r6=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(72u+r4),6040010u);
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=LD(u32,4,(76u+r4),6040016u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6040020u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6040021u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6040022u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6040023u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6040029u,6040024u);r4=p;pc=t;goto out;}
L5c29dd:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6040036u,6040031u);r4=p;pc=t;goto out;}
L5c29e4:steps+=9;
r1=LD(u32,4,(108u+r4),6040036u);
r2=LD(u32,4,(148u+r4),6040040u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6040047u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6040048u);r4=p;}
ST(u32,4,(128u+r4),r0,6040049u);
r0=LD(u32,4,(152u+r4),6040056u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6040063u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6040064u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6040070u,6040065u);r4=p;pc=t;goto out;}
L5c2a06:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6040077u,6040072u);r4=p;pc=t;goto out;}
L5c2a0d:steps+=20;
r6=r2;
r2=LD(u32,4,(40u+r4),6040079u);
r1=r0;
r0=LD(u32,4,(12u+r2),6040085u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(32u+r4),6040095u);
r6=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(72u+r4),6040104u);
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=LD(u32,4,(76u+r4),6040110u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6040114u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6040115u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6040116u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6040117u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6040123u,6040118u);r4=p;pc=t;goto out;}
L5c2a3b:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6040130u,6040125u);r4=p;pc=t;goto out;}
L5c2a42:steps+=9;
r1=LD(u32,4,(108u+r4),6040130u);
r2=LD(u32,4,(164u+r4),6040134u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6040141u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6040142u);r4=p;}
ST(u32,4,(136u+r4),r0,6040143u);
r0=LD(u32,4,(168u+r4),6040150u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6040157u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6040158u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6040164u,6040159u);r4=p;pc=t;goto out;}
L5c2a64:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6040171u,6040166u);r4=p;pc=t;goto out;}
L5c2a6b:steps+=20;
r6=r2;
r2=LD(u32,4,(40u+r4),6040173u);
r1=r0;
r0=LD(u32,4,(16u+r2),6040179u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(44u+r4),6040189u);
r6=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(72u+r4),6040198u);
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=LD(u32,4,(76u+r4),6040204u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6040208u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6040209u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6040210u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6040211u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6040217u,6040212u);r4=p;pc=t;goto out;}
L5c2a99:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6040224u,6040219u);r4=p;pc=t;goto out;}
L5c2aa0:steps+=9;
r1=LD(u32,4,(108u+r4),6040224u);
r2=LD(u32,4,(140u+r4),6040228u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6040235u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6040236u);r4=p;}
ST(u32,4,(132u+r4),r0,6040237u);
r0=LD(u32,4,(144u+r4),6040244u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6040251u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6040252u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6040258u,6040253u);r4=p;pc=t;goto out;}
L5c2ac2:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6040265u,6040260u);r4=p;pc=t;goto out;}
L5c2ac9:steps+=20;
r6=r2;
r2=LD(u32,4,(40u+r4),6040267u);
r1=r0;
r0=LD(u32,4,(20u+r2),6040273u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(36u+r4),6040283u);
r6=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(72u+r4),6040292u);
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=LD(u32,4,(76u+r4),6040298u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6040302u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6040303u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6040304u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6040305u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6040311u,6040306u);r4=p;pc=t;goto out;}
L5c2af7:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6040318u,6040313u);r4=p;pc=t;goto out;}
L5c2afe:steps+=11;
r1=LD(u32,4,(16u+r4),6040318u);
r2=r1;
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(184u+r4),6040324u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
ST(u32,4,(160u+r4),r0,6040332u);
r0=LD(u32,4,(12u+r5),6040339u);
r2=(0u+r0+(r2<<2));
r0=LD(u32,4,(92u+r4),6040345u);
ST(u32,4,(136u+r4),r2,6040349u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(28u+r4),r0,6040358u);
if(zf)goto L5c3134;
L5c2b30:steps+=12;
r0=LD(u32,4,(100u+r4),6040368u);
{u32 x=r0,y=(LD(u32,4,(96u+r4),6040372u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(108u+r4),6040376u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6040380u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6040382u);r4=p;}
r6=r0;
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,6040385u);r4=p;}
r0=r2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6040392u);r4=p;}
ST(u32,4,(28u+r4),r0,6040394u);
{u32 t=7670400u,p=r4-4;ST(u32,4,p,6040403u,6040398u);r4=p;pc=t;goto out;}
L5c2b53:steps+=6;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6040403u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6040404u);r4=p;}
r0=LD(u32,4,(20u+r4),6040405u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6040409u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6040410u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6040416u,6040411u);r4=p;pc=t;goto out;}
L5c2b60:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6040423u,6040418u);r4=p;pc=t;goto out;}
L5c2b67:steps+=9;
r1=LD(u32,4,(52u+r4),6040423u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6040427u);r4=p;}
r1=LD(u32,4,(52u+r4),6040428u);
ST(u32,4,(16u+r4),r0,6040432u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6040437u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6040438u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6040439u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6040445u,6040440u);r4=p;pc=t;goto out;}
L5c2b7d:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6040452u,6040447u);r4=p;pc=t;goto out;}
L5c2b84:steps+=7;
r2=LD(u32,4,(40u+r4),6040452u);
r1=r0;
r0=LD(u32,4,(0u+r2),6040458u);
r2=LD(u32,4,(88u+r4),6040460u);
{u32 x=r1,y=(LD(u32,4,(96u+r4),6040464u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L5c2e66;
L5c2b9c:steps+=2;
{u32 x=LD(u32,4,(28u+r4),6040476u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5c3134;
L5c2ba7:steps+=23;
r0=LD(u32,4,(120u+r4),6040487u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(112u+r4),r0,6040492u);
r0=LD(u32,4,(128u+r4),6040496u);
ST(u32,4,(116u+r4),r2,6040503u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(104u+r4),r0,6040508u);
r0=LD(u32,4,(124u+r4),6040512u);
ST(u32,4,(108u+r4),r2,6040516u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(72u+r4),r0,6040521u);
r0=LD(u32,4,(160u+r4),6040525u);
ST(u32,4,(76u+r4),r2,6040532u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(48u+r4),r0,6040537u);
r0=LD(u32,4,(184u+r4),6040541u);
ST(u32,4,(52u+r4),r2,6040548u);
r2=(0u+(r0<<2));
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=(65535u+r7);
ST(u32,4,(96u+r4),r2,6040571u);
ST(u32,4,(24u+r4),r1,6040575u);
ST(u32,4,(32u+r4),r0,6040579u);
L5c2c07:steps+=15;
r0=LD(u32,4,(32u+r4),6040583u);
r1=LD(u32,4,(116u+r4),6040587u);
{u32 x=LD(u32,4,(28u+r4),6040591u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,6040591u);}
{u32 x=r0,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(36u+r4),r0,6040601u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6040608u);r4=p;}
r3=r0;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6040611u);r4=p;}
ST(u32,4,(164u+r4),r2,6040612u);
r2=LD(u32,4,(120u+r4),6040619u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6040623u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6040624u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6040630u,6040625u);r4=p;pc=t;goto out;}
L5c2c36:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6040637u,6040632u);r4=p;pc=t;goto out;}
L5c2c3d:steps+=11;
r1=LD(u32,4,(108u+r4),6040637u);
r2=LD(u32,4,(104u+r4),6040641u);
r6=r0;
r0=LD(u32,4,(156u+r4),6040647u);
{u32 x=r6,y=(LD(u32,4,(68u+r4),6040654u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6040658u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6040659u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6040660u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6040661u);r4=p;}
ST(u32,4,(36u+r4),r6,6040662u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6040671u,6040666u);r4=p;pc=t;goto out;}
L5c2c5f:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6040678u,6040673u);r4=p;pc=t;goto out;}
L5c2c66:steps+=10;
{u32 x=r0,y=(LD(u32,4,(84u+r4),6040678u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(76u+r4),6040682u);
r2=LD(u32,4,(72u+r4),6040686u);
ST(u32,4,(100u+r4),r0,6040690u);
r0=LD(u32,4,(156u+r4),6040694u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6040701u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6040702u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6040703u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6040704u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6040710u,6040705u);r4=p;pc=t;goto out;}
L5c2c86:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6040717u,6040712u);r4=p;pc=t;goto out;}
L5c2c8d:steps+=10;
{u32 x=r0,y=(LD(u32,4,(64u+r4),6040717u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(52u+r4),6040721u);
r2=LD(u32,4,(48u+r4),6040725u);
ST(u32,4,(16u+r4),r0,6040729u);
r0=LD(u32,4,(156u+r4),6040733u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6040740u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6040741u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6040742u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6040743u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6040749u,6040744u);r4=p;pc=t;goto out;}
L5c2cad:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6040756u,6040751u);r4=p;pc=t;goto out;}
L5c2cb4:steps+=14;
r3=LD(u32,4,(24u+r4),6040756u);
r2=LD(u32,4,(136u+r4),6040760u);
r1=r0;
r0=LD(u32,4,(36u+r4),6040769u);
{u32 x=r1,y=(LD(u32,4,(60u+r4),6040773u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(LD(u32,4,(36u+r4),6040783u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(16u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(0u+r2+(r0<<2));
ST(u32,4,(44u+r4),r1,6040798u);
ST(u32,4,(144u+r4),r0,6040802u);
if(((sf^of)|zf))goto L5c2e06;
L5c2cef:steps+=1;

L5c2cf0:steps+=3;
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(15728640u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5c2d2e;
L5c2cfb:steps+=13;
r0=LD(u32,4,(16u+r4),6040827u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r2=(r2&4294902015u)|((((u32)(LD(u8,1,(46u+r4),6040833u)))<<8)&65280u);
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=LD(u32,4,(100u+r4),6040844u);
{u32 x=r0,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=LD(u32,4,(144u+r4),6040858u);
{u32 x=r2,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(0u+r0),r2,6040871u);
goto L5c2dd0;
L5c2d2e:steps+=2;
{u32 x=r6,y=(524288u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5c2dd0;
L5c2d3a:steps+=39;
r2=LD(u32,4,(100u+r4),6040890u);
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r2,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(16u+r4),6040905u);
r0=r6;
r6=LD(u32,4,(144u+r4),6040911u);
r6=LD(u32,4,(0u+r6),6040918u);
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r7=255u;
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=r6;
{u32 x=r0,y=(4294902015u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
ST(u32,4,(36u+r4),r7,6040952u);
r7=r6;
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(36u+r4),6040964u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r6,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(LD(u32,4,(36u+r4),6040975u));cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r0,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=LD(u32,4,(56u+r4),6040982u);
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=LD(u32,4,(20u+r4),6041005u);
{u32 x=r2,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(144u+r4),6041022u);
{u32 x=r0,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(0u+r1),r0,6041034u);
r1=LD(u32,4,(44u+r4),6041036u);
L5c2dd0:steps+=11;
{u32 x=r6,y=(LD(u32,4,(120u+r4),6041040u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=LD(u32,4,(128u+r4),6041044u);
r0=LD(u32,4,(124u+r4),6041051u);
{u32 x=r1,y=(LD(u32,4,(160u+r4),6041055u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(144u+r4),6041062u),y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(144u+r4),z,6041062u);}
{u32 x=LD(u32,4,(100u+r4),6041070u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(100u+r4),z,6041070u);}
{u32 x=LD(u32,4,(16u+r4),6041074u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,6041074u);}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r6,6041080u);
ST(u32,4,(44u+r4),r1,6041084u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=6040816u;goto out_flags;}goto L5c2cf0;}
L5c2e06:steps+=18;
r0=LD(u32,4,(180u+r4),6041094u);
{u32 x=LD(u32,4,(32u+r4),6041101u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(32u+r4),z,6041101u);}
r1=LD(u32,4,(12u+r4),6041105u);
r2=LD(u32,4,(96u+r4),6041109u);
{u32 x=LD(u32,4,(24u+r4),6041113u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,6041113u);}
{u32 x=LD(u32,4,(136u+r4),6041117u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(136u+r4),z,6041117u);}
r1=LD(u32,4,(172u+r4),6041124u);
r2=LD(u32,4,(188u+r4),6041131u);
{u32 x=LD(u32,4,(84u+r4),6041138u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(84u+r4),z,6041138u);}
{u32 x=LD(u32,4,(64u+r4),6041142u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(64u+r4),z,6041142u);}
{u32 x=r7,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=LD(u32,4,(176u+r4),6041148u);
{u32 x=LD(u32,4,(68u+r4),6041155u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r4),z,6041155u);}
r0=LD(u32,4,(192u+r4),6041159u);
{u32 x=LD(u32,4,(60u+r4),6041166u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r4),z,6041166u);}
{u32 x=LD(u32,4,(28u+r4),6041170u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(56u+r4),r7,6041175u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=6040583u;goto out_flags;}goto L5c2c07;}
goto L5c2e61;
L5c2e2e:steps+=12;
r4=16777216u;
{u32 x=r4,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(84u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u32,4,(64u+r4),6041142u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(64u+r4),z,6041142u);}
{u32 x=r7,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=LD(u32,4,(176u+r4),6041148u);
{u32 x=LD(u32,4,(68u+r4),6041155u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r4),z,6041155u);}
r0=LD(u32,4,(192u+r4),6041159u);
{u32 x=LD(u32,4,(60u+r4),6041166u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r4),z,6041166u);}
{u32 x=LD(u32,4,(28u+r4),6041170u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(56u+r4),r7,6041175u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=6040583u;goto out_flags;}goto L5c2c07;}
L5c2e61:steps+=1;
goto L5c3134;
L5c2e66:steps+=1;
if(((sf^of)|zf))goto L5c3134;
L5c2e6c:steps+=2;
{u32 x=LD(u32,4,(28u+r4),6041196u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5c3134;
L5c2e77:steps+=21;
r0=LD(u32,4,(120u+r4),6041207u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(112u+r4),r0,6041212u);
r0=LD(u32,4,(128u+r4),6041216u);
ST(u32,4,(116u+r4),r2,6041223u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(104u+r4),r0,6041228u);
r0=LD(u32,4,(124u+r4),6041232u);
ST(u32,4,(108u+r4),r2,6041236u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(72u+r4),r0,6041241u);
r0=LD(u32,4,(160u+r4),6041245u);
ST(u32,4,(76u+r4),r2,6041252u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(52u+r4),r2,6041257u);
r2=(65535u+r7);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(48u+r4),r0,6041273u);
ST(u32,4,(32u+r4),r2,6041277u);
ST(u32,4,(44u+r4),r1,6041281u);
goto L5c2ed0;
L5c2ed0:steps+=16;
r0=LD(u32,4,(44u+r4),6041296u);
r1=LD(u32,4,(112u+r4),6041300u);
{u32 x=LD(u32,4,(28u+r4),6041304u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,6041304u);}
{u32 x=r0,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(20u+r4),r0,6041314u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r7=r2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6041323u);r4=p;}
r3=r0;
r0=LD(u32,4,(120u+r4),6041326u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6041330u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6041331u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6041332u);r4=p;}
ST(u32,4,(172u+r4),r7,6041333u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6041345u,6041340u);r4=p;pc=t;goto out;}
L5c2f01:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6041352u,6041347u);r4=p;pc=t;goto out;}
L5c2f08:steps+=10;
r2=LD(u32,4,(108u+r4),6041352u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6041356u);r4=p;}
r6=r0;
r0=LD(u32,4,(108u+r4),6041359u);
{u32 x=r6,y=(LD(u32,4,(72u+r4),6041363u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6041367u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6041368u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6041369u);r4=p;}
ST(u32,4,(52u+r4),r6,6041370u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6041379u,6041374u);r4=p;pc=t;goto out;}
L5c2f23:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6041386u,6041381u);r4=p;pc=t;goto out;}
L5c2f2a:steps+=11;
r1=LD(u32,4,(156u+r4),6041386u);
r2=LD(u32,4,(76u+r4),6041393u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6041397u);r4=p;}
r7=r0;
r0=LD(u32,4,(76u+r4),6041400u);
{u32 x=r7,y=(LD(u32,4,(88u+r4),6041404u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6041408u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6041409u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6041410u);r4=p;}
ST(u32,4,(116u+r4),r7,6041411u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6041420u,6041415u);r4=p;pc=t;goto out;}
L5c2f4c:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6041427u,6041422u);r4=p;pc=t;goto out;}
L5c2f53:steps+=10;
r1=LD(u32,4,(156u+r4),6041427u);
{u32 x=r0,y=(LD(u32,4,(64u+r4),6041434u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(52u+r4),6041438u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6041442u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6041443u);r4=p;}
ST(u32,4,(24u+r4),r0,6041444u);
r0=LD(u32,4,(56u+r4),6041448u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6041452u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6041453u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6041459u,6041454u);r4=p;pc=t;goto out;}
L5c2f73:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6041466u,6041461u);r4=p;pc=t;goto out;}
L5c2f7a:steps+=15;
r3=LD(u32,4,(32u+r4),6041466u);
r1=r2;
r1=LD(u32,4,(136u+r4),6041472u);
r2=r0;
r0=LD(u32,4,(20u+r4),6041481u);
{u32 x=r2,y=(LD(u32,4,(60u+r4),6041485u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r3,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(LD(u32,4,(20u+r4),6041495u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(16u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(0u+r1+(r0<<2));
ST(u32,4,(24u+r4),r2,6041510u);
ST(u32,4,(144u+r4),r0,6041514u);
if(((sf^of)|zf))goto L5c30d0;
L5c2fb7:steps+=1;
goto L5c2fc0;
L5c2fc0:steps+=3;
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(15728640u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5c2ffc;
L5c2fcb:steps+=13;
r0=LD(u32,4,(16u+r4),6041547u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r1=(r1&4294902015u)|((((u32)(LD(u8,1,(26u+r4),6041553u)))<<8)&65280u);
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=r7;
{u32 x=r0,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(144u+r4),6041576u);
{u32 x=r1,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r0),r1,6041589u);
goto L5c309a;
L5c2ffc:steps+=2;
{u32 x=r6,y=(524288u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5c309a;
L5c3008:steps+=38;
r1=LD(u32,4,(16u+r4),6041608u);
{u32 x=r7,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(16u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=r6;
r6=LD(u32,4,(144u+r4),6041625u);
r6=LD(u32,4,(0u+r6),6041632u);
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r7=255u;
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=r6;
{u32 x=r0,y=(4294902015u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
ST(u32,4,(20u+r4),r7,6041666u);
r7=r6;
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(20u+r4),6041678u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r6,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(LD(u32,4,(20u+r4),6041689u));cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r0,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=LD(u32,4,(100u+r4),6041696u);
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r0,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=LD(u32,4,(36u+r4),6041713u);
{u32 x=r2,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=LD(u32,4,(24u+r4),6041731u);
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(144u+r4),6041740u);
{u32 x=r0,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(0u+r1),r0,6041752u);
L5c309a:steps+=11;
{u32 x=r6,y=(LD(u32,4,(120u+r4),6041754u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(LD(u32,4,(128u+r4),6041758u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=LD(u32,4,(124u+r4),6041765u);
{u32 x=r2,y=(LD(u32,4,(160u+r4),6041769u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u32,4,(144u+r4),6041776u),y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(144u+r4),z,6041776u);}
{u32 x=LD(u32,4,(16u+r4),6041784u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,6041784u);}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(36u+r4),r6,6041790u);
ST(u32,4,(100u+r4),r7,6041794u);
ST(u32,4,(24u+r4),r2,6041798u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=6041536u;goto out_flags;}goto L5c2fc0;}
L5c30d0:steps+=20;
r0=LD(u32,4,(180u+r4),6041808u);
{u32 x=LD(u32,4,(56u+r4),6041815u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(56u+r4),z,6041815u);}
{u32 x=LD(u32,4,(32u+r4),6041819u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(32u+r4),z,6041819u);}
r0=LD(u32,4,(184u+r4),6041823u);
r1=LD(u32,4,(12u+r4),6041830u);
r2=LD(u32,4,(176u+r4),6041834u);
{u32 x=LD(u32,4,(44u+r4),6041841u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(44u+r4),z,6041841u);}
{u32 x=LD(u32,4,(68u+r4),6041845u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r4),z,6041845u);}
r1=LD(u32,4,(188u+r4),6041849u);
r2=LD(u32,4,(192u+r4),6041856u);
{u32 x=LD(u32,4,(64u+r4),6041863u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(64u+r4),z,6041863u);}
{u32 x=LD(u32,4,(60u+r4),6041867u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r4),z,6041867u);}
r7=LD(u32,4,(56u+r4),6041871u);
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(136u+r4),6041879u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(136u+r4),z,6041879u);}
r0=LD(u32,4,(172u+r4),6041886u);
{u32 x=LD(u32,4,(84u+r4),6041893u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(84u+r4),z,6041893u);}
{u32 x=LD(u32,4,(28u+r4),6041897u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=6041296u;goto out_flags;}goto L5c2ed0;}
L5c3134:steps+=4;
r0=LD(u32,4,(196u+r4),6041908u);
{u32 x=r0,y=(LD(u32,4,(92u+r4),6041915u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(28u+r4),r0,6041919u);
if(zf)goto L5c373a;
L5c3149:steps+=13;
r0=LD(u32,4,(40u+r4),6041929u);
r1=LD(u32,4,(4u+r0),6041933u);
r6=LD(u32,4,(0u+r0),6041936u);
r3=LD(u32,4,(132u+r4),6041938u);
r0=LD(u32,4,(4u+r3),6041945u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6041951u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6041952u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,6041953u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6041958u);r4=p;}
ST(u32,4,(28u+r4),r1,6041960u);
{u32 t=7670400u,p=r4-4;ST(u32,4,p,6041969u,6041964u);r4=p;pc=t;goto out;}
L5c3171:steps+=12;
r1=r0;
r0=r2;
ST(u32,4,(196u+r4),r0,6041973u);
r0=LD(u32,4,(0u+r3),6041980u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6041985u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6041986u);r4=p;}
r0=LD(u32,4,(204u+r4),6041987u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6041994u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6041995u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6042001u,6041996u);r4=p;pc=t;goto out;}
L5c3191:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6042008u,6042003u);r4=p;pc=t;goto out;}
L5c3198:steps+=8;
r1=r0;
r0=LD(u32,4,(92u+r4),6042010u);
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(12u+r4),6042017u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(44u+r4),r1,6042021u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6042025u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6042025u;}LOAD_REGS;LOAD_FLAGS;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6042034u,6042029u);r4=p;pc=t;goto out;}
L5c31b2:steps+=5;
r1=r0;
r0=LD(u32,4,(88u+r4),6042036u);
{u32 x=r1,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L5c3478;
L5c31c2:steps+=2;
{u32 x=LD(u32,4,(28u+r4),6042050u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5c373a;
L5c31cd:steps+=24;
r0=LD(u32,4,(120u+r4),6042061u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(112u+r4),r0,6042066u);
r0=LD(u32,4,(128u+r4),6042070u);
ST(u32,4,(116u+r4),r2,6042077u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(104u+r4),r0,6042082u);
r0=LD(u32,4,(124u+r4),6042086u);
ST(u32,4,(108u+r4),r2,6042090u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(72u+r4),r0,6042095u);
r0=LD(u32,4,(160u+r4),6042099u);
ST(u32,4,(76u+r4),r2,6042106u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(52u+r4),r2,6042117u);
r2=LD(u32,4,(184u+r4),6042121u);
ST(u32,4,(48u+r4),r0,6042128u);
ST(u32,4,(24u+r4),r1,6042132u);
r0=(0u+(r2<<2));
r1=(65535u+r7);
ST(u32,4,(96u+r4),r0,6042149u);
ST(u32,4,(92u+r4),r1,6042153u);
goto L5c3234;
L5c3230:steps+=1;
r7=LD(u32,4,(56u+r4),6042160u);
L5c3234:steps+=16;
r0=LD(u32,4,(92u+r4),6042164u);
{u32 x=LD(u32,4,(28u+r4),6042168u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,6042168u);}
{u32 x=r0,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(12u+r4),r0,6042178u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r3=r2;
r2=LD(u32,4,(116u+r4),6042187u);
r6=r0;
r0=LD(u32,4,(112u+r4),6042193u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6042197u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6042198u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6042199u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6042200u);r4=p;}
ST(u32,4,(172u+r4),r3,6042201u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6042213u,6042208u);r4=p;pc=t;goto out;}
L5c3265:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6042220u,6042215u);r4=p;pc=t;goto out;}
L5c326c:steps+=10;
r1=LD(u32,4,(108u+r4),6042220u);
r2=LD(u32,4,(104u+r4),6042224u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6042228u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6042229u);r4=p;}
r7=r0;
{u32 x=r7,y=(LD(u32,4,(76u+r4),6042232u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6042236u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6042237u);r4=p;}
ST(u32,4,(52u+r4),r7,6042238u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6042247u,6042242u);r4=p;pc=t;goto out;}
L5c3287:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6042254u,6042249u);r4=p;pc=t;goto out;}
L5c328e:steps+=11;
r1=LD(u32,4,(72u+r4),6042254u);
r2=LD(u32,4,(156u+r4),6042258u);
r3=r0;
r0=LD(u32,4,(76u+r4),6042267u);
{u32 x=r3,y=(LD(u32,4,(84u+r4),6042271u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6042275u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6042276u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6042277u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6042278u);r4=p;}
ST(u32,4,(48u+r4),r3,6042279u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6042288u,6042283u);r4=p;pc=t;goto out;}
L5c32b0:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6042295u,6042290u);r4=p;pc=t;goto out;}
L5c32b7:steps+=10;
{u32 x=r0,y=(LD(u32,4,(64u+r4),6042295u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(52u+r4),6042299u);
r2=LD(u32,4,(48u+r4),6042303u);
ST(u32,4,(16u+r4),r0,6042307u);
r0=LD(u32,4,(156u+r4),6042311u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6042318u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6042319u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6042320u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6042321u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6042327u,6042322u);r4=p;pc=t;goto out;}
L5c32d7:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6042334u,6042329u);r4=p;pc=t;goto out;}
L5c32de:steps+=14;
r2=LD(u32,4,(136u+r4),6042334u);
r1=r0;
r0=LD(u32,4,(12u+r4),6042343u);
{u32 x=r1,y=(LD(u32,4,(60u+r4),6042347u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r6=(0u+r2+(r0<<2));
r0=LD(u32,4,(24u+r4),6042357u);
{u32 x=r0,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(12u+r4),6042366u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(88u+r4),r1,6042370u);
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r6,6042379u);
if(((sf^of)|zf))goto L5c3418;
L5c3315:steps+=3;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(15728640u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5c334c;
L5c3320:steps+=12;
r2=LD(u32,4,(16u+r4),6042400u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r1=(r1&4294902015u)|((((u32)(LD(u8,1,(90u+r4),6042406u)))<<8)&65280u);
{u32 x=r2,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=r3;
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r2,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r6),r1,6042437u);
goto L5c33df;
L5c334c:steps+=2;
{u32 x=r7,y=(524288u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5c33df;
L5c3358:steps+=36;
r6=LD(u32,4,(0u+r6),6042456u);
r2=r3;
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r2,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(16u+r4),6042474u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r3=255u;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r7=r6;
{u32 x=r7,y=(4294902015u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
ST(u32,4,(12u+r4),r3,6042508u);
r3=r6;
{u32 x=r3,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(LD(u32,4,(12u+r4),6042520u));cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r6,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(LD(u32,4,(12u+r4),6042531u));cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r7,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r3=LD(u32,4,(32u+r4),6042538u);
{u32 x=r7,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r7,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r6=LD(u32,4,(20u+r4),6042553u);
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(0u+r6),r7,6042585u);
r7=LD(u32,4,(36u+r4),6042587u);
L5c33df:steps+=13;
r1=LD(u32,4,(124u+r4),6042591u);
{u32 x=LD(u32,4,(16u+r4),6042595u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,6042595u);}
r1=LD(u32,4,(88u+r4),6042599u);
{u32 x=r7,y=(LD(u32,4,(120u+r4),6042603u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,y=(LD(u32,4,(128u+r4),6042607u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,y=(LD(u32,4,(160u+r4),6042614u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r6,6042626u);
ST(u32,4,(36u+r4),r7,6042630u);
ST(u32,4,(32u+r4),r3,6042634u);
ST(u32,4,(88u+r4),r1,6042638u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=6042389u;goto out_flags;}goto L5c3315;}
L5c3418:steps+=17;
r0=LD(u32,4,(180u+r4),6042648u);
{u32 x=LD(u32,4,(56u+r4),6042655u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(56u+r4),z,6042655u);}
{u32 x=LD(u32,4,(92u+r4),6042659u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(92u+r4),z,6042659u);}
r2=LD(u32,4,(44u+r4),6042663u);
r0=LD(u32,4,(96u+r4),6042667u);
r1=LD(u32,4,(176u+r4),6042671u);
{u32 x=LD(u32,4,(24u+r4),6042678u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,6042678u);}
{u32 x=LD(u32,4,(136u+r4),6042682u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(136u+r4),z,6042682u);}
{u32 x=LD(u32,4,(68u+r4),6042689u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r4),z,6042689u);}
r2=LD(u32,4,(172u+r4),6042693u);
r0=LD(u32,4,(188u+r4),6042700u);
r1=LD(u32,4,(192u+r4),6042707u);
{u32 x=LD(u32,4,(84u+r4),6042714u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(84u+r4),z,6042714u);}
{u32 x=LD(u32,4,(64u+r4),6042718u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(64u+r4),z,6042718u);}
{u32 x=LD(u32,4,(60u+r4),6042722u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r4),z,6042722u);}
{u32 x=LD(u32,4,(28u+r4),6042726u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=6042160u;goto out_flags;}goto L5c3230;}
L5c3471:steps+=6;
{u32 x=LD(u32,4,r4,6042737u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6042738u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6042739u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6042742u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6042743u);r4+=4;goto out;}
L5c3478:steps+=1;
if(((sf^of)|zf))goto L5c373a;
L5c347e:steps+=2;
{u32 x=LD(u32,4,(28u+r4),6042750u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5c373a;
L5c3489:steps+=24;
r0=LD(u32,4,(120u+r4),6042761u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(112u+r4),r0,6042766u);
r0=LD(u32,4,(128u+r4),6042770u);
ST(u32,4,(116u+r4),r2,6042777u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(104u+r4),r0,6042782u);
r0=LD(u32,4,(124u+r4),6042786u);
ST(u32,4,(108u+r4),r2,6042790u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(72u+r4),r0,6042795u);
r0=LD(u32,4,(160u+r4),6042799u);
ST(u32,4,(76u+r4),r2,6042806u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(52u+r4),r2,6042811u);
r2=LD(u32,4,(184u+r4),6042815u);
ST(u32,4,(48u+r4),r0,6042822u);
r0=(0u+(r2<<2));
r2=(65535u+r7);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(96u+r4),r0,6042845u);
ST(u32,4,(92u+r4),r2,6042849u);
ST(u32,4,(24u+r4),r1,6042853u);
goto L5c34f4;
L5c34f0:steps+=1;
r7=LD(u32,4,(56u+r4),6042864u);
L5c34f4:steps+=16;
r0=LD(u32,4,(24u+r4),6042868u);
r1=LD(u32,4,(112u+r4),6042872u);
{u32 x=LD(u32,4,(28u+r4),6042876u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,6042876u);}
{u32 x=r0,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(12u+r4),r0,6042886u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r6=r0;
r0=LD(u32,4,(116u+r4),6042895u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6042899u);r4=p;}
r3=r2;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6042902u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6042903u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6042904u);r4=p;}
ST(u32,4,(172u+r4),r3,6042905u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6042917u,6042912u);r4=p;pc=t;goto out;}
L5c3525:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6042924u,6042919u);r4=p;pc=t;goto out;}
L5c352c:steps+=10;
r2=LD(u32,4,(108u+r4),6042924u);
r7=r0;
r0=LD(u32,4,(104u+r4),6042930u);
{u32 x=r7,y=(LD(u32,4,(68u+r4),6042934u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6042938u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6042939u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6042940u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6042941u);r4=p;}
ST(u32,4,(52u+r4),r7,6042942u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6042951u,6042946u);r4=p;pc=t;goto out;}
L5c3547:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6042958u,6042953u);r4=p;pc=t;goto out;}
L5c354e:steps+=11;
r1=LD(u32,4,(76u+r4),6042958u);
r2=LD(u32,4,(72u+r4),6042962u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6042966u);r4=p;}
r3=r0;
r0=LD(u32,4,(160u+r4),6042969u);
{u32 x=r3,y=(LD(u32,4,(88u+r4),6042976u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6042980u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6042981u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6042982u);r4=p;}
ST(u32,4,(48u+r4),r3,6042983u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6042992u,6042987u);r4=p;pc=t;goto out;}
L5c3570:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6042999u,6042994u);r4=p;pc=t;goto out;}
L5c3577:steps+=10;
{u32 x=r0,y=(LD(u32,4,(64u+r4),6042999u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(52u+r4),6043003u);
r2=LD(u32,4,(48u+r4),6043007u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6043011u);r4=p;}
ST(u32,4,(20u+r4),r0,6043012u);
r0=LD(u32,4,(160u+r4),6043016u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6043023u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6043024u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6043025u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6043031u,6043026u);r4=p;pc=t;goto out;}
L5c3597:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6043038u,6043033u);r4=p;pc=t;goto out;}
L5c359e:steps+=15;
r1=r2;
r1=LD(u32,4,(136u+r4),6043040u);
r2=r0;
r0=LD(u32,4,(12u+r4),6043049u);
{u32 x=r2,y=(LD(u32,4,(60u+r4),6043053u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r6=(0u+r1+(r0<<2));
r0=LD(u32,4,(92u+r4),6043063u);
{u32 x=r0,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(12u+r4),6043072u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(88u+r4),r2,6043076u);
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r6,6043085u);
if(((sf^of)|zf))goto L5c36e1;
L5c35d7:steps+=1;
goto L5c35e0;
L5c35e0:steps+=3;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(15728640u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5c3617;
L5c35eb:steps+=12;
r1=LD(u32,4,(16u+r4),6043115u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r2=(r2&4294902015u)|((((u32)(LD(u8,1,(90u+r4),6043121u)))<<8)&65280u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r3;
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r1,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(0u+r6),r2,6043152u);
goto L5c36a8;
L5c3617:steps+=2;
{u32 x=r7,y=(524288u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5c36a8;
L5c3623:steps+=35;
r6=LD(u32,4,(0u+r6),6043171u);
r1=LD(u32,4,(16u+r4),6043173u);
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r3,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(16u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r3=255u;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r7=r6;
{u32 x=r7,y=(4294902015u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
ST(u32,4,(12u+r4),r3,6043221u);
r3=r6;
{u32 x=r3,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(LD(u32,4,(12u+r4),6043233u));cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r6,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(LD(u32,4,(12u+r4),6043244u));cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r7,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r3=LD(u32,4,(32u+r4),6043251u);
{u32 x=r7,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r7,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r6=LD(u32,4,(20u+r4),6043266u);
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(0u+r6),r7,6043298u);
r7=LD(u32,4,(36u+r4),6043300u);
L5c36a8:steps+=13;
r2=LD(u32,4,(124u+r4),6043304u);
{u32 x=LD(u32,4,(16u+r4),6043308u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,6043308u);}
r2=LD(u32,4,(88u+r4),6043312u);
{u32 x=r7,y=(LD(u32,4,(120u+r4),6043316u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,y=(LD(u32,4,(128u+r4),6043320u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r2,y=(LD(u32,4,(160u+r4),6043327u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r6,6043339u);
ST(u32,4,(36u+r4),r7,6043343u);
ST(u32,4,(32u+r4),r3,6043347u);
ST(u32,4,(88u+r4),r2,6043351u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=6043104u;goto out_flags;}goto L5c35e0;}
L5c36e1:steps+=17;
r0=LD(u32,4,(180u+r4),6043361u);
{u32 x=LD(u32,4,(56u+r4),6043368u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(56u+r4),z,6043368u);}
{u32 x=LD(u32,4,(92u+r4),6043372u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(92u+r4),z,6043372u);}
r0=LD(u32,4,(44u+r4),6043376u);
r1=LD(u32,4,(96u+r4),6043380u);
r2=LD(u32,4,(176u+r4),6043384u);
{u32 x=LD(u32,4,(24u+r4),6043391u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,6043391u);}
{u32 x=LD(u32,4,(136u+r4),6043395u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(136u+r4),z,6043395u);}
{u32 x=LD(u32,4,(68u+r4),6043402u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r4),z,6043402u);}
r0=LD(u32,4,(172u+r4),6043406u);
r1=LD(u32,4,(188u+r4),6043413u);
r2=LD(u32,4,(192u+r4),6043420u);
{u32 x=LD(u32,4,(84u+r4),6043427u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(84u+r4),z,6043427u);}
{u32 x=LD(u32,4,(64u+r4),6043431u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(64u+r4),z,6043431u);}
{u32 x=LD(u32,4,(60u+r4),6043435u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r4),z,6043435u);}
{u32 x=LD(u32,4,(28u+r4),6043439u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=6042864u;goto out_flags;}goto L5c34f0;}
L5c373a:steps+=6;
{u32 x=LD(u32,4,r4,6043450u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6043451u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6043452u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6043455u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6043456u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5c3750(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6043472u:goto L5c3750;
case 6043527u:goto L5c3787;
case 6043535u:goto L5c378f;
case 6043543u:goto L5c3797;
case 6043557u:goto L5c37a5;
case 6043565u:goto L5c37ad;
case 6043575u:goto L5c37b7;
case 6043784u:goto L5c3888;
case 6043817u:goto L5c38a9;
case 6043851u:goto L5c38cb;
case 6043858u:goto L5c38d2;
case 6043895u:goto L5c38f7;
case 6043902u:goto L5c38fe;
case 6043939u:goto L5c3923;
case 6043946u:goto L5c392a;
case 6043983u:goto L5c394f;
case 6043990u:goto L5c3956;
case 6044024u:goto L5c3978;
case 6044031u:goto L5c397f;
case 6044084u:goto L5c39b4;
case 6044091u:goto L5c39bb;
case 6044109u:goto L5c39cd;
case 6044147u:goto L5c39f3;
case 6044154u:goto L5c39fa;
case 6044199u:goto L5c3a27;
case 6044206u:goto L5c3a2e;
case 6044249u:goto L5c3a59;
case 6044256u:goto L5c3a60;
case 6044299u:goto L5c3a8b;
case 6044306u:goto L5c3a92;
case 6044349u:goto L5c3abd;
case 6044356u:goto L5c3ac4;
case 6044385u:goto L5c3ae1;
case 6044424u:goto L5c3b08;
case 6044431u:goto L5c3b0f;
case 6044473u:goto L5c3b39;
case 6044480u:goto L5c3b40;
case 6044515u:goto L5c3b63;
case 6044522u:goto L5c3b6a;
case 6044564u:goto L5c3b94;
case 6044571u:goto L5c3b9b;
case 6044609u:goto L5c3bc1;
case 6044616u:goto L5c3bc8;
case 6044658u:goto L5c3bf2;
case 6044665u:goto L5c3bf9;
case 6044703u:goto L5c3c1f;
case 6044710u:goto L5c3c26;
case 6044752u:goto L5c3c50;
case 6044759u:goto L5c3c57;
case 6044809u:goto L5c3c89;
case 6044842u:goto L5c3caa;
case 6044851u:goto L5c3cb3;
case 6044858u:goto L5c3cba;
case 6044880u:goto L5c3cd0;
case 6044887u:goto L5c3cd7;
case 6044911u:goto L5c3cef;
case 6044922u:goto L5c3cfa;
case 6045030u:goto L5c3d66;
case 6045083u:goto L5c3d9b;
case 6045090u:goto L5c3da2;
case 6045124u:goto L5c3dc4;
case 6045131u:goto L5c3dcb;
case 6045163u:goto L5c3deb;
case 6045170u:goto L5c3df2;
case 6045202u:goto L5c3e12;
case 6045209u:goto L5c3e19;
case 6045265u:goto L5c3e51;
case 6045276u:goto L5c3e5c;
case 6045324u:goto L5c3e8c;
case 6045336u:goto L5c3e98;
case 6045480u:goto L5c3f28;
case 6045537u:goto L5c3f61;
case 6045628u:goto L5c3fbc;
case 6045633u:goto L5c3fc1;
case 6045639u:goto L5c3fc7;
case 6045650u:goto L5c3fd2;
case 6045744u:goto L5c4030;
case 6045799u:goto L5c4067;
case 6045806u:goto L5c406e;
case 6045833u:goto L5c4089;
case 6045840u:goto L5c4090;
case 6045877u:goto L5c40b5;
case 6045884u:goto L5c40bc;
case 6045916u:goto L5c40dc;
case 6045923u:goto L5c40e3;
case 6045981u:goto L5c411d;
case 6045984u:goto L5c4120;
case 6045995u:goto L5c412b;
case 6046041u:goto L5c4159;
case 6046053u:goto L5c4165;
case 6046193u:goto L5c41f1;
case 6046250u:goto L5c422a;
case 6046350u:goto L5c428e;
case 6046354u:goto L5c4292;
case 6046375u:goto L5c42a7;
case 6046408u:goto L5c42c8;
case 6046440u:goto L5c42e8;
case 6046447u:goto L5c42ef;
case 6046473u:goto L5c4309;
case 6046489u:goto L5c4319;
case 6046500u:goto L5c4324;
case 6046610u:goto L5c4392;
case 6046614u:goto L5c4396;
case 6046669u:goto L5c43cd;
case 6046676u:goto L5c43d4;
case 6046703u:goto L5c43ef;
case 6046710u:goto L5c43f6;
case 6046747u:goto L5c441b;
case 6046754u:goto L5c4422;
case 6046786u:goto L5c4442;
case 6046793u:goto L5c4449;
case 6046848u:goto L5c4480;
case 6046859u:goto L5c448b;
case 6046903u:goto L5c44b7;
case 6046915u:goto L5c44c3;
case 6047050u:goto L5c454a;
case 6047113u:goto L5c4589;
case 6047202u:goto L5c45e2;
case 6047209u:goto L5c45e9;
case 6047215u:goto L5c45ef;
case 6047226u:goto L5c45fa;
case 6047344u:goto L5c4670;
case 6047348u:goto L5c4674;
case 6047403u:goto L5c46ab;
case 6047410u:goto L5c46b2;
case 6047437u:goto L5c46cd;
case 6047444u:goto L5c46d4;
case 6047481u:goto L5c46f9;
case 6047488u:goto L5c4700;
case 6047520u:goto L5c4720;
case 6047527u:goto L5c4727;
case 6047584u:goto L5c4760;
case 6047595u:goto L5c476b;
case 6047639u:goto L5c4797;
case 6047651u:goto L5c47a3;
case 6047784u:goto L5c4828;
case 6047847u:goto L5c4867;
case 6047936u:goto L5c48c0;
default:goto out_flags;}
L5c3750:steps+=19;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6043472u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(196u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(16u+r5),6043484u);
{u32 k=(2u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6043490u);r4=p;}
ST(u32,4,(192u+r4),r0,6043491u);
r0=LD(u32,4,(8u+r5),6043498u);
r1=LD(u32,4,(4u+r0),6043501u);
{u32 x=r1,y=(LD(u32,4,(36u+r0),6043504u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6043507u);r4=p;}
r6=(32u+r0);
r3=(64u+r0);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6043514u);r4=p;}
r7=r0;
ST(u32,4,(76u+r4),r6,6043517u);
ST(u32,4,(104u+r4),r3,6043521u);
if(((sf^of)|zf))goto L5c378f;
L5c3787:steps+=3;
r7=r6;
ST(u32,4,(76u+r4),r0,6043529u);
r6=r0;
L5c378f:steps+=3;
r2=LD(u32,4,(4u+r6),6043535u);
{u32 x=r2,y=(LD(u32,4,(4u+r3),6043538u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5c37a5;
L5c3797:steps+=4;
ST(u32,4,(104u+r4),r6,6043543u);
ST(u32,4,(76u+r4),r3,6043547u);
r6=r3;
r3=LD(u32,4,(104u+r4),6043553u);
L5c37a5:steps+=3;
r0=LD(u32,4,(4u+r7),6043557u);
{u32 x=r0,y=(LD(u32,4,(4u+r6),6043560u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5c37b7;
L5c37ad:steps+=4;
r0=r7;
r7=r6;
ST(u32,4,(76u+r4),r0,6043569u);
r6=r0;
L5c37b7:steps+=61;
r0=LD(u32,4,(24u+r5),6043575u);
r1=LD(u32,4,(8u+r7),6043578u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(0u+r0),6043581u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r2=LD(u32,4,(12u+r7),6043584u);
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(8u+r7),r1,6043590u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(4u+r0),6043593u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r1=LD(u32,4,(16u+r7),6043597u);
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
ST(u32,4,(12u+r7),r2,6043603u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(8u+r0),6043606u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r2=LD(u32,4,(20u+r7),6043610u);
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(16u+r7),r1,6043616u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(12u+r0),6043619u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
ST(u32,4,(20u+r7),r2,6043626u);
r1=LD(u32,4,(8u+r6),6043629u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(0u+r0),6043632u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r2=LD(u32,4,(12u+r6),6043635u);
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(8u+r6),r1,6043641u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(4u+r0),6043644u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r1=LD(u32,4,(16u+r6),6043648u);
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
ST(u32,4,(12u+r6),r2,6043654u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(8u+r0),6043657u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r2=LD(u32,4,(20u+r6),6043661u);
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(16u+r6),r1,6043667u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(12u+r0),6043670u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
ST(u32,4,(20u+r6),r2,6043677u);
r1=LD(u32,4,(8u+r3),6043680u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(0u+r0),6043683u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r2=LD(u32,4,(12u+r3),6043686u);
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(8u+r3),r1,6043692u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(4u+r0),6043695u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r1=LD(u32,4,(16u+r3),6043699u);
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
ST(u32,4,(12u+r3),r2,6043705u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(8u+r0),6043708u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(16u+r3),r1,6043715u);
r1=LD(u32,4,(20u+r3),6043718u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(12u+r0),6043721u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(20u+r3),r1,6043728u);
r2=LD(u32,4,(4u+r7),6043731u);
r0=(65535u+r2);
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u32,4,(16u+r4),r0,6043743u);
r0=LD(u32,4,(4u+r3),6043747u);
ST(u32,4,(12u+r4),r1,6043750u);
r1=(65535u+r0);
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=LD(u32,4,(16u+r4),6043763u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(120u+r4),r2,6043767u);
ST(u32,4,(204u+r4),r1,6043771u);
if(zf)goto L5c48c0;
L5c3888:steps+=11;
r1=LD(u32,4,(4u+r6),6043784u);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6043790u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6043791u);r4=p;}
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,6043798u);r4=p;}
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6043806u);r4=p;}
ST(u32,4,(100u+r4),r1,6043808u);
{u32 t=7670400u,p=r4-4;ST(u32,4,p,6043817u,6043812u);r4=p;pc=t;goto out;}
L5c38a9:steps+=14;
r1=r2;
r2=LD(u32,4,(0u+r7),6043819u);
ST(u32,4,(24u+r4),r0,6043821u);
r0=LD(u32,4,(0u+r3),6043825u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6043827u);r4=p;}
ST(u32,4,(32u+r4),r1,6043828u);
r1=LD(u32,4,(28u+r4),6043832u);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(116u+r4),r2,6043838u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6043843u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6043844u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6043845u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6043851u,6043846u);r4=p;pc=t;goto out;}
L5c38cb:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6043858u,6043853u);r4=p;pc=t;goto out;}
L5c38d2:steps+=13;
r1=LD(u32,4,(8u+r7),6043858u);
ST(u32,4,(188u+r4),r0,6043861u);
r0=LD(u32,4,(8u+r3),6043868u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(48u+r4),r1,6043873u);
r1=LD(u32,4,(28u+r4),6043877u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6043881u);r4=p;}
r1=LD(u32,4,(28u+r4),6043882u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6043887u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6043888u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6043889u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6043895u,6043890u);r4=p;pc=t;goto out;}
L5c38f7:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6043902u,6043897u);r4=p;pc=t;goto out;}
L5c38fe:steps+=13;
r1=LD(u32,4,(12u+r7),6043902u);
ST(u32,4,(192u+r4),r0,6043905u);
r0=LD(u32,4,(12u+r3),6043912u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(108u+r4),r1,6043917u);
r1=LD(u32,4,(28u+r4),6043921u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6043925u);r4=p;}
r1=LD(u32,4,(28u+r4),6043926u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6043931u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6043932u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6043933u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6043939u,6043934u);r4=p;pc=t;goto out;}
L5c3923:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6043946u,6043941u);r4=p;pc=t;goto out;}
L5c392a:steps+=13;
r1=LD(u32,4,(16u+r7),6043946u);
ST(u32,4,(184u+r4),r0,6043949u);
r0=LD(u32,4,(16u+r3),6043956u);
r3=LD(u32,4,(24u+r4),6043959u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(116u+r4),r1,6043965u);
r1=LD(u32,4,(28u+r4),6043969u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6043973u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6043975u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6043976u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6043977u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6043983u,6043978u);r4=p;pc=t;goto out;}
L5c394f:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6043990u,6043985u);r4=p;pc=t;goto out;}
L5c3956:steps+=12;
r7=LD(u32,4,(20u+r7),6043990u);
r1=LD(u32,4,(28u+r4),6043993u);
ST(u32,4,(180u+r4),r0,6043997u);
r0=LD(u32,4,(12u+r4),6044004u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6044010u);r4=p;}
ST(u32,4,(48u+r4),r7,6044011u);
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6044016u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6044017u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6044018u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6044024u,6044019u);r4=p;pc=t;goto out;}
L5c3978:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6044031u,6044026u);r4=p;pc=t;goto out;}
L5c397f:steps+=17;
ST(u32,4,(196u+r4),r0,6044031u);
r0=LD(u32,4,(4u+r6),6044038u);
{u32 x=r0,y=(LD(u32,4,(120u+r4),6044041u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r1=r0;
r0=LD(u32,4,(188u+r4),6044048u);
r3=r2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6044057u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6044059u);r4=p;}
r7=r0;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6044062u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6044063u);r4=p;}
ST(u32,4,(40u+r4),r1,6044064u);
ST(u32,4,(44u+r4),r3,6044068u);
ST(u32,4,(180u+r4),r2,6044072u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6044084u,6044079u);r4=p;pc=t;goto out;}
L5c39b4:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6044091u,6044086u);r4=p;pc=t;goto out;}
L5c39bb:steps+=5;
{u32 x=r0,y=(LD(u32,4,(112u+r4),6044091u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(0u+r6),6044095u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(100u+r4),r0,6044099u);
if(zf)goto L5c48c0;
L5c39cd:steps+=13;
r0=LD(u32,4,(16u+r4),6044109u);
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(120u+r4),6044116u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6044121u);r4=p;}
r3=r0;
ST(u32,4,(96u+r4),r2,6044124u);
r2=LD(u32,4,(168u+r4),6044128u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6044135u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6044136u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6044137u);r4=p;}
ST(u32,4,(104u+r4),r3,6044138u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6044147u,6044142u);r4=p;pc=t;goto out;}
L5c39f3:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6044154u,6044149u);r4=p;pc=t;goto out;}
L5c39fa:steps+=13;
r1=LD(u32,4,(92u+r4),6044154u);
r7=r0;
r0=LD(u32,4,(192u+r4),6044160u);
{u32 x=r7,y=(LD(u32,4,(112u+r4),6044167u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6044172u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6044173u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6044174u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6044175u);r4=p;}
ST(u32,4,(96u+r4),r7,6044176u);
ST(u32,4,(144u+r4),r0,6044180u);
ST(u32,4,(148u+r4),r2,6044187u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6044199u,6044194u);r4=p;pc=t;goto out;}
L5c3a27:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6044206u,6044201u);r4=p;pc=t;goto out;}
L5c3a2e:steps+=12;
{u32 x=r0,y=(LD(u32,4,(48u+r4),6044206u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(92u+r4),6044210u);
ST(u32,4,(52u+r4),r0,6044214u);
r0=LD(u32,4,(184u+r4),6044218u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6044226u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6044227u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6044228u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6044229u);r4=p;}
ST(u32,4,(136u+r4),r0,6044230u);
ST(u32,4,(140u+r4),r2,6044237u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6044249u,6044244u);r4=p;pc=t;goto out;}
L5c3a59:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6044256u,6044251u);r4=p;pc=t;goto out;}
L5c3a60:steps+=12;
{u32 x=r0,y=(LD(u32,4,(108u+r4),6044256u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(92u+r4),6044260u);
ST(u32,4,(68u+r4),r0,6044264u);
r0=LD(u32,4,(180u+r4),6044268u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6044276u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6044277u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6044278u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6044279u);r4=p;}
ST(u32,4,(184u+r4),r0,6044280u);
ST(u32,4,(188u+r4),r2,6044287u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6044299u,6044294u);r4=p;pc=t;goto out;}
L5c3a8b:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6044306u,6044301u);r4=p;pc=t;goto out;}
L5c3a92:steps+=12;
{u32 x=r0,y=(LD(u32,4,(116u+r4),6044306u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(92u+r4),6044310u);
ST(u32,4,(64u+r4),r0,6044314u);
r0=LD(u32,4,(196u+r4),6044318u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6044326u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6044327u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6044328u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6044329u);r4=p;}
ST(u32,4,(168u+r4),r0,6044330u);
ST(u32,4,(172u+r4),r2,6044337u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6044349u,6044344u);r4=p;pc=t;goto out;}
L5c3abd:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6044356u,6044351u);r4=p;pc=t;goto out;}
L5c3ac4:steps+=10;
{u32 x=r0,y=(LD(u32,4,(44u+r4),6044356u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(72u+r4),r0,6044360u);
r0=LD(u32,4,(0u+r6),6044364u);
{u32 x=r0,y=(LD(u32,4,(100u+r4),6044366u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6044371u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6044372u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,6044373u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6044378u);r4=p;}
{u32 t=7670400u,p=r4-4;ST(u32,4,p,6044385u,6044380u);r4=p;pc=t;goto out;}
L5c3ae1:steps+=11;
r1=LD(u32,4,(132u+r4),6044385u);
ST(u32,4,(60u+r4),r2,6044392u);
r2=LD(u32,4,(28u+r4),6044396u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6044400u);r4=p;}
r2=LD(u32,4,(132u+r4),6044401u);
ST(u32,4,(60u+r4),r0,6044408u);
r0=LD(u32,4,(28u+r4),6044412u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6044416u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6044417u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6044418u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6044424u,6044419u);r4=p;pc=t;goto out;}
L5c3b08:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6044431u,6044426u);r4=p;pc=t;goto out;}
L5c3b0f:steps+=19;
r1=r0;
r0=LD(u32,4,(8u+r6),6044433u);
r3=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(48u+r4),6044445u);
r3=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(56u+r4),6044454u);
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=LD(u32,4,(60u+r4),6044460u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6044464u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6044465u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6044466u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6044467u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6044473u,6044468u);r4=p;pc=t;goto out;}
L5c3b39:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6044480u,6044475u);r4=p;pc=t;goto out;}
L5c3b40:steps+=10;
r1=LD(u32,4,(28u+r4),6044480u);
r2=LD(u32,4,(24u+r4),6044484u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6044488u);r4=p;}
r1=LD(u32,4,(124u+r4),6044489u);
ST(u32,4,(152u+r4),r0,6044493u);
r0=LD(u32,4,(128u+r4),6044500u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6044507u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6044508u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6044509u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6044515u,6044510u);r4=p;pc=t;goto out;}
L5c3b63:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6044522u,6044517u);r4=p;pc=t;goto out;}
L5c3b6a:steps+=19;
r1=r0;
r0=LD(u32,4,(12u+r6),6044524u);
r3=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(108u+r4),6044536u);
r3=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(56u+r4),6044545u);
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=LD(u32,4,(60u+r4),6044551u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6044555u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6044556u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6044557u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6044558u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6044564u,6044559u);r4=p;pc=t;goto out;}
L5c3b94:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6044571u,6044566u);r4=p;pc=t;goto out;}
L5c3b9b:steps+=10;
r1=LD(u32,4,(28u+r4),6044571u);
r2=LD(u32,4,(24u+r4),6044575u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6044579u);r4=p;}
r1=LD(u32,4,(172u+r4),6044580u);
ST(u32,4,(144u+r4),r0,6044587u);
r0=LD(u32,4,(176u+r4),6044594u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6044601u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6044602u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6044603u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6044609u,6044604u);r4=p;pc=t;goto out;}
L5c3bc1:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6044616u,6044611u);r4=p;pc=t;goto out;}
L5c3bc8:steps+=19;
r1=r0;
r0=LD(u32,4,(16u+r6),6044618u);
r3=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(116u+r4),6044630u);
r3=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(56u+r4),6044639u);
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=LD(u32,4,(60u+r4),6044645u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6044649u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6044650u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6044651u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6044652u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6044658u,6044653u);r4=p;pc=t;goto out;}
L5c3bf2:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6044665u,6044660u);r4=p;pc=t;goto out;}
L5c3bf9:steps+=10;
r1=LD(u32,4,(28u+r4),6044665u);
r2=LD(u32,4,(24u+r4),6044669u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6044673u);r4=p;}
r1=LD(u32,4,(156u+r4),6044674u);
ST(u32,4,(148u+r4),r0,6044681u);
r0=LD(u32,4,(160u+r4),6044688u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6044695u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6044696u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6044697u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6044703u,6044698u);r4=p;pc=t;goto out;}
L5c3c1f:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6044710u,6044705u);r4=p;pc=t;goto out;}
L5c3c26:steps+=19;
r1=r0;
r0=LD(u32,4,(20u+r6),6044712u);
r3=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(44u+r4),6044724u);
r3=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(56u+r4),6044733u);
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=LD(u32,4,(60u+r4),6044739u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6044743u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6044744u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6044745u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6044746u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6044752u,6044747u);r4=p;pc=t;goto out;}
L5c3c50:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6044759u,6044754u);r4=p;pc=t;goto out;}
L5c3c57:steps+=11;
r1=LD(u32,4,(16u+r4),6044759u);
r2=r1;
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(200u+r4),6044765u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
ST(u32,4,(168u+r4),r0,6044773u);
r0=LD(u32,4,(12u+r5),6044780u);
r2=(0u+r0+(r2<<2));
r0=LD(u32,4,(84u+r4),6044786u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(152u+r4),r2,6044792u);
ST(u32,4,(36u+r4),r0,6044799u);
if(zf)goto L5c4292;
L5c3c89:steps+=12;
r0=LD(u32,4,(0u+r6),6044809u);
{u32 x=r0,y=(LD(u32,4,(112u+r4),6044811u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(24u+r4),6044815u);
r2=(u32)((i32)r0>>31);
r6=r0;
r0=LD(u32,4,(28u+r4),6044822u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6044826u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6044827u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,6044828u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6044833u);r4=p;}
r3=r2;
{u32 t=7670400u,p=r4-4;ST(u32,4,p,6044842u,6044837u);r4=p;pc=t;goto out;}
L5c3caa:steps+=5;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6044842u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6044843u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6044844u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6044845u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6044851u,6044846u);r4=p;pc=t;goto out;}
L5c3cb3:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6044858u,6044853u);r4=p;pc=t;goto out;}
L5c3cba:steps+=9;
r1=LD(u32,4,(92u+r4),6044858u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6044862u);r4=p;}
r1=LD(u32,4,(92u+r4),6044863u);
ST(u32,4,(16u+r4),r0,6044867u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6044872u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6044873u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6044874u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6044880u,6044875u);r4=p;pc=t;goto out;}
L5c3cd0:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6044887u,6044882u);r4=p;pc=t;goto out;}
L5c3cd7:steps+=7;
r2=LD(u32,4,(76u+r4),6044887u);
r1=r0;
r0=LD(u32,4,(0u+r2),6044893u);
r2=LD(u32,4,(100u+r4),6044895u);
{u32 x=r1,y=(LD(u32,4,(112u+r4),6044899u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L5c3fc1;
L5c3cef:steps+=2;
{u32 x=LD(u32,4,(36u+r4),6044911u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5c428e;
L5c3cfa:steps+=23;
r0=LD(u32,4,(148u+r4),6044922u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(128u+r4),r0,6044930u);
r0=LD(u32,4,(140u+r4),6044937u);
ST(u32,4,(132u+r4),r2,6044944u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(88u+r4),r0,6044952u);
r0=LD(u32,4,(144u+r4),6044956u);
ST(u32,4,(92u+r4),r2,6044963u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(56u+r4),r0,6044968u);
r0=LD(u32,4,(168u+r4),6044972u);
ST(u32,4,(60u+r4),r2,6044979u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(24u+r4),r0,6044984u);
r0=LD(u32,4,(200u+r4),6044988u);
ST(u32,4,(28u+r4),r2,6044995u);
r2=(0u+(r0<<2));
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=(65535u+r7);
ST(u32,4,(112u+r4),r2,6045018u);
ST(u32,4,(120u+r4),r1,6045022u);
ST(u32,4,(48u+r4),r0,6045026u);
L5c3d66:steps+=15;
r0=LD(u32,4,(48u+r4),6045030u);
r1=LD(u32,4,(132u+r4),6045034u);
{u32 x=LD(u32,4,(36u+r4),6045041u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r4),z,6045041u);}
{u32 x=r0,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(40u+r4),r0,6045051u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6045058u);r4=p;}
r3=r0;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6045061u);r4=p;}
ST(u32,4,(172u+r4),r2,6045062u);
r2=LD(u32,4,(136u+r4),6045069u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6045076u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6045077u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6045083u,6045078u);r4=p;pc=t;goto out;}
L5c3d9b:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6045090u,6045085u);r4=p;pc=t;goto out;}
L5c3da2:steps+=11;
r1=LD(u32,4,(92u+r4),6045090u);
r2=LD(u32,4,(88u+r4),6045094u);
r6=r0;
r0=LD(u32,4,(164u+r4),6045100u);
{u32 x=r6,y=(LD(u32,4,(52u+r4),6045107u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6045111u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6045112u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6045113u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6045114u);r4=p;}
ST(u32,4,(36u+r4),r6,6045115u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6045124u,6045119u);r4=p;pc=t;goto out;}
L5c3dc4:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6045131u,6045126u);r4=p;pc=t;goto out;}
L5c3dcb:steps+=10;
{u32 x=r0,y=(LD(u32,4,(68u+r4),6045131u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(60u+r4),6045135u);
r2=LD(u32,4,(56u+r4),6045139u);
ST(u32,4,(116u+r4),r0,6045143u);
r0=LD(u32,4,(164u+r4),6045147u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6045154u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6045155u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6045156u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6045157u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6045163u,6045158u);r4=p;pc=t;goto out;}
L5c3deb:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6045170u,6045165u);r4=p;pc=t;goto out;}
L5c3df2:steps+=10;
{u32 x=r0,y=(LD(u32,4,(64u+r4),6045170u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(28u+r4),6045174u);
r2=LD(u32,4,(24u+r4),6045178u);
ST(u32,4,(16u+r4),r0,6045182u);
r0=LD(u32,4,(164u+r4),6045186u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6045193u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6045194u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6045195u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6045196u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6045202u,6045197u);r4=p;pc=t;goto out;}
L5c3e12:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6045209u,6045204u);r4=p;pc=t;goto out;}
L5c3e19:steps+=14;
r3=LD(u32,4,(120u+r4),6045209u);
r2=LD(u32,4,(152u+r4),6045213u);
r1=r0;
r0=LD(u32,4,(40u+r4),6045222u);
{u32 x=r1,y=(LD(u32,4,(72u+r4),6045226u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(LD(u32,4,(40u+r4),6045236u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(16u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(0u+r2+(r0<<2));
ST(u32,4,(108u+r4),r1,6045251u);
ST(u32,4,(44u+r4),r0,6045255u);
if(((sf^of)|zf))goto L5c3f61;
L5c3e51:steps+=3;
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(15728640u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5c3e8c;
L5c3e5c:steps+=13;
r0=LD(u32,4,(16u+r4),6045276u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r2=(r2&4294902015u)|((((u32)(LD(u8,1,(110u+r4),6045282u)))<<8)&65280u);
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=LD(u32,4,(116u+r4),6045293u);
{u32 x=r0,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=LD(u32,4,(44u+r4),6045307u);
{u32 x=r2,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(0u+r0),r2,6045317u);
goto L5c3f28;
L5c3e8c:steps+=2;
{u32 x=r6,y=(524288u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5c3f28;
L5c3e98:steps+=39;
r2=LD(u32,4,(116u+r4),6045336u);
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r2,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(16u+r4),6045351u);
r0=r6;
r6=LD(u32,4,(44u+r4),6045357u);
r6=LD(u32,4,(0u+r6),6045361u);
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r7=255u;
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=r6;
{u32 x=r0,y=(4294902015u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
ST(u32,4,(40u+r4),r7,6045395u);
r7=r6;
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(40u+r4),6045407u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r6,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(LD(u32,4,(40u+r4),6045418u));cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r0,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=LD(u32,4,(80u+r4),6045425u);
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=LD(u32,4,(20u+r4),6045448u);
{u32 x=r2,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(44u+r4),6045465u);
{u32 x=r0,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(0u+r1),r0,6045474u);
r1=LD(u32,4,(108u+r4),6045476u);
L5c3f28:steps+=11;
{u32 x=r6,y=(LD(u32,4,(148u+r4),6045480u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=LD(u32,4,(140u+r4),6045487u);
r0=LD(u32,4,(144u+r4),6045494u);
{u32 x=r1,y=(LD(u32,4,(168u+r4),6045501u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(44u+r4),6045508u),y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(44u+r4),z,6045508u);}
{u32 x=LD(u32,4,(116u+r4),6045513u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(116u+r4),z,6045513u);}
{u32 x=LD(u32,4,(16u+r4),6045517u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,6045517u);}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r6,6045523u);
ST(u32,4,(108u+r4),r1,6045527u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=6045265u;goto out_flags;}goto L5c3e51;}
L5c3f61:steps+=18;
r0=LD(u32,4,(188u+r4),6045537u);
{u32 x=LD(u32,4,(48u+r4),6045544u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(48u+r4),z,6045544u);}
r1=LD(u32,4,(12u+r4),6045548u);
r2=LD(u32,4,(112u+r4),6045552u);
{u32 x=LD(u32,4,(120u+r4),6045556u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(120u+r4),z,6045556u);}
{u32 x=LD(u32,4,(152u+r4),6045560u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(152u+r4),z,6045560u);}
r1=LD(u32,4,(184u+r4),6045567u);
r2=LD(u32,4,(180u+r4),6045574u);
{u32 x=LD(u32,4,(68u+r4),6045581u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r4),z,6045581u);}
{u32 x=LD(u32,4,(64u+r4),6045585u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(64u+r4),z,6045585u);}
{u32 x=r7,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=LD(u32,4,(192u+r4),6045591u);
{u32 x=LD(u32,4,(52u+r4),6045598u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(52u+r4),z,6045598u);}
r0=LD(u32,4,(196u+r4),6045602u);
{u32 x=LD(u32,4,(72u+r4),6045609u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(72u+r4),z,6045609u);}
{u32 x=LD(u32,4,(36u+r4),6045613u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(80u+r4),r7,6045618u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=6045030u;goto out_flags;}goto L5c3d66;}
L5c3fbc:steps+=1;
goto L5c428e;
L5c3fc1:steps+=1;
if(((sf^of)|zf))goto L5c428e;
L5c3fc7:steps+=2;
{u32 x=LD(u32,4,(36u+r4),6045639u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5c428e;
L5c3fd2:steps+=21;
r0=LD(u32,4,(148u+r4),6045650u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(128u+r4),r0,6045658u);
r0=LD(u32,4,(140u+r4),6045665u);
ST(u32,4,(132u+r4),r2,6045672u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(88u+r4),r0,6045680u);
r0=LD(u32,4,(144u+r4),6045684u);
ST(u32,4,(92u+r4),r2,6045691u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(56u+r4),r0,6045696u);
r0=LD(u32,4,(168u+r4),6045700u);
ST(u32,4,(60u+r4),r2,6045707u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(28u+r4),r2,6045712u);
r2=(65535u+r7);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(24u+r4),r0,6045728u);
ST(u32,4,(48u+r4),r2,6045732u);
ST(u32,4,(108u+r4),r1,6045736u);
r4=(0u+r4);
L5c4030:steps+=16;
r0=LD(u32,4,(108u+r4),6045744u);
r1=LD(u32,4,(128u+r4),6045748u);
{u32 x=LD(u32,4,(36u+r4),6045755u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r4),z,6045755u);}
{u32 x=r0,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(20u+r4),r0,6045765u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r7=r2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6045774u);r4=p;}
r3=r0;
r0=LD(u32,4,(136u+r4),6045777u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6045784u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6045785u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6045786u);r4=p;}
ST(u32,4,(180u+r4),r7,6045787u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6045799u,6045794u);r4=p;pc=t;goto out;}
L5c4067:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6045806u,6045801u);r4=p;pc=t;goto out;}
L5c406e:steps+=10;
r2=LD(u32,4,(92u+r4),6045806u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6045810u);r4=p;}
r6=r0;
r0=LD(u32,4,(92u+r4),6045813u);
{u32 x=r6,y=(LD(u32,4,(56u+r4),6045817u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6045821u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6045822u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6045823u);r4=p;}
ST(u32,4,(56u+r4),r6,6045824u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6045833u,6045828u);r4=p;pc=t;goto out;}
L5c4089:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6045840u,6045835u);r4=p;pc=t;goto out;}
L5c4090:steps+=11;
r1=LD(u32,4,(164u+r4),6045840u);
r2=LD(u32,4,(60u+r4),6045847u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6045851u);r4=p;}
r7=r0;
r0=LD(u32,4,(60u+r4),6045854u);
{u32 x=r7,y=(LD(u32,4,(72u+r4),6045858u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6045862u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6045863u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6045864u);r4=p;}
ST(u32,4,(132u+r4),r7,6045865u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6045877u,6045872u);r4=p;pc=t;goto out;}
L5c40b5:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6045884u,6045879u);r4=p;pc=t;goto out;}
L5c40bc:steps+=10;
r1=LD(u32,4,(164u+r4),6045884u);
{u32 x=r0,y=(LD(u32,4,(64u+r4),6045891u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(28u+r4),6045895u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6045899u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6045900u);r4=p;}
ST(u32,4,(24u+r4),r0,6045901u);
r0=LD(u32,4,(32u+r4),6045905u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6045909u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6045910u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6045916u,6045911u);r4=p;pc=t;goto out;}
L5c40dc:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6045923u,6045918u);r4=p;pc=t;goto out;}
L5c40e3:steps+=15;
r3=LD(u32,4,(48u+r4),6045923u);
r1=r2;
r1=LD(u32,4,(152u+r4),6045929u);
r2=r0;
r0=LD(u32,4,(20u+r4),6045938u);
{u32 x=r2,y=(LD(u32,4,(72u+r4),6045942u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r3,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(LD(u32,4,(20u+r4),6045952u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(16u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(0u+r1+(r0<<2));
ST(u32,4,(120u+r4),r2,6045967u);
ST(u32,4,(44u+r4),r0,6045971u);
if(((sf^of)|zf))goto L5c422a;
L5c411d:steps+=1;
r1=(0u+r1);
L5c4120:steps+=3;
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(15728640u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5c4159;
L5c412b:steps+=13;
r0=LD(u32,4,(16u+r4),6045995u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r1=(r1&4294902015u)|((((u32)(LD(u8,1,(122u+r4),6046001u)))<<8)&65280u);
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=r7;
{u32 x=r0,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(44u+r4),6046024u);
{u32 x=r1,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r0),r1,6046034u);
goto L5c41f1;
L5c4159:steps+=2;
{u32 x=r6,y=(524288u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5c41f1;
L5c4165:steps+=38;
r1=LD(u32,4,(16u+r4),6046053u);
{u32 x=r7,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(16u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=r6;
r6=LD(u32,4,(44u+r4),6046070u);
r6=LD(u32,4,(0u+r6),6046074u);
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r7=255u;
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=r6;
{u32 x=r0,y=(4294902015u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
ST(u32,4,(20u+r4),r7,6046108u);
r7=r6;
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(20u+r4),6046120u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r6,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(LD(u32,4,(20u+r4),6046131u));cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r0,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=LD(u32,4,(116u+r4),6046138u);
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r0,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=LD(u32,4,(40u+r4),6046155u);
{u32 x=r2,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=LD(u32,4,(120u+r4),6046173u);
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(44u+r4),6046182u);
{u32 x=r0,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(0u+r1),r0,6046191u);
L5c41f1:steps+=11;
{u32 x=r6,y=(LD(u32,4,(148u+r4),6046193u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(LD(u32,4,(140u+r4),6046200u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=LD(u32,4,(144u+r4),6046207u);
{u32 x=r2,y=(LD(u32,4,(168u+r4),6046214u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u32,4,(44u+r4),6046221u),y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(44u+r4),z,6046221u);}
{u32 x=LD(u32,4,(16u+r4),6046226u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,6046226u);}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(40u+r4),r6,6046232u);
ST(u32,4,(116u+r4),r7,6046236u);
ST(u32,4,(120u+r4),r2,6046240u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=6045984u;goto out_flags;}goto L5c4120;}
L5c422a:steps+=20;
r0=LD(u32,4,(188u+r4),6046250u);
{u32 x=LD(u32,4,(80u+r4),6046257u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(80u+r4),z,6046257u);}
{u32 x=LD(u32,4,(48u+r4),6046261u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(48u+r4),z,6046261u);}
r0=LD(u32,4,(200u+r4),6046265u);
r1=LD(u32,4,(12u+r4),6046272u);
r2=LD(u32,4,(192u+r4),6046276u);
{u32 x=LD(u32,4,(108u+r4),6046283u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(108u+r4),z,6046283u);}
{u32 x=LD(u32,4,(52u+r4),6046287u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(52u+r4),z,6046287u);}
r1=LD(u32,4,(180u+r4),6046291u);
r2=LD(u32,4,(196u+r4),6046298u);
{u32 x=LD(u32,4,(64u+r4),6046305u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(64u+r4),z,6046305u);}
{u32 x=LD(u32,4,(72u+r4),6046309u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(72u+r4),z,6046309u);}
r7=LD(u32,4,(80u+r4),6046313u);
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(152u+r4),6046321u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(152u+r4),z,6046321u);}
r0=LD(u32,4,(184u+r4),6046328u);
{u32 x=LD(u32,4,(68u+r4),6046335u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r4),z,6046335u);}
{u32 x=LD(u32,4,(36u+r4),6046339u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=6045744u;goto out_flags;}goto L5c4030;}
L5c428e:steps+=1;
r6=LD(u32,4,(76u+r4),6046350u);
L5c4292:steps+=4;
r0=LD(u32,4,(204u+r4),6046354u);
{u32 x=r0,y=(LD(u32,4,(84u+r4),6046361u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(36u+r4),r0,6046365u);
if(zf)goto L5c48c0;
L5c42a7:steps+=12;
r1=LD(u32,4,(4u+r6),6046375u);
r3=LD(u32,4,(104u+r4),6046378u);
r0=LD(u32,4,(4u+r3),6046382u);
r6=LD(u32,4,(0u+r6),6046385u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6046390u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6046391u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,6046392u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6046397u);r4=p;}
ST(u32,4,(28u+r4),r1,6046399u);
{u32 t=7670400u,p=r4-4;ST(u32,4,p,6046408u,6046403u);r4=p;pc=t;goto out;}
L5c42c8:steps+=12;
r1=r0;
r0=r2;
ST(u32,4,(204u+r4),r0,6046412u);
r0=LD(u32,4,(0u+r3),6046419u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6046424u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6046425u);r4=p;}
r0=LD(u32,4,(212u+r4),6046426u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6046433u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6046434u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6046440u,6046435u);r4=p;pc=t;goto out;}
L5c42e8:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6046447u,6046442u);r4=p;pc=t;goto out;}
L5c42ef:steps+=8;
r1=r0;
r0=LD(u32,4,(84u+r4),6046449u);
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(12u+r4),6046456u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(48u+r4),r1,6046460u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6046464u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6046464u;}LOAD_REGS;LOAD_FLAGS;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6046473u,6046468u);r4=p;pc=t;goto out;}
L5c4309:steps+=5;
r1=r0;
r0=LD(u32,4,(100u+r4),6046475u);
{u32 x=r1,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L5c45e9;
L5c4319:steps+=2;
{u32 x=LD(u32,4,(36u+r4),6046489u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5c48c0;
L5c4324:steps+=24;
r0=LD(u32,4,(148u+r4),6046500u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(128u+r4),r0,6046508u);
r0=LD(u32,4,(140u+r4),6046515u);
ST(u32,4,(132u+r4),r2,6046522u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(88u+r4),r0,6046530u);
r0=LD(u32,4,(144u+r4),6046534u);
ST(u32,4,(92u+r4),r2,6046541u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(56u+r4),r0,6046546u);
r0=LD(u32,4,(168u+r4),6046550u);
ST(u32,4,(60u+r4),r2,6046557u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(28u+r4),r2,6046568u);
r2=LD(u32,4,(200u+r4),6046572u);
ST(u32,4,(24u+r4),r0,6046579u);
ST(u32,4,(104u+r4),r1,6046583u);
r0=(0u+(r2<<2));
r1=(65535u+r7);
ST(u32,4,(112u+r4),r0,6046600u);
ST(u32,4,(84u+r4),r1,6046604u);
goto L5c4396;
L5c4392:steps+=1;
r7=LD(u32,4,(80u+r4),6046610u);
L5c4396:steps+=16;
r0=LD(u32,4,(84u+r4),6046614u);
{u32 x=LD(u32,4,(36u+r4),6046618u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r4),z,6046618u);}
{u32 x=r0,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(12u+r4),r0,6046628u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r3=r2;
r2=LD(u32,4,(132u+r4),6046637u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6046644u);r4=p;}
r6=r0;
r0=LD(u32,4,(132u+r4),6046647u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6046654u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6046655u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6046656u);r4=p;}
ST(u32,4,(180u+r4),r3,6046657u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6046669u,6046664u);r4=p;pc=t;goto out;}
L5c43cd:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6046676u,6046671u);r4=p;pc=t;goto out;}
L5c43d4:steps+=10;
r1=LD(u32,4,(92u+r4),6046676u);
r2=LD(u32,4,(88u+r4),6046680u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6046684u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6046685u);r4=p;}
r7=r0;
{u32 x=r7,y=(LD(u32,4,(60u+r4),6046688u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6046692u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6046693u);r4=p;}
ST(u32,4,(56u+r4),r7,6046694u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6046703u,6046698u);r4=p;pc=t;goto out;}
L5c43ef:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6046710u,6046705u);r4=p;pc=t;goto out;}
L5c43f6:steps+=11;
r1=LD(u32,4,(60u+r4),6046710u);
r2=LD(u32,4,(56u+r4),6046714u);
r3=r0;
r0=LD(u32,4,(164u+r4),6046720u);
{u32 x=r3,y=(LD(u32,4,(68u+r4),6046727u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6046731u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6046732u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6046733u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6046734u);r4=p;}
ST(u32,4,(136u+r4),r3,6046735u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6046747u,6046742u);r4=p;pc=t;goto out;}
L5c441b:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6046754u,6046749u);r4=p;pc=t;goto out;}
L5c4422:steps+=10;
{u32 x=r0,y=(LD(u32,4,(64u+r4),6046754u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(28u+r4),6046758u);
r2=LD(u32,4,(24u+r4),6046762u);
ST(u32,4,(16u+r4),r0,6046766u);
r0=LD(u32,4,(164u+r4),6046770u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6046777u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6046778u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6046779u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6046780u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6046786u,6046781u);r4=p;pc=t;goto out;}
L5c4442:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6046793u,6046788u);r4=p;pc=t;goto out;}
L5c4449:steps+=14;
r2=LD(u32,4,(152u+r4),6046793u);
r1=r0;
r0=LD(u32,4,(12u+r4),6046802u);
{u32 x=r1,y=(LD(u32,4,(72u+r4),6046806u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r6=(0u+r2+(r0<<2));
r0=LD(u32,4,(104u+r4),6046816u);
{u32 x=r0,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(12u+r4),6046825u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(100u+r4),r1,6046829u);
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r6,6046838u);
if(((sf^of)|zf))goto L5c4589;
L5c4480:steps+=3;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(15728640u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5c44b7;
L5c448b:steps+=12;
r2=LD(u32,4,(16u+r4),6046859u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r1=(r1&4294902015u)|((((u32)(LD(u8,1,(102u+r4),6046865u)))<<8)&65280u);
{u32 x=r2,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=r3;
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r2,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r6),r1,6046896u);
goto L5c454a;
L5c44b7:steps+=2;
{u32 x=r7,y=(524288u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5c454a;
L5c44c3:steps+=36;
r6=LD(u32,4,(0u+r6),6046915u);
r2=r3;
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r2,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(16u+r4),6046933u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r3=255u;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r7=r6;
{u32 x=r7,y=(4294902015u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
ST(u32,4,(12u+r4),r3,6046967u);
r3=r6;
{u32 x=r3,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(LD(u32,4,(12u+r4),6046979u));cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r6,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(LD(u32,4,(12u+r4),6046990u));cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r7,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r3=LD(u32,4,(120u+r4),6046997u);
{u32 x=r7,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r7,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r6=LD(u32,4,(20u+r4),6047012u);
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(0u+r6),r7,6047044u);
r7=LD(u32,4,(40u+r4),6047046u);
L5c454a:steps+=13;
r1=LD(u32,4,(144u+r4),6047050u);
{u32 x=LD(u32,4,(16u+r4),6047057u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,6047057u);}
r1=LD(u32,4,(100u+r4),6047061u);
{u32 x=r7,y=(LD(u32,4,(148u+r4),6047065u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,y=(LD(u32,4,(140u+r4),6047072u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,y=(LD(u32,4,(168u+r4),6047079u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r6,6047091u);
ST(u32,4,(40u+r4),r7,6047095u);
ST(u32,4,(120u+r4),r3,6047099u);
ST(u32,4,(100u+r4),r1,6047103u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=6046848u;goto out_flags;}goto L5c4480;}
L5c4589:steps+=17;
r0=LD(u32,4,(188u+r4),6047113u);
{u32 x=LD(u32,4,(80u+r4),6047120u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(80u+r4),z,6047120u);}
{u32 x=LD(u32,4,(84u+r4),6047124u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(84u+r4),z,6047124u);}
r2=LD(u32,4,(48u+r4),6047128u);
r0=LD(u32,4,(112u+r4),6047132u);
r1=LD(u32,4,(192u+r4),6047136u);
{u32 x=LD(u32,4,(104u+r4),6047143u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(104u+r4),z,6047143u);}
{u32 x=LD(u32,4,(152u+r4),6047147u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(152u+r4),z,6047147u);}
{u32 x=LD(u32,4,(52u+r4),6047154u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(52u+r4),z,6047154u);}
r2=LD(u32,4,(184u+r4),6047158u);
r0=LD(u32,4,(180u+r4),6047165u);
r1=LD(u32,4,(196u+r4),6047172u);
{u32 x=LD(u32,4,(68u+r4),6047179u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r4),z,6047179u);}
{u32 x=LD(u32,4,(64u+r4),6047183u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(64u+r4),z,6047183u);}
{u32 x=LD(u32,4,(72u+r4),6047187u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(72u+r4),z,6047187u);}
{u32 x=LD(u32,4,(36u+r4),6047191u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=6046610u;goto out_flags;}goto L5c4392;}
L5c45e2:steps+=6;
{u32 x=LD(u32,4,r4,6047202u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6047203u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6047204u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6047207u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6047208u);r4+=4;goto out;}
L5c45e9:steps+=1;
if(((sf^of)|zf))goto L5c48c0;
L5c45ef:steps+=2;
{u32 x=LD(u32,4,(36u+r4),6047215u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5c48c0;
L5c45fa:steps+=24;
r0=LD(u32,4,(148u+r4),6047226u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(128u+r4),r0,6047234u);
r0=LD(u32,4,(140u+r4),6047241u);
ST(u32,4,(132u+r4),r2,6047248u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(88u+r4),r0,6047256u);
r0=LD(u32,4,(144u+r4),6047260u);
ST(u32,4,(92u+r4),r2,6047267u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(56u+r4),r0,6047272u);
r0=LD(u32,4,(168u+r4),6047276u);
ST(u32,4,(60u+r4),r2,6047283u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(28u+r4),r2,6047288u);
r2=LD(u32,4,(200u+r4),6047292u);
ST(u32,4,(24u+r4),r0,6047299u);
r0=(0u+(r2<<2));
r2=(65535u+r7);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(112u+r4),r0,6047322u);
ST(u32,4,(84u+r4),r2,6047326u);
ST(u32,4,(104u+r4),r1,6047330u);
goto L5c4674;
L5c4670:steps+=1;
r7=LD(u32,4,(80u+r4),6047344u);
L5c4674:steps+=16;
r0=LD(u32,4,(104u+r4),6047348u);
r1=LD(u32,4,(128u+r4),6047352u);
{u32 x=LD(u32,4,(36u+r4),6047359u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r4),z,6047359u);}
{u32 x=r0,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(12u+r4),r0,6047369u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r3=r2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6047378u);r4=p;}
r6=r0;
r0=LD(u32,4,(136u+r4),6047381u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6047388u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6047389u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6047390u);r4=p;}
ST(u32,4,(180u+r4),r3,6047391u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6047403u,6047398u);r4=p;pc=t;goto out;}
L5c46ab:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6047410u,6047405u);r4=p;pc=t;goto out;}
L5c46b2:steps+=10;
r2=LD(u32,4,(92u+r4),6047410u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6047414u);r4=p;}
r7=r0;
r0=LD(u32,4,(92u+r4),6047417u);
{u32 x=r7,y=(LD(u32,4,(56u+r4),6047421u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6047425u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6047426u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6047427u);r4=p;}
ST(u32,4,(56u+r4),r7,6047428u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6047437u,6047432u);r4=p;pc=t;goto out;}
L5c46cd:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6047444u,6047439u);r4=p;pc=t;goto out;}
L5c46d4:steps+=11;
r1=LD(u32,4,(164u+r4),6047444u);
r2=LD(u32,4,(60u+r4),6047451u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6047455u);r4=p;}
r3=r0;
r0=LD(u32,4,(60u+r4),6047458u);
{u32 x=r3,y=(LD(u32,4,(72u+r4),6047462u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6047466u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6047467u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6047468u);r4=p;}
ST(u32,4,(136u+r4),r3,6047469u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6047481u,6047476u);r4=p;pc=t;goto out;}
L5c46f9:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6047488u,6047483u);r4=p;pc=t;goto out;}
L5c4700:steps+=10;
r1=LD(u32,4,(164u+r4),6047488u);
{u32 x=r0,y=(LD(u32,4,(64u+r4),6047495u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(28u+r4),6047499u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6047503u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6047504u);r4=p;}
ST(u32,4,(24u+r4),r0,6047505u);
r0=LD(u32,4,(32u+r4),6047509u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6047513u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6047514u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6047520u,6047515u);r4=p;pc=t;goto out;}
L5c4720:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6047527u,6047522u);r4=p;pc=t;goto out;}
L5c4727:steps+=15;
r1=r2;
r1=LD(u32,4,(152u+r4),6047529u);
r2=r0;
r0=LD(u32,4,(12u+r4),6047538u);
{u32 x=r2,y=(LD(u32,4,(72u+r4),6047542u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r6=(0u+r1+(r0<<2));
r0=LD(u32,4,(84u+r4),6047552u);
{u32 x=r0,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(12u+r4),6047561u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(100u+r4),r2,6047565u);
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r6,6047574u);
if(((sf^of)|zf))goto L5c4867;
L5c4760:steps+=3;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(15728640u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5c4797;
L5c476b:steps+=12;
r1=LD(u32,4,(16u+r4),6047595u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r2=(r2&4294902015u)|((((u32)(LD(u8,1,(102u+r4),6047601u)))<<8)&65280u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r3;
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r1,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(0u+r6),r2,6047632u);
goto L5c4828;
L5c4797:steps+=2;
{u32 x=r7,y=(524288u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5c4828;
L5c47a3:steps+=35;
r6=LD(u32,4,(0u+r6),6047651u);
r1=LD(u32,4,(16u+r4),6047653u);
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r3,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(16u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r3=255u;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r7=r6;
{u32 x=r7,y=(4294902015u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
ST(u32,4,(12u+r4),r3,6047701u);
r3=r6;
{u32 x=r3,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(LD(u32,4,(12u+r4),6047713u));cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r6,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(LD(u32,4,(12u+r4),6047724u));cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r7,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r3=LD(u32,4,(120u+r4),6047731u);
{u32 x=r7,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r7,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r6=LD(u32,4,(20u+r4),6047746u);
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(0u+r6),r7,6047778u);
r7=LD(u32,4,(40u+r4),6047780u);
L5c4828:steps+=13;
r2=LD(u32,4,(144u+r4),6047784u);
{u32 x=LD(u32,4,(16u+r4),6047791u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,6047791u);}
r2=LD(u32,4,(100u+r4),6047795u);
{u32 x=r7,y=(LD(u32,4,(148u+r4),6047799u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,y=(LD(u32,4,(140u+r4),6047806u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r2,y=(LD(u32,4,(168u+r4),6047813u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r6,6047825u);
ST(u32,4,(40u+r4),r7,6047829u);
ST(u32,4,(120u+r4),r3,6047833u);
ST(u32,4,(100u+r4),r2,6047837u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=6047584u;goto out_flags;}goto L5c4760;}
L5c4867:steps+=17;
r0=LD(u32,4,(188u+r4),6047847u);
{u32 x=LD(u32,4,(80u+r4),6047854u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(80u+r4),z,6047854u);}
{u32 x=LD(u32,4,(84u+r4),6047858u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(84u+r4),z,6047858u);}
r0=LD(u32,4,(48u+r4),6047862u);
r1=LD(u32,4,(112u+r4),6047866u);
r2=LD(u32,4,(192u+r4),6047870u);
{u32 x=LD(u32,4,(104u+r4),6047877u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(104u+r4),z,6047877u);}
{u32 x=LD(u32,4,(152u+r4),6047881u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(152u+r4),z,6047881u);}
{u32 x=LD(u32,4,(52u+r4),6047888u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(52u+r4),z,6047888u);}
r0=LD(u32,4,(184u+r4),6047892u);
r1=LD(u32,4,(180u+r4),6047899u);
r2=LD(u32,4,(196u+r4),6047906u);
{u32 x=LD(u32,4,(68u+r4),6047913u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r4),z,6047913u);}
{u32 x=LD(u32,4,(64u+r4),6047917u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(64u+r4),z,6047917u);}
{u32 x=LD(u32,4,(72u+r4),6047921u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(72u+r4),z,6047921u);}
{u32 x=LD(u32,4,(36u+r4),6047925u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=6047344u;goto out_flags;}goto L5c4670;}
L5c48c0:steps+=6;
{u32 x=LD(u32,4,r4,6047936u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6047937u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6047938u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6047941u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6047942u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5c48d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6047952u:goto L5c48d0;
case 6048007u:goto L5c4907;
case 6048015u:goto L5c490f;
case 6048023u:goto L5c4917;
case 6048037u:goto L5c4925;
case 6048045u:goto L5c492d;
case 6048055u:goto L5c4937;
case 6048264u:goto L5c4a08;
case 6048297u:goto L5c4a29;
case 6048331u:goto L5c4a4b;
case 6048338u:goto L5c4a52;
case 6048375u:goto L5c4a77;
case 6048382u:goto L5c4a7e;
case 6048419u:goto L5c4aa3;
case 6048426u:goto L5c4aaa;
case 6048463u:goto L5c4acf;
case 6048470u:goto L5c4ad6;
case 6048504u:goto L5c4af8;
case 6048511u:goto L5c4aff;
case 6048564u:goto L5c4b34;
case 6048571u:goto L5c4b3b;
case 6048589u:goto L5c4b4d;
case 6048627u:goto L5c4b73;
case 6048634u:goto L5c4b7a;
case 6048679u:goto L5c4ba7;
case 6048686u:goto L5c4bae;
case 6048729u:goto L5c4bd9;
case 6048736u:goto L5c4be0;
case 6048779u:goto L5c4c0b;
case 6048786u:goto L5c4c12;
case 6048829u:goto L5c4c3d;
case 6048836u:goto L5c4c44;
case 6048865u:goto L5c4c61;
case 6048904u:goto L5c4c88;
case 6048911u:goto L5c4c8f;
case 6048953u:goto L5c4cb9;
case 6048960u:goto L5c4cc0;
case 6048995u:goto L5c4ce3;
case 6049002u:goto L5c4cea;
case 6049044u:goto L5c4d14;
case 6049051u:goto L5c4d1b;
case 6049089u:goto L5c4d41;
case 6049096u:goto L5c4d48;
case 6049138u:goto L5c4d72;
case 6049145u:goto L5c4d79;
case 6049183u:goto L5c4d9f;
case 6049190u:goto L5c4da6;
case 6049232u:goto L5c4dd0;
case 6049239u:goto L5c4dd7;
case 6049289u:goto L5c4e09;
case 6049322u:goto L5c4e2a;
case 6049331u:goto L5c4e33;
case 6049338u:goto L5c4e3a;
case 6049360u:goto L5c4e50;
case 6049367u:goto L5c4e57;
case 6049391u:goto L5c4e6f;
case 6049402u:goto L5c4e7a;
case 6049510u:goto L5c4ee6;
case 6049563u:goto L5c4f1b;
case 6049570u:goto L5c4f22;
case 6049604u:goto L5c4f44;
case 6049611u:goto L5c4f4b;
case 6049643u:goto L5c4f6b;
case 6049650u:goto L5c4f72;
case 6049682u:goto L5c4f92;
case 6049689u:goto L5c4f99;
case 6049745u:goto L5c4fd1;
case 6049756u:goto L5c4fdc;
case 6049804u:goto L5c500c;
case 6049816u:goto L5c5018;
case 6049960u:goto L5c50a8;
case 6050017u:goto L5c50e1;
case 6050108u:goto L5c513c;
case 6050113u:goto L5c5141;
case 6050119u:goto L5c5147;
case 6050130u:goto L5c5152;
case 6050224u:goto L5c51b0;
case 6050279u:goto L5c51e7;
case 6050286u:goto L5c51ee;
case 6050313u:goto L5c5209;
case 6050320u:goto L5c5210;
case 6050357u:goto L5c5235;
case 6050364u:goto L5c523c;
case 6050396u:goto L5c525c;
case 6050403u:goto L5c5263;
case 6050461u:goto L5c529d;
case 6050464u:goto L5c52a0;
case 6050475u:goto L5c52ab;
case 6050521u:goto L5c52d9;
case 6050533u:goto L5c52e5;
case 6050673u:goto L5c5371;
case 6050730u:goto L5c53aa;
case 6050830u:goto L5c540e;
case 6050834u:goto L5c5412;
case 6050855u:goto L5c5427;
case 6050888u:goto L5c5448;
case 6050920u:goto L5c5468;
case 6050927u:goto L5c546f;
case 6050953u:goto L5c5489;
case 6050969u:goto L5c5499;
case 6050980u:goto L5c54a4;
case 6051090u:goto L5c5512;
case 6051094u:goto L5c5516;
case 6051149u:goto L5c554d;
case 6051156u:goto L5c5554;
case 6051183u:goto L5c556f;
case 6051190u:goto L5c5576;
case 6051227u:goto L5c559b;
case 6051234u:goto L5c55a2;
case 6051266u:goto L5c55c2;
case 6051273u:goto L5c55c9;
case 6051328u:goto L5c5600;
case 6051339u:goto L5c560b;
case 6051383u:goto L5c5637;
case 6051395u:goto L5c5643;
case 6051530u:goto L5c56ca;
case 6051593u:goto L5c5709;
case 6051682u:goto L5c5762;
case 6051689u:goto L5c5769;
case 6051695u:goto L5c576f;
case 6051706u:goto L5c577a;
case 6051824u:goto L5c57f0;
case 6051828u:goto L5c57f4;
case 6051883u:goto L5c582b;
case 6051890u:goto L5c5832;
case 6051917u:goto L5c584d;
case 6051924u:goto L5c5854;
case 6051961u:goto L5c5879;
case 6051968u:goto L5c5880;
case 6052000u:goto L5c58a0;
case 6052007u:goto L5c58a7;
case 6052064u:goto L5c58e0;
case 6052075u:goto L5c58eb;
case 6052119u:goto L5c5917;
case 6052131u:goto L5c5923;
case 6052264u:goto L5c59a8;
case 6052327u:goto L5c59e7;
case 6052416u:goto L5c5a40;
default:goto out_flags;}
L5c48d0:steps+=19;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6047952u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(196u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(16u+r5),6047964u);
{u32 k=(2u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6047970u);r4=p;}
ST(u32,4,(192u+r4),r0,6047971u);
r0=LD(u32,4,(8u+r5),6047978u);
r1=LD(u32,4,(4u+r0),6047981u);
{u32 x=r1,y=(LD(u32,4,(36u+r0),6047984u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6047987u);r4=p;}
r6=(32u+r0);
r3=(64u+r0);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6047994u);r4=p;}
r7=r0;
ST(u32,4,(76u+r4),r6,6047997u);
ST(u32,4,(104u+r4),r3,6048001u);
if(((sf^of)|zf))goto L5c490f;
L5c4907:steps+=3;
r7=r6;
ST(u32,4,(76u+r4),r0,6048009u);
r6=r0;
L5c490f:steps+=3;
r2=LD(u32,4,(4u+r6),6048015u);
{u32 x=r2,y=(LD(u32,4,(4u+r3),6048018u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5c4925;
L5c4917:steps+=4;
ST(u32,4,(104u+r4),r6,6048023u);
ST(u32,4,(76u+r4),r3,6048027u);
r6=r3;
r3=LD(u32,4,(104u+r4),6048033u);
L5c4925:steps+=3;
r0=LD(u32,4,(4u+r7),6048037u);
{u32 x=r0,y=(LD(u32,4,(4u+r6),6048040u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5c4937;
L5c492d:steps+=4;
r0=r7;
r7=r6;
ST(u32,4,(76u+r4),r0,6048049u);
r6=r0;
L5c4937:steps+=61;
r0=LD(u32,4,(24u+r5),6048055u);
r1=LD(u32,4,(8u+r7),6048058u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(0u+r0),6048061u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r2=LD(u32,4,(12u+r7),6048064u);
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(8u+r7),r1,6048070u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(4u+r0),6048073u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r1=LD(u32,4,(16u+r7),6048077u);
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
ST(u32,4,(12u+r7),r2,6048083u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(8u+r0),6048086u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r2=LD(u32,4,(20u+r7),6048090u);
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(16u+r7),r1,6048096u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(12u+r0),6048099u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
ST(u32,4,(20u+r7),r2,6048106u);
r1=LD(u32,4,(8u+r6),6048109u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(0u+r0),6048112u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r2=LD(u32,4,(12u+r6),6048115u);
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(8u+r6),r1,6048121u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(4u+r0),6048124u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r1=LD(u32,4,(16u+r6),6048128u);
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
ST(u32,4,(12u+r6),r2,6048134u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(8u+r0),6048137u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r2=LD(u32,4,(20u+r6),6048141u);
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(16u+r6),r1,6048147u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(12u+r0),6048150u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
ST(u32,4,(20u+r6),r2,6048157u);
r1=LD(u32,4,(8u+r3),6048160u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(0u+r0),6048163u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r2=LD(u32,4,(12u+r3),6048166u);
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(8u+r3),r1,6048172u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(4u+r0),6048175u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r1=LD(u32,4,(16u+r3),6048179u);
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
ST(u32,4,(12u+r3),r2,6048185u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(8u+r0),6048188u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(16u+r3),r1,6048195u);
r1=LD(u32,4,(20u+r3),6048198u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(12u+r0),6048201u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(20u+r3),r1,6048208u);
r2=LD(u32,4,(4u+r7),6048211u);
r0=(65535u+r2);
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u32,4,(16u+r4),r0,6048223u);
r0=LD(u32,4,(4u+r3),6048227u);
ST(u32,4,(12u+r4),r1,6048230u);
r1=(65535u+r0);
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=LD(u32,4,(16u+r4),6048243u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(120u+r4),r2,6048247u);
ST(u32,4,(204u+r4),r1,6048251u);
if(zf)goto L5c5a40;
L5c4a08:steps+=11;
r1=LD(u32,4,(4u+r6),6048264u);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6048270u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6048271u);r4=p;}
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,6048278u);r4=p;}
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6048286u);r4=p;}
ST(u32,4,(100u+r4),r1,6048288u);
{u32 t=7670400u,p=r4-4;ST(u32,4,p,6048297u,6048292u);r4=p;pc=t;goto out;}
L5c4a29:steps+=14;
r1=r2;
r2=LD(u32,4,(0u+r7),6048299u);
ST(u32,4,(24u+r4),r0,6048301u);
r0=LD(u32,4,(0u+r3),6048305u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6048307u);r4=p;}
ST(u32,4,(32u+r4),r1,6048308u);
r1=LD(u32,4,(28u+r4),6048312u);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(116u+r4),r2,6048318u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6048323u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6048324u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6048325u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6048331u,6048326u);r4=p;pc=t;goto out;}
L5c4a4b:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6048338u,6048333u);r4=p;pc=t;goto out;}
L5c4a52:steps+=13;
r1=LD(u32,4,(8u+r7),6048338u);
ST(u32,4,(188u+r4),r0,6048341u);
r0=LD(u32,4,(8u+r3),6048348u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(48u+r4),r1,6048353u);
r1=LD(u32,4,(28u+r4),6048357u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6048361u);r4=p;}
r1=LD(u32,4,(28u+r4),6048362u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6048367u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6048368u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6048369u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6048375u,6048370u);r4=p;pc=t;goto out;}
L5c4a77:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6048382u,6048377u);r4=p;pc=t;goto out;}
L5c4a7e:steps+=13;
r1=LD(u32,4,(12u+r7),6048382u);
ST(u32,4,(192u+r4),r0,6048385u);
r0=LD(u32,4,(12u+r3),6048392u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(108u+r4),r1,6048397u);
r1=LD(u32,4,(28u+r4),6048401u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6048405u);r4=p;}
r1=LD(u32,4,(28u+r4),6048406u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6048411u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6048412u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6048413u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6048419u,6048414u);r4=p;pc=t;goto out;}
L5c4aa3:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6048426u,6048421u);r4=p;pc=t;goto out;}
L5c4aaa:steps+=13;
r1=LD(u32,4,(16u+r7),6048426u);
ST(u32,4,(184u+r4),r0,6048429u);
r0=LD(u32,4,(16u+r3),6048436u);
r3=LD(u32,4,(24u+r4),6048439u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(116u+r4),r1,6048445u);
r1=LD(u32,4,(28u+r4),6048449u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6048453u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6048455u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6048456u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6048457u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6048463u,6048458u);r4=p;pc=t;goto out;}
L5c4acf:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6048470u,6048465u);r4=p;pc=t;goto out;}
L5c4ad6:steps+=12;
r7=LD(u32,4,(20u+r7),6048470u);
r1=LD(u32,4,(28u+r4),6048473u);
ST(u32,4,(180u+r4),r0,6048477u);
r0=LD(u32,4,(12u+r4),6048484u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6048490u);r4=p;}
ST(u32,4,(48u+r4),r7,6048491u);
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6048496u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6048497u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6048498u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6048504u,6048499u);r4=p;pc=t;goto out;}
L5c4af8:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6048511u,6048506u);r4=p;pc=t;goto out;}
L5c4aff:steps+=17;
ST(u32,4,(196u+r4),r0,6048511u);
r0=LD(u32,4,(4u+r6),6048518u);
{u32 x=r0,y=(LD(u32,4,(120u+r4),6048521u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r1=r0;
r0=LD(u32,4,(188u+r4),6048528u);
r3=r2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6048537u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6048539u);r4=p;}
r7=r0;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6048542u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6048543u);r4=p;}
ST(u32,4,(40u+r4),r1,6048544u);
ST(u32,4,(44u+r4),r3,6048548u);
ST(u32,4,(180u+r4),r2,6048552u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6048564u,6048559u);r4=p;pc=t;goto out;}
L5c4b34:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6048571u,6048566u);r4=p;pc=t;goto out;}
L5c4b3b:steps+=5;
{u32 x=r0,y=(LD(u32,4,(112u+r4),6048571u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(0u+r6),6048575u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(100u+r4),r0,6048579u);
if(zf)goto L5c5a40;
L5c4b4d:steps+=13;
r0=LD(u32,4,(16u+r4),6048589u);
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(120u+r4),6048596u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6048601u);r4=p;}
r3=r0;
ST(u32,4,(96u+r4),r2,6048604u);
r2=LD(u32,4,(168u+r4),6048608u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6048615u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6048616u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6048617u);r4=p;}
ST(u32,4,(104u+r4),r3,6048618u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6048627u,6048622u);r4=p;pc=t;goto out;}
L5c4b73:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6048634u,6048629u);r4=p;pc=t;goto out;}
L5c4b7a:steps+=13;
r1=LD(u32,4,(92u+r4),6048634u);
r7=r0;
r0=LD(u32,4,(192u+r4),6048640u);
{u32 x=r7,y=(LD(u32,4,(112u+r4),6048647u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6048652u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6048653u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6048654u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6048655u);r4=p;}
ST(u32,4,(96u+r4),r7,6048656u);
ST(u32,4,(144u+r4),r0,6048660u);
ST(u32,4,(148u+r4),r2,6048667u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6048679u,6048674u);r4=p;pc=t;goto out;}
L5c4ba7:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6048686u,6048681u);r4=p;pc=t;goto out;}
L5c4bae:steps+=12;
{u32 x=r0,y=(LD(u32,4,(48u+r4),6048686u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(92u+r4),6048690u);
ST(u32,4,(52u+r4),r0,6048694u);
r0=LD(u32,4,(184u+r4),6048698u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6048706u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6048707u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6048708u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6048709u);r4=p;}
ST(u32,4,(136u+r4),r0,6048710u);
ST(u32,4,(140u+r4),r2,6048717u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6048729u,6048724u);r4=p;pc=t;goto out;}
L5c4bd9:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6048736u,6048731u);r4=p;pc=t;goto out;}
L5c4be0:steps+=12;
{u32 x=r0,y=(LD(u32,4,(108u+r4),6048736u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(92u+r4),6048740u);
ST(u32,4,(68u+r4),r0,6048744u);
r0=LD(u32,4,(180u+r4),6048748u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6048756u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6048757u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6048758u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6048759u);r4=p;}
ST(u32,4,(184u+r4),r0,6048760u);
ST(u32,4,(188u+r4),r2,6048767u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6048779u,6048774u);r4=p;pc=t;goto out;}
L5c4c0b:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6048786u,6048781u);r4=p;pc=t;goto out;}
L5c4c12:steps+=12;
{u32 x=r0,y=(LD(u32,4,(116u+r4),6048786u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(92u+r4),6048790u);
ST(u32,4,(64u+r4),r0,6048794u);
r0=LD(u32,4,(196u+r4),6048798u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6048806u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6048807u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6048808u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6048809u);r4=p;}
ST(u32,4,(168u+r4),r0,6048810u);
ST(u32,4,(172u+r4),r2,6048817u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6048829u,6048824u);r4=p;pc=t;goto out;}
L5c4c3d:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6048836u,6048831u);r4=p;pc=t;goto out;}
L5c4c44:steps+=10;
{u32 x=r0,y=(LD(u32,4,(44u+r4),6048836u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(72u+r4),r0,6048840u);
r0=LD(u32,4,(0u+r6),6048844u);
{u32 x=r0,y=(LD(u32,4,(100u+r4),6048846u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6048851u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6048852u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,6048853u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6048858u);r4=p;}
{u32 t=7670400u,p=r4-4;ST(u32,4,p,6048865u,6048860u);r4=p;pc=t;goto out;}
L5c4c61:steps+=11;
r1=LD(u32,4,(132u+r4),6048865u);
ST(u32,4,(60u+r4),r2,6048872u);
r2=LD(u32,4,(28u+r4),6048876u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6048880u);r4=p;}
r2=LD(u32,4,(132u+r4),6048881u);
ST(u32,4,(60u+r4),r0,6048888u);
r0=LD(u32,4,(28u+r4),6048892u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6048896u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6048897u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6048898u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6048904u,6048899u);r4=p;pc=t;goto out;}
L5c4c88:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6048911u,6048906u);r4=p;pc=t;goto out;}
L5c4c8f:steps+=19;
r1=r0;
r0=LD(u32,4,(8u+r6),6048913u);
r3=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(48u+r4),6048925u);
r3=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(56u+r4),6048934u);
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=LD(u32,4,(60u+r4),6048940u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6048944u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6048945u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6048946u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6048947u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6048953u,6048948u);r4=p;pc=t;goto out;}
L5c4cb9:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6048960u,6048955u);r4=p;pc=t;goto out;}
L5c4cc0:steps+=10;
r1=LD(u32,4,(28u+r4),6048960u);
r2=LD(u32,4,(24u+r4),6048964u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6048968u);r4=p;}
r1=LD(u32,4,(124u+r4),6048969u);
ST(u32,4,(152u+r4),r0,6048973u);
r0=LD(u32,4,(128u+r4),6048980u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6048987u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6048988u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6048989u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6048995u,6048990u);r4=p;pc=t;goto out;}
L5c4ce3:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6049002u,6048997u);r4=p;pc=t;goto out;}
L5c4cea:steps+=19;
r1=r0;
r0=LD(u32,4,(12u+r6),6049004u);
r3=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(108u+r4),6049016u);
r3=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(56u+r4),6049025u);
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=LD(u32,4,(60u+r4),6049031u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6049035u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6049036u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6049037u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6049038u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6049044u,6049039u);r4=p;pc=t;goto out;}
L5c4d14:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6049051u,6049046u);r4=p;pc=t;goto out;}
L5c4d1b:steps+=10;
r1=LD(u32,4,(28u+r4),6049051u);
r2=LD(u32,4,(24u+r4),6049055u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6049059u);r4=p;}
r1=LD(u32,4,(172u+r4),6049060u);
ST(u32,4,(144u+r4),r0,6049067u);
r0=LD(u32,4,(176u+r4),6049074u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6049081u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6049082u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6049083u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6049089u,6049084u);r4=p;pc=t;goto out;}
L5c4d41:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6049096u,6049091u);r4=p;pc=t;goto out;}
L5c4d48:steps+=19;
r1=r0;
r0=LD(u32,4,(16u+r6),6049098u);
r3=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(116u+r4),6049110u);
r3=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(56u+r4),6049119u);
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=LD(u32,4,(60u+r4),6049125u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6049129u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6049130u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6049131u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6049132u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6049138u,6049133u);r4=p;pc=t;goto out;}
L5c4d72:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6049145u,6049140u);r4=p;pc=t;goto out;}
L5c4d79:steps+=10;
r1=LD(u32,4,(28u+r4),6049145u);
r2=LD(u32,4,(24u+r4),6049149u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6049153u);r4=p;}
r1=LD(u32,4,(156u+r4),6049154u);
ST(u32,4,(148u+r4),r0,6049161u);
r0=LD(u32,4,(160u+r4),6049168u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6049175u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6049176u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6049177u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6049183u,6049178u);r4=p;pc=t;goto out;}
L5c4d9f:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6049190u,6049185u);r4=p;pc=t;goto out;}
L5c4da6:steps+=19;
r1=r0;
r0=LD(u32,4,(20u+r6),6049192u);
r3=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(44u+r4),6049204u);
r3=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(56u+r4),6049213u);
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=LD(u32,4,(60u+r4),6049219u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6049223u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6049224u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6049225u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6049226u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6049232u,6049227u);r4=p;pc=t;goto out;}
L5c4dd0:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6049239u,6049234u);r4=p;pc=t;goto out;}
L5c4dd7:steps+=11;
r1=LD(u32,4,(16u+r4),6049239u);
r2=r1;
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(200u+r4),6049245u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
ST(u32,4,(168u+r4),r0,6049253u);
r0=LD(u32,4,(12u+r5),6049260u);
r2=(0u+r0+(r2<<2));
r0=LD(u32,4,(84u+r4),6049266u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(152u+r4),r2,6049272u);
ST(u32,4,(36u+r4),r0,6049279u);
if(zf)goto L5c5412;
L5c4e09:steps+=12;
r0=LD(u32,4,(0u+r6),6049289u);
{u32 x=r0,y=(LD(u32,4,(112u+r4),6049291u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(24u+r4),6049295u);
r2=(u32)((i32)r0>>31);
r6=r0;
r0=LD(u32,4,(28u+r4),6049302u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6049306u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6049307u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,6049308u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6049313u);r4=p;}
r3=r2;
{u32 t=7670400u,p=r4-4;ST(u32,4,p,6049322u,6049317u);r4=p;pc=t;goto out;}
L5c4e2a:steps+=5;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6049322u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6049323u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6049324u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6049325u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6049331u,6049326u);r4=p;pc=t;goto out;}
L5c4e33:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6049338u,6049333u);r4=p;pc=t;goto out;}
L5c4e3a:steps+=9;
r1=LD(u32,4,(92u+r4),6049338u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6049342u);r4=p;}
r1=LD(u32,4,(92u+r4),6049343u);
ST(u32,4,(16u+r4),r0,6049347u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6049352u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6049353u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6049354u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6049360u,6049355u);r4=p;pc=t;goto out;}
L5c4e50:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6049367u,6049362u);r4=p;pc=t;goto out;}
L5c4e57:steps+=7;
r2=LD(u32,4,(76u+r4),6049367u);
r1=r0;
r0=LD(u32,4,(0u+r2),6049373u);
r2=LD(u32,4,(100u+r4),6049375u);
{u32 x=r1,y=(LD(u32,4,(112u+r4),6049379u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L5c5141;
L5c4e6f:steps+=2;
{u32 x=LD(u32,4,(36u+r4),6049391u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5c540e;
L5c4e7a:steps+=23;
r0=LD(u32,4,(148u+r4),6049402u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(128u+r4),r0,6049410u);
r0=LD(u32,4,(140u+r4),6049417u);
ST(u32,4,(132u+r4),r2,6049424u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(88u+r4),r0,6049432u);
r0=LD(u32,4,(144u+r4),6049436u);
ST(u32,4,(92u+r4),r2,6049443u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(56u+r4),r0,6049448u);
r0=LD(u32,4,(168u+r4),6049452u);
ST(u32,4,(60u+r4),r2,6049459u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(24u+r4),r0,6049464u);
r0=LD(u32,4,(200u+r4),6049468u);
ST(u32,4,(28u+r4),r2,6049475u);
r2=(0u+(r0<<2));
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=(65535u+r7);
ST(u32,4,(112u+r4),r2,6049498u);
ST(u32,4,(120u+r4),r1,6049502u);
ST(u32,4,(48u+r4),r0,6049506u);
L5c4ee6:steps+=15;
r0=LD(u32,4,(48u+r4),6049510u);
r1=LD(u32,4,(132u+r4),6049514u);
{u32 x=LD(u32,4,(36u+r4),6049521u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r4),z,6049521u);}
{u32 x=r0,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(40u+r4),r0,6049531u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6049538u);r4=p;}
r3=r0;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6049541u);r4=p;}
ST(u32,4,(172u+r4),r2,6049542u);
r2=LD(u32,4,(136u+r4),6049549u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6049556u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6049557u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6049563u,6049558u);r4=p;pc=t;goto out;}
L5c4f1b:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6049570u,6049565u);r4=p;pc=t;goto out;}
L5c4f22:steps+=11;
r1=LD(u32,4,(92u+r4),6049570u);
r2=LD(u32,4,(88u+r4),6049574u);
r6=r0;
r0=LD(u32,4,(164u+r4),6049580u);
{u32 x=r6,y=(LD(u32,4,(52u+r4),6049587u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6049591u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6049592u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6049593u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6049594u);r4=p;}
ST(u32,4,(36u+r4),r6,6049595u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6049604u,6049599u);r4=p;pc=t;goto out;}
L5c4f44:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6049611u,6049606u);r4=p;pc=t;goto out;}
L5c4f4b:steps+=10;
{u32 x=r0,y=(LD(u32,4,(68u+r4),6049611u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(60u+r4),6049615u);
r2=LD(u32,4,(56u+r4),6049619u);
ST(u32,4,(116u+r4),r0,6049623u);
r0=LD(u32,4,(164u+r4),6049627u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6049634u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6049635u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6049636u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6049637u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6049643u,6049638u);r4=p;pc=t;goto out;}
L5c4f6b:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6049650u,6049645u);r4=p;pc=t;goto out;}
L5c4f72:steps+=10;
{u32 x=r0,y=(LD(u32,4,(64u+r4),6049650u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(28u+r4),6049654u);
r2=LD(u32,4,(24u+r4),6049658u);
ST(u32,4,(16u+r4),r0,6049662u);
r0=LD(u32,4,(164u+r4),6049666u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6049673u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6049674u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6049675u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6049676u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6049682u,6049677u);r4=p;pc=t;goto out;}
L5c4f92:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6049689u,6049684u);r4=p;pc=t;goto out;}
L5c4f99:steps+=14;
r3=LD(u32,4,(120u+r4),6049689u);
r2=LD(u32,4,(152u+r4),6049693u);
r1=r0;
r0=LD(u32,4,(40u+r4),6049702u);
{u32 x=r1,y=(LD(u32,4,(72u+r4),6049706u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(LD(u32,4,(40u+r4),6049716u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(16u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(0u+r2+(r0<<2));
ST(u32,4,(108u+r4),r1,6049731u);
ST(u32,4,(44u+r4),r0,6049735u);
if(((sf^of)|zf))goto L5c50e1;
L5c4fd1:steps+=3;
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(15728640u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5c500c;
L5c4fdc:steps+=13;
r0=LD(u32,4,(16u+r4),6049756u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r2=(r2&4294902015u)|((((u32)(LD(u8,1,(110u+r4),6049762u)))<<8)&65280u);
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=LD(u32,4,(116u+r4),6049773u);
{u32 x=r0,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=LD(u32,4,(44u+r4),6049787u);
{u32 x=r2,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(0u+r0),r2,6049797u);
goto L5c50a8;
L5c500c:steps+=2;
{u32 x=r6,y=(524288u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5c50a8;
L5c5018:steps+=39;
r2=LD(u32,4,(116u+r4),6049816u);
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r2,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(16u+r4),6049831u);
r0=r6;
r6=LD(u32,4,(44u+r4),6049837u);
r6=LD(u32,4,(0u+r6),6049841u);
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r7=255u;
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=r6;
{u32 x=r0,y=(4294902015u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
ST(u32,4,(40u+r4),r7,6049875u);
r7=r6;
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(40u+r4),6049887u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r6,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(LD(u32,4,(40u+r4),6049898u));cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r0,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=LD(u32,4,(80u+r4),6049905u);
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=LD(u32,4,(20u+r4),6049928u);
{u32 x=r2,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(44u+r4),6049945u);
{u32 x=r0,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(0u+r1),r0,6049954u);
r1=LD(u32,4,(108u+r4),6049956u);
L5c50a8:steps+=11;
{u32 x=r6,y=(LD(u32,4,(148u+r4),6049960u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=LD(u32,4,(140u+r4),6049967u);
r0=LD(u32,4,(144u+r4),6049974u);
{u32 x=r1,y=(LD(u32,4,(168u+r4),6049981u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(44u+r4),6049988u),y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(44u+r4),z,6049988u);}
{u32 x=LD(u32,4,(116u+r4),6049993u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(116u+r4),z,6049993u);}
{u32 x=LD(u32,4,(16u+r4),6049997u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,6049997u);}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r6,6050003u);
ST(u32,4,(108u+r4),r1,6050007u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=6049745u;goto out_flags;}goto L5c4fd1;}
L5c50e1:steps+=18;
r0=LD(u32,4,(188u+r4),6050017u);
{u32 x=LD(u32,4,(48u+r4),6050024u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(48u+r4),z,6050024u);}
r1=LD(u32,4,(12u+r4),6050028u);
r2=LD(u32,4,(112u+r4),6050032u);
{u32 x=LD(u32,4,(120u+r4),6050036u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(120u+r4),z,6050036u);}
{u32 x=LD(u32,4,(152u+r4),6050040u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(152u+r4),z,6050040u);}
r1=LD(u32,4,(184u+r4),6050047u);
r2=LD(u32,4,(180u+r4),6050054u);
{u32 x=LD(u32,4,(68u+r4),6050061u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r4),z,6050061u);}
{u32 x=LD(u32,4,(64u+r4),6050065u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(64u+r4),z,6050065u);}
{u32 x=r7,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=LD(u32,4,(192u+r4),6050071u);
{u32 x=LD(u32,4,(52u+r4),6050078u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(52u+r4),z,6050078u);}
r0=LD(u32,4,(196u+r4),6050082u);
{u32 x=LD(u32,4,(72u+r4),6050089u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(72u+r4),z,6050089u);}
{u32 x=LD(u32,4,(36u+r4),6050093u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(80u+r4),r7,6050098u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=6049510u;goto out_flags;}goto L5c4ee6;}
L5c513c:steps+=1;
goto L5c540e;
L5c5141:steps+=1;
if(((sf^of)|zf))goto L5c540e;
L5c5147:steps+=2;
{u32 x=LD(u32,4,(36u+r4),6050119u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5c540e;
L5c5152:steps+=21;
r0=LD(u32,4,(148u+r4),6050130u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(128u+r4),r0,6050138u);
r0=LD(u32,4,(140u+r4),6050145u);
ST(u32,4,(132u+r4),r2,6050152u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(88u+r4),r0,6050160u);
r0=LD(u32,4,(144u+r4),6050164u);
ST(u32,4,(92u+r4),r2,6050171u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(56u+r4),r0,6050176u);
r0=LD(u32,4,(168u+r4),6050180u);
ST(u32,4,(60u+r4),r2,6050187u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(28u+r4),r2,6050192u);
r2=(65535u+r7);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(24u+r4),r0,6050208u);
ST(u32,4,(48u+r4),r2,6050212u);
ST(u32,4,(108u+r4),r1,6050216u);
r4=(0u+r4);
L5c51b0:steps+=16;
r0=LD(u32,4,(108u+r4),6050224u);
r1=LD(u32,4,(128u+r4),6050228u);
{u32 x=LD(u32,4,(36u+r4),6050235u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r4),z,6050235u);}
{u32 x=r0,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(20u+r4),r0,6050245u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r7=r2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6050254u);r4=p;}
r3=r0;
r0=LD(u32,4,(136u+r4),6050257u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6050264u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6050265u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6050266u);r4=p;}
ST(u32,4,(180u+r4),r7,6050267u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6050279u,6050274u);r4=p;pc=t;goto out;}
L5c51e7:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6050286u,6050281u);r4=p;pc=t;goto out;}
L5c51ee:steps+=10;
r2=LD(u32,4,(92u+r4),6050286u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6050290u);r4=p;}
r6=r0;
r0=LD(u32,4,(92u+r4),6050293u);
{u32 x=r6,y=(LD(u32,4,(56u+r4),6050297u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6050301u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6050302u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6050303u);r4=p;}
ST(u32,4,(56u+r4),r6,6050304u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6050313u,6050308u);r4=p;pc=t;goto out;}
L5c5209:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6050320u,6050315u);r4=p;pc=t;goto out;}
L5c5210:steps+=11;
r1=LD(u32,4,(164u+r4),6050320u);
r2=LD(u32,4,(60u+r4),6050327u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6050331u);r4=p;}
r7=r0;
r0=LD(u32,4,(60u+r4),6050334u);
{u32 x=r7,y=(LD(u32,4,(72u+r4),6050338u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6050342u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6050343u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6050344u);r4=p;}
ST(u32,4,(132u+r4),r7,6050345u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6050357u,6050352u);r4=p;pc=t;goto out;}
L5c5235:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6050364u,6050359u);r4=p;pc=t;goto out;}
L5c523c:steps+=10;
r1=LD(u32,4,(164u+r4),6050364u);
{u32 x=r0,y=(LD(u32,4,(64u+r4),6050371u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(28u+r4),6050375u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6050379u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6050380u);r4=p;}
ST(u32,4,(24u+r4),r0,6050381u);
r0=LD(u32,4,(32u+r4),6050385u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6050389u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6050390u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6050396u,6050391u);r4=p;pc=t;goto out;}
L5c525c:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6050403u,6050398u);r4=p;pc=t;goto out;}
L5c5263:steps+=15;
r3=LD(u32,4,(48u+r4),6050403u);
r1=r2;
r1=LD(u32,4,(152u+r4),6050409u);
r2=r0;
r0=LD(u32,4,(20u+r4),6050418u);
{u32 x=r2,y=(LD(u32,4,(72u+r4),6050422u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r3,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(LD(u32,4,(20u+r4),6050432u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(16u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(0u+r1+(r0<<2));
ST(u32,4,(120u+r4),r2,6050447u);
ST(u32,4,(44u+r4),r0,6050451u);
if(((sf^of)|zf))goto L5c53aa;
L5c529d:steps+=1;
r1=(0u+r1);
L5c52a0:steps+=3;
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(15728640u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5c52d9;
L5c52ab:steps+=13;
r0=LD(u32,4,(16u+r4),6050475u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r1=(r1&4294902015u)|((((u32)(LD(u8,1,(122u+r4),6050481u)))<<8)&65280u);
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=r7;
{u32 x=r0,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(44u+r4),6050504u);
{u32 x=r1,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r0),r1,6050514u);
goto L5c5371;
L5c52d9:steps+=2;
{u32 x=r6,y=(524288u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5c5371;
L5c52e5:steps+=38;
r1=LD(u32,4,(16u+r4),6050533u);
{u32 x=r7,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(16u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=r6;
r6=LD(u32,4,(44u+r4),6050550u);
r6=LD(u32,4,(0u+r6),6050554u);
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r7=255u;
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=r6;
{u32 x=r0,y=(4294902015u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
ST(u32,4,(20u+r4),r7,6050588u);
r7=r6;
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(20u+r4),6050600u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r6,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(LD(u32,4,(20u+r4),6050611u));cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r0,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=LD(u32,4,(116u+r4),6050618u);
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r0,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=LD(u32,4,(40u+r4),6050635u);
{u32 x=r2,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=LD(u32,4,(120u+r4),6050653u);
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(44u+r4),6050662u);
{u32 x=r0,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(0u+r1),r0,6050671u);
L5c5371:steps+=11;
{u32 x=r6,y=(LD(u32,4,(148u+r4),6050673u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(LD(u32,4,(140u+r4),6050680u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=LD(u32,4,(144u+r4),6050687u);
{u32 x=r2,y=(LD(u32,4,(168u+r4),6050694u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u32,4,(44u+r4),6050701u),y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(44u+r4),z,6050701u);}
{u32 x=LD(u32,4,(16u+r4),6050706u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,6050706u);}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(40u+r4),r6,6050712u);
ST(u32,4,(116u+r4),r7,6050716u);
ST(u32,4,(120u+r4),r2,6050720u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=6050464u;goto out_flags;}goto L5c52a0;}
L5c53aa:steps+=20;
r0=LD(u32,4,(188u+r4),6050730u);
{u32 x=LD(u32,4,(80u+r4),6050737u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(80u+r4),z,6050737u);}
{u32 x=LD(u32,4,(48u+r4),6050741u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(48u+r4),z,6050741u);}
r0=LD(u32,4,(200u+r4),6050745u);
r1=LD(u32,4,(12u+r4),6050752u);
r2=LD(u32,4,(192u+r4),6050756u);
{u32 x=LD(u32,4,(108u+r4),6050763u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(108u+r4),z,6050763u);}
{u32 x=LD(u32,4,(52u+r4),6050767u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(52u+r4),z,6050767u);}
r1=LD(u32,4,(180u+r4),6050771u);
r2=LD(u32,4,(196u+r4),6050778u);
{u32 x=LD(u32,4,(64u+r4),6050785u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(64u+r4),z,6050785u);}
{u32 x=LD(u32,4,(72u+r4),6050789u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(72u+r4),z,6050789u);}
r7=LD(u32,4,(80u+r4),6050793u);
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(152u+r4),6050801u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(152u+r4),z,6050801u);}
r0=LD(u32,4,(184u+r4),6050808u);
{u32 x=LD(u32,4,(68u+r4),6050815u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r4),z,6050815u);}
{u32 x=LD(u32,4,(36u+r4),6050819u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=6050224u;goto out_flags;}goto L5c51b0;}
L5c540e:steps+=1;
r6=LD(u32,4,(76u+r4),6050830u);
L5c5412:steps+=4;
r0=LD(u32,4,(204u+r4),6050834u);
{u32 x=r0,y=(LD(u32,4,(84u+r4),6050841u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(36u+r4),r0,6050845u);
if(zf)goto L5c5a40;
L5c5427:steps+=12;
r1=LD(u32,4,(4u+r6),6050855u);
r3=LD(u32,4,(104u+r4),6050858u);
r0=LD(u32,4,(4u+r3),6050862u);
r6=LD(u32,4,(0u+r6),6050865u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6050870u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6050871u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,6050872u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6050877u);r4=p;}
ST(u32,4,(28u+r4),r1,6050879u);
{u32 t=7670400u,p=r4-4;ST(u32,4,p,6050888u,6050883u);r4=p;pc=t;goto out;}
L5c5448:steps+=12;
r1=r0;
r0=r2;
ST(u32,4,(204u+r4),r0,6050892u);
r0=LD(u32,4,(0u+r3),6050899u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6050904u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6050905u);r4=p;}
r0=LD(u32,4,(212u+r4),6050906u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6050913u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6050914u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6050920u,6050915u);r4=p;pc=t;goto out;}
L5c5468:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6050927u,6050922u);r4=p;pc=t;goto out;}
L5c546f:steps+=8;
r1=r0;
r0=LD(u32,4,(84u+r4),6050929u);
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(12u+r4),6050936u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(48u+r4),r1,6050940u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6050944u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6050944u;}LOAD_REGS;LOAD_FLAGS;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6050953u,6050948u);r4=p;pc=t;goto out;}
L5c5489:steps+=5;
r1=r0;
r0=LD(u32,4,(100u+r4),6050955u);
{u32 x=r1,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L5c5769;
L5c5499:steps+=2;
{u32 x=LD(u32,4,(36u+r4),6050969u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5c5a40;
L5c54a4:steps+=24;
r0=LD(u32,4,(148u+r4),6050980u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(128u+r4),r0,6050988u);
r0=LD(u32,4,(140u+r4),6050995u);
ST(u32,4,(132u+r4),r2,6051002u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(88u+r4),r0,6051010u);
r0=LD(u32,4,(144u+r4),6051014u);
ST(u32,4,(92u+r4),r2,6051021u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(56u+r4),r0,6051026u);
r0=LD(u32,4,(168u+r4),6051030u);
ST(u32,4,(60u+r4),r2,6051037u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(28u+r4),r2,6051048u);
r2=LD(u32,4,(200u+r4),6051052u);
ST(u32,4,(24u+r4),r0,6051059u);
ST(u32,4,(104u+r4),r1,6051063u);
r0=(0u+(r2<<2));
r1=(65535u+r7);
ST(u32,4,(112u+r4),r0,6051080u);
ST(u32,4,(84u+r4),r1,6051084u);
goto L5c5516;
L5c5512:steps+=1;
r7=LD(u32,4,(80u+r4),6051090u);
L5c5516:steps+=16;
r0=LD(u32,4,(84u+r4),6051094u);
{u32 x=LD(u32,4,(36u+r4),6051098u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r4),z,6051098u);}
{u32 x=r0,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(12u+r4),r0,6051108u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r3=r2;
r2=LD(u32,4,(132u+r4),6051117u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6051124u);r4=p;}
r6=r0;
r0=LD(u32,4,(132u+r4),6051127u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6051134u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6051135u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6051136u);r4=p;}
ST(u32,4,(180u+r4),r3,6051137u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6051149u,6051144u);r4=p;pc=t;goto out;}
L5c554d:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6051156u,6051151u);r4=p;pc=t;goto out;}
L5c5554:steps+=10;
r1=LD(u32,4,(92u+r4),6051156u);
r2=LD(u32,4,(88u+r4),6051160u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6051164u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6051165u);r4=p;}
r7=r0;
{u32 x=r7,y=(LD(u32,4,(60u+r4),6051168u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6051172u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6051173u);r4=p;}
ST(u32,4,(56u+r4),r7,6051174u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6051183u,6051178u);r4=p;pc=t;goto out;}
L5c556f:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6051190u,6051185u);r4=p;pc=t;goto out;}
L5c5576:steps+=11;
r1=LD(u32,4,(60u+r4),6051190u);
r2=LD(u32,4,(56u+r4),6051194u);
r3=r0;
r0=LD(u32,4,(164u+r4),6051200u);
{u32 x=r3,y=(LD(u32,4,(68u+r4),6051207u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6051211u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6051212u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6051213u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6051214u);r4=p;}
ST(u32,4,(136u+r4),r3,6051215u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6051227u,6051222u);r4=p;pc=t;goto out;}
L5c559b:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6051234u,6051229u);r4=p;pc=t;goto out;}
L5c55a2:steps+=10;
{u32 x=r0,y=(LD(u32,4,(64u+r4),6051234u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(28u+r4),6051238u);
r2=LD(u32,4,(24u+r4),6051242u);
ST(u32,4,(16u+r4),r0,6051246u);
r0=LD(u32,4,(164u+r4),6051250u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6051257u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6051258u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6051259u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6051260u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6051266u,6051261u);r4=p;pc=t;goto out;}
L5c55c2:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6051273u,6051268u);r4=p;pc=t;goto out;}
L5c55c9:steps+=14;
r2=LD(u32,4,(152u+r4),6051273u);
r1=r0;
r0=LD(u32,4,(12u+r4),6051282u);
{u32 x=r1,y=(LD(u32,4,(72u+r4),6051286u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r6=(0u+r2+(r0<<2));
r0=LD(u32,4,(104u+r4),6051296u);
{u32 x=r0,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(12u+r4),6051305u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(100u+r4),r1,6051309u);
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r6,6051318u);
if(((sf^of)|zf))goto L5c5709;
L5c5600:steps+=3;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(15728640u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5c5637;
L5c560b:steps+=12;
r2=LD(u32,4,(16u+r4),6051339u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r1=(r1&4294902015u)|((((u32)(LD(u8,1,(102u+r4),6051345u)))<<8)&65280u);
{u32 x=r2,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=r3;
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r2,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r6),r1,6051376u);
goto L5c56ca;
L5c5637:steps+=2;
{u32 x=r7,y=(524288u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5c56ca;
L5c5643:steps+=36;
r6=LD(u32,4,(0u+r6),6051395u);
r2=r3;
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r2,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(16u+r4),6051413u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r3=255u;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r7=r6;
{u32 x=r7,y=(4294902015u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
ST(u32,4,(12u+r4),r3,6051447u);
r3=r6;
{u32 x=r3,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(LD(u32,4,(12u+r4),6051459u));cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r6,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(LD(u32,4,(12u+r4),6051470u));cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r7,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r3=LD(u32,4,(120u+r4),6051477u);
{u32 x=r7,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r7,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r6=LD(u32,4,(20u+r4),6051492u);
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(0u+r6),r7,6051524u);
r7=LD(u32,4,(40u+r4),6051526u);
L5c56ca:steps+=13;
r1=LD(u32,4,(144u+r4),6051530u);
{u32 x=LD(u32,4,(16u+r4),6051537u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,6051537u);}
r1=LD(u32,4,(100u+r4),6051541u);
{u32 x=r7,y=(LD(u32,4,(148u+r4),6051545u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,y=(LD(u32,4,(140u+r4),6051552u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,y=(LD(u32,4,(168u+r4),6051559u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r6,6051571u);
ST(u32,4,(40u+r4),r7,6051575u);
ST(u32,4,(120u+r4),r3,6051579u);
ST(u32,4,(100u+r4),r1,6051583u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=6051328u;goto out_flags;}goto L5c5600;}
L5c5709:steps+=17;
r0=LD(u32,4,(188u+r4),6051593u);
{u32 x=LD(u32,4,(80u+r4),6051600u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(80u+r4),z,6051600u);}
{u32 x=LD(u32,4,(84u+r4),6051604u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(84u+r4),z,6051604u);}
r2=LD(u32,4,(48u+r4),6051608u);
r0=LD(u32,4,(112u+r4),6051612u);
r1=LD(u32,4,(192u+r4),6051616u);
{u32 x=LD(u32,4,(104u+r4),6051623u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(104u+r4),z,6051623u);}
{u32 x=LD(u32,4,(152u+r4),6051627u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(152u+r4),z,6051627u);}
{u32 x=LD(u32,4,(52u+r4),6051634u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(52u+r4),z,6051634u);}
r2=LD(u32,4,(184u+r4),6051638u);
r0=LD(u32,4,(180u+r4),6051645u);
r1=LD(u32,4,(196u+r4),6051652u);
{u32 x=LD(u32,4,(68u+r4),6051659u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r4),z,6051659u);}
{u32 x=LD(u32,4,(64u+r4),6051663u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(64u+r4),z,6051663u);}
{u32 x=LD(u32,4,(72u+r4),6051667u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(72u+r4),z,6051667u);}
{u32 x=LD(u32,4,(36u+r4),6051671u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=6051090u;goto out_flags;}goto L5c5512;}
L5c5762:steps+=6;
{u32 x=LD(u32,4,r4,6051682u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6051683u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6051684u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6051687u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6051688u);r4+=4;goto out;}
L5c5769:steps+=1;
if(((sf^of)|zf))goto L5c5a40;
L5c576f:steps+=2;
{u32 x=LD(u32,4,(36u+r4),6051695u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5c5a40;
L5c577a:steps+=24;
r0=LD(u32,4,(148u+r4),6051706u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(128u+r4),r0,6051714u);
r0=LD(u32,4,(140u+r4),6051721u);
ST(u32,4,(132u+r4),r2,6051728u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(88u+r4),r0,6051736u);
r0=LD(u32,4,(144u+r4),6051740u);
ST(u32,4,(92u+r4),r2,6051747u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(56u+r4),r0,6051752u);
r0=LD(u32,4,(168u+r4),6051756u);
ST(u32,4,(60u+r4),r2,6051763u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(28u+r4),r2,6051768u);
r2=LD(u32,4,(200u+r4),6051772u);
ST(u32,4,(24u+r4),r0,6051779u);
r0=(0u+(r2<<2));
r2=(65535u+r7);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(112u+r4),r0,6051802u);
ST(u32,4,(84u+r4),r2,6051806u);
ST(u32,4,(104u+r4),r1,6051810u);
goto L5c57f4;
L5c57f0:steps+=1;
r7=LD(u32,4,(80u+r4),6051824u);
L5c57f4:steps+=16;
r0=LD(u32,4,(104u+r4),6051828u);
r1=LD(u32,4,(128u+r4),6051832u);
{u32 x=LD(u32,4,(36u+r4),6051839u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r4),z,6051839u);}
{u32 x=r0,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(12u+r4),r0,6051849u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r3=r2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6051858u);r4=p;}
r6=r0;
r0=LD(u32,4,(136u+r4),6051861u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6051868u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6051869u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6051870u);r4=p;}
ST(u32,4,(180u+r4),r3,6051871u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6051883u,6051878u);r4=p;pc=t;goto out;}
L5c582b:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6051890u,6051885u);r4=p;pc=t;goto out;}
L5c5832:steps+=10;
r2=LD(u32,4,(92u+r4),6051890u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6051894u);r4=p;}
r7=r0;
r0=LD(u32,4,(92u+r4),6051897u);
{u32 x=r7,y=(LD(u32,4,(56u+r4),6051901u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6051905u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6051906u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6051907u);r4=p;}
ST(u32,4,(56u+r4),r7,6051908u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6051917u,6051912u);r4=p;pc=t;goto out;}
L5c584d:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6051924u,6051919u);r4=p;pc=t;goto out;}
L5c5854:steps+=11;
r1=LD(u32,4,(164u+r4),6051924u);
r2=LD(u32,4,(60u+r4),6051931u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6051935u);r4=p;}
r3=r0;
r0=LD(u32,4,(60u+r4),6051938u);
{u32 x=r3,y=(LD(u32,4,(72u+r4),6051942u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6051946u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6051947u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6051948u);r4=p;}
ST(u32,4,(136u+r4),r3,6051949u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6051961u,6051956u);r4=p;pc=t;goto out;}
L5c5879:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6051968u,6051963u);r4=p;pc=t;goto out;}
L5c5880:steps+=10;
r1=LD(u32,4,(164u+r4),6051968u);
{u32 x=r0,y=(LD(u32,4,(64u+r4),6051975u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(28u+r4),6051979u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6051983u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6051984u);r4=p;}
ST(u32,4,(24u+r4),r0,6051985u);
r0=LD(u32,4,(32u+r4),6051989u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6051993u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6051994u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6052000u,6051995u);r4=p;pc=t;goto out;}
L5c58a0:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6052007u,6052002u);r4=p;pc=t;goto out;}
L5c58a7:steps+=15;
r1=r2;
r1=LD(u32,4,(152u+r4),6052009u);
r2=r0;
r0=LD(u32,4,(12u+r4),6052018u);
{u32 x=r2,y=(LD(u32,4,(72u+r4),6052022u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r6=(0u+r1+(r0<<2));
r0=LD(u32,4,(84u+r4),6052032u);
{u32 x=r0,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(12u+r4),6052041u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(100u+r4),r2,6052045u);
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r6,6052054u);
if(((sf^of)|zf))goto L5c59e7;
L5c58e0:steps+=3;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(15728640u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5c5917;
L5c58eb:steps+=12;
r1=LD(u32,4,(16u+r4),6052075u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r2=(r2&4294902015u)|((((u32)(LD(u8,1,(102u+r4),6052081u)))<<8)&65280u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r3;
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r1,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(0u+r6),r2,6052112u);
goto L5c59a8;
L5c5917:steps+=2;
{u32 x=r7,y=(524288u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5c59a8;
L5c5923:steps+=35;
r6=LD(u32,4,(0u+r6),6052131u);
r1=LD(u32,4,(16u+r4),6052133u);
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r3,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(16u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r3=255u;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r7=r6;
{u32 x=r7,y=(4294902015u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
ST(u32,4,(12u+r4),r3,6052181u);
r3=r6;
{u32 x=r3,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(LD(u32,4,(12u+r4),6052193u));cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r6,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(LD(u32,4,(12u+r4),6052204u));cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r7,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r3=LD(u32,4,(120u+r4),6052211u);
{u32 x=r7,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r7,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r6=LD(u32,4,(20u+r4),6052226u);
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(0u+r6),r7,6052258u);
r7=LD(u32,4,(40u+r4),6052260u);
L5c59a8:steps+=13;
r2=LD(u32,4,(144u+r4),6052264u);
{u32 x=LD(u32,4,(16u+r4),6052271u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,6052271u);}
r2=LD(u32,4,(100u+r4),6052275u);
{u32 x=r7,y=(LD(u32,4,(148u+r4),6052279u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,y=(LD(u32,4,(140u+r4),6052286u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r2,y=(LD(u32,4,(168u+r4),6052293u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r6,6052305u);
ST(u32,4,(40u+r4),r7,6052309u);
ST(u32,4,(120u+r4),r3,6052313u);
ST(u32,4,(100u+r4),r2,6052317u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=6052064u;goto out_flags;}goto L5c58e0;}
L5c59e7:steps+=17;
r0=LD(u32,4,(188u+r4),6052327u);
{u32 x=LD(u32,4,(80u+r4),6052334u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(80u+r4),z,6052334u);}
{u32 x=LD(u32,4,(84u+r4),6052338u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(84u+r4),z,6052338u);}
r0=LD(u32,4,(48u+r4),6052342u);
r1=LD(u32,4,(112u+r4),6052346u);
r2=LD(u32,4,(192u+r4),6052350u);
{u32 x=LD(u32,4,(104u+r4),6052357u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(104u+r4),z,6052357u);}
{u32 x=LD(u32,4,(152u+r4),6052361u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(152u+r4),z,6052361u);}
{u32 x=LD(u32,4,(52u+r4),6052368u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(52u+r4),z,6052368u);}
r0=LD(u32,4,(184u+r4),6052372u);
r1=LD(u32,4,(180u+r4),6052379u);
r2=LD(u32,4,(196u+r4),6052386u);
{u32 x=LD(u32,4,(68u+r4),6052393u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r4),z,6052393u);}
{u32 x=LD(u32,4,(64u+r4),6052397u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(64u+r4),z,6052397u);}
{u32 x=LD(u32,4,(72u+r4),6052401u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(72u+r4),z,6052401u);}
{u32 x=LD(u32,4,(36u+r4),6052405u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=6051824u;goto out_flags;}goto L5c57f0;}
L5c5a40:steps+=6;
{u32 x=LD(u32,4,r4,6052416u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6052417u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6052418u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6052421u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6052422u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
