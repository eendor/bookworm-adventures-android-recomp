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
u32 a2_f462090(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4595856u:goto L462090;
case 4595899u:goto L4620bb;
default:goto out_flags;}
L462090:steps+=17;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4595859u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4595860u);r4=p;}
r6=r0;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(12u+r4),((r0>>0)&255u),4595865u);
r2=LD(u32,4,(12u+r4),4595869u);
ST(u8,1,(8u+r4),((r0>>0)&255u),4595873u);
r0=LD(u32,4,(8u+r4),4595877u);
r3=r1;
r1=LD(u32,4,(12u+r4),4595883u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4595887u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4595888u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4595889u);r4=p;}
r0=r7;
r1=r6;
{u32 t=4600912u,p=r4-4;ST(u32,4,p,4595899u,4595894u);r4=p;pc=t;goto out;}
L4620bb:steps+=17;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=715827883u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4595906u;if(X->exec(X->cpu,2,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4595906u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r0=(0u+r0+(r0<<1));
{u32 k=(5u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r0;
r0=r7;
{u32 x=LD(u32,4,r4,4595931u);r4+=4;r6=x;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,4595934u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4595938u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4620f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4595952u:goto L4620f0;
case 4596023u:goto L462137;
case 4596028u:goto L46213c;
case 4596042u:goto L46214a;
case 4596051u:goto L462153;
case 4596054u:goto L462156;
case 4596105u:goto L462189;
case 4596115u:goto L462193;
case 4596120u:goto L462198;
case 4596127u:goto L46219f;
case 4596136u:goto L4621a8;
case 4596144u:goto L4621b0;
case 4596154u:goto L4621ba;
case 4596160u:goto L4621c0;
case 4596165u:goto L4621c5;
case 4596174u:goto L4621ce;
case 4596177u:goto L4621d1;
case 4596195u:goto L4621e3;
case 4596204u:goto L4621ec;
case 4596207u:goto L4621ef;
case 4596226u:goto L462202;
case 4596235u:goto L46220b;
case 4596238u:goto L46220e;
case 4596262u:goto L462226;
case 4596265u:goto L462229;
case 4596271u:goto L46222f;
case 4596274u:goto L462232;
default:goto out_flags;}
L4620f0:steps+=26;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4595952u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4595955u);r4=p;}
{u32 x=7136345u,p=r4-4;ST(u32,4,p,x,4595957u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4595962u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4595968u);r4=p;}
{u32 x=r4,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4595972u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4595973u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4595974u);r4=p;}
r0=LD(u32,4,(7721152u),4595975u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4595982u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,4595986u);
ST(u32,4,(4294967280u+r5),r4,4595992u);
r7=LD(u32,4,(12u+r5),4595995u);
r6=r1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(4294967276u+r5),r7,4596004u);
ST(u32,4,(4294967256u+r5),r1,4596007u);
ST(u32,4,(4294967260u+r5),r3,4596010u);
ST(u32,4,(4294967264u+r5),r3,4596013u);
ST(u32,4,(4294967292u+r5),r3,4596016u);
ST(u8,1,(4294967292u+r5),1u,4596019u);
L462137:steps+=2;
{u32 x=r6,y=(LD(u32,4,(8u+r5),4596023u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4621a8;
L46213c:steps+=5;
ST(u32,4,(4294967272u+r5),r7,4596028u);
ST(u32,4,(4294967268u+r5),r7,4596031u);
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(4294967292u+r5),2u,4596036u);
if(zf)goto L462156;
L46214a:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4596042u);r4=p;}
r1=(4294967252u+r5);
{u32 t=4582928u,p=r4-4;ST(u32,4,p,4596051u,4596046u);r4=p;pc=t;goto out;}
L462153:steps+=1;
r1=LD(u32,4,(4294967256u+r5),4596051u);
L462156:steps+=17;
ST(u8,1,(4294967292u+r5),1u,4596054u);
r2=LD(u32,4,(4u+r6),4596058u);
r0=LD(u32,4,(4u+r7),4596061u);
ST(u32,4,(4u+r7),r2,4596064u);
ST(u32,4,(4u+r6),r0,4596067u);
r2=LD(u32,4,(8u+r6),4596070u);
r0=LD(u32,4,(8u+r7),4596073u);
ST(u32,4,(8u+r7),r2,4596076u);
ST(u32,4,(8u+r6),r0,4596079u);
r2=LD(u32,4,(12u+r6),4596082u);
r0=LD(u32,4,(12u+r7),4596085u);
ST(u32,4,(12u+r7),r2,4596088u);
{u32 x=r7,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(12u+r6),r0,4596094u);
ST(u32,4,(12u+r5),r7,4596097u);
{u32 x=r6,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{if(steps>=X->end){pc=4596023u;goto out_flags;}goto L462137;}
L462189:steps+=4;
r3=LD(u32,4,(4294967276u+r5),4596105u);
r6=LD(u32,4,(12u+r5),4596108u);
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L46219f;
L462193:steps+=1;
{u32 t=4567040u,p=r4-4;ST(u32,4,p,4596120u,4596115u);r4=p;pc=t;goto out;}
L462198:steps+=3;
{u32 x=r3,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4596115u;goto out_flags;}goto L462193;}
L46219f:steps+=4;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4596129u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4596130u);r4=p;}
{u32 t=6938923u,p=r4-4;ST(u32,4,p,4596136u,4596131u);r4=p;pc=t;goto out;}
L4621a8:steps+=2;
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L462232;
L4621b0:steps+=4;
r0=LD(u32,4,(4294967260u+r5),4596144u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r5),r0,4596149u);
if(zf)goto L462229;
L4621ba:steps+=2;
r6=(80u+r1);
r1=(0u+r1);
L4621c0:steps+=2;
{u32 x=LD(u32,4,(0u+r6),4596160u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4621d1;
L4621c5:steps+=3;
r0=LD(u32,4,(4294967276u+r6),4596165u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4596168u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4596174u,4596169u);r4=p;pc=t;goto out;}
L4621ce:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4621d1:steps+=5;
ST(u32,4,(0u+r6),15u,4596177u);
ST(u32,4,(4294967292u+r6),r3,4596183u);
ST(u8,1,(4294967276u+r6),((r3>>0)&255u),4596186u);
{u32 x=LD(u32,4,(4294967268u+r6),4596189u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4621ef;
L4621e3:steps+=3;
r1=LD(u32,4,(4294967248u+r6),4596195u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4596198u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4596204u,4596199u);r4=p;pc=t;goto out;}
L4621ec:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4621ef:steps+=5;
ST(u32,4,(4294967268u+r6),15u,4596207u);
ST(u32,4,(4294967264u+r6),r3,4596214u);
ST(u8,1,(4294967248u+r6),((r3>>0)&255u),4596217u);
{u32 x=LD(u32,4,(4294967240u+r6),4596220u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L46220e;
L462202:steps+=3;
r2=LD(u32,4,(4294967220u+r6),4596226u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4596229u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4596235u,4596230u);r4=p;pc=t;goto out;}
L46220b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L46220e:steps+=7;
ST(u32,4,(4294967240u+r6),15u,4596238u);
ST(u32,4,(4294967236u+r6),r3,4596245u);
ST(u8,1,(4294967220u+r6),((r3>>0)&255u),4596248u);
{u32 x=r6,y=(88u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=(4294967216u+r6);
{u32 x=r0,y=(LD(u32,4,(12u+r5),4596257u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4596160u;goto out_flags;}goto L4621c0;}
L462226:steps+=1;
r1=LD(u32,4,(4294967256u+r5),4596262u);
L462229:steps+=2;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4596265u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4596271u,4596266u);r4=p;pc=t;goto out;}
L46222f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L462232:steps+=10;
r0=r7;
r1=LD(u32,4,(4294967284u+r5),4596276u);
ST(u32,4,(0u+X->fs),r1,4596279u);
{u32 x=LD(u32,4,r4,4596286u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4596287u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4596288u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4596289u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4596292u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4596293u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f462250(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4596304u:goto L462250;
case 4596345u:goto L462279;
case 4596352u:goto L462280;
case 4596398u:goto L4622ae;
default:goto out_flags;}
L462250:steps+=13;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4596304u);r4=p;}
{u32 x=7129536u,p=r4-4;ST(u32,4,p,x,4596306u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4596311u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4596317u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4596318u);r4=p;}
r0=LD(u32,4,(7721152u),4596319u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4596326u);r4=p;}
r0=(8u+r4);
ST(u32,4,(0u+X->fs),r0,4596331u);
r0=LD(u32,4,(24u+r4),4596337u);
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4622ae;
L462279:steps+=1;
r4=(0u+r4);
L462280:steps+=16;
r7=LD(u32,4,(4294967284u+r1),4596352u);
r2=LD(u32,4,(4294967284u+r0),4596355u);
{u32 x=r1,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4u+r0),r7,4596366u);
ST(u32,4,(4u+r1),r2,4596369u);
r7=LD(u32,4,(8u+r1),4596372u);
r2=LD(u32,4,(8u+r0),4596375u);
ST(u32,4,(8u+r0),r7,4596378u);
ST(u32,4,(8u+r1),r2,4596381u);
r7=LD(u32,4,(12u+r1),4596384u);
r2=LD(u32,4,(12u+r0),4596387u);
ST(u32,4,(12u+r0),r7,4596390u);
ST(u32,4,(12u+r1),r2,4596393u);
if(!zf){if(steps>=X->end){pc=4596352u;goto out_flags;}goto L462280;}
L4622ae:steps+=6;
r1=LD(u32,4,(8u+r4),4596398u);
ST(u32,4,(0u+X->fs),r1,4596402u);
{u32 x=LD(u32,4,r4,4596409u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4596410u);r4+=4;r7=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4596414u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4622c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4596416u:goto L4622c0;
case 4596459u:goto L4622eb;
default:goto out_flags;}
L4622c0:steps+=17;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4596419u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4596420u);r4=p;}
r6=r0;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(12u+r4),((r0>>0)&255u),4596425u);
r2=LD(u32,4,(12u+r4),4596429u);
ST(u8,1,(8u+r4),((r0>>0)&255u),4596433u);
r0=LD(u32,4,(8u+r4),4596437u);
r3=r1;
r1=LD(u32,4,(12u+r4),4596443u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4596447u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4596448u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4596449u);r4=p;}
r0=r7;
r1=r6;
{u32 t=4600768u,p=r4-4;ST(u32,4,p,4596459u,4596454u);r4=p;pc=t;goto out;}
L4622eb:steps+=18;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=954437177u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4596466u;if(X->exec(X->cpu,2,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4596466u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r0=(0u+r0+(r0<<3));
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r0;
r0=r7;
{u32 x=LD(u32,4,r4,4596492u);r4+=4;r6=x;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,4596495u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4596499u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f462320(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4596512u:goto L462320;
case 4596555u:goto L46234b;
default:goto out_flags;}
L462320:steps+=17;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4596515u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4596516u);r4=p;}
r6=r0;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(12u+r4),((r0>>0)&255u),4596521u);
r2=LD(u32,4,(12u+r4),4596525u);
ST(u8,1,(8u+r4),((r0>>0)&255u),4596529u);
r0=LD(u32,4,(8u+r4),4596533u);
r3=r1;
r1=LD(u32,4,(12u+r4),4596539u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4596543u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4596544u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4596545u);r4=p;}
r0=r7;
r1=r6;
{u32 t=4601184u,p=r4-4;ST(u32,4,p,4596555u,4596550u);r4=p;pc=t;goto out;}
L46234b:steps+=19;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4596562u;if(X->exec(X->cpu,2,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4596562u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r0=(0u+r0+(r0<<2));
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r0;
r0=r7;
{u32 x=LD(u32,4,r4,4596590u);r4+=4;r6=x;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,4596593u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4596597u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f462380(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4596608u:goto L462380;
case 4596664u:goto L4623b8;
case 4596669u:goto L4623bd;
case 4596683u:goto L4623cb;
case 4596689u:goto L4623d1;
case 4596703u:goto L4623df;
case 4596713u:goto L4623e9;
case 4596720u:goto L4623f0;
case 4596725u:goto L4623f5;
case 4596732u:goto L4623fc;
case 4596741u:goto L462405;
default:goto out_flags;}
L462380:steps+=21;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4596608u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4596611u);r4=p;}
{u32 x=7103025u,p=r4-4;ST(u32,4,p,x,4596613u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4596618u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4596624u);r4=p;}
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4596628u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4596629u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4596630u);r4=p;}
r0=LD(u32,4,(7721152u),4596631u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4596638u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,4596642u);
ST(u32,4,(4294967280u+r5),r4,4596648u);
r6=LD(u32,4,(12u+r5),4596651u);
r7=r1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(4294967276u+r5),r6,4596658u);
ST(u32,4,(4294967292u+r5),r3,4596661u);
L4623b8:steps+=2;
{u32 x=r7,y=(LD(u32,4,(8u+r5),4596664u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L462405;
L4623bd:steps+=5;
ST(u32,4,(4294967272u+r5),r6,4596669u);
ST(u32,4,(4294967268u+r5),r6,4596672u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(4294967292u+r5),1u,4596677u);
if(zf)goto L4623d1;
L4623cb:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4596683u);r4=p;}
{u32 t=4582624u,p=r4-4;ST(u32,4,p,4596689u,4596684u);r4=p;pc=t;goto out;}
L4623d1:steps+=5;
{u32 x=r6,y=(88u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4596692u);
ST(u32,4,(12u+r5),r6,4596695u);
{u32 x=r7,y=(88u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{if(steps>=X->end){pc=4596664u;goto out_flags;}goto L4623b8;}
L4623df:steps+=4;
r6=LD(u32,4,(4294967276u+r5),4596703u);
r7=LD(u32,4,(12u+r5),4596706u);
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4623fc;
L4623e9:steps+=1;
r4=(0u+r4);
L4623f0:steps+=1;
{u32 t=4384800u,p=r4-4;ST(u32,4,p,4596725u,4596720u);r4=p;pc=t;goto out;}
L4623f5:steps+=3;
{u32 x=r6,y=(88u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4596720u;goto out_flags;}goto L4623f0;}
L4623fc:steps+=4;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4596734u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4596735u);r4=p;}
{u32 t=6938923u,p=r4-4;ST(u32,4,p,4596741u,4596736u);r4=p;pc=t;goto out;}
L462405:steps+=10;
r0=r6;
r1=LD(u32,4,(4294967284u+r5),4596743u);
ST(u32,4,(0u+X->fs),r1,4596746u);
{u32 x=LD(u32,4,r4,4596753u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4596754u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4596755u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4596756u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4596759u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4596760u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f462420(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4596768u:goto L462420;
case 4596821u:goto L462455;
case 4596845u:goto L46246d;
case 4596857u:goto L462479;
default:goto out_flags;}
L462420:steps+=16;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4596768u);r4=p;}
{u32 x=7083873u,p=r4-4;ST(u32,4,p,x,4596770u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4596775u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4596781u);r4=p;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),4596785u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4596792u);r4=p;}
r0=(12u+r4);
ST(u32,4,(0u+X->fs),r0,4596797u);
ST(u32,4,(4u+r4),r6,4596803u);
ST(u32,4,(8u+r4),r6,4596807u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,4596815u);
if(zf)goto L462479;
L462455:steps+=8;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4596821u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4596823u);r4=p;}
ST(u32,4,(24u+r6),15u,4596824u);
ST(u32,4,(20u+r6),r0,4596831u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4596834u);r4=p;}
r1=r6;
ST(u8,1,(4u+r6),((r0>>0)&255u),4596837u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4596845u,4596840u);r4=p;pc=t;goto out;}
L46246d:steps+=4;
r0=LD(u32,4,(28u+r7),4596845u);
ST(u32,4,(28u+r6),r0,4596848u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(32u+r7),4596851u)))<<0)&255u);
ST(u8,1,(32u+r6),((r1>>0)&255u),4596854u);
L462479:steps+=5;
r1=LD(u32,4,(12u+r4),4596857u);
ST(u32,4,(0u+X->fs),r1,4596861u);
{u32 x=LD(u32,4,r4,4596868u);r4+=4;r1=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4596872u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f462490(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4596880u:goto L462490;
case 4596933u:goto L4624c5;
case 4596957u:goto L4624dd;
case 4596981u:goto L4624f5;
default:goto out_flags;}
L462490:steps+=16;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4596880u);r4=p;}
{u32 x=7083825u,p=r4-4;ST(u32,4,p,x,4596882u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4596887u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4596893u);r4=p;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),4596897u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4596904u);r4=p;}
r0=(12u+r4);
ST(u32,4,(0u+X->fs),r0,4596909u);
ST(u32,4,(4u+r4),r6,4596915u);
ST(u32,4,(8u+r4),r6,4596919u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,4596927u);
if(zf)goto L4624f5;
L4624c5:steps+=8;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4596933u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4596935u);r4=p;}
ST(u32,4,(24u+r6),15u,4596936u);
ST(u32,4,(20u+r6),r0,4596943u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4596946u);r4=p;}
r1=r6;
ST(u8,1,(4u+r6),((r0>>0)&255u),4596949u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4596957u,4596952u);r4=p;pc=t;goto out;}
L4624dd:steps+=8;
r0=LD(u32,4,(28u+r7),4596957u);
ST(u32,4,(28u+r6),r0,4596960u);
r1=LD(u32,4,(32u+r7),4596963u);
ST(u32,4,(32u+r6),r1,4596966u);
r2=LD(u32,4,(36u+r7),4596969u);
ST(u32,4,(36u+r6),r2,4596972u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(40u+r7),4596975u)))<<0)&255u);
ST(u8,1,(40u+r6),((r0>>0)&255u),4596978u);
L4624f5:steps+=5;
r1=LD(u32,4,(12u+r4),4596981u);
ST(u32,4,(0u+X->fs),r1,4596985u);
{u32 x=LD(u32,4,r4,4596992u);r4+=4;r1=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4596996u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f462510(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4597008u:goto L462510;
case 4597061u:goto L462545;
case 4597085u:goto L46255d;
case 4597097u:goto L462569;
default:goto out_flags;}
L462510:steps+=16;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4597008u);r4=p;}
{u32 x=7083777u,p=r4-4;ST(u32,4,p,x,4597010u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4597015u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4597021u);r4=p;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),4597025u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4597032u);r4=p;}
r0=(12u+r4);
ST(u32,4,(0u+X->fs),r0,4597037u);
ST(u32,4,(4u+r4),r6,4597043u);
ST(u32,4,(8u+r4),r6,4597047u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,4597055u);
if(zf)goto L462569;
L462545:steps+=8;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4597061u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4597063u);r4=p;}
ST(u32,4,(24u+r6),15u,4597064u);
ST(u32,4,(20u+r6),r0,4597071u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4597074u);r4=p;}
r1=r6;
ST(u8,1,(4u+r6),((r0>>0)&255u),4597077u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4597085u,4597080u);r4=p;pc=t;goto out;}
L46255d:steps+=4;
r0=LD(u32,4,(28u+r7),4597085u);
ST(u32,4,(28u+r6),r0,4597088u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(32u+r7),4597091u)))<<0)&255u);
ST(u8,1,(32u+r6),((r1>>0)&255u),4597094u);
L462569:steps+=5;
r1=LD(u32,4,(12u+r4),4597097u);
ST(u32,4,(0u+X->fs),r1,4597101u);
{u32 x=LD(u32,4,r4,4597108u);r4+=4;r1=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4597112u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f462580(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4597120u:goto L462580;
case 4597173u:goto L4625b5;
case 4597197u:goto L4625cd;
case 4597215u:goto L4625df;
default:goto out_flags;}
L462580:steps+=16;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4597120u);r4=p;}
{u32 x=7083729u,p=r4-4;ST(u32,4,p,x,4597122u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4597127u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4597133u);r4=p;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),4597137u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4597144u);r4=p;}
r0=(12u+r4);
ST(u32,4,(0u+X->fs),r0,4597149u);
ST(u32,4,(4u+r4),r6,4597155u);
ST(u32,4,(8u+r4),r6,4597159u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,4597167u);
if(zf)goto L4625df;
L4625b5:steps+=8;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4597173u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4597175u);r4=p;}
ST(u32,4,(24u+r6),15u,4597176u);
ST(u32,4,(20u+r6),r0,4597183u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4597186u);r4=p;}
r1=r6;
ST(u8,1,(4u+r6),((r0>>0)&255u),4597189u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4597197u,4597192u);r4=p;pc=t;goto out;}
L4625cd:steps+=6;
r0=LD(u32,4,(28u+r7),4597197u);
ST(u32,4,(28u+r6),r0,4597200u);
r1=LD(u32,4,(32u+r7),4597203u);
ST(u32,4,(32u+r6),r1,4597206u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(36u+r7),4597209u)))<<0)&255u);
ST(u8,1,(36u+r6),((r2>>0)&255u),4597212u);
L4625df:steps+=5;
r1=LD(u32,4,(12u+r4),4597215u);
ST(u32,4,(0u+X->fs),r1,4597219u);
{u32 x=LD(u32,4,r4,4597226u);r4+=4;r1=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4597230u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4625f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4597232u:goto L4625f0;
case 4597285u:goto L462625;
case 4597309u:goto L46263d;
case 4597327u:goto L46264f;
default:goto out_flags;}
L4625f0:steps+=16;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4597232u);r4=p;}
{u32 x=7083681u,p=r4-4;ST(u32,4,p,x,4597234u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4597239u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4597245u);r4=p;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),4597249u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4597256u);r4=p;}
r0=(12u+r4);
ST(u32,4,(0u+X->fs),r0,4597261u);
ST(u32,4,(4u+r4),r6,4597267u);
ST(u32,4,(8u+r4),r6,4597271u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,4597279u);
if(zf)goto L46264f;
L462625:steps+=8;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4597285u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4597287u);r4=p;}
ST(u32,4,(24u+r6),15u,4597288u);
ST(u32,4,(20u+r6),r0,4597295u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4597298u);r4=p;}
r1=r6;
ST(u8,1,(4u+r6),((r0>>0)&255u),4597301u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4597309u,4597304u);r4=p;pc=t;goto out;}
L46263d:steps+=6;
r0=LD(u32,4,(28u+r7),4597309u);
ST(u32,4,(28u+r6),r0,4597312u);
r1=LD(u32,4,(32u+r7),4597315u);
ST(u32,4,(32u+r6),r1,4597318u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(36u+r7),4597321u)))<<0)&255u);
ST(u8,1,(36u+r6),((r2>>0)&255u),4597324u);
L46264f:steps+=5;
r1=LD(u32,4,(12u+r4),4597327u);
ST(u32,4,(0u+X->fs),r1,4597331u);
{u32 x=LD(u32,4,r4,4597338u);r4+=4;r1=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4597342u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f462660(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4597344u:goto L462660;
case 4597397u:goto L462695;
case 4597421u:goto L4626ad;
case 4597439u:goto L4626bf;
default:goto out_flags;}
L462660:steps+=16;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4597344u);r4=p;}
{u32 x=7083633u,p=r4-4;ST(u32,4,p,x,4597346u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4597351u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4597357u);r4=p;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),4597361u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4597368u);r4=p;}
r0=(12u+r4);
ST(u32,4,(0u+X->fs),r0,4597373u);
ST(u32,4,(4u+r4),r6,4597379u);
ST(u32,4,(8u+r4),r6,4597383u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,4597391u);
if(zf)goto L4626bf;
L462695:steps+=8;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4597397u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4597399u);r4=p;}
ST(u32,4,(24u+r6),15u,4597400u);
ST(u32,4,(20u+r6),r0,4597407u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4597410u);r4=p;}
r1=r6;
ST(u8,1,(4u+r6),((r0>>0)&255u),4597413u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4597421u,4597416u);r4=p;pc=t;goto out;}
L4626ad:steps+=6;
r0=LD(u32,4,(28u+r7),4597421u);
ST(u32,4,(28u+r6),r0,4597424u);
r1=LD(u32,4,(32u+r7),4597427u);
ST(u32,4,(32u+r6),r1,4597430u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(36u+r7),4597433u)))<<0)&255u);
ST(u8,1,(36u+r6),((r2>>0)&255u),4597436u);
L4626bf:steps+=5;
r1=LD(u32,4,(12u+r4),4597439u);
ST(u32,4,(0u+X->fs),r1,4597443u);
{u32 x=LD(u32,4,r4,4597450u);r4+=4;r1=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4597454u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4626d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4597456u:goto L4626d0;
case 4597487u:goto L4626ef;
case 4597533u:goto L46271d;
case 4597556u:goto L462734;
case 4597574u:goto L462746;
case 4597590u:goto L462756;
case 4597599u:goto L46275f;
case 4597615u:goto L46276f;
default:goto out_flags;}
L4626d0:steps+=14;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4597456u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4597457u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4597458u);r4=p;}
r7=r0;
r2=r7;
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=780903145u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4597470u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4597470u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L46275f;
L4626ef:steps+=19;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,y=(7u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4597496u);r4=p;}
{u32 k=(3u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4597500u);r4=p;}
r5=r0;
r6=r0;
{i64 p=(i64)(i32)(r5)*(i64)(i32)(88u);cf=of=p!=(i64)(i32)p;r5=(u32)p;}
r0=LD(u32,4,(28u+r4),4597508u);
{i64 p=(i64)(i32)(r6)*(i64)(i32)(44u);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4597515u);r4=p;}
r2=(0u+r1+(r5<<0));
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4597519u);r4=p;}
r3=(0u+r6+(r1<<0));
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4597523u);r4=p;}
ST(u32,4,(28u+r4),r3,4597524u);
{u32 t=4601248u,p=r4-4;ST(u32,4,p,4597533u,4597528u);r4=p;pc=t;goto out;}
L46271d:steps+=9;
r3=LD(u32,4,(36u+r4),4597533u);
r0=LD(u32,4,(40u+r4),4597537u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4597541u);r4=p;}
r1=(0u+r6+(r3<<0));
r2=r3;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4597547u);r4=p;}
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4597550u);r4=p;}
{u32 t=4601248u,p=r4-4;ST(u32,4,p,4597556u,4597551u);r4=p;pc=t;goto out;}
L462734:steps+=8;
r3=r7;
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r6=LD(u32,4,(52u+r4),4597560u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4597564u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4597565u);r4=p;}
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4597568u);r4=p;}
{u32 t=4601248u,p=r4-4;ST(u32,4,p,4597574u,4597569u);r4=p;pc=t;goto out;}
L462746:steps+=6;
r0=LD(u32,4,(52u+r4),4597574u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4597578u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4597579u);r4=p;}
r3=LD(u32,4,(68u+r4),4597580u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4597584u);r4=p;}
{u32 t=4601248u,p=r4-4;ST(u32,4,p,4597590u,4597585u);r4=p;pc=t;goto out;}
L462756:steps+=7;
{u32 x=r4,y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,4597593u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4597594u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4597595u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4597596u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,4597597u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4597598u);r4+=4;goto out;}
L46275f:steps+=6;
r2=LD(u32,4,(20u+r4),4597599u);
r3=LD(u32,4,(16u+r4),4597603u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4597607u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4597608u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4597609u);r4=p;}
{u32 t=4601248u,p=r4-4;ST(u32,4,p,4597615u,4597610u);r4=p;pc=t;goto out;}
L46276f:steps+=5;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,4597618u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4597619u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,4597620u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4597621u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f462780(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4597632u:goto L462780;
case 4597683u:goto L4627b3;
case 4597696u:goto L4627c0;
case 4597702u:goto L4627c6;
case 4597749u:goto L4627f5;
case 4597784u:goto L462818;
case 4597791u:goto L46281f;
default:goto out_flags;}
L462780:steps+=23;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4597635u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4597636u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4597637u);r4=p;}
r6=LD(u32,4,(24u+r4),4597638u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r0;
r0=780903145u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4597651u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4597651u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r3=r2;
{u32 k=(31u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=r3;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r5=r0;
{u32 k=(1u)&31;if(k){u32 x=r5;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4597676u);r4=p;}
ST(u32,4,(16u+r4),r3,4597677u);
if(((sf^of)|zf))goto L46281f;
L4627b3:steps+=4;
r1=r5;
{i64 p=(i64)(i32)(r1)*(i64)(i32)(44u);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r7=(32u+r1+(r6<<0));
goto L4627c6;
L4627c0:steps+=2;
r3=LD(u32,4,(16u+r4),4597696u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L4627c6:steps+=16;
r2=LD(u32,4,(32u+r4),4597702u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4597706u);r4=p;}
{u32 x=r4,y=(44u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=r4;
ST(u32,4,(68u+r4),r4,4597712u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4597716u);r4=p;}
ST(u32,4,(20u+r6),r0,4597718u);
ST(u32,4,(24u+r6),15u,4597721u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4597728u);r4=p;}
{u32 x=r7,y=(44u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u8,1,(4u+r6),((r0>>0)&255u),4597732u);
r0=(4294967264u+r7);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4597738u);r4=p;}
r1=r6;
{u32 x=r5,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4597749u,4597744u);r4=p;pc=t;goto out;}
L4627f5:steps+=12;
r1=LD(u32,4,(4294967292u+r7),4597749u);
ST(u32,4,(28u+r6),r1,4597752u);
r2=LD(u32,4,(0u+r7),4597755u);
ST(u32,4,(32u+r6),r2,4597757u);
r0=LD(u32,4,(4u+r7),4597760u);
ST(u32,4,(36u+r6),r0,4597763u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(8u+r7),4597766u)))<<0)&255u);
ST(u8,1,(40u+r6),((r1>>0)&255u),4597769u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4597772u);r4=p;}
r3=LD(u32,4,(80u+r4),4597773u);
r1=r5;
{u32 t=4601584u,p=r4-4;ST(u32,4,p,4597784u,4597779u);r4=p;pc=t;goto out;}
L462818:steps+=3;
{u32 x=r4,y=(52u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=4597696u;goto out_flags;}goto L4627c0;}
L46281f:steps+=6;
{u32 x=LD(u32,4,r4,4597791u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4597792u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4597793u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4597794u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4597798u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f462830(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4597808u:goto L462830;
case 4597846u:goto L462856;
case 4597865u:goto L462869;
case 4597907u:goto L462893;
case 4597945u:goto L4628b9;
case 4597952u:goto L4628c0;
case 4597980u:goto L4628dc;
default:goto out_flags;}
L462830:steps+=15;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4597808u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4597809u);r4=p;}
r5=LD(u32,4,(12u+r4),4597810u);
r1=r5;
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=780903145u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4597823u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4597823u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4597838u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4597839u);r4=p;}
if(((sf^of)|zf))goto L4628dc;
L462856:steps+=6;
r6=12u;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r5,y=(4294967284u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r6,4597859u);
if(((sf^of)|zf))goto L4628c0;
L462869:steps+=12;
{u32 x=r4,y=(44u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=r4;
ST(u32,4,(56u+r4),r4,4597870u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4597874u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4597876u);r4=p;}
r7=(4294967264u+r5);
ST(u32,4,(24u+r6),15u,4597881u);
ST(u32,4,(20u+r6),0u,4597888u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4597895u);r4=p;}
r1=r6;
ST(u8,1,(4u+r6),0u,4597898u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4597907u,4597902u);r4=p;pc=t;goto out;}
L462893:steps+=13;
r0=LD(u32,4,(4294967292u+r5),4597907u);
ST(u32,4,(28u+r6),r0,4597910u);
r1=LD(u32,4,(0u+r5),4597913u);
ST(u32,4,(32u+r6),r1,4597916u);
r2=LD(u32,4,(4u+r5),4597919u);
ST(u32,4,(36u+r6),r2,4597922u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(8u+r5),4597925u)))<<0)&255u);
r2=LD(u32,4,(68u+r4),4597928u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4597932u);r4=p;}
r1=r7;
r7=r3;
ST(u8,1,(40u+r6),((r0>>0)&255u),4597937u);
{u32 t=4611408u,p=r4-4;ST(u32,4,p,4597945u,4597940u);r4=p;pc=t;goto out;}
L4628b9:steps+=2;
r6=LD(u32,4,(68u+r4),4597945u);
{u32 x=r4,y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4628c0:steps+=10;
{u32 x=r5,y=(44u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r1=(0u+r6+(r5<<0));
r0=780903145u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4597963u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4597963u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=4597865u;goto out_flags;}goto L462869;}
L4628dc:steps+=5;
{u32 x=LD(u32,4,r4,4597980u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4597981u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4597982u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4597983u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4597984u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4628f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4598000u:goto L4628f0;
case 4598028u:goto L46290c;
case 4598072u:goto L462938;
case 4598079u:goto L46293f;
case 4598088u:goto L462948;
case 4598096u:goto L462950;
case 4598103u:goto L462957;
case 4598114u:goto L462962;
case 4598118u:goto L462966;
case 4598125u:goto L46296d;
case 4598134u:goto L462976;
case 4598149u:goto L462985;
case 4598156u:goto L46298c;
case 4598165u:goto L462995;
case 4598169u:goto L462999;
case 4598176u:goto L4629a0;
case 4598185u:goto L4629a9;
case 4598189u:goto L4629ad;
case 4598196u:goto L4629b4;
case 4598205u:goto L4629bd;
case 4598225u:goto L4629d1;
case 4598232u:goto L4629d8;
case 4598241u:goto L4629e1;
case 4598249u:goto L4629e9;
case 4598256u:goto L4629f0;
case 4598267u:goto L4629fb;
case 4598271u:goto L4629ff;
case 4598278u:goto L462a06;
case 4598287u:goto L462a0f;
case 4598295u:goto L462a17;
case 4598302u:goto L462a1e;
case 4598311u:goto L462a27;
case 4598315u:goto L462a2b;
case 4598322u:goto L462a32;
case 4598331u:goto L462a3b;
case 4598335u:goto L462a3f;
case 4598342u:goto L462a46;
case 4598356u:goto L462a54;
case 4598359u:goto L462a57;
case 4598366u:goto L462a5e;
case 4598375u:goto L462a67;
case 4598379u:goto L462a6b;
case 4598386u:goto L462a72;
case 4598395u:goto L462a7b;
case 4598399u:goto L462a7f;
case 4598406u:goto L462a86;
case 4598420u:goto L462a94;
default:goto out_flags;}
L4628f0:steps+=11;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4598003u);r4=p;}
r5=LD(u32,4,(24u+r4),4598004u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4598008u);r4=p;}
r7=r0;
r0=r5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(6u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4598021u);r4=p;}
if(((sf^of)|zf))goto L462a54;
L46290c:steps+=16;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,y=(7u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(3u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r1=r0;
{u32 k=(7u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(6u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r5=(0u+r0+(r7<<0));
ST(u32,4,(20u+r4),r1,4598051u);
{u32 x=r1,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4598057u);r4=p;}
ST(u32,4,(16u+r4),r1,4598058u);
ST(u32,4,(20u+r4),r0,4598062u);
ST(u32,4,(28u+r4),r5,4598066u);
{u32 t=r6,p=r4-4;ST(u32,4,p,4598072u,4598070u);r4=p;pc=t;goto out;}
L462938:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L462948;
L46293f:steps+=3;
r2=r7;
r1=r5;
{u32 t=4601952u,p=r4-4;ST(u32,4,p,4598088u,4598083u);r4=p;pc=t;goto out;}
L462948:steps+=4;
r0=LD(u32,4,(8u+r4),4598088u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4598092u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4598093u);r4=p;}
{u32 t=r6,p=r4-4;ST(u32,4,p,4598096u,4598094u);r4=p;pc=t;goto out;}
L462950:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L462962;
L462957:steps+=3;
r1=LD(u32,4,(8u+r4),4598103u);
r2=r5;
{u32 t=4601952u,p=r4-4;ST(u32,4,p,4598114u,4598109u);r4=p;pc=t;goto out;}
L462962:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4598114u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4598115u);r4=p;}
{u32 t=r6,p=r4-4;ST(u32,4,p,4598118u,4598116u);r4=p;pc=t;goto out;}
L462966:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L462976;
L46296d:steps+=3;
r2=r7;
r1=r5;
{u32 t=4601952u,p=r4-4;ST(u32,4,p,4598134u,4598129u);r4=p;pc=t;goto out;}
L462976:steps+=7;
r0=LD(u32,4,(12u+r4),4598134u);
r7=r3;
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4598142u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4598143u);r4=p;}
r5=(0u+r0+(r3<<0));
{u32 t=r6,p=r4-4;ST(u32,4,p,4598149u,4598147u);r4=p;pc=t;goto out;}
L462985:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L462995;
L46298c:steps+=3;
r2=r7;
r1=r3;
{u32 t=4601952u,p=r4-4;ST(u32,4,p,4598165u,4598160u);r4=p;pc=t;goto out;}
L462995:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4598165u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4598166u);r4=p;}
{u32 t=r6,p=r4-4;ST(u32,4,p,4598169u,4598167u);r4=p;pc=t;goto out;}
L462999:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4629a9;
L4629a0:steps+=3;
r2=r3;
r1=r5;
{u32 t=4601952u,p=r4-4;ST(u32,4,p,4598185u,4598180u);r4=p;pc=t;goto out;}
L4629a9:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4598185u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4598186u);r4=p;}
{u32 t=r6,p=r4-4;ST(u32,4,p,4598189u,4598187u);r4=p;pc=t;goto out;}
L4629ad:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4629bd;
L4629b4:steps+=3;
r2=r7;
r1=r3;
{u32 t=4601952u,p=r4-4;ST(u32,4,p,4598205u,4598200u);r4=p;pc=t;goto out;}
L4629bd:steps+=8;
r0=LD(u32,4,(28u+r4),4598205u);
r5=r0;
{u32 x=r5,y=(LD(u32,4,(16u+r4),4598211u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r7=r0;
{u32 x=r7,y=(LD(u32,4,(12u+r4),4598217u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4598221u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4598222u);r4=p;}
{u32 t=r6,p=r4-4;ST(u32,4,p,4598225u,4598223u);r4=p;pc=t;goto out;}
L4629d1:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4629e1;
L4629d8:steps+=3;
r2=r5;
r1=r7;
{u32 t=4601952u,p=r4-4;ST(u32,4,p,4598241u,4598236u);r4=p;pc=t;goto out;}
L4629e1:steps+=4;
r1=LD(u32,4,(28u+r4),4598241u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4598245u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4598246u);r4=p;}
{u32 t=r6,p=r4-4;ST(u32,4,p,4598249u,4598247u);r4=p;pc=t;goto out;}
L4629e9:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4629fb;
L4629f0:steps+=3;
r1=LD(u32,4,(28u+r4),4598256u);
r2=r7;
{u32 t=4601952u,p=r4-4;ST(u32,4,p,4598267u,4598262u);r4=p;pc=t;goto out;}
L4629fb:steps+=3;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4598267u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4598268u);r4=p;}
{u32 t=r6,p=r4-4;ST(u32,4,p,4598271u,4598269u);r4=p;pc=t;goto out;}
L4629ff:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L462a0f;
L462a06:steps+=3;
r2=r5;
r1=r7;
{u32 t=4601952u,p=r4-4;ST(u32,4,p,4598287u,4598282u);r4=p;pc=t;goto out;}
L462a0f:steps+=4;
r5=LD(u32,4,(20u+r4),4598287u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4598291u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4598292u);r4=p;}
{u32 t=r6,p=r4-4;ST(u32,4,p,4598295u,4598293u);r4=p;pc=t;goto out;}
L462a17:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L462a27;
L462a1e:steps+=3;
r2=r5;
r1=r3;
{u32 t=4601952u,p=r4-4;ST(u32,4,p,4598311u,4598306u);r4=p;pc=t;goto out;}
L462a27:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4598311u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4598312u);r4=p;}
{u32 t=r6,p=r4-4;ST(u32,4,p,4598315u,4598313u);r4=p;pc=t;goto out;}
L462a2b:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L462a3b;
L462a32:steps+=3;
r2=r3;
r1=r7;
{u32 t=4601952u,p=r4-4;ST(u32,4,p,4598331u,4598326u);r4=p;pc=t;goto out;}
L462a3b:steps+=3;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4598331u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4598332u);r4=p;}
{u32 t=r6,p=r4-4;ST(u32,4,p,4598335u,4598333u);r4=p;pc=t;goto out;}
L462a3f:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L462a94;
L462a46:steps+=6;
r2=r5;
r1=r3;
{u32 x=LD(u32,4,r4,4598346u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4598347u);r4+=4;r5=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=4601952u;goto out_flags;}
L462a54:steps+=2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4598356u);r4=p;}
{u32 t=r6,p=r4-4;ST(u32,4,p,4598359u,4598357u);r4=p;pc=t;goto out;}
L462a57:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L462a67;
L462a5e:steps+=3;
r2=r7;
r1=r3;
{u32 t=4601952u,p=r4-4;ST(u32,4,p,4598375u,4598370u);r4=p;pc=t;goto out;}
L462a67:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4598375u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4598376u);r4=p;}
{u32 t=r6,p=r4-4;ST(u32,4,p,4598379u,4598377u);r4=p;pc=t;goto out;}
L462a6b:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L462a7b;
L462a72:steps+=3;
r2=r3;
r1=r5;
{u32 t=4601952u,p=r4-4;ST(u32,4,p,4598395u,4598390u);r4=p;pc=t;goto out;}
L462a7b:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4598395u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4598396u);r4=p;}
{u32 t=r6,p=r4-4;ST(u32,4,p,4598399u,4598397u);r4=p;pc=t;goto out;}
L462a7f:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L462a94;
L462a86:steps+=6;
r2=r7;
r1=r3;
{u32 x=LD(u32,4,r4,4598410u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4598411u);r4+=4;r5=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=4601952u;goto out_flags;}
L462a94:steps+=4;
{u32 x=LD(u32,4,r4,4598420u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4598421u);r4+=4;r5=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4598425u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f462aa0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4598432u:goto L462aa0;
case 4598460u:goto L462abc;
case 4598467u:goto L462ac3;
case 4598493u:goto L462add;
case 4598502u:goto L462ae6;
case 4598509u:goto L462aed;
default:goto out_flags;}
L462aa0:steps+=15;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4598432u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4598433u);r4=p;}
r5=LD(u32,4,(12u+r4),4598434u);
r3=r0;
{u32 x=r3,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(6u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
r0=r3;
r2=(u32)((i32)r0>>31);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4598448u);r4=p;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=r0;
{u32 k=(1u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4598457u);r4=p;}
if(((sf^of)|zf))goto L462aed;
L462abc:steps+=3;
r7=r6;
{u32 k=(6u)&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L462ac3:steps+=9;
r0=LD(u32,4,(24u+r4),4598467u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4598471u);r4=p;}
{u32 x=r4,y=(64u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(88u+r4),r4,4598477u);
{u32 x=r7,y=(64u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4598484u);r4=p;}
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 t=4582784u,p=r4-4;ST(u32,4,p,4598493u,4598488u);r4=p;pc=t;goto out;}
L462add:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4598493u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4598494u);r4=p;}
r1=r5;
{u32 t=4602208u,p=r4-4;ST(u32,4,p,4598502u,4598497u);r4=p;pc=t;goto out;}
L462ae6:steps+=3;
{u32 x=r4,y=(76u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=4598467u;goto out_flags;}goto L462ac3;}
L462aed:steps+=5;
{u32 x=LD(u32,4,r4,4598509u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4598510u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4598511u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4598512u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4598513u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f462b00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4598528u:goto L462b00;
case 4598550u:goto L462b16;
case 4598565u:goto L462b25;
case 4598580u:goto L462b34;
case 4598590u:goto L462b3e;
case 4598593u:goto L462b41;
case 4598607u:goto L462b4f;
default:goto out_flags;}
L462b00:steps+=11;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4598528u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4598529u);r4=p;}
r5=LD(u32,4,(12u+r4),4598530u);
r3=r0;
r0=r1;
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(6u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4598546u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4598547u);r4=p;}
if(((sf^of)|zf))goto L462b4f;
L462b16:steps+=5;
r6=64u;
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=(4294967232u+r1);
if(((sf^of)|zf))goto L462b41;
L462b25:steps+=5;
{u32 x=r4,y=(64u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r4;
ST(u32,4,(84u+r4),r4,4598570u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4598574u);r4=p;}
{u32 t=4582784u,p=r4-4;ST(u32,4,p,4598580u,4598575u);r4=p;pc=t;goto out;}
L462b34:steps+=4;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4598580u);r4=p;}
r2=r7;
r1=r5;
{u32 t=4611648u,p=r4-4;ST(u32,4,p,4598590u,4598585u);r4=p;pc=t;goto out;}
L462b3e:steps+=1;
{u32 x=r4,y=(68u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L462b41:steps+=5;
{u32 x=r7,y=(64u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=(0u+r6+(r7<<0));
{u32 k=(6u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=4598565u;goto out_flags;}goto L462b25;}
L462b4f:steps+=5;
{u32 x=LD(u32,4,r4,4598607u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4598608u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4598609u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4598610u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4598611u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f462b60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4598624u:goto L462b60;
case 4598655u:goto L462b7f;
case 4598707u:goto L462bb3;
case 4598730u:goto L462bca;
case 4598748u:goto L462bdc;
case 4598764u:goto L462bec;
case 4598773u:goto L462bf5;
case 4598789u:goto L462c05;
default:goto out_flags;}
L462b60:steps+=14;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4598624u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4598625u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4598626u);r4=p;}
r7=r0;
r2=r7;
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=954437177u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4598638u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4598638u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L462bf5;
L462b7f:steps+=22;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4598659u);r4=p;}
{u32 x=r2,y=(7u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(3u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r5=(0u+r0+(r0<<3));
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4598671u);r4=p;}
{u32 x=r5,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r6=(0u+r0+(r0<<3));
r0=LD(u32,4,(28u+r4),4598677u);
{u32 x=r5,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4598685u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=(0u+r1+(r5<<0));
{u32 x=r6,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4598693u);r4=p;}
r3=(0u+r6+(r1<<0));
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4598697u);r4=p;}
ST(u32,4,(28u+r4),r3,4598698u);
{u32 t=4602592u,p=r4-4;ST(u32,4,p,4598707u,4598702u);r4=p;pc=t;goto out;}
L462bb3:steps+=9;
r3=LD(u32,4,(36u+r4),4598707u);
r0=LD(u32,4,(40u+r4),4598711u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4598715u);r4=p;}
r1=(0u+r6+(r3<<0));
r2=r3;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4598721u);r4=p;}
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4598724u);r4=p;}
{u32 t=4602592u,p=r4-4;ST(u32,4,p,4598730u,4598725u);r4=p;pc=t;goto out;}
L462bca:steps+=8;
r3=r7;
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r6=LD(u32,4,(52u+r4),4598734u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4598738u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4598739u);r4=p;}
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4598742u);r4=p;}
{u32 t=4602592u,p=r4-4;ST(u32,4,p,4598748u,4598743u);r4=p;pc=t;goto out;}
L462bdc:steps+=6;
r0=LD(u32,4,(52u+r4),4598748u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4598752u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4598753u);r4=p;}
r3=LD(u32,4,(68u+r4),4598754u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4598758u);r4=p;}
{u32 t=4602592u,p=r4-4;ST(u32,4,p,4598764u,4598759u);r4=p;pc=t;goto out;}
L462bec:steps+=7;
{u32 x=r4,y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,4598767u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4598768u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4598769u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4598770u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,4598771u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4598772u);r4+=4;goto out;}
L462bf5:steps+=6;
r2=LD(u32,4,(20u+r4),4598773u);
r3=LD(u32,4,(16u+r4),4598777u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4598781u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4598782u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4598783u);r4=p;}
{u32 t=4602592u,p=r4-4;ST(u32,4,p,4598789u,4598784u);r4=p;pc=t;goto out;}
L462c05:steps+=5;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,4598792u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4598793u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,4598794u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4598795u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f462c10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4598800u:goto L462c10;
case 4598843u:goto L462c3b;
case 4598850u:goto L462c42;
case 4598903u:goto L462c77;
case 4598928u:goto L462c90;
case 4598935u:goto L462c97;
default:goto out_flags;}
L462c10:steps+=21;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4598800u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4598801u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4598802u);r4=p;}
r5=LD(u32,4,(16u+r4),4598803u);
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r0;
r0=954437177u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4598816u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4598816u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r3=r2;
{u32 k=(31u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=r3;
r2=(u32)((i32)r0>>31);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4598831u);r4=p;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4598834u);r4=p;}
r7=r0;
{u32 k=(1u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L462c97;
L462c3b:steps+=2;
r0=(0u+r7+(r7<<3));
r5=(32u+r5+(r0<<2));
L462c42:steps+=16;
r1=LD(u32,4,(28u+r4),4598850u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4598854u);r4=p;}
{u32 x=r4,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=r4;
ST(u32,4,(56u+r4),r4,4598860u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4598864u);r4=p;}
{u32 x=r5,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4598869u);r4=p;}
r2=(4294967264u+r5);
ST(u32,4,(24u+r6),15u,4598874u);
ST(u32,4,(20u+r6),0u,4598881u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4598888u);r4=p;}
r1=r6;
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u8,1,(4u+r6),0u,4598894u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4598903u,4598898u);r4=p;pc=t;goto out;}
L462c77:steps+=9;
r0=LD(u32,4,(4294967292u+r5),4598903u);
r2=LD(u32,4,(64u+r4),4598906u);
ST(u32,4,(28u+r6),r0,4598910u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r5),4598913u)))<<0)&255u);
ST(u8,1,(32u+r6),((r1>>0)&255u),4598916u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4598919u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4598920u);r4=p;}
r1=r7;
{u32 t=4602880u,p=r4-4;ST(u32,4,p,4598928u,4598923u);r4=p;pc=t;goto out;}
L462c90:steps+=3;
{u32 x=r4,y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=4598850u;goto out_flags;}goto L462c42;}
L462c97:steps+=6;
{u32 x=LD(u32,4,r4,4598935u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4598936u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4598937u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4598938u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,4598939u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4598940u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f462ca0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4598944u:goto L462ca0;
case 4598981u:goto L462cc5;
case 4598996u:goto L462cd4;
case 4599031u:goto L462cf7;
case 4599055u:goto L462d0f;
case 4599058u:goto L462d12;
case 4599086u:goto L462d2e;
default:goto out_flags;}
L462ca0:steps+=17;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4598944u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4598945u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4598946u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4598947u);r4=p;}
r3=r0;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4598950u);r4=p;}
r7=LD(u32,4,(24u+r4),4598951u);
r6=r1;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=954437177u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4598964u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4598964u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L462d2e;
L462cc5:steps+=5;
r5=36u;
{u32 x=r6,y=(4294967260u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r5,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L462d12;
L462cd4:steps+=12;
{u32 x=r4,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=r4;
ST(u32,4,(52u+r4),r4,4599001u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4599007u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4599009u);r4=p;}
ST(u32,4,(24u+r7),15u,4599010u);
ST(u32,4,(20u+r7),r0,4599017u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4599020u);r4=p;}
r1=r7;
ST(u8,1,(4u+r7),((r0>>0)&255u),4599023u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4599031u,4599026u);r4=p;pc=t;goto out;}
L462cf7:steps+=8;
r0=LD(u32,4,(28u+r6),4599031u);
ST(u32,4,(28u+r7),r0,4599034u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(32u+r6),4599037u)))<<0)&255u);
ST(u8,1,(32u+r7),((r1>>0)&255u),4599040u);
r7=LD(u32,4,(60u+r4),4599043u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4599047u);r4=p;}
r1=r6;
{u32 t=4611872u,p=r4-4;ST(u32,4,p,4599055u,4599050u);r4=p;pc=t;goto out;}
L462d0f:steps+=1;
{u32 x=r4,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L462d12:steps+=10;
{u32 x=r6,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r1=(0u+r6+(r5<<0));
r0=954437177u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4599069u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4599069u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=4598996u;goto out_flags;}goto L462cd4;}
L462d2e:steps+=6;
{u32 x=LD(u32,4,r4,4599086u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4599087u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4599088u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4599089u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,4599090u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4599091u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f462d40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4599104u:goto L462d40;
case 4599137u:goto L462d61;
case 4599186u:goto L462d92;
case 4599212u:goto L462dac;
case 4599233u:goto L462dc1;
case 4599252u:goto L462dd4;
case 4599261u:goto L462ddd;
case 4599277u:goto L462ded;
default:goto out_flags;}
L462d40:steps+=16;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4599104u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4599105u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4599106u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4599107u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4599108u);r4=p;}
r7=r0;
r2=r7;
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4599120u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4599120u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L462ddd;
L462d61:steps+=19;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,y=(7u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(3u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r6=(0u+r0+(r0<<2));
r5=(0u+r0+(r0<<2));
r0=LD(u32,4,(28u+r4),4599155u);
{u32 x=r6,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(4u)&31;if(k){u32 x=r5;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4599164u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=(0u+r1+(r5<<0));
{u32 x=r6,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4599172u);r4=p;}
r3=(0u+r6+(r1<<0));
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4599176u);r4=p;}
ST(u32,4,(28u+r4),r3,4599177u);
{u32 t=4603200u,p=r4-4;ST(u32,4,p,4599186u,4599181u);r4=p;pc=t;goto out;}
L462d92:steps+=10;
r3=LD(u32,4,(36u+r4),4599186u);
r0=LD(u32,4,(40u+r4),4599190u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4599197u);r4=p;}
r1=(0u+r6+(r3<<0));
r2=r3;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4599203u);r4=p;}
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4599206u);r4=p;}
{u32 t=4603200u,p=r4-4;ST(u32,4,p,4599212u,4599207u);r4=p;pc=t;goto out;}
L462dac:steps+=9;
r3=r7;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r6=LD(u32,4,(28u+r4),4599219u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4599223u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4599224u);r4=p;}
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4599227u);r4=p;}
{u32 t=4603200u,p=r4-4;ST(u32,4,p,4599233u,4599228u);r4=p;pc=t;goto out;}
L462dc1:steps+=7;
r0=LD(u32,4,(28u+r4),4599233u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4599240u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4599241u);r4=p;}
r3=LD(u32,4,(32u+r4),4599242u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4599246u);r4=p;}
{u32 t=4603200u,p=r4-4;ST(u32,4,p,4599252u,4599247u);r4=p;pc=t;goto out;}
L462dd4:steps+=7;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,4599255u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4599256u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4599257u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4599258u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,4599259u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4599260u);r4+=4;goto out;}
L462ddd:steps+=6;
r2=LD(u32,4,(28u+r4),4599261u);
r3=LD(u32,4,(24u+r4),4599265u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4599269u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4599270u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4599271u);r4=p;}
{u32 t=4603200u,p=r4-4;ST(u32,4,p,4599277u,4599272u);r4=p;pc=t;goto out;}
L462ded:steps+=7;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,4599280u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4599281u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4599282u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4599283u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,4599284u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4599285u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f462e00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4599296u:goto L462e00;
case 4599347u:goto L462e33;
case 4599360u:goto L462e40;
case 4599366u:goto L462e46;
case 4599413u:goto L462e75;
case 4599442u:goto L462e92;
case 4599449u:goto L462e99;
default:goto out_flags;}
L462e00:steps+=23;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4599299u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4599300u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4599301u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4599302u);r4=p;}
r7=LD(u32,4,(28u+r4),4599303u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r0;
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4599316u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4599316u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r3=r2;
{u32 k=(31u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=r3;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r5=r0;
{u32 k=(1u)&31;if(k){u32 x=r5;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r3,4599341u);
if(((sf^of)|zf))goto L462e99;
L462e33:steps+=3;
r1=(0u+r5+(r5<<2));
r7=(32u+r7+(r1<<3));
goto L462e46;
L462e40:steps+=2;
r3=LD(u32,4,(16u+r4),4599360u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L462e46:steps+=16;
r2=LD(u32,4,(32u+r4),4599366u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4599370u);r4=p;}
{u32 x=r4,y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=r4;
ST(u32,4,(64u+r4),r4,4599376u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4599380u);r4=p;}
ST(u32,4,(20u+r6),r0,4599382u);
ST(u32,4,(24u+r6),15u,4599385u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4599392u);r4=p;}
{u32 x=r7,y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u8,1,(4u+r6),((r0>>0)&255u),4599396u);
r0=(4294967264u+r7);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4599402u);r4=p;}
r1=r6;
{u32 x=r5,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4599413u,4599408u);r4=p;pc=t;goto out;}
L462e75:steps+=10;
r1=LD(u32,4,(4294967292u+r7),4599413u);
ST(u32,4,(28u+r6),r1,4599416u);
r2=LD(u32,4,(0u+r7),4599419u);
ST(u32,4,(32u+r6),r2,4599421u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(4u+r7),4599424u)))<<0)&255u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4599427u);r4=p;}
r3=LD(u32,4,(76u+r4),4599428u);
r1=r5;
ST(u8,1,(36u+r6),((r0>>0)&255u),4599434u);
{u32 t=4603536u,p=r4-4;ST(u32,4,p,4599442u,4599437u);r4=p;pc=t;goto out;}
L462e92:steps+=3;
{u32 x=r4,y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=4599360u;goto out_flags;}goto L462e40;}
L462e99:steps+=6;
{u32 x=LD(u32,4,r4,4599449u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4599450u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4599451u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4599452u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4599456u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f462eb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4599472u:goto L462eb0;
case 4599507u:goto L462ed3;
case 4599522u:goto L462ee2;
case 4599561u:goto L462f09;
case 4599591u:goto L462f27;
case 4599594u:goto L462f2a;
case 4599622u:goto L462f46;
default:goto out_flags;}
L462eb0:steps+=17;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4599472u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4599473u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4599474u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4599475u);r4=p;}
r6=r0;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4599478u);r4=p;}
r7=r1;
r1=r6;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4599490u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4599490u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L462f46;
L462ed3:steps+=5;
r3=40u;
{u32 x=r6,y=(4294967256u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L462f2a;
L462ee2:steps+=11;
{u32 x=r4,y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r5=r4;
ST(u32,4,(56u+r4),r4,4599527u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4599531u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4599533u);r4=p;}
ST(u32,4,(24u+r5),15u,4599535u);
ST(u32,4,(20u+r5),0u,4599542u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4599549u);r4=p;}
r1=r5;
ST(u8,1,(4u+r5),0u,4599552u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4599561u,4599556u);r4=p;pc=t;goto out;}
L462f09:steps+=10;
r0=LD(u32,4,(28u+r6),4599561u);
ST(u32,4,(28u+r5),r0,4599564u);
r1=LD(u32,4,(32u+r6),4599567u);
ST(u32,4,(32u+r5),r1,4599570u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(36u+r6),4599573u)))<<0)&255u);
ST(u8,1,(36u+r5),((r2>>0)&255u),4599576u);
r2=LD(u32,4,(64u+r4),4599579u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4599583u);r4=p;}
r1=r6;
{u32 t=4612080u,p=r4-4;ST(u32,4,p,4599591u,4599586u);r4=p;pc=t;goto out;}
L462f27:steps+=1;
{u32 x=r4,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L462f2a:steps+=10;
{u32 x=r6,y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r1=(0u+r3+(r6<<0));
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4599605u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4599605u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=4599522u;goto out_flags;}goto L462ee2;}
L462f46:steps+=6;
{u32 x=LD(u32,4,r4,4599622u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4599623u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4599624u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4599625u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,4599626u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4599627u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f462f50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4599632u:goto L462f50;
case 4599665u:goto L462f71;
case 4599714u:goto L462fa2;
case 4599740u:goto L462fbc;
case 4599761u:goto L462fd1;
case 4599780u:goto L462fe4;
case 4599789u:goto L462fed;
case 4599805u:goto L462ffd;
default:goto out_flags;}
L462f50:steps+=16;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4599632u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4599633u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4599634u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4599635u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4599636u);r4=p;}
r7=r0;
r2=r7;
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4599648u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4599648u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L462fed;
L462f71:steps+=19;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,y=(7u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(3u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r6=(0u+r0+(r0<<2));
r5=(0u+r0+(r0<<2));
r0=LD(u32,4,(28u+r4),4599683u);
{u32 x=r6,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(4u)&31;if(k){u32 x=r5;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4599692u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=(0u+r1+(r5<<0));
{u32 x=r6,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4599700u);r4=p;}
r3=(0u+r6+(r1<<0));
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4599704u);r4=p;}
ST(u32,4,(28u+r4),r3,4599705u);
{u32 t=4603872u,p=r4-4;ST(u32,4,p,4599714u,4599709u);r4=p;pc=t;goto out;}
L462fa2:steps+=10;
r3=LD(u32,4,(36u+r4),4599714u);
r0=LD(u32,4,(40u+r4),4599718u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4599725u);r4=p;}
r1=(0u+r6+(r3<<0));
r2=r3;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4599731u);r4=p;}
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4599734u);r4=p;}
{u32 t=4603872u,p=r4-4;ST(u32,4,p,4599740u,4599735u);r4=p;pc=t;goto out;}
L462fbc:steps+=9;
r3=r7;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r6=LD(u32,4,(28u+r4),4599747u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4599751u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4599752u);r4=p;}
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4599755u);r4=p;}
{u32 t=4603872u,p=r4-4;ST(u32,4,p,4599761u,4599756u);r4=p;pc=t;goto out;}
L462fd1:steps+=7;
r0=LD(u32,4,(28u+r4),4599761u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4599768u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4599769u);r4=p;}
r3=LD(u32,4,(32u+r4),4599770u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4599774u);r4=p;}
{u32 t=4603872u,p=r4-4;ST(u32,4,p,4599780u,4599775u);r4=p;pc=t;goto out;}
L462fe4:steps+=7;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,4599783u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4599784u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4599785u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4599786u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,4599787u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4599788u);r4+=4;goto out;}
L462fed:steps+=6;
r2=LD(u32,4,(28u+r4),4599789u);
r3=LD(u32,4,(24u+r4),4599793u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4599797u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4599798u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4599799u);r4=p;}
{u32 t=4603872u,p=r4-4;ST(u32,4,p,4599805u,4599800u);r4=p;pc=t;goto out;}
L462ffd:steps+=7;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,4599808u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4599809u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4599810u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4599811u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,4599812u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4599813u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f463010(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4599824u:goto L463010;
case 4599875u:goto L463043;
case 4599888u:goto L463050;
case 4599894u:goto L463056;
case 4599941u:goto L463085;
case 4599970u:goto L4630a2;
case 4599977u:goto L4630a9;
default:goto out_flags;}
L463010:steps+=23;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4599827u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4599828u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4599829u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4599830u);r4=p;}
r7=LD(u32,4,(28u+r4),4599831u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r0;
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4599844u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4599844u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r3=r2;
{u32 k=(31u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=r3;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r5=r0;
{u32 k=(1u)&31;if(k){u32 x=r5;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r3,4599869u);
if(((sf^of)|zf))goto L4630a9;
L463043:steps+=3;
r1=(0u+r5+(r5<<2));
r7=(32u+r7+(r1<<3));
goto L463056;
L463050:steps+=2;
r3=LD(u32,4,(16u+r4),4599888u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L463056:steps+=16;
r2=LD(u32,4,(32u+r4),4599894u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4599898u);r4=p;}
{u32 x=r4,y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=r4;
ST(u32,4,(64u+r4),r4,4599904u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4599908u);r4=p;}
ST(u32,4,(20u+r6),r0,4599910u);
ST(u32,4,(24u+r6),15u,4599913u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4599920u);r4=p;}
{u32 x=r7,y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u8,1,(4u+r6),((r0>>0)&255u),4599924u);
r0=(4294967264u+r7);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4599930u);r4=p;}
r1=r6;
{u32 x=r5,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4599941u,4599936u);r4=p;pc=t;goto out;}
L463085:steps+=10;
r1=LD(u32,4,(4294967292u+r7),4599941u);
ST(u32,4,(28u+r6),r1,4599944u);
r2=LD(u32,4,(0u+r7),4599947u);
ST(u32,4,(32u+r6),r2,4599949u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(4u+r7),4599952u)))<<0)&255u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4599955u);r4=p;}
r3=LD(u32,4,(76u+r4),4599956u);
r1=r5;
ST(u8,1,(36u+r6),((r0>>0)&255u),4599962u);
{u32 t=4604208u,p=r4-4;ST(u32,4,p,4599970u,4599965u);r4=p;pc=t;goto out;}
L4630a2:steps+=3;
{u32 x=r4,y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=4599888u;goto out_flags;}goto L463050;}
L4630a9:steps+=6;
{u32 x=LD(u32,4,r4,4599977u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4599978u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4599979u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4599980u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4599984u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4630c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4600000u:goto L4630c0;
case 4600035u:goto L4630e3;
case 4600050u:goto L4630f2;
case 4600089u:goto L463119;
case 4600119u:goto L463137;
case 4600122u:goto L46313a;
case 4600150u:goto L463156;
default:goto out_flags;}
L4630c0:steps+=17;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4600000u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4600001u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4600002u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4600003u);r4=p;}
r6=r0;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4600006u);r4=p;}
r7=r1;
r1=r6;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4600018u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4600018u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L463156;
L4630e3:steps+=5;
r3=40u;
{u32 x=r6,y=(4294967256u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L46313a;
L4630f2:steps+=11;
{u32 x=r4,y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r5=r4;
ST(u32,4,(56u+r4),r4,4600055u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4600059u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4600061u);r4=p;}
ST(u32,4,(24u+r5),15u,4600063u);
ST(u32,4,(20u+r5),0u,4600070u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4600077u);r4=p;}
r1=r5;
ST(u8,1,(4u+r5),0u,4600080u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4600089u,4600084u);r4=p;pc=t;goto out;}
L463119:steps+=10;
r0=LD(u32,4,(28u+r6),4600089u);
ST(u32,4,(28u+r5),r0,4600092u);
r1=LD(u32,4,(32u+r6),4600095u);
ST(u32,4,(32u+r5),r1,4600098u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(36u+r6),4600101u)))<<0)&255u);
ST(u8,1,(36u+r5),((r2>>0)&255u),4600104u);
r2=LD(u32,4,(64u+r4),4600107u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4600111u);r4=p;}
r1=r6;
{u32 t=4612304u,p=r4-4;ST(u32,4,p,4600119u,4600114u);r4=p;pc=t;goto out;}
L463137:steps+=1;
{u32 x=r4,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L46313a:steps+=10;
{u32 x=r6,y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r1=(0u+r3+(r6<<0));
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4600133u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4600133u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=4600050u;goto out_flags;}goto L4630f2;}
L463156:steps+=6;
{u32 x=LD(u32,4,r4,4600150u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4600151u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4600152u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4600153u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,4600154u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4600155u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f463160(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4600160u:goto L463160;
case 4600193u:goto L463181;
case 4600242u:goto L4631b2;
case 4600268u:goto L4631cc;
case 4600289u:goto L4631e1;
case 4600308u:goto L4631f4;
case 4600317u:goto L4631fd;
case 4600333u:goto L46320d;
default:goto out_flags;}
L463160:steps+=16;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4600160u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4600161u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4600162u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4600163u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4600164u);r4=p;}
r7=r0;
r2=r7;
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4600176u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4600176u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4631fd;
L463181:steps+=19;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,y=(7u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(3u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r6=(0u+r0+(r0<<2));
r5=(0u+r0+(r0<<2));
r0=LD(u32,4,(28u+r4),4600211u);
{u32 x=r6,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(4u)&31;if(k){u32 x=r5;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4600220u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=(0u+r1+(r5<<0));
{u32 x=r6,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4600228u);r4=p;}
r3=(0u+r6+(r1<<0));
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4600232u);r4=p;}
ST(u32,4,(28u+r4),r3,4600233u);
{u32 t=4604544u,p=r4-4;ST(u32,4,p,4600242u,4600237u);r4=p;pc=t;goto out;}
L4631b2:steps+=10;
r3=LD(u32,4,(36u+r4),4600242u);
r0=LD(u32,4,(40u+r4),4600246u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4600253u);r4=p;}
r1=(0u+r6+(r3<<0));
r2=r3;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4600259u);r4=p;}
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4600262u);r4=p;}
{u32 t=4604544u,p=r4-4;ST(u32,4,p,4600268u,4600263u);r4=p;pc=t;goto out;}
L4631cc:steps+=9;
r3=r7;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r6=LD(u32,4,(28u+r4),4600275u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4600279u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4600280u);r4=p;}
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4600283u);r4=p;}
{u32 t=4604544u,p=r4-4;ST(u32,4,p,4600289u,4600284u);r4=p;pc=t;goto out;}
L4631e1:steps+=7;
r0=LD(u32,4,(28u+r4),4600289u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4600296u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4600297u);r4=p;}
r3=LD(u32,4,(32u+r4),4600298u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4600302u);r4=p;}
{u32 t=4604544u,p=r4-4;ST(u32,4,p,4600308u,4600303u);r4=p;pc=t;goto out;}
L4631f4:steps+=7;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,4600311u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4600312u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4600313u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4600314u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,4600315u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4600316u);r4+=4;goto out;}
L4631fd:steps+=6;
r2=LD(u32,4,(28u+r4),4600317u);
r3=LD(u32,4,(24u+r4),4600321u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4600325u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4600326u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4600327u);r4=p;}
{u32 t=4604544u,p=r4-4;ST(u32,4,p,4600333u,4600328u);r4=p;pc=t;goto out;}
L46320d:steps+=7;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,4600336u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4600337u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4600338u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4600339u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,4600340u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4600341u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f463220(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4600352u:goto L463220;
case 4600403u:goto L463253;
case 4600416u:goto L463260;
case 4600422u:goto L463266;
case 4600469u:goto L463295;
case 4600498u:goto L4632b2;
case 4600505u:goto L4632b9;
default:goto out_flags;}
L463220:steps+=23;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4600355u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4600356u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4600357u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4600358u);r4=p;}
r7=LD(u32,4,(28u+r4),4600359u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r0;
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4600372u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4600372u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r3=r2;
{u32 k=(31u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=r3;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r5=r0;
{u32 k=(1u)&31;if(k){u32 x=r5;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r3,4600397u);
if(((sf^of)|zf))goto L4632b9;
L463253:steps+=3;
r1=(0u+r5+(r5<<2));
r7=(32u+r7+(r1<<3));
goto L463266;
L463260:steps+=2;
r3=LD(u32,4,(16u+r4),4600416u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L463266:steps+=16;
r2=LD(u32,4,(32u+r4),4600422u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4600426u);r4=p;}
{u32 x=r4,y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=r4;
ST(u32,4,(64u+r4),r4,4600432u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4600436u);r4=p;}
ST(u32,4,(20u+r6),r0,4600438u);
ST(u32,4,(24u+r6),15u,4600441u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4600448u);r4=p;}
{u32 x=r7,y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u8,1,(4u+r6),((r0>>0)&255u),4600452u);
r0=(4294967264u+r7);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4600458u);r4=p;}
r1=r6;
{u32 x=r5,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4600469u,4600464u);r4=p;pc=t;goto out;}
L463295:steps+=10;
r1=LD(u32,4,(4294967292u+r7),4600469u);
ST(u32,4,(28u+r6),r1,4600472u);
r2=LD(u32,4,(0u+r7),4600475u);
ST(u32,4,(32u+r6),r2,4600477u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(4u+r7),4600480u)))<<0)&255u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4600483u);r4=p;}
r3=LD(u32,4,(76u+r4),4600484u);
r1=r5;
ST(u8,1,(36u+r6),((r0>>0)&255u),4600490u);
{u32 t=4604880u,p=r4-4;ST(u32,4,p,4600498u,4600493u);r4=p;pc=t;goto out;}
L4632b2:steps+=3;
{u32 x=r4,y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=4600416u;goto out_flags;}goto L463260;}
L4632b9:steps+=6;
{u32 x=LD(u32,4,r4,4600505u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4600506u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4600507u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4600508u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4600512u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4632d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4600528u:goto L4632d0;
case 4600563u:goto L4632f3;
case 4600578u:goto L463302;
case 4600617u:goto L463329;
case 4600647u:goto L463347;
case 4600650u:goto L46334a;
case 4600678u:goto L463366;
default:goto out_flags;}
L4632d0:steps+=17;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4600528u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4600529u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4600530u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4600531u);r4=p;}
r6=r0;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4600534u);r4=p;}
r7=r1;
r1=r6;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4600546u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4600546u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L463366;
L4632f3:steps+=5;
r3=40u;
{u32 x=r6,y=(4294967256u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L46334a;
L463302:steps+=11;
{u32 x=r4,y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r5=r4;
ST(u32,4,(56u+r4),r4,4600583u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4600587u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4600589u);r4=p;}
ST(u32,4,(24u+r5),15u,4600591u);
ST(u32,4,(20u+r5),0u,4600598u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4600605u);r4=p;}
r1=r5;
ST(u8,1,(4u+r5),0u,4600608u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4600617u,4600612u);r4=p;pc=t;goto out;}
L463329:steps+=10;
r0=LD(u32,4,(28u+r6),4600617u);
ST(u32,4,(28u+r5),r0,4600620u);
r1=LD(u32,4,(32u+r6),4600623u);
ST(u32,4,(32u+r5),r1,4600626u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(36u+r6),4600629u)))<<0)&255u);
ST(u8,1,(36u+r5),((r2>>0)&255u),4600632u);
r2=LD(u32,4,(64u+r4),4600635u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4600639u);r4=p;}
r1=r6;
{u32 t=4612528u,p=r4-4;ST(u32,4,p,4600647u,4600642u);r4=p;pc=t;goto out;}
L463347:steps+=1;
{u32 x=r4,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L46334a:steps+=10;
{u32 x=r6,y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r1=(0u+r3+(r6<<0));
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4600661u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4600661u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=4600578u;goto out_flags;}goto L463302;}
L463366:steps+=6;
{u32 x=LD(u32,4,r4,4600678u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4600679u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4600680u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4600681u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,4600682u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4600683u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f463370(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4600688u:goto L463370;
case 4600698u:goto L46337a;
case 4600704u:goto L463380;
case 4600722u:goto L463392;
case 4600738u:goto L4633a2;
case 4600748u:goto L4633ac;
case 4600750u:goto L4633ae;
default:goto out_flags;}
L463370:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4600688u);r4=p;}
r6=r1;
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4600693u);r4=p;}
r7=r0;
if(zf)goto L4633ae;
L46337a:steps+=1;
r3=(0u+r3);
L463380:steps+=7;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4600704u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4600706u);r4=p;}
{u32 x=r6,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4600714u);r4=p;}
r1=r7;
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4600722u,4600717u);r4=p;pc=t;goto out;}
L463392:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4600722u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4600724u);r4=p;}
r0=(28u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4600729u);r4=p;}
r1=(28u+r7);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4600738u,4600733u);r4=p;pc=t;goto out;}
L4633a2:steps+=4;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(56u+r6),4600740u)))<<0)&255u);
ST(u8,1,(56u+r7),((r1>>0)&255u),4600743u);
if(!zf){if(steps>=X->end){pc=4600704u;goto out_flags;}goto L463380;}
L4633ac:steps+=1;
r0=r7;
L4633ae:steps+=3;
{u32 x=LD(u32,4,r4,4600750u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4600751u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4600752u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4633c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4600768u:goto L4633c0;
case 4600778u:goto L4633ca;
case 4600784u:goto L4633d0;
case 4600802u:goto L4633e2;
case 4600818u:goto L4633f2;
case 4600820u:goto L4633f4;
default:goto out_flags;}
L4633c0:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4600768u);r4=p;}
r6=r1;
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4600773u);r4=p;}
r7=r0;
if(zf)goto L4633f4;
L4633ca:steps+=1;
r3=(0u+r3);
L4633d0:steps+=7;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4600784u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4600786u);r4=p;}
{u32 x=r6,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4600794u);r4=p;}
r1=r7;
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4600802u,4600797u);r4=p;pc=t;goto out;}
L4633e2:steps+=6;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(28u+r6),4600804u);
ST(u32,4,(28u+r7),r0,4600807u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(32u+r6),4600810u)))<<0)&255u);
ST(u8,1,(32u+r7),((r1>>0)&255u),4600813u);
if(!zf){if(steps>=X->end){pc=4600784u;goto out_flags;}goto L4633d0;}
L4633f2:steps+=1;
r0=r7;
L4633f4:steps+=3;
{u32 x=LD(u32,4,r4,4600820u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4600821u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4600822u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f463400(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4600832u:goto L463400;
case 4600842u:goto L46340a;
case 4600848u:goto L463410;
case 4600866u:goto L463422;
case 4600894u:goto L46343e;
case 4600896u:goto L463440;
default:goto out_flags;}
L463400:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4600832u);r4=p;}
r6=r1;
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4600837u);r4=p;}
r7=r0;
if(zf)goto L463440;
L46340a:steps+=1;
r3=(0u+r3);
L463410:steps+=7;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4600848u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4600850u);r4=p;}
{u32 x=r6,y=(44u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(44u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4600858u);r4=p;}
r1=r7;
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4600866u,4600861u);r4=p;pc=t;goto out;}
L463422:steps+=10;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(28u+r6),4600868u);
ST(u32,4,(28u+r7),r0,4600871u);
r1=LD(u32,4,(32u+r6),4600874u);
ST(u32,4,(32u+r7),r1,4600877u);
r2=LD(u32,4,(36u+r6),4600880u);
ST(u32,4,(36u+r7),r2,4600883u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(40u+r6),4600886u)))<<0)&255u);
ST(u8,1,(40u+r7),((r0>>0)&255u),4600889u);
if(!zf){if(steps>=X->end){pc=4600848u;goto out_flags;}goto L463410;}
L46343e:steps+=1;
r0=r7;
L463440:steps+=3;
{u32 x=LD(u32,4,r4,4600896u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4600897u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4600898u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f463450(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4600912u:goto L463450;
case 4600922u:goto L46345a;
case 4600928u:goto L463460;
case 4600946u:goto L463472;
case 4600962u:goto L463482;
case 4600978u:goto L463492;
case 4601000u:goto L4634a8;
case 4601002u:goto L4634aa;
default:goto out_flags;}
L463450:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4600912u);r4=p;}
r6=r1;
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4600917u);r4=p;}
r7=r0;
if(zf)goto L4634aa;
L46345a:steps+=1;
r3=(0u+r3);
L463460:steps+=7;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4600928u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4600930u);r4=p;}
{u32 x=r6,y=(96u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(96u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4600938u);r4=p;}
r1=r7;
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4600946u,4600941u);r4=p;pc=t;goto out;}
L463472:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4600946u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4600948u);r4=p;}
r0=(28u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4600953u);r4=p;}
r1=(28u+r7);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4600962u,4600957u);r4=p;pc=t;goto out;}
L463482:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4600962u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4600964u);r4=p;}
r1=(56u+r6);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4600969u);r4=p;}
r1=(56u+r7);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4600978u,4600973u);r4=p;pc=t;goto out;}
L463492:steps+=8;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(84u+r6),4600980u);
ST(u32,4,(84u+r7),r2,4600983u);
r0=LD(u32,4,(88u+r6),4600986u);
ST(u32,4,(88u+r7),r0,4600989u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(92u+r6),4600992u)))<<0)&255u);
ST(u8,1,(92u+r7),((r1>>0)&255u),4600995u);
if(!zf){if(steps>=X->end){pc=4600928u;goto out_flags;}goto L463460;}
L4634a8:steps+=1;
r0=r7;
L4634aa:steps+=3;
{u32 x=LD(u32,4,r4,4601002u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4601003u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4601004u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4634b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4601008u:goto L4634b0;
case 4601018u:goto L4634ba;
case 4601024u:goto L4634c0;
case 4601042u:goto L4634d2;
case 4601058u:goto L4634e2;
case 4601074u:goto L4634f2;
case 4601084u:goto L4634fc;
case 4601086u:goto L4634fe;
default:goto out_flags;}
L4634b0:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4601008u);r4=p;}
r6=r1;
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4601013u);r4=p;}
r7=r0;
if(zf)goto L4634fe;
L4634ba:steps+=1;
r3=(0u+r3);
L4634c0:steps+=7;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4601024u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4601026u);r4=p;}
{u32 x=r6,y=(88u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(88u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4601034u);r4=p;}
r1=r7;
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4601042u,4601037u);r4=p;pc=t;goto out;}
L4634d2:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4601042u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4601044u);r4=p;}
r0=(28u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4601049u);r4=p;}
r1=(28u+r7);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4601058u,4601053u);r4=p;pc=t;goto out;}
L4634e2:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4601058u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4601060u);r4=p;}
r1=(56u+r6);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4601065u);r4=p;}
r1=(56u+r7);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4601074u,4601069u);r4=p;pc=t;goto out;}
L4634f2:steps+=4;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(84u+r6),4601076u)))<<0)&255u);
ST(u8,1,(84u+r7),((r2>>0)&255u),4601079u);
if(!zf){if(steps>=X->end){pc=4601024u;goto out_flags;}goto L4634c0;}
L4634fc:steps+=1;
r0=r7;
L4634fe:steps+=3;
{u32 x=LD(u32,4,r4,4601086u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4601087u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4601088u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f463510(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4601104u:goto L463510;
case 4601114u:goto L46351a;
case 4601120u:goto L463520;
case 4601138u:goto L463532;
case 4601154u:goto L463542;
case 4601170u:goto L463552;
case 4601172u:goto L463554;
default:goto out_flags;}
L463510:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4601104u);r4=p;}
r6=r1;
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4601109u);r4=p;}
r7=r0;
if(zf)goto L463554;
L46351a:steps+=1;
r3=(0u+r3);
L463520:steps+=7;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4601120u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4601122u);r4=p;}
{u32 x=r6,y=(64u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(64u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4601130u);r4=p;}
r1=r7;
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4601138u,4601133u);r4=p;pc=t;goto out;}
L463532:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4601138u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4601140u);r4=p;}
r0=(28u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4601145u);r4=p;}
r1=(28u+r7);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4601154u,4601149u);r4=p;pc=t;goto out;}
L463542:steps+=6;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(56u+r6),4601156u);
ST(u32,4,(56u+r7),r1,4601159u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(60u+r6),4601162u)))<<0)&255u);
ST(u8,1,(60u+r7),((r2>>0)&255u),4601165u);
if(!zf){if(steps>=X->end){pc=4601120u;goto out_flags;}goto L463520;}
L463552:steps+=1;
r0=r7;
L463554:steps+=3;
{u32 x=LD(u32,4,r4,4601172u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4601173u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4601174u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f463560(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4601184u:goto L463560;
case 4601194u:goto L46356a;
case 4601200u:goto L463570;
case 4601218u:goto L463582;
case 4601240u:goto L463598;
case 4601242u:goto L46359a;
default:goto out_flags;}
L463560:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4601184u);r4=p;}
r6=r1;
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4601189u);r4=p;}
r7=r0;
if(zf)goto L46359a;
L46356a:steps+=1;
r3=(0u+r3);
L463570:steps+=7;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4601200u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4601202u);r4=p;}
{u32 x=r6,y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4601210u);r4=p;}
r1=r7;
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4601218u,4601213u);r4=p;pc=t;goto out;}
L463582:steps+=8;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(28u+r6),4601220u);
ST(u32,4,(28u+r7),r0,4601223u);
r1=LD(u32,4,(32u+r6),4601226u);
ST(u32,4,(32u+r7),r1,4601229u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(36u+r6),4601232u)))<<0)&255u);
ST(u8,1,(36u+r7),((r2>>0)&255u),4601235u);
if(!zf){if(steps>=X->end){pc=4601200u;goto out_flags;}goto L463570;}
L463598:steps+=1;
r0=r7;
L46359a:steps+=3;
{u32 x=LD(u32,4,r4,4601242u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4601243u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4601244u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4635a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4601248u:goto L4635a0;
case 4601261u:goto L4635ad;
case 4601268u:goto L4635b4;
case 4601277u:goto L4635bd;
case 4601287u:goto L4635c7;
case 4601294u:goto L4635ce;
case 4601301u:goto L4635d5;
case 4601307u:goto L4635db;
case 4601314u:goto L4635e2;
case 4601323u:goto L4635eb;
default:goto out_flags;}
L4635a0:steps+=7;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4601248u);r4=p;}
r5=LD(u32,4,(8u+r4),4601249u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4601253u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4601254u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4601255u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4601256u);r4=p;}
{u32 t=LD(u32,4,(32u+r4),4601257u),p=r4-4;ST(u32,4,p,4601261u,4601257u);r4=p;pc=t;goto out;}
L4635ad:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4635bd;
L4635b4:steps+=3;
r7=r5;
r6=r3;
{u32 t=4601328u,p=r4-4;ST(u32,4,p,4601277u,4601272u);r4=p;pc=t;goto out;}
L4635bd:steps+=4;
r6=LD(u32,4,(20u+r4),4601277u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4601281u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4601282u);r4=p;}
{u32 t=LD(u32,4,(32u+r4),4601283u),p=r4-4;ST(u32,4,p,4601287u,4601283u);r4=p;pc=t;goto out;}
L4635c7:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4635d5;
L4635ce:steps+=2;
r7=r3;
{u32 t=4601328u,p=r4-4;ST(u32,4,p,4601301u,4601296u);r4=p;pc=t;goto out;}
L4635d5:steps+=3;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4601301u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4601302u);r4=p;}
{u32 t=LD(u32,4,(32u+r4),4601303u),p=r4-4;ST(u32,4,p,4601307u,4601303u);r4=p;pc=t;goto out;}
L4635db:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4635eb;
L4635e2:steps+=3;
r7=r5;
r6=r3;
{u32 t=4601328u,p=r4-4;ST(u32,4,p,4601323u,4601318u);r4=p;pc=t;goto out;}
L4635eb:steps+=4;
{u32 x=LD(u32,4,r4,4601323u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4601324u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4601325u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4601326u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4635f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4601328u:goto L4635f0;
case 4601409u:goto L463641;
case 4601458u:goto L463672;
case 4601498u:goto L46369a;
case 4601534u:goto L4636be;
case 4601544u:goto L4636c8;
case 4601547u:goto L4636cb;
case 4601570u:goto L4636e2;
default:goto out_flags;}
L4635f0:steps+=21;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4601328u);r4=p;}
{u32 x=7083576u,p=r4-4;ST(u32,4,p,x,4601330u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4601335u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4601341u);r4=p;}
{u32 x=r4,y=(48u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),4601345u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(44u+r4),r0,4601352u);
r0=LD(u32,4,(7721152u),4601356u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4601363u);r4=p;}
r0=(52u+r4);
ST(u32,4,(0u+X->fs),r0,4601368u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4601374u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4601376u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4601378u);r4=p;}
r1=(16u+r4);
ST(u32,4,(40u+r4),15u,4601383u);
ST(u32,4,(36u+r4),0u,4601391u);
ST(u8,1,(20u+r4),0u,4601399u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4601409u,4601404u);r4=p;pc=t;goto out;}
L463641:steps+=14;
r0=LD(u32,4,(28u+r6),4601409u);
r1=LD(u32,4,(32u+r6),4601412u);
r2=LD(u32,4,(36u+r6),4601415u);
ST(u32,4,(32u+r4),r0,4601418u);
r0=LD(u8,1,(40u+r6),4601422u);
ST(u32,4,(36u+r4),r1,4601426u);
ST(u32,4,(40u+r4),r2,4601430u);
ST(u8,1,(44u+r4),((r0>>0)&255u),4601434u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4601438u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4601440u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4601442u);r4=p;}
r1=r6;
ST(u32,4,(72u+r4),0u,4601445u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4601458u,4601453u);r4=p;pc=t;goto out;}
L463672:steps+=14;
r1=LD(u32,4,(28u+r7),4601458u);
ST(u32,4,(28u+r6),r1,4601461u);
r2=LD(u32,4,(32u+r7),4601464u);
ST(u32,4,(32u+r6),r2,4601467u);
r0=LD(u32,4,(36u+r7),4601470u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4601473u);r4=p;}
ST(u32,4,(36u+r6),r0,4601475u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(40u+r7),4601478u)))<<0)&255u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4601481u);r4=p;}
r2=(12u+r4);
ST(u8,1,(40u+r6),((r1>>0)&255u),4601487u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4601490u);r4=p;}
r1=r7;
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4601498u,4601493u);r4=p;pc=t;goto out;}
L46369a:steps+=10;
{u32 x=LD(u32,4,(28u+r4),4601498u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(32u+r4),4601503u);
r1=LD(u32,4,(36u+r4),4601507u);
r2=LD(u32,4,(40u+r4),4601511u);
ST(u32,4,(28u+r7),r0,4601515u);
r0=LD(u8,1,(44u+r4),4601518u);
ST(u32,4,(32u+r7),r1,4601523u);
ST(u32,4,(36u+r7),r2,4601526u);
ST(u8,1,(40u+r7),((r0>>0)&255u),4601529u);
if(cf)goto L4636cb;
L4636be:steps+=3;
r1=LD(u32,4,(8u+r4),4601534u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4601538u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4601544u,4601539u);r4=p;pc=t;goto out;}
L4636c8:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4636cb:steps+=6;
r1=LD(u32,4,(52u+r4),4601547u);
ST(u32,4,(0u+X->fs),r1,4601551u);
{u32 x=LD(u32,4,r4,4601558u);r4+=4;r1=x;}
r1=LD(u32,4,(44u+r4),4601559u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,4601570u,4601565u);r4=p;pc=t;goto out;}
L4636e2:steps+=2;
{u32 x=r4,y=(60u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4601573u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4636f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4601584u:goto L4636f0;
case 4601656u:goto L463738;
case 4601673u:goto L463749;
case 4601680u:goto L463750;
case 4601683u:goto L463753;
case 4601707u:goto L46376b;
case 4601743u:goto L46378f;
case 4601749u:goto L463795;
case 4601751u:goto L463797;
case 4601777u:goto L4637b1;
case 4601808u:goto L4637d0;
case 4601856u:goto L463800;
case 4601903u:goto L46382f;
case 4601913u:goto L463839;
case 4601923u:goto L463843;
case 4601926u:goto L463846;
default:goto out_flags;}
L4636f0:steps+=22;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4601584u);r4=p;}
{u32 x=7083528u,p=r4-4;ST(u32,4,p,x,4601586u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4601591u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4601597u);r4=p;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4601601u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4601602u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4601603u);r4=p;}
r0=LD(u32,4,(7721152u),4601604u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4601611u);r4=p;}
r0=(24u+r4);
ST(u32,4,(0u+X->fs),r0,4601616u);
r7=r1;
r0=LD(u32,4,(88u+r4),4601624u);
ST(u32,4,(16u+r4),r0,4601628u);
r0=LD(u32,4,(40u+r4),4601632u);
r5=(2u+r7+(r7<<0));
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(32u+r4),0u,4601642u);
ST(u32,4,(20u+r4),r7,4601650u);
if(!(sf^of))goto L463795;
L463738:steps+=7;
r1=r5;
{i64 p=(i64)(i32)(r1)*(i64)(i32)(44u);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r0=(0u+r1+(r3<<0));
r2=(4294967252u+r0);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4601667u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4601668u);r4=p;}
{u32 t=LD(u32,4,(24u+r4),4601669u),p=r4-4;ST(u32,4,p,4601673u,4601669u);r4=p;pc=t;goto out;}
L463749:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L463753;
L463750:steps+=1;
{u32 x=r5,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
L463753:steps+=10;
r6=r5;
{i64 p=(i64)(i32)(r7)*(i64)(i32)(44u);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(44u);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4601691u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4601693u);r4=p;}
{u32 x=r6,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4601699u);r4=p;}
r1=r7;
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4601707u,4601702u);r4=p;pc=t;goto out;}
L46376b:steps+=12;
r0=LD(u32,4,(28u+r6),4601707u);
ST(u32,4,(28u+r7),r0,4601710u);
r1=LD(u32,4,(32u+r6),4601713u);
ST(u32,4,(32u+r7),r1,4601716u);
r2=LD(u32,4,(36u+r6),4601719u);
ST(u32,4,(36u+r7),r2,4601722u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(40u+r6),4601725u)))<<0)&255u);
ST(u8,1,(40u+r7),((r0>>0)&255u),4601728u);
r7=r5;
r5=(2u+r5+(r5<<0));
{u32 x=r5,y=(LD(u32,4,(40u+r4),4601737u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=4601656u;goto out_flags;}goto L463738;}
L46378f:steps+=2;
r0=LD(u32,4,(40u+r4),4601743u);
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
L463795:steps+=1;
if(!zf)goto L4637d0;
L463797:steps+=10;
r6=r7;
{i64 p=(i64)(i32)(r0)*(i64)(i32)(44u);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(44u);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4601759u);r4=p;}
r5=(4294967252u+r0+(r3<<0));
{u32 x=r6,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4601767u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4601769u);r4=p;}
r1=r6;
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4601777u,4601772u);r4=p;pc=t;goto out;}
L4637b1:steps+=10;
r1=LD(u32,4,(28u+r5),4601777u);
ST(u32,4,(28u+r6),r1,4601780u);
r2=LD(u32,4,(32u+r5),4601783u);
ST(u32,4,(32u+r6),r2,4601786u);
r0=LD(u32,4,(36u+r5),4601789u);
r2=LD(u32,4,(40u+r4),4601792u);
ST(u32,4,(36u+r6),r0,4601796u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(40u+r5),4601799u)))<<0)&255u);
ST(u8,1,(40u+r6),((r1>>0)&255u),4601802u);
r7=(4294967295u+r2);
L4637d0:steps+=14;
r0=LD(u32,4,(16u+r4),4601808u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4601812u);r4=p;}
{u32 x=r4,y=(44u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=r4;
ST(u32,4,(64u+r4),r4,4601818u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4601822u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4601824u);r4=p;}
r1=(100u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4601830u);r4=p;}
ST(u32,4,(24u+r6),15u,4601831u);
ST(u32,4,(20u+r6),0u,4601838u);
r1=r6;
ST(u8,1,(4u+r6),0u,4601847u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4601856u,4601851u);r4=p;pc=t;goto out;}
L463800:steps+=13;
r2=LD(u32,4,(120u+r4),4601856u);
ST(u32,4,(28u+r6),r2,4601860u);
r0=LD(u32,4,(124u+r4),4601863u);
ST(u32,4,(32u+r6),r0,4601867u);
r1=LD(u32,4,(128u+r4),4601870u);
r0=LD(u32,4,(68u+r4),4601877u);
ST(u32,4,(36u+r6),r1,4601881u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(132u+r4),4601884u)))<<0)&255u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4601891u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4601892u);r4=p;}
r1=r7;
ST(u8,1,(40u+r6),((r2>>0)&255u),4601895u);
{u32 t=4607040u,p=r4-4;ST(u32,4,p,4601903u,4601898u);r4=p;pc=t;goto out;}
L46382f:steps+=3;
{u32 x=r4,y=(56u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(68u+r4),4601906u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L463846;
L463839:steps+=3;
r1=LD(u32,4,(48u+r4),4601913u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4601917u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4601923u,4601918u);r4=p;pc=t;goto out;}
L463843:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L463846:steps+=8;
r1=LD(u32,4,(24u+r4),4601926u);
ST(u32,4,(0u+X->fs),r1,4601930u);
{u32 x=LD(u32,4,r4,4601937u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4601938u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4601939u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4601940u);r4+=4;r5=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4601944u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f463860(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4601952u:goto L463860;
case 4602015u:goto L46389f;
case 4602035u:goto L4638b3;
case 4602051u:goto L4638c3;
case 4602079u:goto L4638df;
case 4602095u:goto L4638ef;
case 4602120u:goto L463908;
case 4602130u:goto L463912;
case 4602133u:goto L463915;
case 4602160u:goto L463930;
case 4602170u:goto L46393a;
case 4602173u:goto L46393d;
case 4602199u:goto L463957;
default:goto out_flags;}
L463860:steps+=21;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4601952u);r4=p;}
{u32 x=7083480u,p=r4-4;ST(u32,4,p,x,4601954u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4601959u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4601965u);r4=p;}
{u32 x=r4,y=(72u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),4601969u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(68u+r4),r0,4601976u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4601980u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4601981u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4601982u);r4=p;}
r0=LD(u32,4,(7721152u),4601983u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4601990u);r4=p;}
r0=(88u+r4);
ST(u32,4,(0u+X->fs),r0,4601995u);
r0=(20u+r4);
r7=r1;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4602007u);r4=p;}
r6=r2;
{u32 t=4582784u,p=r4-4;ST(u32,4,p,4602015u,4602010u);r4=p;pc=t;goto out;}
L46389f:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4602015u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4602017u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4602019u);r4=p;}
r1=r7;
ST(u32,4,(108u+r4),0u,4602022u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4602035u,4602030u);r4=p;pc=t;goto out;}
L4638b3:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4602035u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4602037u);r4=p;}
r5=(28u+r6);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4602042u);r4=p;}
r1=(28u+r7);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4602051u,4602046u);r4=p;pc=t;goto out;}
L4638c3:steps+=10;
r1=LD(u32,4,(56u+r6),4602051u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4602054u);r4=p;}
ST(u32,4,(56u+r7),r1,4602056u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(60u+r6),4602059u)))<<0)&255u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4602062u);r4=p;}
r0=(28u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4602068u);r4=p;}
r1=r6;
ST(u8,1,(60u+r7),((r2>>0)&255u),4602071u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4602079u,4602074u);r4=p;pc=t;goto out;}
L4638df:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4602079u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4602081u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4602087u);r4=p;}
r1=r5;
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4602095u,4602090u);r4=p;pc=t;goto out;}
L4638ef:steps+=7;
r2=LD(u32,4,(76u+r4),4602095u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(80u+r4),4602099u)))<<0)&255u);
ST(u32,4,(56u+r6),r2,4602103u);
ST(u8,1,(60u+r6),((r0>>0)&255u),4602106u);
r6=16u;
{u32 x=LD(u32,4,(72u+r4),4602114u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L463915;
L463908:steps+=3;
r1=LD(u32,4,(52u+r4),4602120u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4602124u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4602130u,4602125u);r4=p;pc=t;goto out;}
L463912:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L463915:steps+=5;
{u32 x=LD(u32,4,(44u+r4),4602133u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(72u+r4),15u,4602137u);
ST(u32,4,(68u+r4),0u,4602145u);
ST(u8,1,(52u+r4),0u,4602153u);
if(cf)goto L46393d;
L463930:steps+=3;
r2=LD(u32,4,(24u+r4),4602160u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4602164u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4602170u,4602165u);r4=p;pc=t;goto out;}
L46393a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L46393d:steps+=9;
r1=LD(u32,4,(88u+r4),4602173u);
ST(u32,4,(0u+X->fs),r1,4602177u);
{u32 x=LD(u32,4,r4,4602184u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4602185u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4602186u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4602187u);r4+=4;r5=x;}
r1=LD(u32,4,(68u+r4),4602188u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,4602199u,4602194u);r4=p;pc=t;goto out;}
L463957:steps+=2;
{u32 x=r4,y=(84u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4602202u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f463960(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4602208u:goto L463960;
case 4602285u:goto L4639ad;
case 4602302u:goto L4639be;
case 4602309u:goto L4639c5;
case 4602312u:goto L4639c8;
case 4602340u:goto L4639e4;
case 4602356u:goto L4639f4;
case 4602382u:goto L463a0e;
case 4602392u:goto L463a18;
case 4602394u:goto L463a1a;
case 4602420u:goto L463a34;
case 4602436u:goto L463a44;
case 4602457u:goto L463a59;
case 4602481u:goto L463a71;
case 4602493u:goto L463a7d;
case 4602507u:goto L463a8b;
case 4602517u:goto L463a95;
case 4602520u:goto L463a98;
case 4602544u:goto L463ab0;
case 4602554u:goto L463aba;
case 4602557u:goto L463abd;
default:goto out_flags;}
L463960:steps+=24;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4602208u);r4=p;}
{u32 x=7083432u,p=r4-4;ST(u32,4,p,x,4602210u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4602215u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4602221u);r4=p;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4602225u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4602226u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4602227u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4602228u);r4=p;}
r0=LD(u32,4,(7721152u),4602229u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4602236u);r4=p;}
r0=(28u+r4);
ST(u32,4,(0u+X->fs),r0,4602241u);
r0=LD(u32,4,(116u+r4),4602247u);
r3=r1;
ST(u32,4,(20u+r4),r0,4602253u);
r6=LD(u32,4,(44u+r4),4602257u);
r7=LD(u32,4,(48u+r4),4602261u);
r5=(2u+r6+(r6<<0));
{u32 x=r5,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(36u+r4),0u,4602271u);
ST(u32,4,(24u+r4),r6,4602279u);
if(!(sf^of))goto L463a18;
L4639ad:steps+=7;
r1=r5;
{u32 k=(6u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r0=(0u+r1+(r3<<0));
r2=(4294967232u+r0);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4602296u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4602297u);r4=p;}
{u32 t=LD(u32,4,(28u+r4),4602298u),p=r4-4;ST(u32,4,p,4602302u,4602298u);r4=p;pc=t;goto out;}
L4639be:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4639c8;
L4639c5:steps+=1;
{u32 x=r5,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
L4639c8:steps+=11;
r7=LD(u32,4,(44u+r4),4602312u);
r6=r5;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4602318u);r4=p;}
{u32 k=(6u)&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 k=(6u)&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4602326u);r4=p;}
{u32 x=r6,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4602332u);r4=p;}
r1=r7;
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4602340u,4602335u);r4=p;pc=t;goto out;}
L4639e4:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4602340u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4602342u);r4=p;}
r0=(28u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4602347u);r4=p;}
r1=(28u+r7);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4602356u,4602351u);r4=p;pc=t;goto out;}
L4639f4:steps+=8;
r1=LD(u32,4,(56u+r6),4602356u);
ST(u32,4,(44u+r4),r5,4602359u);
ST(u32,4,(56u+r7),r1,4602363u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(60u+r6),4602366u)))<<0)&255u);
r5=(2u+r5+(r5<<0));
{u32 x=r5,y=(LD(u32,4,(48u+r4),4602373u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(60u+r7),((r2>>0)&255u),4602377u);
if((sf^of)){if(steps>=X->end){pc=4602285u;goto out_flags;}goto L4639ad;}
L463a0e:steps+=3;
r7=LD(u32,4,(48u+r4),4602382u);
r6=LD(u32,4,(44u+r4),4602386u);
{u32 x=r5,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
L463a18:steps+=1;
if(!zf)goto L463a59;
L463a1a:steps+=10;
r0=r7;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4602396u);r4=p;}
{u32 k=(6u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(6u)&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
r5=(4294967232u+r0+(r3<<0));
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4602408u);r4=p;}
{u32 x=r6,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4602412u);r4=p;}
r1=r6;
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4602420u,4602415u);r4=p;pc=t;goto out;}
L463a34:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4602420u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4602422u);r4=p;}
r1=(28u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4602427u);r4=p;}
r1=(28u+r6);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4602436u,4602431u);r4=p;pc=t;goto out;}
L463a44:steps+=7;
r2=LD(u32,4,(56u+r5),4602436u);
ST(u32,4,(56u+r6),r2,4602439u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(60u+r5),4602442u)))<<0)&255u);
{u32 x=r7,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u8,1,(60u+r6),((r0>>0)&255u),4602448u);
ST(u32,4,(44u+r4),r7,4602451u);
r6=r7;
L463a59:steps+=8;
r1=LD(u32,4,(20u+r4),4602457u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4602461u);r4=p;}
{u32 x=r4,y=(64u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=r4;
ST(u32,4,(88u+r4),r4,4602467u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4602471u);r4=p;}
r7=(124u+r4);
{u32 t=4582784u,p=r4-4;ST(u32,4,p,4602481u,4602476u);r4=p;pc=t;goto out;}
L463a71:steps+=4;
r0=LD(u32,4,(92u+r4),4602481u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4602485u);r4=p;}
r1=r6;
{u32 t=4607792u,p=r4-4;ST(u32,4,p,4602493u,4602488u);r4=p;pc=t;goto out;}
L463a7d:steps+=4;
r6=16u;
{u32 x=r4,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(104u+r4),4602501u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L463a98;
L463a8b:steps+=3;
r1=LD(u32,4,(84u+r4),4602507u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4602511u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4602517u,4602512u);r4=p;pc=t;goto out;}
L463a95:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L463a98:steps+=6;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(76u+r4),4602522u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(104u+r4),15u,4602526u);
ST(u32,4,(100u+r4),r0,4602534u);
ST(u8,1,(84u+r4),((r0>>0)&255u),4602538u);
if(cf)goto L463abd;
L463ab0:steps+=3;
r2=LD(u32,4,(56u+r4),4602544u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4602548u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4602554u,4602549u);r4=p;pc=t;goto out;}
L463aba:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L463abd:steps+=9;
r1=LD(u32,4,(28u+r4),4602557u);
ST(u32,4,(0u+X->fs),r1,4602561u);
{u32 x=LD(u32,4,r4,4602568u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4602569u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4602570u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4602571u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4602572u);r4+=4;r3=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4602576u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f463ae0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4602592u:goto L463ae0;
case 4602605u:goto L463aed;
case 4602612u:goto L463af4;
case 4602621u:goto L463afd;
case 4602631u:goto L463b07;
case 4602638u:goto L463b0e;
case 4602645u:goto L463b15;
case 4602651u:goto L463b1b;
case 4602658u:goto L463b22;
case 4602667u:goto L463b2b;
default:goto out_flags;}
L463ae0:steps+=7;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4602592u);r4=p;}
r5=LD(u32,4,(8u+r4),4602593u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4602597u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4602598u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4602599u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4602600u);r4=p;}
{u32 t=LD(u32,4,(32u+r4),4602601u),p=r4-4;ST(u32,4,p,4602605u,4602601u);r4=p;pc=t;goto out;}
L463aed:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L463afd;
L463af4:steps+=3;
r7=r5;
r6=r3;
{u32 t=4602672u,p=r4-4;ST(u32,4,p,4602621u,4602616u);r4=p;pc=t;goto out;}
L463afd:steps+=4;
r6=LD(u32,4,(20u+r4),4602621u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4602625u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4602626u);r4=p;}
{u32 t=LD(u32,4,(32u+r4),4602627u),p=r4-4;ST(u32,4,p,4602631u,4602627u);r4=p;pc=t;goto out;}
L463b07:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L463b15;
L463b0e:steps+=2;
r7=r3;
{u32 t=4602672u,p=r4-4;ST(u32,4,p,4602645u,4602640u);r4=p;pc=t;goto out;}
L463b15:steps+=3;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4602645u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4602646u);r4=p;}
{u32 t=LD(u32,4,(32u+r4),4602647u),p=r4-4;ST(u32,4,p,4602651u,4602647u);r4=p;pc=t;goto out;}
L463b1b:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L463b2b;
L463b22:steps+=3;
r7=r5;
r6=r3;
{u32 t=4602672u,p=r4-4;ST(u32,4,p,4602667u,4602662u);r4=p;pc=t;goto out;}
L463b2b:steps+=4;
{u32 x=LD(u32,4,r4,4602667u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4602668u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4602669u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4602670u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f463b30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4602672u:goto L463b30;
case 4602753u:goto L463b81;
case 4602787u:goto L463ba3;
case 4602816u:goto L463bc0;
case 4602838u:goto L463bd6;
case 4602848u:goto L463be0;
case 4602851u:goto L463be3;
case 4602874u:goto L463bfa;
default:goto out_flags;}
L463b30:steps+=21;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4602672u);r4=p;}
{u32 x=7083384u,p=r4-4;ST(u32,4,p,x,4602674u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4602679u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4602685u);r4=p;}
{u32 x=r4,y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),4602689u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(36u+r4),r0,4602696u);
r0=LD(u32,4,(7721152u),4602700u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4602707u);r4=p;}
r0=(44u+r4);
ST(u32,4,(0u+X->fs),r0,4602712u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4602718u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4602720u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4602722u);r4=p;}
r1=(16u+r4);
ST(u32,4,(40u+r4),15u,4602727u);
ST(u32,4,(36u+r4),0u,4602735u);
ST(u8,1,(20u+r4),0u,4602743u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4602753u,4602748u);r4=p;pc=t;goto out;}
L463b81:steps+=10;
r0=LD(u32,4,(28u+r6),4602753u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(32u+r6),4602756u)))<<0)&255u);
ST(u32,4,(32u+r4),r0,4602759u);
ST(u8,1,(36u+r4),((r1>>0)&255u),4602763u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4602767u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4602769u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4602771u);r4=p;}
r1=r6;
ST(u32,4,(64u+r4),0u,4602774u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4602787u,4602782u);r4=p;pc=t;goto out;}
L463ba3:steps+=10;
r2=LD(u32,4,(28u+r7),4602787u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4602790u);r4=p;}
ST(u32,4,(28u+r6),r2,4602792u);
r0=LD(u8,1,(32u+r7),4602795u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4602799u);r4=p;}
r1=(12u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4602805u);r4=p;}
r1=r7;
ST(u8,1,(32u+r6),((r0>>0)&255u),4602808u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4602816u,4602811u);r4=p;pc=t;goto out;}
L463bc0:steps+=6;
{u32 x=LD(u32,4,(28u+r4),4602816u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u8,1,(36u+r4),4602821u);
r2=LD(u32,4,(32u+r4),4602826u);
ST(u32,4,(28u+r7),r2,4602830u);
ST(u8,1,(32u+r7),((r0>>0)&255u),4602833u);
if(cf)goto L463be3;
L463bd6:steps+=3;
r1=LD(u32,4,(8u+r4),4602838u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4602842u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4602848u,4602843u);r4=p;pc=t;goto out;}
L463be0:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L463be3:steps+=6;
r1=LD(u32,4,(44u+r4),4602851u);
ST(u32,4,(0u+X->fs),r1,4602855u);
{u32 x=LD(u32,4,r4,4602862u);r4+=4;r1=x;}
r1=LD(u32,4,(36u+r4),4602863u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,4602874u,4602869u);r4=p;pc=t;goto out;}
L463bfa:steps+=2;
{u32 x=r4,y=(52u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4602877u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f463c00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4602880u:goto L463c00;
case 4602957u:goto L463c4d;
case 4602973u:goto L463c5d;
case 4602980u:goto L463c64;
case 4602983u:goto L463c67;
case 4603009u:goto L463c81;
case 4603033u:goto L463c99;
case 4603039u:goto L463c9f;
case 4603041u:goto L463ca1;
case 4603067u:goto L463cbb;
case 4603082u:goto L463cca;
case 4603130u:goto L463cfa;
case 4603157u:goto L463d15;
case 4603167u:goto L463d1f;
case 4603177u:goto L463d29;
case 4603180u:goto L463d2c;
default:goto out_flags;}
L463c00:steps+=24;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4602880u);r4=p;}
{u32 x=7083336u,p=r4-4;ST(u32,4,p,x,4602882u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4602887u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4602893u);r4=p;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4602897u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4602898u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4602899u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4602900u);r4=p;}
r0=LD(u32,4,(7721152u),4602901u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4602908u);r4=p;}
r0=(28u+r4);
ST(u32,4,(0u+X->fs),r0,4602913u);
r7=r1;
r0=LD(u32,4,(88u+r4),4602921u);
r5=LD(u32,4,(44u+r4),4602925u);
ST(u32,4,(20u+r4),r0,4602929u);
r3=LD(u32,4,(48u+r4),4602933u);
r6=(2u+r7+(r7<<0));
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(36u+r4),0u,4602943u);
ST(u32,4,(24u+r4),r7,4602951u);
if(!(sf^of))goto L463c9f;
L463c4d:steps+=6;
r1=(0u+r6+(r6<<3));
r0=(0u+r5+(r1<<2));
r2=(4294967260u+r0);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4602967u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4602968u);r4=p;}
{u32 t=LD(u32,4,(28u+r4),4602969u),p=r4-4;ST(u32,4,p,4602973u,4602969u);r4=p;pc=t;goto out;}
L463c5d:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L463c67;
L463c64:steps+=1;
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L463c67:steps+=9;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4602983u);r4=p;}
r0=(0u+r6+(r6<<3));
r1=(0u+r7+(r7<<3));
r3=(0u+r5+(r0<<2));
r7=(0u+r5+(r1<<2));
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4602999u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4603001u);r4=p;}
r1=r7;
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4603009u,4603004u);r4=p;pc=t;goto out;}
L463c81:steps+=8;
r2=LD(u32,4,(28u+r3),4603009u);
ST(u32,4,(28u+r7),r2,4603012u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(32u+r3),4603015u)))<<0)&255u);
ST(u8,1,(32u+r7),((r0>>0)&255u),4603018u);
r7=r6;
r6=(2u+r6+(r6<<0));
{u32 x=r6,y=(LD(u32,4,(48u+r4),4603027u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=4602957u;goto out_flags;}goto L463c4d;}
L463c99:steps+=2;
r3=LD(u32,4,(48u+r4),4603033u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
L463c9f:steps+=1;
if(!zf)goto L463cca;
L463ca1:steps+=9;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4603041u);r4=p;}
r1=(0u+r3+(r3<<3));
r2=(0u+r7+(r7<<3));
r6=(4294967260u+r5+(r1<<2));
r7=(0u+r5+(r2<<2));
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4603057u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4603059u);r4=p;}
r1=r7;
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4603067u,4603062u);r4=p;pc=t;goto out;}
L463cbb:steps+=5;
r0=LD(u32,4,(28u+r6),4603067u);
ST(u32,4,(28u+r7),r0,4603070u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(32u+r6),4603073u)))<<0)&255u);
ST(u8,1,(32u+r7),((r1>>0)&255u),4603076u);
r7=(4294967295u+r3);
L463cca:steps+=14;
r2=LD(u32,4,(20u+r4),4603082u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4603086u);r4=p;}
{u32 x=r4,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=r4;
ST(u32,4,(60u+r4),r4,4603092u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4603096u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4603098u);r4=p;}
r0=(100u+r4);
ST(u32,4,(24u+r6),15u,4603104u);
ST(u32,4,(20u+r6),0u,4603111u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4603118u);r4=p;}
r1=r6;
ST(u8,1,(4u+r6),0u,4603121u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4603130u,4603125u);r4=p;pc=t;goto out;}
L463cfa:steps+=9;
r1=LD(u32,4,(120u+r4),4603130u);
r0=LD(u32,4,(64u+r4),4603134u);
ST(u32,4,(28u+r6),r1,4603138u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(124u+r4),4603141u)))<<0)&255u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4603145u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4603146u);r4=p;}
r1=r7;
ST(u8,1,(32u+r6),((r2>>0)&255u),4603149u);
{u32 t=4608544u,p=r4-4;ST(u32,4,p,4603157u,4603152u);r4=p;pc=t;goto out;}
L463d15:steps+=3;
{u32 x=r4,y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(76u+r4),4603160u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L463d2c;
L463d1f:steps+=3;
r1=LD(u32,4,(56u+r4),4603167u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4603171u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4603177u,4603172u);r4=p;pc=t;goto out;}
L463d29:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L463d2c:steps+=9;
r1=LD(u32,4,(28u+r4),4603180u);
ST(u32,4,(0u+X->fs),r1,4603184u);
{u32 x=LD(u32,4,r4,4603191u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4603192u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4603193u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4603194u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4603195u);r4+=4;r3=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4603199u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f463d40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4603200u:goto L463d40;
case 4603214u:goto L463d4e;
case 4603221u:goto L463d55;
case 4603230u:goto L463d5e;
case 4603240u:goto L463d68;
case 4603247u:goto L463d6f;
case 4603254u:goto L463d76;
case 4603260u:goto L463d7c;
case 4603267u:goto L463d83;
case 4603276u:goto L463d8c;
default:goto out_flags;}
L463d40:steps+=8;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4603200u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4603201u);r4=p;}
r5=LD(u32,4,(12u+r4),4603202u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4603206u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4603207u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4603208u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4603209u);r4=p;}
{u32 t=LD(u32,4,(36u+r4),4603210u),p=r4-4;ST(u32,4,p,4603214u,4603210u);r4=p;pc=t;goto out;}
L463d4e:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L463d5e;
L463d55:steps+=3;
r7=r5;
r6=r3;
{u32 t=4603296u,p=r4-4;ST(u32,4,p,4603230u,4603225u);r4=p;pc=t;goto out;}
L463d5e:steps+=4;
r6=LD(u32,4,(24u+r4),4603230u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4603234u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4603235u);r4=p;}
{u32 t=LD(u32,4,(36u+r4),4603236u),p=r4-4;ST(u32,4,p,4603240u,4603236u);r4=p;pc=t;goto out;}
L463d68:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L463d76;
L463d6f:steps+=2;
r7=r3;
{u32 t=4603296u,p=r4-4;ST(u32,4,p,4603254u,4603249u);r4=p;pc=t;goto out;}
L463d76:steps+=3;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4603254u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4603255u);r4=p;}
{u32 t=LD(u32,4,(36u+r4),4603256u),p=r4-4;ST(u32,4,p,4603260u,4603256u);r4=p;pc=t;goto out;}
L463d7c:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L463d8c;
L463d83:steps+=3;
r7=r5;
r6=r3;
{u32 t=4603296u,p=r4-4;ST(u32,4,p,4603276u,4603271u);r4=p;pc=t;goto out;}
L463d8c:steps+=5;
{u32 x=LD(u32,4,r4,4603276u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4603277u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4603278u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4603279u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4603280u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f463da0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4603296u:goto L463da0;
case 4603377u:goto L463df1;
case 4603419u:goto L463e1b;
case 4603454u:goto L463e3e;
case 4603482u:goto L463e5a;
case 4603492u:goto L463e64;
case 4603495u:goto L463e67;
case 4603518u:goto L463e7e;
default:goto out_flags;}
L463da0:steps+=21;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4603296u);r4=p;}
{u32 x=7083288u,p=r4-4;ST(u32,4,p,x,4603298u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4603303u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4603309u);r4=p;}
{u32 x=r4,y=(44u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),4603313u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(40u+r4),r0,4603320u);
r0=LD(u32,4,(7721152u),4603324u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4603331u);r4=p;}
r0=(48u+r4);
ST(u32,4,(0u+X->fs),r0,4603336u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4603342u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4603344u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4603346u);r4=p;}
r1=(16u+r4);
ST(u32,4,(40u+r4),15u,4603351u);
ST(u32,4,(36u+r4),0u,4603359u);
ST(u8,1,(20u+r4),0u,4603367u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4603377u,4603372u);r4=p;pc=t;goto out;}
L463df1:steps+=12;
r2=LD(u8,1,(36u+r6),4603377u);
r0=LD(u32,4,(28u+r6),4603381u);
r1=LD(u32,4,(32u+r6),4603384u);
ST(u32,4,(32u+r4),r0,4603387u);
ST(u32,4,(36u+r4),r1,4603391u);
ST(u8,1,(40u+r4),((r2>>0)&255u),4603395u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4603399u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4603401u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4603403u);r4=p;}
r1=r6;
ST(u32,4,(68u+r4),0u,4603406u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4603419u,4603414u);r4=p;pc=t;goto out;}
L463e1b:steps+=12;
r0=LD(u32,4,(28u+r7),4603419u);
ST(u32,4,(28u+r6),r0,4603422u);
r1=LD(u32,4,(32u+r7),4603425u);
ST(u32,4,(32u+r6),r1,4603428u);
r2=LD(u8,1,(36u+r7),4603431u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4603435u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4603437u);r4=p;}
r0=(12u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4603443u);r4=p;}
r1=r7;
ST(u8,1,(36u+r6),((r2>>0)&255u),4603446u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4603454u,4603449u);r4=p;pc=t;goto out;}
L463e3e:steps+=8;
{u32 x=LD(u32,4,(28u+r4),4603454u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(32u+r4),4603459u);
r2=LD(u32,4,(36u+r4),4603463u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(40u+r4),4603467u)))<<0)&255u);
ST(u32,4,(28u+r7),r1,4603471u);
ST(u32,4,(32u+r7),r2,4603474u);
ST(u8,1,(36u+r7),((r0>>0)&255u),4603477u);
if(cf)goto L463e67;
L463e5a:steps+=3;
r1=LD(u32,4,(8u+r4),4603482u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4603486u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4603492u,4603487u);r4=p;pc=t;goto out;}
L463e64:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L463e67:steps+=6;
r1=LD(u32,4,(48u+r4),4603495u);
ST(u32,4,(0u+X->fs),r1,4603499u);
{u32 x=LD(u32,4,r4,4603506u);r4+=4;r1=x;}
r1=LD(u32,4,(40u+r4),4603507u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,4603518u,4603513u);r4=p;pc=t;goto out;}
L463e7e:steps+=2;
{u32 x=r4,y=(56u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4603521u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f463e90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4603536u:goto L463e90;
case 4603608u:goto L463ed8;
case 4603623u:goto L463ee7;
case 4603630u:goto L463eee;
case 4603633u:goto L463ef1;
case 4603657u:goto L463f09;
case 4603687u:goto L463f27;
case 4603693u:goto L463f2d;
case 4603695u:goto L463f2f;
case 4603721u:goto L463f49;
case 4603742u:goto L463f5e;
case 4603790u:goto L463f8e;
case 4603824u:goto L463fb0;
case 4603834u:goto L463fba;
case 4603844u:goto L463fc4;
case 4603847u:goto L463fc7;
default:goto out_flags;}
L463e90:steps+=22;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4603536u);r4=p;}
{u32 x=7083240u,p=r4-4;ST(u32,4,p,x,4603538u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4603543u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4603549u);r4=p;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4603553u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4603554u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4603555u);r4=p;}
r0=LD(u32,4,(7721152u),4603556u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4603563u);r4=p;}
r0=(24u+r4);
ST(u32,4,(0u+X->fs),r0,4603568u);
r7=r1;
r0=LD(u32,4,(84u+r4),4603576u);
ST(u32,4,(16u+r4),r0,4603580u);
r5=LD(u32,4,(40u+r4),4603584u);
r6=(2u+r7+(r7<<0));
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(32u+r4),0u,4603594u);
ST(u32,4,(20u+r4),r7,4603602u);
if(!(sf^of))goto L463f2d;
L463ed8:steps+=6;
r1=(0u+r6+(r6<<2));
r0=(0u+r3+(r1<<3));
r2=(4294967256u+r0);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4603617u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4603618u);r4=p;}
{u32 t=LD(u32,4,(24u+r4),4603619u),p=r4-4;ST(u32,4,p,4603623u,4603619u);r4=p;pc=t;goto out;}
L463ee7:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L463ef1;
L463eee:steps+=1;
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L463ef1:steps+=9;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4603633u);r4=p;}
r0=(0u+r6+(r6<<2));
r1=(0u+r7+(r7<<2));
r5=(0u+r3+(r0<<3));
r7=(0u+r3+(r1<<3));
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4603647u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4603649u);r4=p;}
r1=r7;
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4603657u,4603652u);r4=p;pc=t;goto out;}
L463f09:steps+=10;
r2=LD(u32,4,(28u+r5),4603657u);
ST(u32,4,(28u+r7),r2,4603660u);
r0=LD(u32,4,(32u+r5),4603663u);
ST(u32,4,(32u+r7),r0,4603666u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(36u+r5),4603669u)))<<0)&255u);
ST(u8,1,(36u+r7),((r1>>0)&255u),4603672u);
r7=r6;
r6=(2u+r6+(r6<<0));
{u32 x=r6,y=(LD(u32,4,(40u+r4),4603681u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=4603608u;goto out_flags;}goto L463ed8;}
L463f27:steps+=2;
r5=LD(u32,4,(40u+r4),4603687u);
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
L463f2d:steps+=1;
if(!zf)goto L463f5e;
L463f2f:steps+=9;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4603695u);r4=p;}
r2=(0u+r5+(r5<<2));
r0=(0u+r7+(r7<<2));
r6=(4294967256u+r3+(r2<<3));
r7=(0u+r3+(r0<<3));
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4603711u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4603713u);r4=p;}
r1=r7;
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4603721u,4603716u);r4=p;pc=t;goto out;}
L463f49:steps+=7;
r1=LD(u32,4,(28u+r6),4603721u);
ST(u32,4,(28u+r7),r1,4603724u);
r2=LD(u32,4,(32u+r6),4603727u);
ST(u32,4,(32u+r7),r2,4603730u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(36u+r6),4603733u)))<<0)&255u);
ST(u8,1,(36u+r7),((r0>>0)&255u),4603736u);
r7=(4294967295u+r5);
L463f5e:steps+=14;
r1=LD(u32,4,(16u+r4),4603742u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4603746u);r4=p;}
{u32 x=r4,y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=r4;
ST(u32,4,(60u+r4),r4,4603752u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4603756u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4603758u);r4=p;}
r2=(96u+r4);
ST(u32,4,(24u+r6),15u,4603764u);
ST(u32,4,(20u+r6),0u,4603771u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4603778u);r4=p;}
r1=r6;
ST(u8,1,(4u+r6),0u,4603781u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4603790u,4603785u);r4=p;pc=t;goto out;}
L463f8e:steps+=11;
r0=LD(u32,4,(116u+r4),4603790u);
ST(u32,4,(28u+r6),r0,4603794u);
r1=LD(u32,4,(120u+r4),4603797u);
r0=LD(u32,4,(64u+r4),4603801u);
ST(u32,4,(32u+r6),r1,4603805u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(124u+r4),4603808u)))<<0)&255u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4603812u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4603813u);r4=p;}
r1=r7;
ST(u8,1,(36u+r6),((r2>>0)&255u),4603816u);
{u32 t=4609248u,p=r4-4;ST(u32,4,p,4603824u,4603819u);r4=p;pc=t;goto out;}
L463fb0:steps+=3;
{u32 x=r4,y=(52u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(68u+r4),4603827u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L463fc7;
L463fba:steps+=3;
r1=LD(u32,4,(48u+r4),4603834u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4603838u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4603844u,4603839u);r4=p;pc=t;goto out;}
L463fc4:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L463fc7:steps+=8;
r1=LD(u32,4,(24u+r4),4603847u);
ST(u32,4,(0u+X->fs),r1,4603851u);
{u32 x=LD(u32,4,r4,4603858u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4603859u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4603860u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4603861u);r4+=4;r5=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4603865u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f463fe0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4603872u:goto L463fe0;
case 4603886u:goto L463fee;
case 4603893u:goto L463ff5;
case 4603902u:goto L463ffe;
case 4603912u:goto L464008;
case 4603919u:goto L46400f;
case 4603926u:goto L464016;
case 4603932u:goto L46401c;
case 4603939u:goto L464023;
case 4603948u:goto L46402c;
default:goto out_flags;}
L463fe0:steps+=8;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4603872u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4603873u);r4=p;}
r5=LD(u32,4,(12u+r4),4603874u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4603878u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4603879u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4603880u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4603881u);r4=p;}
{u32 t=LD(u32,4,(36u+r4),4603882u),p=r4-4;ST(u32,4,p,4603886u,4603882u);r4=p;pc=t;goto out;}
L463fee:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L463ffe;
L463ff5:steps+=3;
r7=r5;
r6=r3;
{u32 t=4603968u,p=r4-4;ST(u32,4,p,4603902u,4603897u);r4=p;pc=t;goto out;}
L463ffe:steps+=4;
r6=LD(u32,4,(24u+r4),4603902u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4603906u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4603907u);r4=p;}
{u32 t=LD(u32,4,(36u+r4),4603908u),p=r4-4;ST(u32,4,p,4603912u,4603908u);r4=p;pc=t;goto out;}
L464008:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L464016;
L46400f:steps+=2;
r7=r3;
{u32 t=4603968u,p=r4-4;ST(u32,4,p,4603926u,4603921u);r4=p;pc=t;goto out;}
L464016:steps+=3;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4603926u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4603927u);r4=p;}
{u32 t=LD(u32,4,(36u+r4),4603928u),p=r4-4;ST(u32,4,p,4603932u,4603928u);r4=p;pc=t;goto out;}
L46401c:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L46402c;
L464023:steps+=3;
r7=r5;
r6=r3;
{u32 t=4603968u,p=r4-4;ST(u32,4,p,4603948u,4603943u);r4=p;pc=t;goto out;}
L46402c:steps+=5;
{u32 x=LD(u32,4,r4,4603948u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4603949u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4603950u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4603951u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4603952u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f464040(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4603968u:goto L464040;
case 4604049u:goto L464091;
case 4604091u:goto L4640bb;
case 4604126u:goto L4640de;
case 4604154u:goto L4640fa;
case 4604164u:goto L464104;
case 4604167u:goto L464107;
case 4604190u:goto L46411e;
default:goto out_flags;}
L464040:steps+=21;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4603968u);r4=p;}
{u32 x=7083192u,p=r4-4;ST(u32,4,p,x,4603970u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4603975u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4603981u);r4=p;}
{u32 x=r4,y=(44u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),4603985u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(40u+r4),r0,4603992u);
r0=LD(u32,4,(7721152u),4603996u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4604003u);r4=p;}
r0=(48u+r4);
ST(u32,4,(0u+X->fs),r0,4604008u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4604014u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4604016u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4604018u);r4=p;}
r1=(16u+r4);
ST(u32,4,(40u+r4),15u,4604023u);
ST(u32,4,(36u+r4),0u,4604031u);
ST(u8,1,(20u+r4),0u,4604039u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4604049u,4604044u);r4=p;pc=t;goto out;}
L464091:steps+=12;
r2=LD(u8,1,(36u+r6),4604049u);
r0=LD(u32,4,(28u+r6),4604053u);
r1=LD(u32,4,(32u+r6),4604056u);
ST(u32,4,(32u+r4),r0,4604059u);
ST(u32,4,(36u+r4),r1,4604063u);
ST(u8,1,(40u+r4),((r2>>0)&255u),4604067u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4604071u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4604073u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4604075u);r4=p;}
r1=r6;
ST(u32,4,(68u+r4),0u,4604078u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4604091u,4604086u);r4=p;pc=t;goto out;}
L4640bb:steps+=12;
r0=LD(u32,4,(28u+r7),4604091u);
ST(u32,4,(28u+r6),r0,4604094u);
r1=LD(u32,4,(32u+r7),4604097u);
ST(u32,4,(32u+r6),r1,4604100u);
r2=LD(u8,1,(36u+r7),4604103u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4604107u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4604109u);r4=p;}
r0=(12u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4604115u);r4=p;}
r1=r7;
ST(u8,1,(36u+r6),((r2>>0)&255u),4604118u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4604126u,4604121u);r4=p;pc=t;goto out;}
L4640de:steps+=8;
{u32 x=LD(u32,4,(28u+r4),4604126u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(32u+r4),4604131u);
r2=LD(u32,4,(36u+r4),4604135u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(40u+r4),4604139u)))<<0)&255u);
ST(u32,4,(28u+r7),r1,4604143u);
ST(u32,4,(32u+r7),r2,4604146u);
ST(u8,1,(36u+r7),((r0>>0)&255u),4604149u);
if(cf)goto L464107;
L4640fa:steps+=3;
r1=LD(u32,4,(8u+r4),4604154u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4604158u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4604164u,4604159u);r4=p;pc=t;goto out;}
L464104:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L464107:steps+=6;
r1=LD(u32,4,(48u+r4),4604167u);
ST(u32,4,(0u+X->fs),r1,4604171u);
{u32 x=LD(u32,4,r4,4604178u);r4+=4;r1=x;}
r1=LD(u32,4,(40u+r4),4604179u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,4604190u,4604185u);r4=p;pc=t;goto out;}
L46411e:steps+=2;
{u32 x=r4,y=(56u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4604193u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f464130(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4604208u:goto L464130;
case 4604250u:goto L46415a;
case 4604280u:goto L464178;
case 4604295u:goto L464187;
case 4604302u:goto L46418e;
case 4604305u:goto L464191;
case 4604329u:goto L4641a9;
case 4604359u:goto L4641c7;
case 4604365u:goto L4641cd;
case 4604367u:goto L4641cf;
case 4604393u:goto L4641e9;
case 4604414u:goto L4641fe;
case 4604462u:goto L46422e;
case 4604496u:goto L464250;
case 4604506u:goto L46425a;
case 4604516u:goto L464264;
case 4604519u:goto L464267;
default:goto out_flags;}
L464130:steps+=22;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4604208u);r4=p;}
{u32 x=7083144u,p=r4-4;ST(u32,4,p,x,4604210u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4604215u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4604221u);r4=p;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4604225u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4604226u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4604227u);r4=p;}
r0=LD(u32,4,(7721152u),4604228u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4604235u);r4=p;}
r0=(24u+r4);
ST(u32,4,(0u+X->fs),r0,4604240u);
r7=r1;
r0=LD(u32,4,(84u+r4),4604248u);
ST(u32,4,(16u+r4),r0,4604252u);
r5=LD(u32,4,(40u+r4),4604256u);
r6=(2u+r7+(r7<<0));
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(32u+r4),0u,4604266u);
ST(u32,4,(20u+r4),r7,4604274u);
if(!(sf^of))goto L4641cd;
goto L464178;
L46415a:steps+=8;
{u32 x=((r0>>0)&255u),y=(84u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u32,4,(16u+r4),r0,4604252u);
r5=LD(u32,4,(40u+r4),4604256u);
r6=(2u+r7+(r7<<0));
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(32u+r4),0u,4604266u);
ST(u32,4,(20u+r4),r7,4604274u);
if(!(sf^of))goto L4641cd;
L464178:steps+=6;
r1=(0u+r6+(r6<<2));
r0=(0u+r3+(r1<<3));
r2=(4294967256u+r0);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4604289u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4604290u);r4=p;}
{u32 t=LD(u32,4,(24u+r4),4604291u),p=r4-4;ST(u32,4,p,4604295u,4604291u);r4=p;pc=t;goto out;}
L464187:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L464191;
L46418e:steps+=1;
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L464191:steps+=9;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4604305u);r4=p;}
r0=(0u+r6+(r6<<2));
r1=(0u+r7+(r7<<2));
r5=(0u+r3+(r0<<3));
r7=(0u+r3+(r1<<3));
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4604319u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4604321u);r4=p;}
r1=r7;
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4604329u,4604324u);r4=p;pc=t;goto out;}
L4641a9:steps+=10;
r2=LD(u32,4,(28u+r5),4604329u);
ST(u32,4,(28u+r7),r2,4604332u);
r0=LD(u32,4,(32u+r5),4604335u);
ST(u32,4,(32u+r7),r0,4604338u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(36u+r5),4604341u)))<<0)&255u);
ST(u8,1,(36u+r7),((r1>>0)&255u),4604344u);
r7=r6;
r6=(2u+r6+(r6<<0));
{u32 x=r6,y=(LD(u32,4,(40u+r4),4604353u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=4604280u;goto out_flags;}goto L464178;}
L4641c7:steps+=2;
r5=LD(u32,4,(40u+r4),4604359u);
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
L4641cd:steps+=1;
if(!zf)goto L4641fe;
L4641cf:steps+=9;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4604367u);r4=p;}
r2=(0u+r5+(r5<<2));
r0=(0u+r7+(r7<<2));
r6=(4294967256u+r3+(r2<<3));
r7=(0u+r3+(r0<<3));
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4604383u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4604385u);r4=p;}
r1=r7;
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4604393u,4604388u);r4=p;pc=t;goto out;}
L4641e9:steps+=7;
r1=LD(u32,4,(28u+r6),4604393u);
ST(u32,4,(28u+r7),r1,4604396u);
r2=LD(u32,4,(32u+r6),4604399u);
ST(u32,4,(32u+r7),r2,4604402u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(36u+r6),4604405u)))<<0)&255u);
ST(u8,1,(36u+r7),((r0>>0)&255u),4604408u);
r7=(4294967295u+r5);
L4641fe:steps+=14;
r1=LD(u32,4,(16u+r4),4604414u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4604418u);r4=p;}
{u32 x=r4,y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=r4;
ST(u32,4,(60u+r4),r4,4604424u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4604428u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4604430u);r4=p;}
r2=(96u+r4);
ST(u32,4,(24u+r6),15u,4604436u);
ST(u32,4,(20u+r6),0u,4604443u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4604450u);r4=p;}
r1=r6;
ST(u8,1,(4u+r6),0u,4604453u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4604462u,4604457u);r4=p;pc=t;goto out;}
L46422e:steps+=11;
r0=LD(u32,4,(116u+r4),4604462u);
ST(u32,4,(28u+r6),r0,4604466u);
r1=LD(u32,4,(120u+r4),4604469u);
r0=LD(u32,4,(64u+r4),4604473u);
ST(u32,4,(32u+r6),r1,4604477u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(124u+r4),4604480u)))<<0)&255u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4604484u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4604485u);r4=p;}
r1=r7;
ST(u8,1,(36u+r6),((r2>>0)&255u),4604488u);
{u32 t=4609968u,p=r4-4;ST(u32,4,p,4604496u,4604491u);r4=p;pc=t;goto out;}
L464250:steps+=3;
{u32 x=r4,y=(52u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(68u+r4),4604499u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L464267;
L46425a:steps+=3;
r1=LD(u32,4,(48u+r4),4604506u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4604510u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4604516u,4604511u);r4=p;pc=t;goto out;}
L464264:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L464267:steps+=8;
r1=LD(u32,4,(24u+r4),4604519u);
ST(u32,4,(0u+X->fs),r1,4604523u);
{u32 x=LD(u32,4,r4,4604530u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4604531u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4604532u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4604533u);r4+=4;r5=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4604537u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f464280(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4604544u:goto L464280;
case 4604558u:goto L46428e;
case 4604565u:goto L464295;
case 4604574u:goto L46429e;
case 4604584u:goto L4642a8;
case 4604591u:goto L4642af;
case 4604598u:goto L4642b6;
case 4604604u:goto L4642bc;
case 4604611u:goto L4642c3;
case 4604620u:goto L4642cc;
default:goto out_flags;}
L464280:steps+=8;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4604544u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4604545u);r4=p;}
r5=LD(u32,4,(12u+r4),4604546u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4604550u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4604551u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4604552u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4604553u);r4=p;}
{u32 t=LD(u32,4,(36u+r4),4604554u),p=r4-4;ST(u32,4,p,4604558u,4604554u);r4=p;pc=t;goto out;}
L46428e:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L46429e;
L464295:steps+=3;
r7=r5;
r6=r3;
{u32 t=4604640u,p=r4-4;ST(u32,4,p,4604574u,4604569u);r4=p;pc=t;goto out;}
L46429e:steps+=4;
r6=LD(u32,4,(24u+r4),4604574u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4604578u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4604579u);r4=p;}
{u32 t=LD(u32,4,(36u+r4),4604580u),p=r4-4;ST(u32,4,p,4604584u,4604580u);r4=p;pc=t;goto out;}
L4642a8:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4642b6;
L4642af:steps+=2;
r7=r3;
{u32 t=4604640u,p=r4-4;ST(u32,4,p,4604598u,4604593u);r4=p;pc=t;goto out;}
L4642b6:steps+=3;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4604598u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4604599u);r4=p;}
{u32 t=LD(u32,4,(36u+r4),4604600u),p=r4-4;ST(u32,4,p,4604604u,4604600u);r4=p;pc=t;goto out;}
L4642bc:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4642cc;
L4642c3:steps+=3;
r7=r5;
r6=r3;
{u32 t=4604640u,p=r4-4;ST(u32,4,p,4604620u,4604615u);r4=p;pc=t;goto out;}
L4642cc:steps+=5;
{u32 x=LD(u32,4,r4,4604620u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4604621u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4604622u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4604623u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4604624u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4642e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4604640u:goto L4642e0;
case 4604721u:goto L464331;
case 4604763u:goto L46435b;
case 4604798u:goto L46437e;
case 4604826u:goto L46439a;
case 4604836u:goto L4643a4;
case 4604839u:goto L4643a7;
case 4604862u:goto L4643be;
default:goto out_flags;}
L4642e0:steps+=21;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4604640u);r4=p;}
{u32 x=7083096u,p=r4-4;ST(u32,4,p,x,4604642u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4604647u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4604653u);r4=p;}
{u32 x=r4,y=(44u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),4604657u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(40u+r4),r0,4604664u);
r0=LD(u32,4,(7721152u),4604668u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4604675u);r4=p;}
r0=(48u+r4);
ST(u32,4,(0u+X->fs),r0,4604680u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4604686u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4604688u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4604690u);r4=p;}
r1=(16u+r4);
ST(u32,4,(40u+r4),15u,4604695u);
ST(u32,4,(36u+r4),0u,4604703u);
ST(u8,1,(20u+r4),0u,4604711u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4604721u,4604716u);r4=p;pc=t;goto out;}
L464331:steps+=12;
r2=LD(u8,1,(36u+r6),4604721u);
r0=LD(u32,4,(28u+r6),4604725u);
r1=LD(u32,4,(32u+r6),4604728u);
ST(u32,4,(32u+r4),r0,4604731u);
ST(u32,4,(36u+r4),r1,4604735u);
ST(u8,1,(40u+r4),((r2>>0)&255u),4604739u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4604743u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4604745u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4604747u);r4=p;}
r1=r6;
ST(u32,4,(68u+r4),0u,4604750u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4604763u,4604758u);r4=p;pc=t;goto out;}
L46435b:steps+=12;
r0=LD(u32,4,(28u+r7),4604763u);
ST(u32,4,(28u+r6),r0,4604766u);
r1=LD(u32,4,(32u+r7),4604769u);
ST(u32,4,(32u+r6),r1,4604772u);
r2=LD(u8,1,(36u+r7),4604775u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4604779u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4604781u);r4=p;}
r0=(12u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4604787u);r4=p;}
r1=r7;
ST(u8,1,(36u+r6),((r2>>0)&255u),4604790u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4604798u,4604793u);r4=p;pc=t;goto out;}
L46437e:steps+=8;
{u32 x=LD(u32,4,(28u+r4),4604798u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(32u+r4),4604803u);
r2=LD(u32,4,(36u+r4),4604807u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(40u+r4),4604811u)))<<0)&255u);
ST(u32,4,(28u+r7),r1,4604815u);
ST(u32,4,(32u+r7),r2,4604818u);
ST(u8,1,(36u+r7),((r0>>0)&255u),4604821u);
if(cf)goto L4643a7;
L46439a:steps+=3;
r1=LD(u32,4,(8u+r4),4604826u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4604830u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4604836u,4604831u);r4=p;pc=t;goto out;}
L4643a4:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4643a7:steps+=6;
r1=LD(u32,4,(48u+r4),4604839u);
ST(u32,4,(0u+X->fs),r1,4604843u);
{u32 x=LD(u32,4,r4,4604850u);r4+=4;r1=x;}
r1=LD(u32,4,(40u+r4),4604851u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,4604862u,4604857u);r4=p;pc=t;goto out;}
L4643be:steps+=2;
{u32 x=r4,y=(56u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4604865u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4643d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4604880u:goto L4643d0;
case 4604952u:goto L464418;
case 4604967u:goto L464427;
case 4604974u:goto L46442e;
case 4604977u:goto L464431;
case 4605001u:goto L464449;
case 4605031u:goto L464467;
case 4605037u:goto L46446d;
case 4605039u:goto L46446f;
case 4605065u:goto L464489;
case 4605086u:goto L46449e;
case 4605134u:goto L4644ce;
case 4605168u:goto L4644f0;
case 4605178u:goto L4644fa;
case 4605188u:goto L464504;
case 4605191u:goto L464507;
default:goto out_flags;}
L4643d0:steps+=22;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4604880u);r4=p;}
{u32 x=7083048u,p=r4-4;ST(u32,4,p,x,4604882u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4604887u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4604893u);r4=p;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4604897u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4604898u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4604899u);r4=p;}
r0=LD(u32,4,(7721152u),4604900u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4604907u);r4=p;}
r0=(24u+r4);
ST(u32,4,(0u+X->fs),r0,4604912u);
r7=r1;
r0=LD(u32,4,(84u+r4),4604920u);
ST(u32,4,(16u+r4),r0,4604924u);
r5=LD(u32,4,(40u+r4),4604928u);
r6=(2u+r7+(r7<<0));
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(32u+r4),0u,4604938u);
ST(u32,4,(20u+r4),r7,4604946u);
if(!(sf^of))goto L46446d;
L464418:steps+=6;
r1=(0u+r6+(r6<<2));
r0=(0u+r3+(r1<<3));
r2=(4294967256u+r0);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4604961u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4604962u);r4=p;}
{u32 t=LD(u32,4,(24u+r4),4604963u),p=r4-4;ST(u32,4,p,4604967u,4604963u);r4=p;pc=t;goto out;}
L464427:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L464431;
L46442e:steps+=1;
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L464431:steps+=9;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4604977u);r4=p;}
r0=(0u+r6+(r6<<2));
r1=(0u+r7+(r7<<2));
r5=(0u+r3+(r0<<3));
r7=(0u+r3+(r1<<3));
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4604991u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4604993u);r4=p;}
r1=r7;
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4605001u,4604996u);r4=p;pc=t;goto out;}
L464449:steps+=10;
r2=LD(u32,4,(28u+r5),4605001u);
ST(u32,4,(28u+r7),r2,4605004u);
r0=LD(u32,4,(32u+r5),4605007u);
ST(u32,4,(32u+r7),r0,4605010u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(36u+r5),4605013u)))<<0)&255u);
ST(u8,1,(36u+r7),((r1>>0)&255u),4605016u);
r7=r6;
r6=(2u+r6+(r6<<0));
{u32 x=r6,y=(LD(u32,4,(40u+r4),4605025u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=4604952u;goto out_flags;}goto L464418;}
L464467:steps+=2;
r5=LD(u32,4,(40u+r4),4605031u);
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
L46446d:steps+=1;
if(!zf)goto L46449e;
L46446f:steps+=9;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4605039u);r4=p;}
r2=(0u+r5+(r5<<2));
r0=(0u+r7+(r7<<2));
r6=(4294967256u+r3+(r2<<3));
r7=(0u+r3+(r0<<3));
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4605055u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4605057u);r4=p;}
r1=r7;
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4605065u,4605060u);r4=p;pc=t;goto out;}
L464489:steps+=7;
r1=LD(u32,4,(28u+r6),4605065u);
ST(u32,4,(28u+r7),r1,4605068u);
r2=LD(u32,4,(32u+r6),4605071u);
ST(u32,4,(32u+r7),r2,4605074u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(36u+r6),4605077u)))<<0)&255u);
ST(u8,1,(36u+r7),((r0>>0)&255u),4605080u);
r7=(4294967295u+r5);
L46449e:steps+=14;
r1=LD(u32,4,(16u+r4),4605086u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4605090u);r4=p;}
{u32 x=r4,y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=r4;
ST(u32,4,(60u+r4),r4,4605096u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4605100u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4605102u);r4=p;}
r2=(96u+r4);
ST(u32,4,(24u+r6),15u,4605108u);
ST(u32,4,(20u+r6),0u,4605115u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4605122u);r4=p;}
r1=r6;
ST(u8,1,(4u+r6),0u,4605125u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4605134u,4605129u);r4=p;pc=t;goto out;}
L4644ce:steps+=11;
r0=LD(u32,4,(116u+r4),4605134u);
ST(u32,4,(28u+r6),r0,4605138u);
r1=LD(u32,4,(120u+r4),4605141u);
r0=LD(u32,4,(64u+r4),4605145u);
ST(u32,4,(32u+r6),r1,4605149u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(124u+r4),4605152u)))<<0)&255u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4605156u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4605157u);r4=p;}
r1=r7;
ST(u8,1,(36u+r6),((r2>>0)&255u),4605160u);
{u32 t=4610688u,p=r4-4;ST(u32,4,p,4605168u,4605163u);r4=p;pc=t;goto out;}
L4644f0:steps+=3;
{u32 x=r4,y=(52u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(68u+r4),4605171u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L464507;
L4644fa:steps+=3;
r1=LD(u32,4,(48u+r4),4605178u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4605182u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4605188u,4605183u);r4=p;pc=t;goto out;}
L464504:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L464507:steps+=8;
r1=LD(u32,4,(24u+r4),4605191u);
ST(u32,4,(0u+X->fs),r1,4605195u);
{u32 x=LD(u32,4,r4,4605202u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4605203u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4605204u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4605205u);r4+=4;r5=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4605209u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f464520(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4605216u:goto L464520;
case 4605272u:goto L464558;
case 4605277u:goto L46455d;
case 4605291u:goto L46456b;
case 4605297u:goto L464571;
case 4605311u:goto L46457f;
case 4605321u:goto L464589;
case 4605328u:goto L464590;
case 4605333u:goto L464595;
case 4605340u:goto L46459c;
case 4605349u:goto L4645a5;
default:goto out_flags;}
L464520:steps+=21;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4605216u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4605219u);r4=p;}
{u32 x=7102977u,p=r4-4;ST(u32,4,p,x,4605221u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4605226u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4605232u);r4=p;}
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4605236u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4605237u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4605238u);r4=p;}
r0=LD(u32,4,(7721152u),4605239u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4605246u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,4605250u);
ST(u32,4,(4294967280u+r5),r4,4605256u);
r6=LD(u32,4,(12u+r5),4605259u);
r7=r1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(4294967276u+r5),r6,4605266u);
ST(u32,4,(4294967292u+r5),r3,4605269u);
L464558:steps+=2;
{u32 x=r7,y=(LD(u32,4,(8u+r5),4605272u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4645a5;
L46455d:steps+=5;
ST(u32,4,(4294967272u+r5),r6,4605277u);
ST(u32,4,(4294967268u+r5),r6,4605280u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(4294967292u+r5),1u,4605285u);
if(zf)goto L464571;
L46456b:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4605291u);r4=p;}
{u32 t=4582016u,p=r4-4;ST(u32,4,p,4605297u,4605292u);r4=p;pc=t;goto out;}
L464571:steps+=5;
{u32 x=r6,y=(60u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4605300u);
ST(u32,4,(12u+r5),r6,4605303u);
{u32 x=r7,y=(60u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{if(steps>=X->end){pc=4605272u;goto out_flags;}goto L464558;}
L46457f:steps+=4;
r6=LD(u32,4,(4294967276u+r5),4605311u);
r7=LD(u32,4,(12u+r5),4605314u);
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L46459c;
L464589:steps+=1;
r4=(0u+r4);
L464590:steps+=1;
{u32 t=4512944u,p=r4-4;ST(u32,4,p,4605333u,4605328u);r4=p;pc=t;goto out;}
L464595:steps+=3;
{u32 x=r6,y=(60u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4605328u;goto out_flags;}goto L464590;}
L46459c:steps+=4;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4605342u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4605343u);r4=p;}
{u32 t=6938923u,p=r4-4;ST(u32,4,p,4605349u,4605344u);r4=p;pc=t;goto out;}
L4645a5:steps+=10;
r0=r6;
r1=LD(u32,4,(4294967284u+r5),4605351u);
ST(u32,4,(0u+X->fs),r1,4605354u);
{u32 x=LD(u32,4,r4,4605361u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4605362u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4605363u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4605364u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4605367u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4605368u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4645c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4605376u:goto L4645c0;
case 4605440u:goto L464600;
case 4605444u:goto L464604;
case 4605449u:goto L464609;
case 4605460u:goto L464614;
case 4605470u:goto L46461e;
case 4605472u:goto L464620;
case 4605477u:goto L464625;
case 4605484u:goto L46462c;
case 4605493u:goto L464635;
default:goto out_flags;}
L4645c0:steps+=22;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4605376u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4605379u);r4=p;}
{u32 x=7102928u,p=r4-4;ST(u32,4,p,x,4605381u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4605386u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4605392u);r4=p;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4605396u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4605397u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4605398u);r4=p;}
r0=LD(u32,4,(7721152u),4605399u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4605406u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,4605410u);
ST(u32,4,(4294967280u+r5),r4,4605416u);
r6=LD(u32,4,(8u+r5),4605419u);
r3=r1;
r7=r2;
ST(u32,4,(4294967276u+r5),r6,4605426u);
ST(u32,4,(4294967292u+r5),0u,4605429u);
r4=(0u+r4);
L464600:steps+=2;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L464635;
L464604:steps+=1;
{u32 t=4596768u,p=r4-4;ST(u32,4,p,4605449u,4605444u);r4=p;pc=t;goto out;}
L464609:steps+=4;
{u32 x=r6,y=(36u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(8u+r5),r6,4605452u);
{u32 x=r7,y=(36u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{if(steps>=X->end){pc=4605440u;goto out_flags;}goto L464600;}
L464614:steps+=4;
r6=LD(u32,4,(4294967276u+r5),4605460u);
r7=LD(u32,4,(8u+r5),4605463u);
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L46462c;
L46461e:steps+=1;
r7=r7;
L464620:steps+=1;
{u32 t=4549456u,p=r4-4;ST(u32,4,p,4605477u,4605472u);r4=p;pc=t;goto out;}
L464625:steps+=3;
{u32 x=r6,y=(36u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4605472u;goto out_flags;}goto L464620;}
L46462c:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4605484u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4605486u);r4=p;}
{u32 t=6938923u,p=r4-4;ST(u32,4,p,4605493u,4605488u);r4=p;pc=t;goto out;}
L464635:steps+=10;
r0=r6;
r1=LD(u32,4,(4294967284u+r5),4605495u);
ST(u32,4,(0u+X->fs),r1,4605498u);
{u32 x=LD(u32,4,r4,4605505u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4605506u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4605507u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4605508u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4605511u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4605512u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f464650(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4605520u:goto L464650;
case 4605584u:goto L464690;
case 4605588u:goto L464694;
case 4605593u:goto L464699;
case 4605604u:goto L4646a4;
case 4605614u:goto L4646ae;
case 4605616u:goto L4646b0;
case 4605621u:goto L4646b5;
case 4605628u:goto L4646bc;
case 4605637u:goto L4646c5;
default:goto out_flags;}
L464650:steps+=22;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4605520u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4605523u);r4=p;}
{u32 x=7102896u,p=r4-4;ST(u32,4,p,x,4605525u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4605530u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4605536u);r4=p;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4605540u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4605541u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4605542u);r4=p;}
r0=LD(u32,4,(7721152u),4605543u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4605550u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,4605554u);
ST(u32,4,(4294967280u+r5),r4,4605560u);
r6=LD(u32,4,(8u+r5),4605563u);
r3=r1;
r7=r2;
ST(u32,4,(4294967276u+r5),r6,4605570u);
ST(u32,4,(4294967292u+r5),0u,4605573u);
r4=(0u+r4);
L464690:steps+=2;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4646c5;
L464694:steps+=1;
{u32 t=4596880u,p=r4-4;ST(u32,4,p,4605593u,4605588u);r4=p;pc=t;goto out;}
L464699:steps+=4;
{u32 x=r6,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(8u+r5),r6,4605596u);
{u32 x=r7,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{if(steps>=X->end){pc=4605584u;goto out_flags;}goto L464690;}
L4646a4:steps+=4;
r6=LD(u32,4,(4294967276u+r5),4605604u);
r7=LD(u32,4,(8u+r5),4605607u);
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4646bc;
L4646ae:steps+=1;
r7=r7;
L4646b0:steps+=1;
{u32 t=4549456u,p=r4-4;ST(u32,4,p,4605621u,4605616u);r4=p;pc=t;goto out;}
L4646b5:steps+=3;
{u32 x=r6,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4605616u;goto out_flags;}goto L4646b0;}
L4646bc:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4605628u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4605630u);r4=p;}
{u32 t=6938923u,p=r4-4;ST(u32,4,p,4605637u,4605632u);r4=p;pc=t;goto out;}
L4646c5:steps+=10;
r0=r6;
r1=LD(u32,4,(4294967284u+r5),4605639u);
ST(u32,4,(0u+X->fs),r1,4605642u);
{u32 x=LD(u32,4,r4,4605649u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4605650u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4605651u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4605652u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4605655u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4605656u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4646e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4605664u:goto L4646e0;
case 4605720u:goto L464718;
case 4605725u:goto L46471d;
case 4605739u:goto L46472b;
case 4605745u:goto L464731;
case 4605759u:goto L46473f;
case 4605769u:goto L464749;
case 4605776u:goto L464750;
case 4605781u:goto L464755;
case 4605788u:goto L46475c;
case 4605797u:goto L464765;
default:goto out_flags;}
L4646e0:steps+=21;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4605664u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4605667u);r4=p;}
{u32 x=7102865u,p=r4-4;ST(u32,4,p,x,4605669u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4605674u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4605680u);r4=p;}
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4605684u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4605685u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4605686u);r4=p;}
r0=LD(u32,4,(7721152u),4605687u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4605694u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,4605698u);
ST(u32,4,(4294967280u+r5),r4,4605704u);
r6=LD(u32,4,(12u+r5),4605707u);
r7=r1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(4294967276u+r5),r6,4605714u);
ST(u32,4,(4294967292u+r5),r3,4605717u);
L464718:steps+=2;
{u32 x=r7,y=(LD(u32,4,(8u+r5),4605720u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L464765;
L46471d:steps+=5;
ST(u32,4,(4294967272u+r5),r6,4605725u);
ST(u32,4,(4294967268u+r5),r6,4605728u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(4294967292u+r5),1u,4605733u);
if(zf)goto L464731;
L46472b:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4605739u);r4=p;}
{u32 t=4582144u,p=r4-4;ST(u32,4,p,4605745u,4605740u);r4=p;pc=t;goto out;}
L464731:steps+=5;
{u32 x=r6,y=(96u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4605748u);
ST(u32,4,(12u+r5),r6,4605751u);
{u32 x=r7,y=(96u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{if(steps>=X->end){pc=4605720u;goto out_flags;}goto L464718;}
L46473f:steps+=4;
r6=LD(u32,4,(4294967276u+r5),4605759u);
r7=LD(u32,4,(12u+r5),4605762u);
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L46475c;
L464749:steps+=1;
r4=(0u+r4);
L464750:steps+=1;
{u32 t=4384800u,p=r4-4;ST(u32,4,p,4605781u,4605776u);r4=p;pc=t;goto out;}
L464755:steps+=3;
{u32 x=r6,y=(96u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4605776u;goto out_flags;}goto L464750;}
L46475c:steps+=4;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4605790u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4605791u);r4=p;}
{u32 t=6938923u,p=r4-4;ST(u32,4,p,4605797u,4605792u);r4=p;pc=t;goto out;}
L464765:steps+=10;
r0=r6;
r1=LD(u32,4,(4294967284u+r5),4605799u);
ST(u32,4,(0u+X->fs),r1,4605802u);
{u32 x=LD(u32,4,r4,4605809u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4605810u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4605811u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4605812u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4605815u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4605816u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f464780(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4605824u:goto L464780;
case 4605880u:goto L4647b8;
case 4605885u:goto L4647bd;
case 4605899u:goto L4647cb;
case 4605905u:goto L4647d1;
case 4605919u:goto L4647df;
case 4605929u:goto L4647e9;
case 4605936u:goto L4647f0;
case 4605941u:goto L4647f5;
case 4605948u:goto L4647fc;
case 4605957u:goto L464805;
default:goto out_flags;}
L464780:steps+=21;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4605824u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4605827u);r4=p;}
{u32 x=7102817u,p=r4-4;ST(u32,4,p,x,4605829u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4605834u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4605840u);r4=p;}
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4605844u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4605845u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4605846u);r4=p;}
r0=LD(u32,4,(7721152u),4605847u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4605854u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,4605858u);
ST(u32,4,(4294967280u+r5),r4,4605864u);
r6=LD(u32,4,(12u+r5),4605867u);
r7=r1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(4294967276u+r5),r6,4605874u);
ST(u32,4,(4294967292u+r5),r3,4605877u);
L4647b8:steps+=2;
{u32 x=r7,y=(LD(u32,4,(8u+r5),4605880u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L464805;
L4647bd:steps+=5;
ST(u32,4,(4294967272u+r5),r6,4605885u);
ST(u32,4,(4294967268u+r5),r6,4605888u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(4294967292u+r5),1u,4605893u);
if(zf)goto L4647d1;
L4647cb:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4605899u);r4=p;}
{u32 t=4582320u,p=r4-4;ST(u32,4,p,4605905u,4605900u);r4=p;pc=t;goto out;}
L4647d1:steps+=5;
{u32 x=r6,y=(88u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4605908u);
ST(u32,4,(12u+r5),r6,4605911u);
{u32 x=r7,y=(88u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{if(steps>=X->end){pc=4605880u;goto out_flags;}goto L4647b8;}
L4647df:steps+=4;
r6=LD(u32,4,(4294967276u+r5),4605919u);
r7=LD(u32,4,(12u+r5),4605922u);
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4647fc;
L4647e9:steps+=1;
r4=(0u+r4);
L4647f0:steps+=1;
{u32 t=4384800u,p=r4-4;ST(u32,4,p,4605941u,4605936u);r4=p;pc=t;goto out;}
L4647f5:steps+=3;
{u32 x=r6,y=(88u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4605936u;goto out_flags;}goto L4647f0;}
L4647fc:steps+=4;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4605950u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4605951u);r4=p;}
{u32 t=6938923u,p=r4-4;ST(u32,4,p,4605957u,4605952u);r4=p;pc=t;goto out;}
L464805:steps+=10;
r0=r6;
r1=LD(u32,4,(4294967284u+r5),4605959u);
ST(u32,4,(0u+X->fs),r1,4605962u);
{u32 x=LD(u32,4,r4,4605969u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4605970u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4605971u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4605972u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4605975u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4605976u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f464820(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4605984u:goto L464820;
case 4606040u:goto L464858;
case 4606045u:goto L46485d;
case 4606059u:goto L46486b;
case 4606065u:goto L464871;
case 4606079u:goto L46487f;
case 4606089u:goto L464889;
case 4606096u:goto L464890;
case 4606101u:goto L464895;
case 4606108u:goto L46489c;
case 4606117u:goto L4648a5;
default:goto out_flags;}
L464820:steps+=21;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4605984u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4605987u);r4=p;}
{u32 x=7102769u,p=r4-4;ST(u32,4,p,x,4605989u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4605994u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4606000u);r4=p;}
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4606004u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4606005u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4606006u);r4=p;}
r0=LD(u32,4,(7721152u),4606007u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4606014u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,4606018u);
ST(u32,4,(4294967280u+r5),r4,4606024u);
r6=LD(u32,4,(12u+r5),4606027u);
r7=r1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(4294967276u+r5),r6,4606034u);
ST(u32,4,(4294967292u+r5),r3,4606037u);
L464858:steps+=2;
{u32 x=r7,y=(LD(u32,4,(8u+r5),4606040u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4648a5;
L46485d:steps+=5;
ST(u32,4,(4294967272u+r5),r6,4606045u);
ST(u32,4,(4294967268u+r5),r6,4606048u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(4294967292u+r5),1u,4606053u);
if(zf)goto L464871;
L46486b:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4606059u);r4=p;}
{u32 t=4582480u,p=r4-4;ST(u32,4,p,4606065u,4606060u);r4=p;pc=t;goto out;}
L464871:steps+=5;
{u32 x=r6,y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4606068u);
ST(u32,4,(12u+r5),r6,4606071u);
{u32 x=r7,y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{if(steps>=X->end){pc=4606040u;goto out_flags;}goto L464858;}
L46487f:steps+=4;
r6=LD(u32,4,(4294967276u+r5),4606079u);
r7=LD(u32,4,(12u+r5),4606082u);
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L46489c;
L464889:steps+=1;
r4=(0u+r4);
L464890:steps+=1;
{u32 t=4512944u,p=r4-4;ST(u32,4,p,4606101u,4606096u);r4=p;pc=t;goto out;}
L464895:steps+=3;
{u32 x=r6,y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4606096u;goto out_flags;}goto L464890;}
L46489c:steps+=4;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4606110u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4606111u);r4=p;}
{u32 t=6938923u,p=r4-4;ST(u32,4,p,4606117u,4606112u);r4=p;pc=t;goto out;}
L4648a5:steps+=10;
r0=r6;
r1=LD(u32,4,(4294967284u+r5),4606119u);
ST(u32,4,(0u+X->fs),r1,4606122u);
{u32 x=LD(u32,4,r4,4606129u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4606130u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4606131u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4606132u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4606135u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4606136u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4648c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4606144u:goto L4648c0;
case 4606200u:goto L4648f8;
case 4606205u:goto L4648fd;
case 4606219u:goto L46490b;
case 4606225u:goto L464911;
case 4606239u:goto L46491f;
case 4606249u:goto L464929;
case 4606256u:goto L464930;
case 4606261u:goto L464935;
case 4606268u:goto L46493c;
case 4606277u:goto L464945;
default:goto out_flags;}
L4648c0:steps+=21;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4606144u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4606147u);r4=p;}
{u32 x=7102721u,p=r4-4;ST(u32,4,p,x,4606149u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4606154u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4606160u);r4=p;}
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4606164u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4606165u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4606166u);r4=p;}
r0=LD(u32,4,(7721152u),4606167u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4606174u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,4606178u);
ST(u32,4,(4294967280u+r5),r4,4606184u);
r6=LD(u32,4,(12u+r5),4606187u);
r7=r1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(4294967276u+r5),r6,4606194u);
ST(u32,4,(4294967292u+r5),r3,4606197u);
L4648f8:steps+=2;
{u32 x=r7,y=(LD(u32,4,(8u+r5),4606200u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L464945;
L4648fd:steps+=5;
ST(u32,4,(4294967272u+r5),r6,4606205u);
ST(u32,4,(4294967268u+r5),r6,4606208u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(4294967292u+r5),1u,4606213u);
if(zf)goto L464911;
L46490b:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4606219u);r4=p;}
{u32 t=4582624u,p=r4-4;ST(u32,4,p,4606225u,4606220u);r4=p;pc=t;goto out;}
L464911:steps+=5;
{u32 x=r6,y=(88u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4606228u);
ST(u32,4,(12u+r5),r6,4606231u);
{u32 x=r7,y=(88u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{if(steps>=X->end){pc=4606200u;goto out_flags;}goto L4648f8;}
L46491f:steps+=4;
r6=LD(u32,4,(4294967276u+r5),4606239u);
r7=LD(u32,4,(12u+r5),4606242u);
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L46493c;
L464929:steps+=1;
r4=(0u+r4);
L464930:steps+=1;
{u32 t=4384800u,p=r4-4;ST(u32,4,p,4606261u,4606256u);r4=p;pc=t;goto out;}
L464935:steps+=3;
{u32 x=r6,y=(88u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4606256u;goto out_flags;}goto L464930;}
L46493c:steps+=4;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4606270u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4606271u);r4=p;}
{u32 t=6938923u,p=r4-4;ST(u32,4,p,4606277u,4606272u);r4=p;pc=t;goto out;}
L464945:steps+=10;
r0=r6;
r1=LD(u32,4,(4294967284u+r5),4606279u);
ST(u32,4,(0u+X->fs),r1,4606282u);
{u32 x=LD(u32,4,r4,4606289u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4606290u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4606291u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4606292u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4606295u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4606296u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f464960(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4606304u:goto L464960;
case 4606360u:goto L464998;
case 4606365u:goto L46499d;
case 4606379u:goto L4649ab;
case 4606385u:goto L4649b1;
case 4606399u:goto L4649bf;
case 4606409u:goto L4649c9;
case 4606416u:goto L4649d0;
case 4606421u:goto L4649d5;
case 4606428u:goto L4649dc;
case 4606437u:goto L4649e5;
default:goto out_flags;}
L464960:steps+=21;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4606304u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4606307u);r4=p;}
{u32 x=7102673u,p=r4-4;ST(u32,4,p,x,4606309u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4606314u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4606320u);r4=p;}
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4606324u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4606325u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4606326u);r4=p;}
r0=LD(u32,4,(7721152u),4606327u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4606334u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,4606338u);
ST(u32,4,(4294967280u+r5),r4,4606344u);
r6=LD(u32,4,(12u+r5),4606347u);
r7=r1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(4294967276u+r5),r6,4606354u);
ST(u32,4,(4294967292u+r5),r3,4606357u);
L464998:steps+=2;
{u32 x=r7,y=(LD(u32,4,(8u+r5),4606360u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4649e5;
L46499d:steps+=5;
ST(u32,4,(4294967272u+r5),r6,4606365u);
ST(u32,4,(4294967268u+r5),r6,4606368u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(4294967292u+r5),1u,4606373u);
if(zf)goto L4649b1;
L4649ab:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4606379u);r4=p;}
{u32 t=4582784u,p=r4-4;ST(u32,4,p,4606385u,4606380u);r4=p;pc=t;goto out;}
L4649b1:steps+=5;
{u32 x=r6,y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4606388u);
ST(u32,4,(12u+r5),r6,4606391u);
{u32 x=r7,y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{if(steps>=X->end){pc=4606360u;goto out_flags;}goto L464998;}
L4649bf:steps+=4;
r6=LD(u32,4,(4294967276u+r5),4606399u);
r7=LD(u32,4,(12u+r5),4606402u);
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4649dc;
L4649c9:steps+=1;
r4=(0u+r4);
L4649d0:steps+=1;
{u32 t=4512944u,p=r4-4;ST(u32,4,p,4606421u,4606416u);r4=p;pc=t;goto out;}
L4649d5:steps+=3;
{u32 x=r6,y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4606416u;goto out_flags;}goto L4649d0;}
L4649dc:steps+=4;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4606430u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4606431u);r4=p;}
{u32 t=6938923u,p=r4-4;ST(u32,4,p,4606437u,4606432u);r4=p;pc=t;goto out;}
L4649e5:steps+=10;
r0=r6;
r1=LD(u32,4,(4294967284u+r5),4606439u);
ST(u32,4,(0u+X->fs),r1,4606442u);
{u32 x=LD(u32,4,r4,4606449u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4606450u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4606451u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4606452u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4606455u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4606456u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f464a00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4606464u:goto L464a00;
case 4606528u:goto L464a40;
case 4606532u:goto L464a44;
case 4606537u:goto L464a49;
case 4606548u:goto L464a54;
case 4606558u:goto L464a5e;
case 4606560u:goto L464a60;
case 4606565u:goto L464a65;
case 4606572u:goto L464a6c;
case 4606581u:goto L464a75;
default:goto out_flags;}
L464a00:steps+=22;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4606464u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4606467u);r4=p;}
{u32 x=7102624u,p=r4-4;ST(u32,4,p,x,4606469u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4606474u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4606480u);r4=p;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4606484u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4606485u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4606486u);r4=p;}
r0=LD(u32,4,(7721152u),4606487u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4606494u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,4606498u);
ST(u32,4,(4294967280u+r5),r4,4606504u);
r6=LD(u32,4,(8u+r5),4606507u);
r3=r1;
r7=r2;
ST(u32,4,(4294967276u+r5),r6,4606514u);
ST(u32,4,(4294967292u+r5),0u,4606517u);
r4=(0u+r4);
L464a40:steps+=2;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L464a75;
L464a44:steps+=1;
{u32 t=4597008u,p=r4-4;ST(u32,4,p,4606537u,4606532u);r4=p;pc=t;goto out;}
L464a49:steps+=4;
{u32 x=r6,y=(36u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(8u+r5),r6,4606540u);
{u32 x=r7,y=(36u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{if(steps>=X->end){pc=4606528u;goto out_flags;}goto L464a40;}
L464a54:steps+=4;
r6=LD(u32,4,(4294967276u+r5),4606548u);
r7=LD(u32,4,(8u+r5),4606551u);
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L464a6c;
L464a5e:steps+=1;
r7=r7;
L464a60:steps+=1;
{u32 t=4549456u,p=r4-4;ST(u32,4,p,4606565u,4606560u);r4=p;pc=t;goto out;}
L464a65:steps+=3;
{u32 x=r6,y=(36u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4606560u;goto out_flags;}goto L464a60;}
L464a6c:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4606572u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4606574u);r4=p;}
{u32 t=6938923u,p=r4-4;ST(u32,4,p,4606581u,4606576u);r4=p;pc=t;goto out;}
L464a75:steps+=10;
r0=r6;
r1=LD(u32,4,(4294967284u+r5),4606583u);
ST(u32,4,(0u+X->fs),r1,4606586u);
{u32 x=LD(u32,4,r4,4606593u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4606594u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4606595u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4606596u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4606599u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4606600u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f464a90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4606608u:goto L464a90;
case 4606672u:goto L464ad0;
case 4606676u:goto L464ad4;
case 4606681u:goto L464ad9;
case 4606692u:goto L464ae4;
case 4606702u:goto L464aee;
case 4606704u:goto L464af0;
case 4606709u:goto L464af5;
case 4606716u:goto L464afc;
case 4606725u:goto L464b05;
default:goto out_flags;}
L464a90:steps+=22;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4606608u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4606611u);r4=p;}
{u32 x=7102592u,p=r4-4;ST(u32,4,p,x,4606613u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4606618u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4606624u);r4=p;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4606628u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4606629u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4606630u);r4=p;}
r0=LD(u32,4,(7721152u),4606631u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4606638u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,4606642u);
ST(u32,4,(4294967280u+r5),r4,4606648u);
r6=LD(u32,4,(8u+r5),4606651u);
r3=r1;
r7=r2;
ST(u32,4,(4294967276u+r5),r6,4606658u);
ST(u32,4,(4294967292u+r5),0u,4606661u);
r4=(0u+r4);
L464ad0:steps+=2;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L464b05;
L464ad4:steps+=1;
{u32 t=4597120u,p=r4-4;ST(u32,4,p,4606681u,4606676u);r4=p;pc=t;goto out;}
L464ad9:steps+=4;
{u32 x=r6,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(8u+r5),r6,4606684u);
{u32 x=r7,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{if(steps>=X->end){pc=4606672u;goto out_flags;}goto L464ad0;}
L464ae4:steps+=4;
r6=LD(u32,4,(4294967276u+r5),4606692u);
r7=LD(u32,4,(8u+r5),4606695u);
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L464afc;
L464aee:steps+=1;
r7=r7;
L464af0:steps+=1;
{u32 t=4549456u,p=r4-4;ST(u32,4,p,4606709u,4606704u);r4=p;pc=t;goto out;}
L464af5:steps+=3;
{u32 x=r6,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4606704u;goto out_flags;}goto L464af0;}
L464afc:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4606716u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4606718u);r4=p;}
{u32 t=6938923u,p=r4-4;ST(u32,4,p,4606725u,4606720u);r4=p;pc=t;goto out;}
L464b05:steps+=10;
r0=r6;
r1=LD(u32,4,(4294967284u+r5),4606727u);
ST(u32,4,(0u+X->fs),r1,4606730u);
{u32 x=LD(u32,4,r4,4606737u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4606738u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4606739u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4606740u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4606743u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4606744u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f464b20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4606752u:goto L464b20;
case 4606816u:goto L464b60;
case 4606820u:goto L464b64;
case 4606825u:goto L464b69;
case 4606836u:goto L464b74;
case 4606846u:goto L464b7e;
case 4606848u:goto L464b80;
case 4606853u:goto L464b85;
case 4606860u:goto L464b8c;
case 4606869u:goto L464b95;
default:goto out_flags;}
L464b20:steps+=22;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4606752u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4606755u);r4=p;}
{u32 x=7102560u,p=r4-4;ST(u32,4,p,x,4606757u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4606762u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4606768u);r4=p;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4606772u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4606773u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4606774u);r4=p;}
r0=LD(u32,4,(7721152u),4606775u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4606782u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,4606786u);
ST(u32,4,(4294967280u+r5),r4,4606792u);
r6=LD(u32,4,(8u+r5),4606795u);
r3=r1;
r7=r2;
ST(u32,4,(4294967276u+r5),r6,4606802u);
ST(u32,4,(4294967292u+r5),0u,4606805u);
r4=(0u+r4);
L464b60:steps+=2;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L464b95;
L464b64:steps+=1;
{u32 t=4597232u,p=r4-4;ST(u32,4,p,4606825u,4606820u);r4=p;pc=t;goto out;}
L464b69:steps+=4;
{u32 x=r6,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(8u+r5),r6,4606828u);
{u32 x=r7,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{if(steps>=X->end){pc=4606816u;goto out_flags;}goto L464b60;}
L464b74:steps+=4;
r6=LD(u32,4,(4294967276u+r5),4606836u);
r7=LD(u32,4,(8u+r5),4606839u);
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L464b8c;
L464b7e:steps+=1;
r7=r7;
L464b80:steps+=1;
{u32 t=4549456u,p=r4-4;ST(u32,4,p,4606853u,4606848u);r4=p;pc=t;goto out;}
L464b85:steps+=3;
{u32 x=r6,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4606848u;goto out_flags;}goto L464b80;}
L464b8c:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4606860u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4606862u);r4=p;}
{u32 t=6938923u,p=r4-4;ST(u32,4,p,4606869u,4606864u);r4=p;pc=t;goto out;}
L464b95:steps+=10;
r0=r6;
r1=LD(u32,4,(4294967284u+r5),4606871u);
ST(u32,4,(0u+X->fs),r1,4606874u);
{u32 x=LD(u32,4,r4,4606881u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4606882u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4606883u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4606884u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4606887u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4606888u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f464bb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4606896u:goto L464bb0;
case 4606960u:goto L464bf0;
case 4606964u:goto L464bf4;
case 4606969u:goto L464bf9;
case 4606980u:goto L464c04;
case 4606990u:goto L464c0e;
case 4606992u:goto L464c10;
case 4606997u:goto L464c15;
case 4607004u:goto L464c1c;
case 4607013u:goto L464c25;
default:goto out_flags;}
L464bb0:steps+=22;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4606896u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4606899u);r4=p;}
{u32 x=7102528u,p=r4-4;ST(u32,4,p,x,4606901u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4606906u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4606912u);r4=p;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4606916u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4606917u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4606918u);r4=p;}
r0=LD(u32,4,(7721152u),4606919u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4606926u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,4606930u);
ST(u32,4,(4294967280u+r5),r4,4606936u);
r6=LD(u32,4,(8u+r5),4606939u);
r3=r1;
r7=r2;
ST(u32,4,(4294967276u+r5),r6,4606946u);
ST(u32,4,(4294967292u+r5),0u,4606949u);
r4=(0u+r4);
L464bf0:steps+=2;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L464c25;
L464bf4:steps+=1;
{u32 t=4597344u,p=r4-4;ST(u32,4,p,4606969u,4606964u);r4=p;pc=t;goto out;}
L464bf9:steps+=4;
{u32 x=r6,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(8u+r5),r6,4606972u);
{u32 x=r7,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{if(steps>=X->end){pc=4606960u;goto out_flags;}goto L464bf0;}
L464c04:steps+=4;
r6=LD(u32,4,(4294967276u+r5),4606980u);
r7=LD(u32,4,(8u+r5),4606983u);
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L464c1c;
L464c0e:steps+=1;
r7=r7;
L464c10:steps+=1;
{u32 t=4549456u,p=r4-4;ST(u32,4,p,4606997u,4606992u);r4=p;pc=t;goto out;}
L464c15:steps+=3;
{u32 x=r6,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4606992u;goto out_flags;}goto L464c10;}
L464c1c:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4607004u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4607006u);r4=p;}
{u32 t=6938923u,p=r4-4;ST(u32,4,p,4607013u,4607008u);r4=p;pc=t;goto out;}
L464c25:steps+=10;
r0=r6;
r1=LD(u32,4,(4294967284u+r5),4607015u);
ST(u32,4,(0u+X->fs),r1,4607018u);
{u32 x=LD(u32,4,r4,4607025u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4607026u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4607027u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4607028u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4607031u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4607032u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f464c40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4607040u:goto L464c40;
case 4607115u:goto L464c8b;
case 4607133u:goto L464c9d;
case 4607140u:goto L464ca4;
case 4607157u:goto L464cb5;
case 4607199u:goto L464cdf;
case 4607220u:goto L464cf4;
case 4607255u:goto L464d17;
case 4607265u:goto L464d21;
case 4607268u:goto L464d24;
default:goto out_flags;}
L464c40:steps+=26;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4607040u);r4=p;}
{u32 x=7083000u,p=r4-4;ST(u32,4,p,x,4607042u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4607047u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4607053u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4607054u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4607055u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4607056u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4607057u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4607058u);r4=p;}
r0=LD(u32,4,(7721152u),4607059u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4607066u);r4=p;}
r0=(24u+r4);
ST(u32,4,(0u+X->fs),r0,4607071u);
r6=r1;
r0=LD(u32,4,(92u+r4),4607079u);
r5=LD(u32,4,(40u+r4),4607083u);
ST(u32,4,(20u+r4),r0,4607087u);
r0=(4294967295u+r6);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=r0;
{u32 k=(1u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=LD(u32,4,(44u+r4),4607101u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(32u+r4),0u,4607105u);
if(!(sf^of))goto L464cdf;
L464c8b:steps+=7;
r1=r3;
{i64 p=(i64)(i32)(r1)*(i64)(i32)(44u);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r2=(48u+r4);
r7=(0u+r1+(r5<<0));
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4607127u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4607128u);r4=p;}
{u32 t=LD(u32,4,(28u+r4),4607129u),p=r4-4;ST(u32,4,p,4607133u,4607129u);r4=p;pc=t;goto out;}
L464c9d:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L464cdf;
L464ca4:steps+=7;
{i64 p=(i64)(i32)(r6)*(i64)(i32)(44u);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4607143u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4607145u);r4=p;}
{u32 x=r6,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4607149u);r4=p;}
r1=r6;
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4607157u,4607152u);r4=p;pc=t;goto out;}
L464cb5:steps+=16;
r0=LD(u32,4,(28u+r7),4607157u);
ST(u32,4,(28u+r6),r0,4607160u);
r1=LD(u32,4,(32u+r7),4607163u);
ST(u32,4,(32u+r6),r1,4607166u);
r2=LD(u32,4,(36u+r7),4607169u);
ST(u32,4,(36u+r6),r2,4607172u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(40u+r7),4607175u)))<<0)&255u);
ST(u8,1,(40u+r6),((r0>>0)&255u),4607178u);
r0=(4294967295u+r3);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=r3;
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=LD(u32,4,(44u+r4),4607191u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=r0;
if((sf^of)){if(steps>=X->end){pc=4607115u;goto out_flags;}goto L464c8b;}
L464cdf:steps+=8;
{i64 p=(i64)(i32)(r6)*(i64)(i32)(44u);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4607202u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4607204u);r4=p;}
r1=(56u+r4);
{u32 x=r6,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4607212u);r4=p;}
r1=r6;
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4607220u,4607215u);r4=p;pc=t;goto out;}
L464cf4:steps+=10;
{u32 x=LD(u32,4,(72u+r4),4607220u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(76u+r4),4607225u);
r0=LD(u32,4,(80u+r4),4607229u);
r1=LD(u32,4,(84u+r4),4607233u);
ST(u32,4,(28u+r6),r2,4607237u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(88u+r4),4607240u)))<<0)&255u);
ST(u32,4,(32u+r6),r0,4607244u);
ST(u32,4,(36u+r6),r1,4607247u);
ST(u8,1,(40u+r6),((r2>>0)&255u),4607250u);
if(cf)goto L464d24;
L464d17:steps+=3;
r0=LD(u32,4,(52u+r4),4607255u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4607259u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4607265u,4607260u);r4=p;pc=t;goto out;}
L464d21:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L464d24:steps+=9;
r1=LD(u32,4,(24u+r4),4607268u);
ST(u32,4,(0u+X->fs),r1,4607272u);
{u32 x=LD(u32,4,r4,4607279u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4607280u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4607281u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4607282u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4607283u);r4+=4;r3=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4607287u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f464d40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4607296u:goto L464d40;
case 4607412u:goto L464db4;
case 4607429u:goto L464dc5;
case 4607437u:goto L464dcd;
case 4607445u:goto L464dd5;
case 4607463u:goto L464de7;
case 4607467u:goto L464deb;
case 4607505u:goto L464e11;
case 4607554u:goto L464e42;
case 4607556u:goto L464e44;
case 4607563u:goto L464e4b;
case 4607568u:goto L464e50;
case 4607580u:goto L464e5c;
case 4607633u:goto L464e91;
case 4607639u:goto L464e97;
case 4607650u:goto L464ea2;
case 4607657u:goto L464ea9;
case 4607673u:goto L464eb9;
case 4607716u:goto L464ee4;
case 4607726u:goto L464eee;
case 4607729u:goto L464ef1;
case 4607751u:goto L464f07;
case 4607778u:goto L464f22;
default:goto out_flags;}
L464d40:steps+=41;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4607296u);r4=p;}
{u32 x=7082952u,p=r4-4;ST(u32,4,p,x,4607298u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4607303u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4607309u);r4=p;}
{u32 x=r4,y=(64u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),4607313u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(60u+r4),r0,4607320u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4607324u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4607325u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4607326u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4607327u);r4=p;}
r0=LD(u32,4,(7721152u),4607328u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4607335u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,4607340u);
r0=LD(u32,4,(100u+r4),4607346u);
r6=r2;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=r0;
r0=780903145u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4607361u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4607361u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r5=r2;
ST(u32,4,(32u+r4),r1,4607368u);
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(31u)&31;if(k){u32 x=r5;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}}
{u32 x=r5,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r0=780903145u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4607384u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4607384u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=r2;
{u32 k=(31u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r1;
ST(u32,4,(28u+r4),r6,4607400u);
ST(u32,4,(20u+r4),r0,4607404u);
r7=r5;
if(zf)goto L464dc5;
L464db4:steps+=7;
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=4607413u;if(X->exec(X->cpu,21,1997159792640ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4607413u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(20u+r4),r7,4607415u);
r0=LD(u32,4,(20u+r4),4607419u);
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=r2;
if(!zf){if(steps>=X->end){pc=4607412u;goto out_flags;}goto L464db4;}
L464dc5:steps+=2;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L464f07;
L464dcd:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L464f07;
L464dd5:steps+=6;
r1=r5;
{i64 p=(i64)(i32)(r1)*(i64)(i32)(44u);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(44u);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
ST(u32,4,(24u+r4),r1,4607453u);
r3=(32u+r0+(r6<<0));
goto L464deb;
L464de7:steps+=1;
r6=LD(u32,4,(28u+r4),4607463u);
L464deb:steps+=9;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4607467u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4607469u);r4=p;}
r7=(4294967264u+r3);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4607474u);r4=p;}
r1=(48u+r4);
ST(u32,4,(72u+r4),15u,4607479u);
ST(u32,4,(68u+r4),0u,4607487u);
ST(u8,1,(52u+r4),0u,4607495u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4607505u,4607500u);r4=p;pc=t;goto out;}
L464e11:steps+=13;
r0=LD(u32,4,(4294967292u+r3),4607505u);
r1=LD(u32,4,(0u+r3),4607508u);
r2=LD(u32,4,(4u+r3),4607510u);
ST(u32,4,(64u+r4),r0,4607513u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(8u+r3),4607517u)))<<0)&255u);
ST(u32,4,(68u+r4),r1,4607520u);
ST(u32,4,(72u+r4),r2,4607524u);
ST(u8,1,(76u+r4),((r0>>0)&255u),4607528u);
r1=LD(u32,4,(24u+r4),4607532u);
r0=(4294967264u+r1+(r3<<0));
{u32 x=r0,y=(LD(u32,4,(32u+r4),4607540u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),0u,4607544u);
if(zf)goto L464e44;
L464e42:steps+=1;
r6=r0;
L464e44:steps+=3;
r2=(4294967264u+r3);
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L464ea9;
L464e4b:steps+=1;
goto L464e50;
L464e50:steps+=5;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4607568u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4607570u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4607572u);r4=p;}
r1=r7;
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4607580u,4607575u);r4=p;pc=t;goto out;}
L464e5c:steps+=19;
r0=LD(u32,4,(28u+r6),4607580u);
ST(u32,4,(28u+r7),r0,4607583u);
r1=LD(u32,4,(32u+r6),4607586u);
ST(u32,4,(32u+r7),r1,4607589u);
r2=LD(u32,4,(36u+r6),4607592u);
r1=LD(u32,4,(32u+r4),4607595u);
ST(u32,4,(36u+r7),r2,4607599u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(40u+r6),4607602u)))<<0)&255u);
ST(u8,1,(40u+r7),((r0>>0)&255u),4607605u);
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=780903145u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4607615u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4607615u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=r6;
if(!(sf^of))goto L464e97;
L464e91:steps+=2;
{u32 x=r6,y=(LD(u32,4,(24u+r4),4607633u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L464ea2;
L464e97:steps+=4;
r6=r5;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(44u);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r6,y=(LD(u32,4,(28u+r4),4607646u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L464ea2:steps+=3;
r0=(4294967264u+r3);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4607568u;goto out_flags;}goto L464e50;}
L464ea9:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4607657u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4607659u);r4=p;}
r1=(44u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4607665u);r4=p;}
r1=r7;
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4607673u,4607668u);r4=p;pc=t;goto out;}
L464eb9:steps+=11;
r2=LD(u32,4,(64u+r4),4607673u);
r0=LD(u32,4,(68u+r4),4607677u);
r1=LD(u32,4,(72u+r4),4607681u);
ST(u32,4,(28u+r7),r2,4607685u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(76u+r4),4607688u)))<<0)&255u);
ST(u32,4,(92u+r4),4294967295u,4607692u);
{u32 x=LD(u32,4,(60u+r4),4607700u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(32u+r7),r0,4607705u);
ST(u32,4,(36u+r7),r1,4607708u);
ST(u8,1,(40u+r7),((r2>>0)&255u),4607711u);
if(cf)goto L464ef1;
L464ee4:steps+=3;
r0=LD(u32,4,(40u+r4),4607716u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4607720u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4607726u,4607721u);r4=p;pc=t;goto out;}
L464eee:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L464ef1:steps+=6;
r0=LD(u32,4,(20u+r4),4607729u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(44u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,4607741u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=4607463u;goto out_flags;}goto L464de7;}
L464f07:steps+=10;
r1=LD(u32,4,(84u+r4),4607751u);
ST(u32,4,(0u+X->fs),r1,4607755u);
{u32 x=LD(u32,4,r4,4607762u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4607763u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4607764u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4607765u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4607766u);r4+=4;r3=x;}
r1=LD(u32,4,(60u+r4),4607767u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,4607778u,4607773u);r4=p;pc=t;goto out;}
L464f22:steps+=2;
{u32 x=r4,y=(76u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4607781u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f464f30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4607792u:goto L464f30;
case 4607862u:goto L464f76;
case 4607880u:goto L464f88;
case 4607887u:goto L464f8f;
case 4607904u:goto L464fa0;
case 4607920u:goto L464fb0;
case 4607950u:goto L464fce;
case 4607971u:goto L464fe3;
case 4607988u:goto L464ff4;
case 4608013u:goto L46500d;
case 4608023u:goto L465017;
case 4608026u:goto L46501a;
case 4608053u:goto L465035;
case 4608063u:goto L46503f;
case 4608066u:goto L465042;
default:goto out_flags;}
L464f30:steps+=24;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4607792u);r4=p;}
{u32 x=7082904u,p=r4-4;ST(u32,4,p,x,4607794u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4607799u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4607805u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4607806u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4607807u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4607808u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4607809u);r4=p;}
r0=LD(u32,4,(7721152u),4607810u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4607817u);r4=p;}
r0=(20u+r4);
ST(u32,4,(0u+X->fs),r0,4607822u);
r6=r1;
r0=LD(u32,4,(104u+r4),4607830u);
ST(u32,4,(16u+r4),r0,4607834u);
r0=(4294967295u+r6);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=r0;
{u32 k=(1u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=LD(u32,4,(36u+r4),4607848u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),0u,4607852u);
if(!(sf^of))goto L464fce;
L464f76:steps+=7;
r1=r7;
{u32 k=(6u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r2=(40u+r4);
r5=(0u+r1+(r3<<0));
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4607874u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4607875u);r4=p;}
{u32 t=LD(u32,4,(24u+r4),4607876u),p=r4-4;ST(u32,4,p,4607880u,4607876u);r4=p;pc=t;goto out;}
L464f88:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L464fce;
L464f8f:steps+=7;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4607887u);r4=p;}
{u32 k=(6u)&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4607892u);r4=p;}
{u32 x=r6,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4607896u);r4=p;}
r1=r6;
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4607904u,4607899u);r4=p;pc=t;goto out;}
L464fa0:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4607904u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4607906u);r4=p;}
r0=(28u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4607911u);r4=p;}
r1=(28u+r6);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4607920u,4607915u);r4=p;pc=t;goto out;}
L464fb0:steps+=12;
r1=LD(u32,4,(56u+r5),4607920u);
ST(u32,4,(56u+r6),r1,4607923u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(60u+r5),4607926u)))<<0)&255u);
r0=(4294967295u+r7);
ST(u8,1,(60u+r6),((r2>>0)&255u),4607932u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=r7;
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=LD(u32,4,(36u+r4),4607942u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=r0;
if((sf^of)){if(steps>=X->end){pc=4607862u;goto out_flags;}goto L464f76;}
L464fce:steps+=8;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4607950u);r4=p;}
{u32 k=(6u)&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4607955u);r4=p;}
r0=(48u+r4);
{u32 x=r6,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4607963u);r4=p;}
r1=r6;
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4607971u,4607966u);r4=p;pc=t;goto out;}
L464fe3:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4607971u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4607973u);r4=p;}
r1=(76u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4607979u);r4=p;}
r1=(28u+r6);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4607988u,4607983u);r4=p;pc=t;goto out;}
L464ff4:steps+=7;
r2=LD(u32,4,(96u+r4),4607988u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(100u+r4),4607992u)))<<0)&255u);
ST(u32,4,(56u+r6),r2,4607996u);
ST(u8,1,(60u+r6),((r0>>0)&255u),4607999u);
r6=16u;
{u32 x=LD(u32,4,(92u+r4),4608007u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L46501a;
L46500d:steps+=3;
r1=LD(u32,4,(72u+r4),4608013u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4608017u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4608023u,4608018u);r4=p;pc=t;goto out;}
L465017:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L46501a:steps+=5;
{u32 x=LD(u32,4,(64u+r4),4608026u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),15u,4608030u);
ST(u32,4,(88u+r4),0u,4608038u);
ST(u8,1,(72u+r4),0u,4608046u);
if(cf)goto L465042;
L465035:steps+=3;
r2=LD(u32,4,(44u+r4),4608053u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4608057u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4608063u,4608058u);r4=p;pc=t;goto out;}
L46503f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L465042:steps+=8;
r1=LD(u32,4,(20u+r4),4608066u);
ST(u32,4,(0u+X->fs),r1,4608070u);
{u32 x=LD(u32,4,r4,4608077u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4608078u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4608079u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4608080u);r4+=4;r5=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4608084u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f465060(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4608096u:goto L465060;
case 4608182u:goto L4650b6;
case 4608199u:goto L4650c7;
case 4608207u:goto L4650cf;
case 4608215u:goto L4650d7;
case 4608240u:goto L4650f0;
case 4608244u:goto L4650f4;
case 4608256u:goto L465100;
case 4608277u:goto L465115;
case 4608279u:goto L465117;
case 4608283u:goto L46511b;
case 4608288u:goto L465120;
case 4608300u:goto L46512c;
case 4608316u:goto L46513c;
case 4608343u:goto L465157;
case 4608349u:goto L46515d;
case 4608360u:goto L465168;
case 4608364u:goto L46516c;
case 4608380u:goto L46517c;
case 4608397u:goto L46518d;
case 4608430u:goto L4651ae;
case 4608440u:goto L4651b8;
case 4608443u:goto L4651bb;
case 4608470u:goto L4651d6;
case 4608480u:goto L4651e0;
case 4608483u:goto L4651e3;
case 4608505u:goto L4651f9;
case 4608532u:goto L465214;
default:goto out_flags;}
L465060:steps+=30;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4608096u);r4=p;}
{u32 x=7082856u,p=r4-4;ST(u32,4,p,x,4608098u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4608103u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4608109u);r4=p;}
{u32 x=r4,y=(88u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),4608113u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(80u+r4),r0,4608120u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4608124u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4608125u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4608126u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4608127u);r4=p;}
r0=LD(u32,4,(7721152u),4608128u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4608135u);r4=p;}
r0=(108u+r4);
ST(u32,4,(0u+X->fs),r0,4608140u);
r0=LD(u32,4,(124u+r4),4608146u);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(28u+r4),r1,4608152u);
{u32 k=(6u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r3=r0;
{u32 k=(6u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r1;
ST(u32,4,(24u+r4),r2,4608170u);
ST(u32,4,(20u+r4),r0,4608174u);
r5=r3;
if(zf)goto L4650c7;
L4650b6:steps+=7;
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=4608183u;if(X->exec(X->cpu,21,1447403978752ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4608183u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(20u+r4),r5,4608185u);
r0=LD(u32,4,(20u+r4),4608189u);
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=r2;
if(!zf){if(steps>=X->end){pc=4608182u;goto out_flags;}goto L4650b6;}
L4650c7:steps+=2;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L4651f9;
L4650cf:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4651f9;
L4650d7:steps+=7;
r6=r3;
r7=r0;
{u32 k=(6u)&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 k=(6u)&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(LD(u32,4,(24u+r4),4608225u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(32u+r4),r6,4608229u);
goto L4650f4;
L4650f0:steps+=1;
r6=LD(u32,4,(32u+r4),4608240u);
L4650f4:steps+=4;
r0=(36u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4608248u);r4=p;}
r5=r7;
{u32 t=4582784u,p=r4-4;ST(u32,4,p,4608256u,4608251u);r4=p;pc=t;goto out;}
L465100:steps+=5;
r0=(0u+r7+(r6<<0));
{u32 x=r0,y=(LD(u32,4,(28u+r4),4608259u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(24u+r4),4608263u);
ST(u32,4,(116u+r4),0u,4608267u);
if(zf)goto L465117;
L465115:steps+=1;
r6=r0;
L465117:steps+=2;
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L46516c;
L46511b:steps+=1;
goto L465120;
L465120:steps+=5;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4608288u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4608290u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4608292u);r4=p;}
r1=r5;
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4608300u,4608295u);r4=p;pc=t;goto out;}
L46512c:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4608300u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4608302u);r4=p;}
r1=(28u+r6);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4608307u);r4=p;}
r1=(28u+r5);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4608316u,4608311u);r4=p;pc=t;goto out;}
L46513c:steps+=10;
r2=LD(u32,4,(56u+r6),4608316u);
ST(u32,4,(56u+r5),r2,4608319u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(60u+r6),4608322u)))<<0)&255u);
ST(u8,1,(60u+r5),((r0>>0)&255u),4608325u);
r0=LD(u32,4,(28u+r4),4608328u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(6u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=r6;
if(!(sf^of))goto L46515d;
L465157:steps+=2;
{u32 x=r6,y=(LD(u32,4,(32u+r4),4608343u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L465168;
L46515d:steps+=4;
r6=r3;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(6u)&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(LD(u32,4,(24u+r4),4608356u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L465168:steps+=2;
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4608288u;goto out_flags;}goto L465120;}
L46516c:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4608364u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4608366u);r4=p;}
r1=(44u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4608372u);r4=p;}
r1=r5;
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4608380u,4608375u);r4=p;pc=t;goto out;}
L46517c:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4608380u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4608382u);r4=p;}
r2=(72u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4608388u);r4=p;}
r1=(28u+r5);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4608397u,4608392u);r4=p;pc=t;goto out;}
L46518d:steps+=8;
r0=LD(u32,4,(92u+r4),4608397u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(96u+r4),4608401u)))<<0)&255u);
r6=16u;
ST(u32,4,(116u+r4),4294967295u,4608410u);
{u32 x=LD(u32,4,(88u+r4),4608418u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(56u+r5),r0,4608422u);
ST(u8,1,(60u+r5),((r1>>0)&255u),4608425u);
if(cf)goto L4651bb;
L4651ae:steps+=3;
r2=LD(u32,4,(68u+r4),4608430u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4608434u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4608440u,4608435u);r4=p;pc=t;goto out;}
L4651b8:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4651bb:steps+=5;
{u32 x=LD(u32,4,(60u+r4),4608443u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(88u+r4),15u,4608447u);
ST(u32,4,(84u+r4),0u,4608455u);
ST(u8,1,(68u+r4),0u,4608463u);
if(cf)goto L4651e3;
L4651d6:steps+=3;
r0=LD(u32,4,(40u+r4),4608470u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4608474u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4608480u,4608475u);r4=p;pc=t;goto out;}
L4651e0:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4651e3:steps+=6;
r0=LD(u32,4,(20u+r4),4608483u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(64u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,4608495u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=4608240u;goto out_flags;}goto L4650f0;}
L4651f9:steps+=10;
r1=LD(u32,4,(108u+r4),4608505u);
ST(u32,4,(0u+X->fs),r1,4608509u);
{u32 x=LD(u32,4,r4,4608516u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4608517u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4608518u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4608519u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4608520u);r4+=4;r3=x;}
r1=LD(u32,4,(80u+r4),4608521u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,4608532u,4608527u);r4=p;pc=t;goto out;}
L465214:steps+=2;
{u32 x=r4,y=(100u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4608535u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f465220(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4608544u:goto L465220;
case 4608619u:goto L46526b;
case 4608636u:goto L46527c;
case 4608643u:goto L465283;
case 4608662u:goto L465296;
case 4608692u:goto L4652b4;
case 4608715u:goto L4652cb;
case 4608736u:goto L4652e0;
case 4608746u:goto L4652ea;
case 4608749u:goto L4652ed;
default:goto out_flags;}
L465220:steps+=26;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4608544u);r4=p;}
{u32 x=7082808u,p=r4-4;ST(u32,4,p,x,4608546u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4608551u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4608557u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4608558u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4608559u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4608560u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4608561u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4608562u);r4=p;}
r0=LD(u32,4,(7721152u),4608563u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4608570u);r4=p;}
r0=(24u+r4);
ST(u32,4,(0u+X->fs),r0,4608575u);
r7=r1;
r0=LD(u32,4,(84u+r4),4608583u);
r5=LD(u32,4,(40u+r4),4608587u);
ST(u32,4,(20u+r4),r0,4608591u);
r0=(4294967295u+r7);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=r0;
{u32 k=(1u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=LD(u32,4,(44u+r4),4608605u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(32u+r4),0u,4608609u);
if(!(sf^of))goto L4652b4;
L46526b:steps+=6;
r1=(0u+r6+(r6<<3));
r2=(48u+r4);
r3=(0u+r5+(r1<<2));
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4608630u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4608631u);r4=p;}
{u32 t=LD(u32,4,(28u+r4),4608632u),p=r4-4;ST(u32,4,p,4608636u,4608632u);r4=p;pc=t;goto out;}
L46527c:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4652b4;
L465283:steps+=7;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4608643u);r4=p;}
r0=(0u+r7+(r7<<3));
r7=(0u+r5+(r0<<2));
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4608652u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4608654u);r4=p;}
r1=r7;
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4608662u,4608657u);r4=p;pc=t;goto out;}
L465296:steps+=12;
r1=LD(u32,4,(28u+r3),4608662u);
ST(u32,4,(28u+r7),r1,4608665u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(32u+r3),4608668u)))<<0)&255u);
r0=(4294967295u+r6);
ST(u8,1,(32u+r7),((r2>>0)&255u),4608674u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=r6;
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=LD(u32,4,(44u+r4),4608684u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r0;
if((sf^of)){if(steps>=X->end){pc=4608619u;goto out_flags;}goto L46526b;}
L4652b4:steps+=8;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4608692u);r4=p;}
r0=(0u+r7+(r7<<3));
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4608697u);r4=p;}
r1=(56u+r4);
r5=(0u+r5+(r0<<2));
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4608707u);r4=p;}
r1=r5;
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4608715u,4608710u);r4=p;pc=t;goto out;}
L4652cb:steps+=6;
{u32 x=LD(u32,4,(72u+r4),4608715u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(76u+r4),4608720u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(80u+r4),4608724u)))<<0)&255u);
ST(u32,4,(28u+r5),r2,4608728u);
ST(u8,1,(32u+r5),((r0>>0)&255u),4608731u);
if(cf)goto L4652ed;
L4652e0:steps+=3;
r1=LD(u32,4,(52u+r4),4608736u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4608740u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4608746u,4608741u);r4=p;pc=t;goto out;}
L4652ea:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4652ed:steps+=9;
r1=LD(u32,4,(24u+r4),4608749u);
ST(u32,4,(0u+X->fs),r1,4608753u);
{u32 x=LD(u32,4,r4,4608760u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4608761u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4608762u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4608763u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4608764u);r4+=4;r3=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4608768u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f465310(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4608784u:goto L465310;
case 4608837u:goto L465345;
case 4608897u:goto L465381;
case 4608914u:goto L465392;
case 4608922u:goto L46539a;
case 4608930u:goto L4653a2;
case 4608965u:goto L4653c5;
case 4608969u:goto L4653c9;
case 4609004u:goto L4653ec;
case 4609042u:goto L465412;
case 4609046u:goto L465416;
case 4609052u:goto L46541c;
case 4609064u:goto L465428;
case 4609103u:goto L46544f;
case 4609109u:goto L465455;
case 4609123u:goto L465463;
case 4609129u:goto L465469;
case 4609145u:goto L465479;
case 4609174u:goto L465496;
case 4609184u:goto L4654a0;
case 4609187u:goto L4654a3;
case 4609211u:goto L4654bb;
case 4609237u:goto L4654d5;
default:goto out_flags;}
L465310:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4608784u);r4=p;}
{u32 x=7082760u,p=r4-4;ST(u32,4,p,x,4608786u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4608791u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4608797u);r4=p;}
{u32 x=r4,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),4608801u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(56u+r4),r0,4608808u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4608812u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4608813u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4608814u);r4=p;}
r0=LD(u32,4,(7721152u),4608815u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4608822u);r4=p;}
r0=(76u+r4);
ST(u32,4,(0u+X->fs),r0,4608827u);
r0=LD(u32,4,(92u+r4),4608833u);
L465345:steps+=23;
r7=r1;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r0;
r0=954437177u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4608848u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4608848u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r5=r2;
{u32 k=(31u)&31;if(k){u32 x=r5;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}}
{u32 x=r5,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r1=r3;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=954437177u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4608869u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4608869u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=r2;
{u32 k=(31u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r1;
ST(u32,4,(28u+r4),r7,4608885u);
ST(u32,4,(16u+r4),r0,4608889u);
r6=r5;
if(zf)goto L465392;
L465381:steps+=7;
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=4608898u;if(X->exec(X->cpu,21,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4608898u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(16u+r4),r6,4608900u);
r0=LD(u32,4,(16u+r4),4608904u);
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r2;
if(!zf){if(steps>=X->end){pc=4608897u;goto out_flags;}goto L465381;}
L465392:steps+=2;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L4654bb;
L46539a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4654bb;
L4653a2:steps+=11;
r0=(0u+r0+(r0<<3));
r1=(0u+r5+(r5<<3));
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r7=(0u+r7+(r0<<2));
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=32u;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(24u+r4),r1,4608951u);
ST(u32,4,(20u+r4),r7,4608955u);
ST(u32,4,(32u+r4),r0,4608959u);
goto L4653c9;
L4653c5:steps+=1;
r7=LD(u32,4,(20u+r4),4608965u);
L4653c9:steps+=8;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4608969u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4608971u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4608973u);r4=p;}
r1=(48u+r4);
ST(u32,4,(72u+r4),15u,4608978u);
ST(u32,4,(68u+r4),0u,4608986u);
ST(u8,1,(52u+r4),0u,4608994u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4609004u,4608999u);r4=p;pc=t;goto out;}
L4653ec:steps+=10;
r1=LD(u32,4,(24u+r4),4609004u);
r0=LD(u32,4,(32u+r4),4609008u);
r6=(0u+r7+(r1<<0));
r2=LD(u32,4,(4294967292u+r0+(r6<<0)),4609015u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r0+(r6<<0)),4609019u)))<<0)&255u);
ST(u32,4,(64u+r4),r2,4609022u);
ST(u8,1,(68u+r4),((r0>>0)&255u),4609026u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(84u+r4),0u,4609032u);
if(!zf)goto L465416;
L465412:steps+=1;
r6=LD(u32,4,(28u+r4),4609042u);
L465416:steps+=2;
{u32 x=r6,y=(LD(u32,4,(20u+r4),4609046u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L465469;
L46541c:steps+=5;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4609052u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4609054u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4609056u);r4=p;}
r1=r7;
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4609064u,4609059u);r4=p;pc=t;goto out;}
L465428:steps+=15;
r1=LD(u32,4,(28u+r6),4609064u);
ST(u32,4,(28u+r7),r1,4609067u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(32u+r6),4609070u)))<<0)&255u);
r1=r3;
ST(u8,1,(32u+r7),((r2>>0)&255u),4609075u);
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=954437177u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4609085u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4609085u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=r6;
if(!(sf^of))goto L465455;
L46544f:steps+=2;
{u32 x=r6,y=(LD(u32,4,(24u+r4),4609103u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L465463;
L465455:steps+=5;
r1=r5;
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=(0u+r1+(r1<<3));
r1=LD(u32,4,(28u+r4),4609116u);
r6=(0u+r1+(r0<<2));
L465463:steps+=2;
{u32 x=r6,y=(LD(u32,4,(20u+r4),4609123u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4609052u;goto out_flags;}goto L46541c;}
L465469:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4609129u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4609131u);r4=p;}
r2=(44u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4609137u);r4=p;}
r1=r7;
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4609145u,4609140u);r4=p;pc=t;goto out;}
L465479:steps+=7;
r0=LD(u32,4,(64u+r4),4609145u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(68u+r4),4609149u)))<<0)&255u);
ST(u32,4,(84u+r4),4294967295u,4609153u);
{u32 x=LD(u32,4,(60u+r4),4609161u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r7),r0,4609166u);
ST(u8,1,(32u+r7),((r1>>0)&255u),4609169u);
if(cf)goto L4654a3;
L465496:steps+=3;
r2=LD(u32,4,(40u+r4),4609174u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4609178u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4609184u,4609179u);r4=p;pc=t;goto out;}
L4654a0:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4654a3:steps+=6;
r0=LD(u32,4,(16u+r4),4609187u);
{u32 x=LD(u32,4,(20u+r4),4609191u),y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,4609191u);}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r0,4609201u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=4608965u;goto out_flags;}goto L4653c5;}
L4654bb:steps+=9;
r1=LD(u32,4,(76u+r4),4609211u);
ST(u32,4,(0u+X->fs),r1,4609215u);
{u32 x=LD(u32,4,r4,4609222u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4609223u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4609224u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4609225u);r4+=4;r5=x;}
r1=LD(u32,4,(56u+r4),4609226u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,4609237u,4609232u);r4=p;pc=t;goto out;}
L4654d5:steps+=2;
{u32 x=r4,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4609240u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4654e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4609248u:goto L4654e0;
case 4609323u:goto L46552b;
case 4609340u:goto L46553c;
case 4609347u:goto L465543;
case 4609366u:goto L465556;
case 4609402u:goto L46557a;
case 4609425u:goto L465591;
case 4609453u:goto L4655ad;
case 4609463u:goto L4655b7;
case 4609466u:goto L4655ba;
default:goto out_flags;}
L4654e0:steps+=26;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4609248u);r4=p;}
{u32 x=7082712u,p=r4-4;ST(u32,4,p,x,4609250u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4609255u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4609261u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4609262u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4609263u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4609264u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4609265u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4609266u);r4=p;}
r0=LD(u32,4,(7721152u),4609267u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4609274u);r4=p;}
r0=(24u+r4);
ST(u32,4,(0u+X->fs),r0,4609279u);
r7=r1;
r0=LD(u32,4,(88u+r4),4609287u);
r5=LD(u32,4,(40u+r4),4609291u);
ST(u32,4,(20u+r4),r0,4609295u);
r0=(4294967295u+r7);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=r0;
{u32 k=(1u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=LD(u32,4,(44u+r4),4609309u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(32u+r4),0u,4609313u);
if(!(sf^of))goto L46557a;
L46552b:steps+=6;
r1=(0u+r6+(r6<<2));
r2=(48u+r4);
r3=(0u+r5+(r1<<3));
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4609334u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4609335u);r4=p;}
{u32 t=LD(u32,4,(28u+r4),4609336u),p=r4-4;ST(u32,4,p,4609340u,4609336u);r4=p;pc=t;goto out;}
L46553c:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L46557a;
L465543:steps+=7;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4609347u);r4=p;}
r0=(0u+r7+(r7<<2));
r7=(0u+r5+(r0<<3));
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4609356u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4609358u);r4=p;}
r1=r7;
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4609366u,4609361u);r4=p;pc=t;goto out;}
L465556:steps+=14;
r1=LD(u32,4,(28u+r3),4609366u);
ST(u32,4,(28u+r7),r1,4609369u);
r2=LD(u32,4,(32u+r3),4609372u);
ST(u32,4,(32u+r7),r2,4609375u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(36u+r3),4609378u)))<<0)&255u);
ST(u8,1,(36u+r7),((r0>>0)&255u),4609381u);
r0=(4294967295u+r6);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=r6;
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=LD(u32,4,(44u+r4),4609394u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r0;
if((sf^of)){if(steps>=X->end){pc=4609323u;goto out_flags;}goto L46552b;}
L46557a:steps+=8;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4609402u);r4=p;}
r1=(0u+r7+(r7<<2));
r5=(0u+r5+(r1<<3));
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4609411u);r4=p;}
r2=(56u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4609417u);r4=p;}
r1=r5;
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4609425u,4609420u);r4=p;pc=t;goto out;}
L465591:steps+=8;
{u32 x=LD(u32,4,(72u+r4),4609425u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(76u+r4),4609430u);
r1=LD(u32,4,(80u+r4),4609434u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(84u+r4),4609438u)))<<0)&255u);
ST(u32,4,(28u+r5),r0,4609442u);
ST(u32,4,(32u+r5),r1,4609445u);
ST(u8,1,(36u+r5),((r2>>0)&255u),4609448u);
if(cf)goto L4655ba;
L4655ad:steps+=3;
r0=LD(u32,4,(52u+r4),4609453u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4609457u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4609463u,4609458u);r4=p;pc=t;goto out;}
L4655b7:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4655ba:steps+=9;
r1=LD(u32,4,(24u+r4),4609466u);
ST(u32,4,(0u+X->fs),r1,4609470u);
{u32 x=LD(u32,4,r4,4609477u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4609478u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4609479u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4609480u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4609481u);r4+=4;r3=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4609485u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4655d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4609488u:goto L4655d0;
case 4609604u:goto L465644;
case 4609619u:goto L465653;
case 4609621u:goto L465655;
case 4609629u:goto L46565d;
case 4609637u:goto L465665;
case 4609664u:goto L465680;
case 4609668u:goto L465684;
case 4609706u:goto L4656aa;
case 4609748u:goto L4656d4;
case 4609750u:goto L4656d6;
case 4609757u:goto L4656dd;
case 4609760u:goto L4656e0;
case 4609772u:goto L4656ec;
case 4609819u:goto L46571b;
case 4609825u:goto L465721;
case 4609839u:goto L46572f;
case 4609846u:goto L465736;
case 4609862u:goto L465746;
case 4609875u:goto L465753;
case 4609898u:goto L46576a;
case 4609908u:goto L465774;
case 4609911u:goto L465777;
case 4609933u:goto L46578d;
case 4609960u:goto L4657a8;
default:goto out_flags;}
L4655d0:steps+=41;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4609488u);r4=p;}
{u32 x=7082664u,p=r4-4;ST(u32,4,p,x,4609490u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4609495u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4609501u);r4=p;}
{u32 x=r4,y=(64u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),4609505u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(56u+r4),r0,4609512u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4609516u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4609517u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4609518u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4609519u);r4=p;}
r0=LD(u32,4,(7721152u),4609520u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4609527u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,4609532u);
r0=LD(u32,4,(100u+r4),4609538u);
r6=r2;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=r0;
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4609553u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4609553u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r5=r2;
ST(u32,4,(32u+r4),r1,4609560u);
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(31u)&31;if(k){u32 x=r5;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}}
{u32 x=r5,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4609576u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4609576u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=r2;
{u32 k=(31u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r1;
ST(u32,4,(28u+r4),r6,4609592u);
ST(u32,4,(20u+r4),r0,4609596u);
r7=r5;
if(zf)goto L465655;
L465644:steps+=6;
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=4609605u;if(X->exec(X->cpu,21,1997159792640ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4609605u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(20u+r4),r7,4609607u);
r0=LD(u32,4,(20u+r4),4609611u);
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=r2;
L465653:steps+=1;
if(!zf){if(steps>=X->end){pc=4609604u;goto out_flags;}goto L465644;}
L465655:steps+=2;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L46578d;
L46565d:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L46578d;
L465665:steps+=8;
r1=(0u+r5+(r5<<2));
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=(0u+r0+(r0<<2));
ST(u32,4,(24u+r4),r1,4609650u);
r3=(32u+r6+(r0<<3));
goto L465684;
L465680:steps+=1;
r6=LD(u32,4,(28u+r4),4609664u);
L465684:steps+=9;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4609668u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4609670u);r4=p;}
r7=(4294967264u+r3);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4609675u);r4=p;}
r1=(48u+r4);
ST(u32,4,(72u+r4),15u,4609680u);
ST(u32,4,(68u+r4),0u,4609688u);
ST(u8,1,(52u+r4),0u,4609696u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4609706u,4609701u);r4=p;pc=t;goto out;}
L4656aa:steps+=11;
r1=LD(u32,4,(4294967292u+r3),4609706u);
r2=LD(u32,4,(0u+r3),4609709u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(4u+r3),4609711u)))<<0)&255u);
ST(u32,4,(64u+r4),r1,4609714u);
ST(u32,4,(68u+r4),r2,4609718u);
ST(u8,1,(72u+r4),((r0>>0)&255u),4609722u);
r1=LD(u32,4,(24u+r4),4609726u);
r0=(4294967264u+r1+(r3<<0));
{u32 x=r0,y=(LD(u32,4,(32u+r4),4609734u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),0u,4609738u);
if(zf)goto L4656d6;
L4656d4:steps+=1;
r6=r0;
L4656d6:steps+=3;
r2=(4294967264u+r3);
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L465736;
L4656dd:steps+=1;
r1=(0u+r1);
L4656e0:steps+=5;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4609760u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4609762u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4609764u);r4=p;}
r1=r7;
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4609772u,4609767u);r4=p;pc=t;goto out;}
L4656ec:steps+=17;
r0=LD(u32,4,(28u+r6),4609772u);
ST(u32,4,(28u+r7),r0,4609775u);
r1=LD(u32,4,(32u+r6),4609778u);
ST(u32,4,(32u+r7),r1,4609781u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(36u+r6),4609784u)))<<0)&255u);
r1=LD(u32,4,(32u+r4),4609787u);
ST(u8,1,(36u+r7),((r2>>0)&255u),4609791u);
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4609801u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4609801u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=r6;
if(!(sf^of))goto L465721;
L46571b:steps+=2;
{u32 x=r6,y=(LD(u32,4,(24u+r4),4609819u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L46572f;
L465721:steps+=5;
r1=r5;
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=(0u+r1+(r1<<2));
r1=LD(u32,4,(28u+r4),4609832u);
r6=(0u+r1+(r0<<3));
L46572f:steps+=3;
r0=(4294967264u+r3);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4609760u;goto out_flags;}goto L4656e0;}
L465736:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4609846u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4609848u);r4=p;}
r2=(44u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4609854u);r4=p;}
r1=r7;
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4609862u,4609857u);r4=p;pc=t;goto out;}
L465746:steps+=9;
r0=LD(u32,4,(64u+r4),4609862u);
r1=LD(u32,4,(68u+r4),4609866u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(72u+r4),4609870u)))<<0)&255u);
ST(u32,4,(92u+r4),4294967295u,4609874u);
{u32 x=LD(u32,4,(60u+r4),4609882u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r7),r0,4609887u);
ST(u32,4,(32u+r7),r1,4609890u);
ST(u8,1,(36u+r7),((r2>>0)&255u),4609893u);
if(cf)goto L465777;
goto L46576a;
L465753:steps+=2;
{u32 x=r4,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(92u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{pc=4609878u;goto out_flags;}
L46576a:steps+=3;
r0=LD(u32,4,(40u+r4),4609898u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4609902u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4609908u,4609903u);r4=p;pc=t;goto out;}
L465774:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L465777:steps+=6;
r0=LD(u32,4,(20u+r4),4609911u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,4609923u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=4609664u;goto out_flags;}goto L465680;}
L46578d:steps+=10;
r1=LD(u32,4,(84u+r4),4609933u);
ST(u32,4,(0u+X->fs),r1,4609937u);
{u32 x=LD(u32,4,r4,4609944u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4609945u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4609946u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4609947u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4609948u);r4+=4;r3=x;}
r1=LD(u32,4,(56u+r4),4609949u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,4609960u,4609955u);r4=p;pc=t;goto out;}
L4657a8:steps+=2;
{u32 x=r4,y=(76u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4609963u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4657b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4609968u:goto L4657b0;
case 4610043u:goto L4657fb;
case 4610060u:goto L46580c;
case 4610067u:goto L465813;
case 4610086u:goto L465826;
case 4610122u:goto L46584a;
case 4610145u:goto L465861;
case 4610173u:goto L46587d;
case 4610183u:goto L465887;
case 4610186u:goto L46588a;
default:goto out_flags;}
L4657b0:steps+=26;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4609968u);r4=p;}
{u32 x=7082616u,p=r4-4;ST(u32,4,p,x,4609970u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4609975u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4609981u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4609982u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4609983u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4609984u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4609985u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4609986u);r4=p;}
r0=LD(u32,4,(7721152u),4609987u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4609994u);r4=p;}
r0=(24u+r4);
ST(u32,4,(0u+X->fs),r0,4609999u);
r7=r1;
r0=LD(u32,4,(88u+r4),4610007u);
r5=LD(u32,4,(40u+r4),4610011u);
ST(u32,4,(20u+r4),r0,4610015u);
r0=(4294967295u+r7);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=r0;
{u32 k=(1u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=LD(u32,4,(44u+r4),4610029u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(32u+r4),0u,4610033u);
if(!(sf^of))goto L46584a;
L4657fb:steps+=6;
r1=(0u+r6+(r6<<2));
r2=(48u+r4);
r3=(0u+r5+(r1<<3));
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4610054u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4610055u);r4=p;}
{u32 t=LD(u32,4,(28u+r4),4610056u),p=r4-4;ST(u32,4,p,4610060u,4610056u);r4=p;pc=t;goto out;}
L46580c:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L46584a;
L465813:steps+=7;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4610067u);r4=p;}
r0=(0u+r7+(r7<<2));
r7=(0u+r5+(r0<<3));
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4610076u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4610078u);r4=p;}
r1=r7;
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4610086u,4610081u);r4=p;pc=t;goto out;}
L465826:steps+=14;
r1=LD(u32,4,(28u+r3),4610086u);
ST(u32,4,(28u+r7),r1,4610089u);
r2=LD(u32,4,(32u+r3),4610092u);
ST(u32,4,(32u+r7),r2,4610095u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(36u+r3),4610098u)))<<0)&255u);
ST(u8,1,(36u+r7),((r0>>0)&255u),4610101u);
r0=(4294967295u+r6);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=r6;
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=LD(u32,4,(44u+r4),4610114u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r0;
if((sf^of)){if(steps>=X->end){pc=4610043u;goto out_flags;}goto L4657fb;}
L46584a:steps+=8;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4610122u);r4=p;}
r1=(0u+r7+(r7<<2));
r5=(0u+r5+(r1<<3));
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4610131u);r4=p;}
r2=(56u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4610137u);r4=p;}
r1=r5;
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4610145u,4610140u);r4=p;pc=t;goto out;}
L465861:steps+=8;
{u32 x=LD(u32,4,(72u+r4),4610145u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(76u+r4),4610150u);
r1=LD(u32,4,(80u+r4),4610154u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(84u+r4),4610158u)))<<0)&255u);
ST(u32,4,(28u+r5),r0,4610162u);
ST(u32,4,(32u+r5),r1,4610165u);
ST(u8,1,(36u+r5),((r2>>0)&255u),4610168u);
if(cf)goto L46588a;
L46587d:steps+=3;
r0=LD(u32,4,(52u+r4),4610173u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4610177u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4610183u,4610178u);r4=p;pc=t;goto out;}
L465887:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L46588a:steps+=9;
r1=LD(u32,4,(24u+r4),4610186u);
ST(u32,4,(0u+X->fs),r1,4610190u);
{u32 x=LD(u32,4,r4,4610197u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4610198u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4610199u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4610200u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4610201u);r4+=4;r3=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4610205u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4658a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4610208u:goto L4658a0;
case 4610324u:goto L465914;
case 4610341u:goto L465925;
case 4610349u:goto L46592d;
case 4610357u:goto L465935;
case 4610384u:goto L465950;
case 4610388u:goto L465954;
case 4610426u:goto L46597a;
case 4610468u:goto L4659a4;
case 4610470u:goto L4659a6;
case 4610477u:goto L4659ad;
case 4610480u:goto L4659b0;
case 4610492u:goto L4659bc;
case 4610539u:goto L4659eb;
case 4610545u:goto L4659f1;
case 4610559u:goto L4659ff;
case 4610566u:goto L465a06;
case 4610582u:goto L465a16;
case 4610618u:goto L465a3a;
case 4610628u:goto L465a44;
case 4610631u:goto L465a47;
case 4610653u:goto L465a5d;
case 4610680u:goto L465a78;
default:goto out_flags;}
L4658a0:steps+=41;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4610208u);r4=p;}
{u32 x=7082568u,p=r4-4;ST(u32,4,p,x,4610210u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4610215u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4610221u);r4=p;}
{u32 x=r4,y=(64u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),4610225u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(56u+r4),r0,4610232u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4610236u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4610237u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4610238u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4610239u);r4=p;}
r0=LD(u32,4,(7721152u),4610240u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4610247u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,4610252u);
r0=LD(u32,4,(100u+r4),4610258u);
r6=r2;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=r0;
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4610273u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4610273u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r5=r2;
ST(u32,4,(32u+r4),r1,4610280u);
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(31u)&31;if(k){u32 x=r5;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}}
{u32 x=r5,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4610296u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4610296u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=r2;
{u32 k=(31u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r1;
ST(u32,4,(28u+r4),r6,4610312u);
ST(u32,4,(20u+r4),r0,4610316u);
r7=r5;
if(zf)goto L465925;
L465914:steps+=7;
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=4610325u;if(X->exec(X->cpu,21,1997159792640ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4610325u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(20u+r4),r7,4610327u);
r0=LD(u32,4,(20u+r4),4610331u);
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=r2;
if(!zf){if(steps>=X->end){pc=4610324u;goto out_flags;}goto L465914;}
L465925:steps+=2;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L465a5d;
L46592d:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L465a5d;
L465935:steps+=8;
r1=(0u+r5+(r5<<2));
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=(0u+r0+(r0<<2));
ST(u32,4,(24u+r4),r1,4610370u);
r3=(32u+r6+(r0<<3));
goto L465954;
L465950:steps+=1;
r6=LD(u32,4,(28u+r4),4610384u);
L465954:steps+=9;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4610388u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4610390u);r4=p;}
r7=(4294967264u+r3);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4610395u);r4=p;}
r1=(48u+r4);
ST(u32,4,(72u+r4),15u,4610400u);
ST(u32,4,(68u+r4),0u,4610408u);
ST(u8,1,(52u+r4),0u,4610416u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4610426u,4610421u);r4=p;pc=t;goto out;}
L46597a:steps+=11;
r1=LD(u32,4,(4294967292u+r3),4610426u);
r2=LD(u32,4,(0u+r3),4610429u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(4u+r3),4610431u)))<<0)&255u);
ST(u32,4,(64u+r4),r1,4610434u);
ST(u32,4,(68u+r4),r2,4610438u);
ST(u8,1,(72u+r4),((r0>>0)&255u),4610442u);
r1=LD(u32,4,(24u+r4),4610446u);
r0=(4294967264u+r1+(r3<<0));
{u32 x=r0,y=(LD(u32,4,(32u+r4),4610454u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),0u,4610458u);
if(zf)goto L4659a6;
L4659a4:steps+=1;
r6=r0;
L4659a6:steps+=3;
r2=(4294967264u+r3);
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L465a06;
L4659ad:steps+=1;
r1=(0u+r1);
L4659b0:steps+=5;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4610480u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4610482u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4610484u);r4=p;}
r1=r7;
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4610492u,4610487u);r4=p;pc=t;goto out;}
L4659bc:steps+=17;
r0=LD(u32,4,(28u+r6),4610492u);
ST(u32,4,(28u+r7),r0,4610495u);
r1=LD(u32,4,(32u+r6),4610498u);
ST(u32,4,(32u+r7),r1,4610501u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(36u+r6),4610504u)))<<0)&255u);
r1=LD(u32,4,(32u+r4),4610507u);
ST(u8,1,(36u+r7),((r2>>0)&255u),4610511u);
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4610521u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4610521u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=r6;
if(!(sf^of))goto L4659f1;
L4659eb:steps+=2;
{u32 x=r6,y=(LD(u32,4,(24u+r4),4610539u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L4659ff;
L4659f1:steps+=5;
r1=r5;
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=(0u+r1+(r1<<2));
r1=LD(u32,4,(28u+r4),4610552u);
r6=(0u+r1+(r0<<3));
L4659ff:steps+=3;
r0=(4294967264u+r3);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4610480u;goto out_flags;}goto L4659b0;}
L465a06:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4610566u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4610568u);r4=p;}
r2=(44u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4610574u);r4=p;}
r1=r7;
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4610582u,4610577u);r4=p;pc=t;goto out;}
L465a16:steps+=9;
r0=LD(u32,4,(64u+r4),4610582u);
r1=LD(u32,4,(68u+r4),4610586u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(72u+r4),4610590u)))<<0)&255u);
ST(u32,4,(92u+r4),4294967295u,4610594u);
{u32 x=LD(u32,4,(60u+r4),4610602u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r7),r0,4610607u);
ST(u32,4,(32u+r7),r1,4610610u);
ST(u8,1,(36u+r7),((r2>>0)&255u),4610613u);
if(cf)goto L465a47;
L465a3a:steps+=3;
r0=LD(u32,4,(40u+r4),4610618u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4610622u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4610628u,4610623u);r4=p;pc=t;goto out;}
L465a44:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L465a47:steps+=6;
r0=LD(u32,4,(20u+r4),4610631u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,4610643u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=4610384u;goto out_flags;}goto L465950;}
L465a5d:steps+=10;
r1=LD(u32,4,(84u+r4),4610653u);
ST(u32,4,(0u+X->fs),r1,4610657u);
{u32 x=LD(u32,4,r4,4610664u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4610665u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4610666u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4610667u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4610668u);r4+=4;r3=x;}
r1=LD(u32,4,(56u+r4),4610669u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,4610680u,4610675u);r4=p;pc=t;goto out;}
L465a78:steps+=2;
{u32 x=r4,y=(76u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4610683u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
